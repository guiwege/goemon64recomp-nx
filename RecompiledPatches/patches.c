#include "recomp.h"
#include "funcs.h"

extern uint32_t builtin_base_event_index;
#define base_event_index builtin_base_event_index

RECOMP_FUNC void acam_rotate_in_place_00000610(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x80801610: addiu       $sp, $sp, -0x50
    ctx->r29 = ADD32(ctx->r29, -0X50);
    // 0x80801614: sdc1        $f30, 0x48($sp)
    CHECK_FR(ctx, 30);
    SD(ctx->f30.u64, 0X48, ctx->r29);
    // 0x80801618: sdc1        $f28, 0x40($sp)
    CHECK_FR(ctx, 28);
    SD(ctx->f28.u64, 0X40, ctx->r29);
    // 0x8080161C: sdc1        $f26, 0x38($sp)
    CHECK_FR(ctx, 26);
    SD(ctx->f26.u64, 0X38, ctx->r29);
    // 0x80801620: sdc1        $f24, 0x30($sp)
    CHECK_FR(ctx, 24);
    SD(ctx->f24.u64, 0X30, ctx->r29);
    // 0x80801624: sdc1        $f22, 0x28($sp)
    CHECK_FR(ctx, 22);
    SD(ctx->f22.u64, 0X28, ctx->r29);
    // 0x80801628: sdc1        $f20, 0x20($sp)
    CHECK_FR(ctx, 20);
    SD(ctx->f20.u64, 0X20, ctx->r29);
    // 0x8080162C: sw          $ra, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->r31;
    // 0x80801630: sw          $s1, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r17;
    // 0x80801634: sw          $s0, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r16;
    // 0x80801638: lwc1        $f0, 0x14($a0)
    ctx->f0.u32l = MEM_W(ctx->r4, 0X14);
    // 0x8080163C: lwc1        $f2, 0x8($a0)
    ctx->f2.u32l = MEM_W(ctx->r4, 0X8);
    // 0x80801640: sub.s       $f0, $f2, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = ctx->f2.fl - ctx->f0.fl;
    // 0x80801644: mul.s       $f4, $f0, $f0
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f4.fl = MUL_S(ctx->f0.fl, ctx->f0.fl);
    // 0x80801648: lwc1        $f2, 0xC($a0)
    ctx->f2.u32l = MEM_W(ctx->r4, 0XC);
    // 0x8080164C: lwc1        $f6, 0x0($a0)
    ctx->f6.u32l = MEM_W(ctx->r4, 0X0);
    // 0x80801650: sub.s       $f2, $f6, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f6.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f2.fl = ctx->f6.fl - ctx->f2.fl;
    // 0x80801654: mul.s       $f6, $f2, $f2
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f6.fl = MUL_S(ctx->f2.fl, ctx->f2.fl);
    // 0x80801658: add.s       $f4, $f6, $f4
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f6.fl); NAN_CHECK(ctx->f4.fl); 
    ctx->f4.fl = ctx->f6.fl + ctx->f4.fl;
    // 0x8080165C: sqrt.s      $f26, $f4
    CHECK_FR(ctx, 26);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f4.fl); 
    ctx->f26.fl = sqrtf(ctx->f4.fl);
    // 0x80801660: lwc1        $f4, 0x10($a0)
    ctx->f4.u32l = MEM_W(ctx->r4, 0X10);
    // 0x80801664: lwc1        $f6, 0x4($a0)
    ctx->f6.u32l = MEM_W(ctx->r4, 0X4);
    // 0x80801668: lui         $at, 0x8089
    ctx->r1 = S32(0X8089 << 16);
    // 0x8080166C: lbu         $at, -0x2D8C($at)
    ctx->r1 = MEM_BU(ctx->r1, -0X2D8C);
    // 0x80801670: bne         $at, $zero, L_808016BC
    if (ctx->r1 != 0) {
        // 0x80801674: or          $s0, $a0, $zero
        ctx->r16 = ctx->r4 | 0;
            goto L_808016BC;
    }
    // 0x80801674: or          $s0, $a0, $zero
    ctx->r16 = ctx->r4 | 0;
    // 0x80801678: beq         $a1, $zero, L_80801874
    if (ctx->r5 == 0) {
        // 0x8080167C: nop
    
            goto L_80801874;
    }
    // 0x8080167C: nop

    // 0x80801680: lui         $at, 0x8080
    ctx->r1 = S32(0X8080 << 16);
    // 0x80801684: lwc1        $f8, 0x66C0($at)
    ctx->f8.u32l = MEM_W(ctx->r1, 0X66C0);
    // 0x80801688: c.olt.s     $f26, $f8
    CHECK_FR(ctx, 26);
    CHECK_FR(ctx, 8);
    c1cs = ctx->f26.fl < ctx->f8.fl;
    // 0x8080168C: nop

    // 0x80801690: bc1t        L_80801874
    if (c1cs) {
        // 0x80801694: nop
    
            goto L_80801874;
    }
    // 0x80801694: nop

    // 0x80801698: lui         $at, 0x8089
    ctx->r1 = S32(0X8089 << 16);
    // 0x8080169C: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x808016A0: sb          $v0, -0x2D8C($at)
    MEM_B(-0X2D8C, ctx->r1) = ctx->r2;
    // 0x808016A4: div.s       $f0, $f0, $f26
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 26);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f26.fl); 
    ctx->f0.fl = DIV_S(ctx->f0.fl, ctx->f26.fl);
    // 0x808016A8: lui         $at, 0x8089
    ctx->r1 = S32(0X8089 << 16);
    // 0x808016AC: swc1        $f0, -0x2D84($at)
    MEM_W(-0X2D84, ctx->r1) = ctx->f0.u32l;
    // 0x808016B0: div.s       $f0, $f2, $f26
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 26);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f26.fl); 
    ctx->f0.fl = DIV_S(ctx->f2.fl, ctx->f26.fl);
    // 0x808016B4: lui         $at, 0x8089
    ctx->r1 = S32(0X8089 << 16);
    // 0x808016B8: swc1        $f0, -0x2D88($at)
    MEM_W(-0X2D88, ctx->r1) = ctx->f0.u32l;
L_808016BC:
    // 0x808016BC: sub.s       $f22, $f6, $f4
    CHECK_FR(ctx, 22);
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f6.fl); NAN_CHECK(ctx->f4.fl); 
    ctx->f22.fl = ctx->f6.fl - ctx->f4.fl;
    // 0x808016C0: lui         $s1, 0x8089
    ctx->r17 = S32(0X8089 << 16);
    // 0x808016C4: lhu         $at, -0x2EB4($s1)
    ctx->r1 = MEM_HU(ctx->r17, -0X2EB4);
    // 0x808016C8: jal         0x80000000
    // 0x808016CC: srl         $a0, $at, 6
    ctx->r4 = S32(U32(ctx->r1) >> 6);
    func_80003E10_4A10(rdram, ctx);
        goto after_0;
    // 0x808016CC: srl         $a0, $at, 6
    ctx->r4 = S32(U32(ctx->r1) >> 6);
    after_0:
    // 0x808016D0: mov.s       $f20, $f0
    CHECK_FR(ctx, 20);
    CHECK_FR(ctx, 0);
    ctx->f20.fl = ctx->f0.fl;
    // 0x808016D4: lhu         $at, -0x2EB4($s1)
    ctx->r1 = MEM_HU(ctx->r17, -0X2EB4);
    // 0x808016D8: srl         $at, $at, 6
    ctx->r1 = S32(U32(ctx->r1) >> 6);
    // 0x808016DC: addiu       $at, $at, 0x100
    ctx->r1 = ADD32(ctx->r1, 0X100);
    // 0x808016E0: jal         0x80000000
    // 0x808016E4: andi        $a0, $at, 0x3FF
    ctx->r4 = ctx->r1 & 0X3FF;
    func_80003E10_4A10(rdram, ctx);
        goto after_1;
    // 0x808016E4: andi        $a0, $at, 0x3FF
    ctx->r4 = ctx->r1 & 0X3FF;
    after_1:
    // 0x808016E8: lui         $at, 0x8089
    ctx->r1 = S32(0X8089 << 16);
    // 0x808016EC: lui         $v0, 0x8089
    ctx->r2 = S32(0X8089 << 16);
    // 0x808016F0: lui         $v1, 0x8089
    ctx->r3 = S32(0X8089 << 16);
    // 0x808016F4: lwc1        $f2, -0x2D84($v1)
    ctx->f2.u32l = MEM_W(ctx->r3, -0X2D84);
    // 0x808016F8: mul.s       $f4, $f0, $f2
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f4.fl = MUL_S(ctx->f0.fl, ctx->f2.fl);
    // 0x808016FC: lwc1        $f6, -0x2D88($v0)
    ctx->f6.u32l = MEM_W(ctx->r2, -0X2D88);
    // 0x80801700: mul.s       $f8, $f6, $f20
    CHECK_FR(ctx, 8);
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 20);
    NAN_CHECK(ctx->f6.fl); NAN_CHECK(ctx->f20.fl); 
    ctx->f8.fl = MUL_S(ctx->f6.fl, ctx->f20.fl);
    // 0x80801704: add.s       $f4, $f8, $f4
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 8);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f8.fl); NAN_CHECK(ctx->f4.fl); 
    ctx->f4.fl = ctx->f8.fl + ctx->f4.fl;
    // 0x80801708: mul.s       $f24, $f26, $f4
    CHECK_FR(ctx, 24);
    CHECK_FR(ctx, 26);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f26.fl); NAN_CHECK(ctx->f4.fl); 
    ctx->f24.fl = MUL_S(ctx->f26.fl, ctx->f4.fl);
    // 0x8080170C: mul.s       $f2, $f2, $f20
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 20);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f20.fl); 
    ctx->f2.fl = MUL_S(ctx->f2.fl, ctx->f20.fl);
    // 0x80801710: mul.s       $f0, $f6, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f6.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = MUL_S(ctx->f6.fl, ctx->f0.fl);
    // 0x80801714: sub.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = ctx->f0.fl - ctx->f2.fl;
    // 0x80801718: lhu         $v0, -0x2EB0($at)
    ctx->r2 = MEM_HU(ctx->r1, -0X2EB0);
    // 0x8080171C: beq         $v0, $zero, L_8080184C
    if (ctx->r2 == 0) {
        // 0x80801720: mul.s       $f20, $f26, $f0
        CHECK_FR(ctx, 20);
    CHECK_FR(ctx, 26);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f26.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f20.fl = MUL_S(ctx->f26.fl, ctx->f0.fl);
            goto L_8080184C;
    }
    // 0x80801720: mul.s       $f20, $f26, $f0
    CHECK_FR(ctx, 20);
    CHECK_FR(ctx, 26);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f26.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f20.fl = MUL_S(ctx->f26.fl, ctx->f0.fl);
    // 0x80801724: mul.s       $f0, $f24, $f24
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 24);
    CHECK_FR(ctx, 24);
    NAN_CHECK(ctx->f24.fl); NAN_CHECK(ctx->f24.fl); 
    ctx->f0.fl = MUL_S(ctx->f24.fl, ctx->f24.fl);
    // 0x80801728: mul.s       $f2, $f20, $f20
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 20);
    CHECK_FR(ctx, 20);
    NAN_CHECK(ctx->f20.fl); NAN_CHECK(ctx->f20.fl); 
    ctx->f2.fl = MUL_S(ctx->f20.fl, ctx->f20.fl);
    // 0x8080172C: add.s       $f0, $f2, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = ctx->f2.fl + ctx->f0.fl;
    // 0x80801730: sqrt.s      $f26, $f0
    CHECK_FR(ctx, 26);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f26.fl = sqrtf(ctx->f0.fl);
    // 0x80801734: lui         $at, 0x8080
    ctx->r1 = S32(0X8080 << 16);
    // 0x80801738: lwc1        $f0, 0x66C0($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X66C0);
    // 0x8080173C: c.ole.s     $f26, $f0
    CHECK_FR(ctx, 26);
    CHECK_FR(ctx, 0);
    c1cs = ctx->f26.fl <= ctx->f0.fl;
    // 0x80801740: nop

    // 0x80801744: bc1t        L_8080184C
    if (c1cs) {
        // 0x80801748: nop
    
            goto L_8080184C;
    }
    // 0x80801748: nop

    // 0x8080174C: jal         0x80000000
    // 0x80801750: srl         $a0, $v0, 6
    ctx->r4 = S32(U32(ctx->r2) >> 6);
    func_80003E10_4A10(rdram, ctx);
        goto after_2;
    // 0x80801750: srl         $a0, $v0, 6
    ctx->r4 = S32(U32(ctx->r2) >> 6);
    after_2:
    // 0x80801754: lui         $at, 0x8089
    ctx->r1 = S32(0X8089 << 16);
    // 0x80801758: lhu         $at, -0x2EB0($at)
    ctx->r1 = MEM_HU(ctx->r1, -0X2EB0);
    // 0x8080175C: mul.s       $f28, $f22, $f0
    CHECK_FR(ctx, 28);
    CHECK_FR(ctx, 22);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f22.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f28.fl = MUL_S(ctx->f22.fl, ctx->f0.fl);
    // 0x80801760: mul.s       $f30, $f26, $f0
    CHECK_FR(ctx, 30);
    CHECK_FR(ctx, 26);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f26.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f30.fl = MUL_S(ctx->f26.fl, ctx->f0.fl);
    // 0x80801764: srl         $at, $at, 6
    ctx->r1 = S32(U32(ctx->r1) >> 6);
    // 0x80801768: addiu       $at, $at, 0x100
    ctx->r1 = ADD32(ctx->r1, 0X100);
    // 0x8080176C: jal         0x80000000
    // 0x80801770: andi        $a0, $at, 0x3FF
    ctx->r4 = ctx->r1 & 0X3FF;
    func_80003E10_4A10(rdram, ctx);
        goto after_3;
    // 0x80801770: andi        $a0, $at, 0x3FF
    ctx->r4 = ctx->r1 & 0X3FF;
    after_3:
    // 0x80801774: lui         $at, 0x8080
    ctx->r1 = S32(0X8080 << 16);
    // 0x80801778: lwc1        $f4, 0x66BC($at)
    ctx->f4.u32l = MEM_W(ctx->r1, 0X66BC);
    // 0x8080177C: mul.s       $f2, $f22, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 22);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f22.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f2.fl = MUL_S(ctx->f22.fl, ctx->f0.fl);
    // 0x80801780: add.s       $f22, $f30, $f2
    CHECK_FR(ctx, 22);
    CHECK_FR(ctx, 30);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f30.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f22.fl = ctx->f30.fl + ctx->f2.fl;
    // 0x80801784: mul.s       $f2, $f22, $f22
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 22);
    CHECK_FR(ctx, 22);
    NAN_CHECK(ctx->f22.fl); NAN_CHECK(ctx->f22.fl); 
    ctx->f2.fl = MUL_S(ctx->f22.fl, ctx->f22.fl);
    // 0x80801788: mul.s       $f0, $f26, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 26);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f26.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = MUL_S(ctx->f26.fl, ctx->f0.fl);
    // 0x8080178C: sub.s       $f0, $f0, $f28
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 28);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f28.fl); 
    ctx->f0.fl = ctx->f0.fl - ctx->f28.fl;
    // 0x80801790: mul.s       $f6, $f0, $f0
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f6.fl = MUL_S(ctx->f0.fl, ctx->f0.fl);
    // 0x80801794: add.s       $f2, $f6, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f6.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f2.fl = ctx->f6.fl + ctx->f2.fl;
    // 0x80801798: sqrt.s      $f2, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f2.fl); 
    ctx->f2.fl = sqrtf(ctx->f2.fl);
    // 0x8080179C: mul.s       $f4, $f2, $f4
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f4.fl); 
    ctx->f4.fl = MUL_S(ctx->f2.fl, ctx->f4.fl);
    // 0x808017A0: c.ult.s     $f0, $f4
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 4);
    c1cs = ctx->f0.fl < ctx->f4.fl;
    // 0x808017A4: nop

    // 0x808017A8: bc1f        L_808017DC
    if (!c1cs) {
        // 0x808017AC: nop
    
            goto L_808017DC;
    }
    // 0x808017AC: nop

    // 0x808017B0: mtc1        $zero, $f6
    ctx->f6.u32l = 0;
    // 0x808017B4: nop

    // 0x808017B8: c.ole.s     $f22, $f6
    CHECK_FR(ctx, 22);
    CHECK_FR(ctx, 6);
    c1cs = ctx->f22.fl <= ctx->f6.fl;
    // 0x808017BC: nop

    // 0x808017C0: bc1t        L_80801814
    if (c1cs) {
        // 0x808017C4: nop
    
            goto L_80801814;
    }
    // 0x808017C4: nop

    // 0x808017C8: lui         $at, 0x8080
    ctx->r1 = S32(0X8080 << 16);
    // 0x808017CC: lwc1        $f0, 0x66A0($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X66A0);
    // 0x808017D0: mul.s       $f22, $f2, $f0
    CHECK_FR(ctx, 22);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f22.fl = MUL_S(ctx->f2.fl, ctx->f0.fl);
    // 0x808017D4: j           L_80801840
    // 0x808017D8: mov.s       $f0, $f4
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 4);
    ctx->f0.fl = ctx->f4.fl;
        goto L_80801840;
    // 0x808017D8: mov.s       $f0, $f4
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 4);
    ctx->f0.fl = ctx->f4.fl;
L_808017DC:
    // 0x808017DC: lui         $at, 0x8080
    ctx->r1 = S32(0X8080 << 16);
    // 0x808017E0: lwc1        $f4, 0x6680($at)
    ctx->f4.u32l = MEM_W(ctx->r1, 0X6680);
    // 0x808017E4: mul.s       $f4, $f0, $f4
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f4.fl); 
    ctx->f4.fl = MUL_S(ctx->f0.fl, ctx->f4.fl);
    // 0x808017E8: c.ult.s     $f22, $f4
    CHECK_FR(ctx, 22);
    CHECK_FR(ctx, 4);
    c1cs = ctx->f22.fl < ctx->f4.fl;
    // 0x808017EC: nop

    // 0x808017F0: bc1f        L_80801840
    if (!c1cs) {
        // 0x808017F4: nop
    
            goto L_80801840;
    }
    // 0x808017F4: nop

    // 0x808017F8: lui         $at, 0x8080
    ctx->r1 = S32(0X8080 << 16);
    // 0x808017FC: lwc1        $f0, 0x66A8($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X66A8);
    // 0x80801800: mul.s       $f22, $f2, $f0
    CHECK_FR(ctx, 22);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f22.fl = MUL_S(ctx->f2.fl, ctx->f0.fl);
    // 0x80801804: lui         $at, 0x8080
    ctx->r1 = S32(0X8080 << 16);
    // 0x80801808: lwc1        $f0, 0x66C4($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X66C4);
    // 0x8080180C: j           L_80801840
    // 0x80801810: mul.s       $f0, $f2, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = MUL_S(ctx->f2.fl, ctx->f0.fl);
        goto L_80801840;
    // 0x80801810: mul.s       $f0, $f2, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = MUL_S(ctx->f2.fl, ctx->f0.fl);
L_80801814:
    // 0x80801814: lui         $at, 0x8080
    ctx->r1 = S32(0X8080 << 16);
    // 0x80801818: lwc1        $f4, 0x66A8($at)
    ctx->f4.u32l = MEM_W(ctx->r1, 0X66A8);
    // 0x8080181C: mul.s       $f4, $f2, $f4
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f4.fl); 
    ctx->f4.fl = MUL_S(ctx->f2.fl, ctx->f4.fl);
    // 0x80801820: c.ult.s     $f22, $f4
    CHECK_FR(ctx, 22);
    CHECK_FR(ctx, 4);
    c1cs = ctx->f22.fl < ctx->f4.fl;
    // 0x80801824: nop

    // 0x80801828: bc1f        L_80801840
    if (!c1cs) {
        // 0x8080182C: nop
    
            goto L_80801840;
    }
    // 0x8080182C: nop

    // 0x80801830: lui         $at, 0x8080
    ctx->r1 = S32(0X8080 << 16);
    // 0x80801834: lwc1        $f0, 0x66C4($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X66C4);
    // 0x80801838: mul.s       $f0, $f2, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = MUL_S(ctx->f2.fl, ctx->f0.fl);
    // 0x8080183C: mov.s       $f22, $f4
    CHECK_FR(ctx, 22);
    CHECK_FR(ctx, 4);
    ctx->f22.fl = ctx->f4.fl;
L_80801840:
    // 0x80801840: div.s       $f0, $f0, $f26
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 26);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f26.fl); 
    ctx->f0.fl = DIV_S(ctx->f0.fl, ctx->f26.fl);
    // 0x80801844: mul.s       $f24, $f24, $f0
    CHECK_FR(ctx, 24);
    CHECK_FR(ctx, 24);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f24.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f24.fl = MUL_S(ctx->f24.fl, ctx->f0.fl);
    // 0x80801848: mul.s       $f20, $f20, $f0
    CHECK_FR(ctx, 20);
    CHECK_FR(ctx, 20);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f20.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f20.fl = MUL_S(ctx->f20.fl, ctx->f0.fl);
L_8080184C:
    // 0x8080184C: lwc1        $f0, 0xC($s0)
    ctx->f0.u32l = MEM_W(ctx->r16, 0XC);
    // 0x80801850: add.s       $f0, $f20, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 20);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f20.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = ctx->f20.fl + ctx->f0.fl;
    // 0x80801854: sh          $zero, 0x18($s0)
    MEM_H(0X18, ctx->r16) = 0;
    // 0x80801858: swc1        $f0, 0x0($s0)
    MEM_W(0X0, ctx->r16) = ctx->f0.u32l;
    // 0x8080185C: lwc1        $f0, 0x10($s0)
    ctx->f0.u32l = MEM_W(ctx->r16, 0X10);
    // 0x80801860: add.s       $f0, $f22, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 22);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f22.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = ctx->f22.fl + ctx->f0.fl;
    // 0x80801864: swc1        $f0, 0x4($s0)
    MEM_W(0X4, ctx->r16) = ctx->f0.u32l;
    // 0x80801868: lwc1        $f0, 0x14($s0)
    ctx->f0.u32l = MEM_W(ctx->r16, 0X14);
    // 0x8080186C: add.s       $f0, $f24, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 24);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f24.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = ctx->f24.fl + ctx->f0.fl;
    // 0x80801870: swc1        $f0, 0x8($s0)
    MEM_W(0X8, ctx->r16) = ctx->f0.u32l;
L_80801874:
    // 0x80801874: lw          $s0, 0x14($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X14);
    // 0x80801878: lw          $s1, 0x18($sp)
    ctx->r17 = MEM_W(ctx->r29, 0X18);
    // 0x8080187C: lw          $ra, 0x1C($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X1C);
    // 0x80801880: ldc1        $f20, 0x20($sp)
    CHECK_FR(ctx, 20);
    ctx->f20.u64 = LD(ctx->r29, 0X20);
    // 0x80801884: ldc1        $f22, 0x28($sp)
    CHECK_FR(ctx, 22);
    ctx->f22.u64 = LD(ctx->r29, 0X28);
    // 0x80801888: ldc1        $f24, 0x30($sp)
    CHECK_FR(ctx, 24);
    ctx->f24.u64 = LD(ctx->r29, 0X30);
    // 0x8080188C: ldc1        $f26, 0x38($sp)
    CHECK_FR(ctx, 26);
    ctx->f26.u64 = LD(ctx->r29, 0X38);
    // 0x80801890: ldc1        $f28, 0x40($sp)
    CHECK_FR(ctx, 28);
    ctx->f28.u64 = LD(ctx->r29, 0X40);
    // 0x80801894: ldc1        $f30, 0x48($sp)
    CHECK_FR(ctx, 30);
    ctx->f30.u64 = LD(ctx->r29, 0X48);
    // 0x80801898: jr          $ra
    // 0x8080189C: addiu       $sp, $sp, 0x50
    ctx->r29 = ADD32(ctx->r29, 0X50);
    return;
    // 0x8080189C: addiu       $sp, $sp, 0x50
    ctx->r29 = ADD32(ctx->r29, 0X50);
;}
RECOMP_FUNC void acam_blend_to_vanilla_000008A0(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x808018A0: lui         $at, 0x8089
    ctx->r1 = S32(0X8089 << 16);
    // 0x808018A4: lwc1        $f2, -0x2EB8($at)
    ctx->f2.u32l = MEM_W(ctx->r1, -0X2EB8);
    // 0x808018A8: mtc1        $zero, $f0
    ctx->f0.u32l = 0;
    // 0x808018AC: nop

    // 0x808018B0: c.ole.s     $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    c1cs = ctx->f2.fl <= ctx->f0.fl;
    // 0x808018B4: nop

    // 0x808018B8: bc1t        L_80801988
    if (c1cs) {
        // 0x808018BC: nop
    
            goto L_80801988;
    }
    // 0x808018BC: nop

    // 0x808018C0: lui         $at, 0x8080
    ctx->r1 = S32(0X8080 << 16);
    // 0x808018C4: lwc1        $f0, 0x66C0($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X66C0);
    // 0x808018C8: c.ule.s     $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    c1cs = ctx->f2.fl <= ctx->f0.fl;
    // 0x808018CC: nop

    // 0x808018D0: bc1f        L_808018DC
    if (!c1cs) {
        // 0x808018D4: mov.s       $f4, $f0
        CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 0);
    ctx->f4.fl = ctx->f0.fl;
            goto L_808018DC;
    }
    // 0x808018D4: mov.s       $f4, $f0
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 0);
    ctx->f4.fl = ctx->f0.fl;
    // 0x808018D8: mov.s       $f4, $f2
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 2);
    ctx->f4.fl = ctx->f2.fl;
L_808018DC:
    // 0x808018DC: add.s       $f2, $f4, $f4
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f4.fl); NAN_CHECK(ctx->f4.fl); 
    ctx->f2.fl = ctx->f4.fl + ctx->f4.fl;
    // 0x808018E0: lui         $at, 0x8080
    ctx->r1 = S32(0X8080 << 16);
    // 0x808018E4: lwc1        $f6, 0x6694($at)
    ctx->f6.u32l = MEM_W(ctx->r1, 0X6694);
    // 0x808018E8: sub.s       $f2, $f6, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f6.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f2.fl = ctx->f6.fl - ctx->f2.fl;
    // 0x808018EC: mul.s       $f4, $f4, $f4
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f4.fl); NAN_CHECK(ctx->f4.fl); 
    ctx->f4.fl = MUL_S(ctx->f4.fl, ctx->f4.fl);
    // 0x808018F0: mul.s       $f2, $f4, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f4.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f2.fl = MUL_S(ctx->f4.fl, ctx->f2.fl);
    // 0x808018F4: sub.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = ctx->f0.fl - ctx->f2.fl;
    // 0x808018F8: lwc1        $f4, 0x0($a1)
    ctx->f4.u32l = MEM_W(ctx->r5, 0X0);
    // 0x808018FC: lwc1        $f6, 0x4($a0)
    ctx->f6.u32l = MEM_W(ctx->r4, 0X4);
    // 0x80801900: mul.s       $f6, $f6, $f0
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f6.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f6.fl = MUL_S(ctx->f6.fl, ctx->f0.fl);
    // 0x80801904: mul.s       $f4, $f2, $f4
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f4.fl); 
    ctx->f4.fl = MUL_S(ctx->f2.fl, ctx->f4.fl);
    // 0x80801908: lwc1        $f8, 0x0($a0)
    ctx->f8.u32l = MEM_W(ctx->r4, 0X0);
    // 0x8080190C: mul.s       $f8, $f8, $f0
    CHECK_FR(ctx, 8);
    CHECK_FR(ctx, 8);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f8.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f8.fl = MUL_S(ctx->f8.fl, ctx->f0.fl);
    // 0x80801910: lwc1        $f10, 0x8($a0)
    ctx->f10.u32l = MEM_W(ctx->r4, 0X8);
    // 0x80801914: lwc1        $f12, 0xC($a0)
    ctx->f12.u32l = MEM_W(ctx->r4, 0XC);
    // 0x80801918: lwc1        $f14, 0x10($a0)
    ctx->f14.u32l = MEM_W(ctx->r4, 0X10);
    // 0x8080191C: add.s       $f4, $f8, $f4
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 8);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f8.fl); NAN_CHECK(ctx->f4.fl); 
    ctx->f4.fl = ctx->f8.fl + ctx->f4.fl;
    // 0x80801920: swc1        $f4, 0x0($a0)
    MEM_W(0X0, ctx->r4) = ctx->f4.u32l;
    // 0x80801924: lwc1        $f4, 0x4($a1)
    ctx->f4.u32l = MEM_W(ctx->r5, 0X4);
    // 0x80801928: mul.s       $f4, $f2, $f4
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f4.fl); 
    ctx->f4.fl = MUL_S(ctx->f2.fl, ctx->f4.fl);
    // 0x8080192C: add.s       $f4, $f6, $f4
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f6.fl); NAN_CHECK(ctx->f4.fl); 
    ctx->f4.fl = ctx->f6.fl + ctx->f4.fl;
    // 0x80801930: swc1        $f4, 0x4($a0)
    MEM_W(0X4, ctx->r4) = ctx->f4.u32l;
    // 0x80801934: mul.s       $f4, $f14, $f0
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 14);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f14.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f4.fl = MUL_S(ctx->f14.fl, ctx->f0.fl);
    // 0x80801938: mul.s       $f6, $f12, $f0
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 12);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f12.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f6.fl = MUL_S(ctx->f12.fl, ctx->f0.fl);
    // 0x8080193C: mul.s       $f8, $f10, $f0
    CHECK_FR(ctx, 8);
    CHECK_FR(ctx, 10);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f10.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f8.fl = MUL_S(ctx->f10.fl, ctx->f0.fl);
    // 0x80801940: lwc1        $f10, 0x8($a1)
    ctx->f10.u32l = MEM_W(ctx->r5, 0X8);
    // 0x80801944: mul.s       $f10, $f2, $f10
    CHECK_FR(ctx, 10);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 10);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f10.fl); 
    ctx->f10.fl = MUL_S(ctx->f2.fl, ctx->f10.fl);
    // 0x80801948: add.s       $f8, $f8, $f10
    CHECK_FR(ctx, 8);
    CHECK_FR(ctx, 8);
    CHECK_FR(ctx, 10);
    NAN_CHECK(ctx->f8.fl); NAN_CHECK(ctx->f10.fl); 
    ctx->f8.fl = ctx->f8.fl + ctx->f10.fl;
    // 0x8080194C: swc1        $f8, 0x8($a0)
    MEM_W(0X8, ctx->r4) = ctx->f8.u32l;
    // 0x80801950: lwc1        $f8, 0xC($a1)
    ctx->f8.u32l = MEM_W(ctx->r5, 0XC);
    // 0x80801954: mul.s       $f8, $f2, $f8
    CHECK_FR(ctx, 8);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 8);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f8.fl); 
    ctx->f8.fl = MUL_S(ctx->f2.fl, ctx->f8.fl);
    // 0x80801958: add.s       $f6, $f6, $f8
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 8);
    NAN_CHECK(ctx->f6.fl); NAN_CHECK(ctx->f8.fl); 
    ctx->f6.fl = ctx->f6.fl + ctx->f8.fl;
    // 0x8080195C: swc1        $f6, 0xC($a0)
    MEM_W(0XC, ctx->r4) = ctx->f6.u32l;
    // 0x80801960: lwc1        $f6, 0x10($a1)
    ctx->f6.u32l = MEM_W(ctx->r5, 0X10);
    // 0x80801964: mul.s       $f6, $f2, $f6
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 6);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f6.fl); 
    ctx->f6.fl = MUL_S(ctx->f2.fl, ctx->f6.fl);
    // 0x80801968: add.s       $f4, $f4, $f6
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 6);
    NAN_CHECK(ctx->f4.fl); NAN_CHECK(ctx->f6.fl); 
    ctx->f4.fl = ctx->f4.fl + ctx->f6.fl;
    // 0x8080196C: swc1        $f4, 0x10($a0)
    MEM_W(0X10, ctx->r4) = ctx->f4.u32l;
    // 0x80801970: lwc1        $f4, 0x14($a1)
    ctx->f4.u32l = MEM_W(ctx->r5, 0X14);
    // 0x80801974: mul.s       $f2, $f2, $f4
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f4.fl); 
    ctx->f2.fl = MUL_S(ctx->f2.fl, ctx->f4.fl);
    // 0x80801978: lwc1        $f4, 0x14($a0)
    ctx->f4.u32l = MEM_W(ctx->r4, 0X14);
    // 0x8080197C: mul.s       $f0, $f4, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f4.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = MUL_S(ctx->f4.fl, ctx->f0.fl);
    // 0x80801980: add.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = ctx->f0.fl + ctx->f2.fl;
    // 0x80801984: swc1        $f0, 0x14($a0)
    MEM_W(0X14, ctx->r4) = ctx->f0.u32l;
L_80801988:
    // 0x80801988: jr          $ra
    // 0x8080198C: nop

    return;
    // 0x8080198C: nop

;}
RECOMP_FUNC void acam_sky_swap_00000990(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x80801990: addiu       $sp, $sp, -0x38
    ctx->r29 = ADD32(ctx->r29, -0X38);
    // 0x80801994: sdc1        $f20, 0x30($sp)
    CHECK_FR(ctx, 20);
    SD(ctx->f20.u64, 0X30, ctx->r29);
    // 0x80801998: sw          $ra, 0x2C($sp)
    MEM_W(0X2C, ctx->r29) = ctx->r31;
    // 0x8080199C: sw          $s5, 0x28($sp)
    MEM_W(0X28, ctx->r29) = ctx->r21;
    // 0x808019A0: sw          $s4, 0x24($sp)
    MEM_W(0X24, ctx->r29) = ctx->r20;
    // 0x808019A4: sw          $s3, 0x20($sp)
    MEM_W(0X20, ctx->r29) = ctx->r19;
    // 0x808019A8: sw          $s2, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->r18;
    // 0x808019AC: sw          $s1, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r17;
    // 0x808019B0: sw          $s0, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r16;
    // 0x808019B4: or          $s0, $a1, $zero
    ctx->r16 = ctx->r5 | 0;
    // 0x808019B8: jal         0x8F000050
    // 0x808019BC: or          $s1, $a0, $zero
    ctx->r17 = ctx->r4 | 0;
    recomp_get_analog_cam_enabled(rdram, ctx);
        goto after_0;
    // 0x808019BC: or          $s1, $a0, $zero
    ctx->r17 = ctx->r4 | 0;
    after_0:
    // 0x808019C0: or          $at, $v0, $zero
    ctx->r1 = ctx->r2 | 0;
    // 0x808019C4: beq         $at, $zero, L_80801A04
    if (ctx->r1 == 0) {
        // 0x808019C8: addiu       $v0, $zero, 0x0
        ctx->r2 = ADD32(0, 0X0);
            goto L_80801A04;
    }
    // 0x808019C8: addiu       $v0, $zero, 0x0
    ctx->r2 = ADD32(0, 0X0);
    // 0x808019CC: lui         $at, 0x8089
    ctx->r1 = S32(0X8089 << 16);
    // 0x808019D0: lhu         $at, -0x2EB4($at)
    ctx->r1 = MEM_HU(ctx->r1, -0X2EB4);
    // 0x808019D4: bne         $at, $zero, L_80801A2C
    if (ctx->r1 != 0) {
        // 0x808019D8: nop
    
            goto L_80801A2C;
    }
    // 0x808019D8: nop

    // 0x808019DC: lui         $at, 0x8089
    ctx->r1 = S32(0X8089 << 16);
    // 0x808019E0: lhu         $at, -0x2EB0($at)
    ctx->r1 = MEM_HU(ctx->r1, -0X2EB0);
    // 0x808019E4: andi        $at, $at, 0xFFFF
    ctx->r1 = ctx->r1 & 0XFFFF;
    // 0x808019E8: bne         $at, $zero, L_80801A2C
    if (ctx->r1 != 0) {
        // 0x808019EC: nop
    
            goto L_80801A2C;
    }
    // 0x808019EC: nop

    // 0x808019F0: lui         $at, 0x8089
    ctx->r1 = S32(0X8089 << 16);
    // 0x808019F4: lbu         $at, -0x2D8C($at)
    ctx->r1 = MEM_BU(ctx->r1, -0X2D8C);
    // 0x808019F8: andi        $at, $at, 0x1
    ctx->r1 = ctx->r1 & 0X1;
    // 0x808019FC: bne         $at, $zero, L_80801A2C
    if (ctx->r1 != 0) {
        // 0x80801A00: nop
    
            goto L_80801A2C;
    }
    // 0x80801A00: nop

L_80801A04:
    // 0x80801A04: lw          $s0, 0x14($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X14);
    // 0x80801A08: lw          $s1, 0x18($sp)
    ctx->r17 = MEM_W(ctx->r29, 0X18);
    // 0x80801A0C: lw          $s2, 0x1C($sp)
    ctx->r18 = MEM_W(ctx->r29, 0X1C);
    // 0x80801A10: lw          $s3, 0x20($sp)
    ctx->r19 = MEM_W(ctx->r29, 0X20);
    // 0x80801A14: lw          $s4, 0x24($sp)
    ctx->r20 = MEM_W(ctx->r29, 0X24);
    // 0x80801A18: lw          $s5, 0x28($sp)
    ctx->r21 = MEM_W(ctx->r29, 0X28);
    // 0x80801A1C: lw          $ra, 0x2C($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X2C);
    // 0x80801A20: ldc1        $f20, 0x30($sp)
    CHECK_FR(ctx, 20);
    ctx->f20.u64 = LD(ctx->r29, 0X30);
    // 0x80801A24: jr          $ra
    // 0x80801A28: addiu       $sp, $sp, 0x38
    ctx->r29 = ADD32(ctx->r29, 0X38);
    return;
    // 0x80801A28: addiu       $sp, $sp, 0x38
    ctx->r29 = ADD32(ctx->r29, 0X38);
L_80801A2C:
    // 0x80801A2C: jal         0x80000000
    // 0x80801A30: addiu       $a0, $zero, 0xB
    ctx->r4 = ADD32(0, 0XB);
    func_800141C4_14DC4(rdram, ctx);
        goto after_1;
    // 0x80801A30: addiu       $a0, $zero, 0xB
    ctx->r4 = ADD32(0, 0XB);
    after_1:
    // 0x80801A34: addiu       $at, $v0, -0x1
    ctx->r1 = ADD32(ctx->r2, -0X1);
    // 0x80801A38: sltiu       $at, $at, -0x2
    ctx->r1 = ctx->r1 < -0X2 ? 1 : 0;
    // 0x80801A3C: bne         $at, $zero, L_80801A6C
    if (ctx->r1 != 0) {
        // 0x80801A40: nop
    
            goto L_80801A6C;
    }
    // 0x80801A40: nop

    // 0x80801A44: lui         $at, 0x807F
    ctx->r1 = S32(0X807F << 16);
    // 0x80801A48: ori         $at, $at, 0xFFFF
    ctx->r1 = ctx->r1 | 0XFFFF;
    // 0x80801A4C: lui         $v0, 0x8020
    ctx->r2 = S32(0X8020 << 16);
    // 0x80801A50: ori         $v0, $v0, 0xCA2C
    ctx->r2 = ctx->r2 | 0XCA2C;
    // 0x80801A54: lw          $v0, 0x0($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X0);
    // 0x80801A58: slt         $at, $at, $v0
    ctx->r1 = SIGNED(ctx->r1) < SIGNED(ctx->r2) ? 1 : 0;
    // 0x80801A5C: beq         $at, $zero, L_80801A6C
    if (ctx->r1 == 0) {
        // 0x80801A60: nop
    
            goto L_80801A6C;
    }
    // 0x80801A60: nop

    // 0x80801A64: j           L_80801A04
    // 0x80801A68: addiu       $v0, $zero, 0x0
    ctx->r2 = ADD32(0, 0X0);
        goto L_80801A04;
    // 0x80801A68: addiu       $v0, $zero, 0x0
    ctx->r2 = ADD32(0, 0X0);
L_80801A6C:
    // 0x80801A6C: lui         $at, 0x8020
    ctx->r1 = S32(0X8020 << 16);
    // 0x80801A70: lw          $v1, -0x39FC($at)
    ctx->r3 = MEM_W(ctx->r1, -0X39FC);
    // 0x80801A74: bgez        $v1, L_80801A04
    if (SIGNED(ctx->r3) >= 0) {
        // 0x80801A78: addiu       $v0, $zero, 0x0
        ctx->r2 = ADD32(0, 0X0);
            goto L_80801A04;
    }
    // 0x80801A78: addiu       $v0, $zero, 0x0
    ctx->r2 = ADD32(0, 0X0);
    // 0x80801A7C: srl         $at, $v1, 23
    ctx->r1 = S32(U32(ctx->r3) >> 23);
    // 0x80801A80: sltiu       $at, $at, 0x101
    ctx->r1 = ctx->r1 < 0X101 ? 1 : 0;
    // 0x80801A84: beq         $at, $zero, L_80801A04
    if (ctx->r1 == 0) {
        // 0x80801A88: nop
    
            goto L_80801A04;
    }
    // 0x80801A88: nop

    // 0x80801A8C: lw          $v1, 0x64($v1)
    ctx->r3 = MEM_W(ctx->r3, 0X64);
    // 0x80801A90: lui         $at, 0x807F
    ctx->r1 = S32(0X807F << 16);
    // 0x80801A94: ori         $a0, $at, 0xFFFF
    ctx->r4 = ctx->r1 | 0XFFFF;
    // 0x80801A98: slt         $at, $a0, $v1
    ctx->r1 = SIGNED(ctx->r4) < SIGNED(ctx->r3) ? 1 : 0;
    // 0x80801A9C: bne         $at, $zero, L_80801A04
    if (ctx->r1 != 0) {
        // 0x80801AA0: nop
    
            goto L_80801A04;
    }
    // 0x80801AA0: nop

    // 0x80801AA4: lw          $s3, 0x18($v1)
    ctx->r19 = MEM_W(ctx->r3, 0X18);
    // 0x80801AA8: slt         $at, $a0, $s3
    ctx->r1 = SIGNED(ctx->r4) < SIGNED(ctx->r19) ? 1 : 0;
    // 0x80801AAC: bne         $at, $zero, L_80801A04
    if (ctx->r1 != 0) {
        // 0x80801AB0: nop
    
            goto L_80801A04;
    }
    // 0x80801AB0: nop

    // 0x80801AB4: lw          $s4, 0x2C($s3)
    ctx->r20 = MEM_W(ctx->r19, 0X2C);
    // 0x80801AB8: bgez        $s4, L_80801A04
    if (SIGNED(ctx->r20) >= 0) {
        // 0x80801ABC: nop
    
            goto L_80801A04;
    }
    // 0x80801ABC: nop

    // 0x80801AC0: lui         $at, 0x8FFF
    ctx->r1 = S32(0X8FFF << 16);
    // 0x80801AC4: ori         $at, $at, 0xFFFE
    ctx->r1 = ctx->r1 | 0XFFFE;
    // 0x80801AC8: and         $s5, $s4, $at
    ctx->r21 = ctx->r20 & ctx->r1;
    // 0x80801ACC: srl         $at, $s5, 23
    ctx->r1 = S32(U32(ctx->r21) >> 23);
    // 0x80801AD0: sltiu       $at, $at, 0x101
    ctx->r1 = ctx->r1 < 0X101 ? 1 : 0;
    // 0x80801AD4: beq         $at, $zero, L_80801A04
    if (ctx->r1 == 0) {
        // 0x80801AD8: nop
    
            goto L_80801A04;
    }
    // 0x80801AD8: nop

    // 0x80801ADC: lwc1        $f0, 0x0($s5)
    ctx->f0.u32l = MEM_W(ctx->r21, 0X0);
    // 0x80801AE0: mtc1        $zero, $f20
    ctx->f20.u32l = 0;
    // 0x80801AE4: nop

    // 0x80801AE8: c.ueq.s     $f0, $f20
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 20);
    c1cs = ctx->f0.fl == ctx->f20.fl;
    // 0x80801AEC: nop

    // 0x80801AF0: bc1f        L_80801B64
    if (!c1cs) {
        // 0x80801AF4: nop
    
            goto L_80801B64;
    }
    // 0x80801AF4: nop

    // 0x80801AF8: lwc1        $f0, 0x4($s5)
    ctx->f0.u32l = MEM_W(ctx->r21, 0X4);
    // 0x80801AFC: c.ueq.s     $f0, $f20
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 20);
    c1cs = ctx->f0.fl == ctx->f20.fl;
    // 0x80801B00: nop

    // 0x80801B04: bc1f        L_80801B64
    if (!c1cs) {
        // 0x80801B08: nop
    
            goto L_80801B64;
    }
    // 0x80801B08: nop

    // 0x80801B0C: lui         $at, 0x8080
    ctx->r1 = S32(0X8080 << 16);
    // 0x80801B10: lwc1        $f0, 0x667C($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X667C);
    // 0x80801B14: lwc1        $f2, 0x8($s5)
    ctx->f2.u32l = MEM_W(ctx->r21, 0X8);
    // 0x80801B18: c.ueq.s     $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    c1cs = ctx->f2.fl == ctx->f0.fl;
    // 0x80801B1C: nop

    // 0x80801B20: bc1f        L_80801B64
    if (!c1cs) {
        // 0x80801B24: nop
    
            goto L_80801B64;
    }
    // 0x80801B24: nop

    // 0x80801B28: lwc1        $f0, 0xC($s5)
    ctx->f0.u32l = MEM_W(ctx->r21, 0XC);
    // 0x80801B2C: c.ueq.s     $f0, $f20
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 20);
    c1cs = ctx->f0.fl == ctx->f20.fl;
    // 0x80801B30: nop

    // 0x80801B34: bc1f        L_80801B64
    if (!c1cs) {
        // 0x80801B38: nop
    
            goto L_80801B64;
    }
    // 0x80801B38: nop

    // 0x80801B3C: lwc1        $f0, 0x10($s5)
    ctx->f0.u32l = MEM_W(ctx->r21, 0X10);
    // 0x80801B40: c.ueq.s     $f0, $f20
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 20);
    c1cs = ctx->f0.fl == ctx->f20.fl;
    // 0x80801B44: nop

    // 0x80801B48: bc1f        L_80801B64
    if (!c1cs) {
        // 0x80801B4C: nop
    
            goto L_80801B64;
    }
    // 0x80801B4C: nop

    // 0x80801B50: lwc1        $f0, 0x14($s5)
    ctx->f0.u32l = MEM_W(ctx->r21, 0X14);
    // 0x80801B54: c.eq.s      $f0, $f20
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 20);
    c1cs = ctx->f0.fl == ctx->f20.fl;
    // 0x80801B58: nop

    // 0x80801B5C: bc1t        L_80801A04
    if (c1cs) {
        // 0x80801B60: nop
    
            goto L_80801A04;
    }
    // 0x80801B60: nop

L_80801B64:
    // 0x80801B64: lui         $at, 0x8089
    ctx->r1 = S32(0X8089 << 16);
    // 0x80801B68: addiu       $v0, $at, -0x2D80
    ctx->r2 = ADD32(ctx->r1, -0X2D80);
    // 0x80801B6C: addiu       $v1, $v0, 0x60
    ctx->r3 = ADD32(ctx->r2, 0X60);
    // 0x80801B70: or          $a0, $s5, $zero
    ctx->r4 = ctx->r21 | 0;
L_80801B74:
    // 0x80801B74: lbu         $at, 0x0($a0)
    ctx->r1 = MEM_BU(ctx->r4, 0X0);
    // 0x80801B78: sb          $at, 0x0($v0)
    MEM_B(0X0, ctx->r2) = ctx->r1;
    // 0x80801B7C: addiu       $v0, $v0, 0x1
    ctx->r2 = ADD32(ctx->r2, 0X1);
    // 0x80801B80: bne         $v0, $v1, L_80801B74
    if (ctx->r2 != ctx->r3) {
        // 0x80801B84: addiu       $a0, $a0, 0x1
        ctx->r4 = ADD32(ctx->r4, 0X1);
            goto L_80801B74;
    }
    // 0x80801B84: addiu       $a0, $a0, 0x1
    ctx->r4 = ADD32(ctx->r4, 0X1);
    // 0x80801B88: lui         $at, 0x8089
    ctx->r1 = S32(0X8089 << 16);
    // 0x80801B8C: addiu       $s2, $at, -0x2D80
    ctx->r18 = ADD32(ctx->r1, -0X2D80);
    // 0x80801B90: or          $a0, $s2, $zero
    ctx->r4 = ctx->r18 | 0;
    // 0x80801B94: jal         0x80801610
    // 0x80801B98: addiu       $a1, $zero, 0x1
    ctx->r5 = ADD32(0, 0X1);
    acam_rotate_in_place_00000610(rdram, ctx);
        goto after_2;
    // 0x80801B98: addiu       $a1, $zero, 0x1
    ctx->r5 = ADD32(0, 0X1);
    after_2:
    // 0x80801B9C: lui         $at, 0x8089
    ctx->r1 = S32(0X8089 << 16);
    // 0x80801BA0: lwc1        $f0, -0x2EB8($at)
    ctx->f0.u32l = MEM_W(ctx->r1, -0X2EB8);
    // 0x80801BA4: c.ole.s     $f0, $f20
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 20);
    c1cs = ctx->f0.fl <= ctx->f20.fl;
    // 0x80801BA8: nop

    // 0x80801BAC: bc1t        L_80801C84
    if (c1cs) {
        // 0x80801BB0: nop
    
            goto L_80801C84;
    }
    // 0x80801BB0: nop

    // 0x80801BB4: lui         $at, 0x8080
    ctx->r1 = S32(0X8080 << 16);
    // 0x80801BB8: lwc1        $f2, 0x66C0($at)
    ctx->f2.u32l = MEM_W(ctx->r1, 0X66C0);
    // 0x80801BBC: c.ule.s     $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    c1cs = ctx->f0.fl <= ctx->f2.fl;
    // 0x80801BC0: nop

    // 0x80801BC4: bc1f        L_80801BD0
    if (!c1cs) {
        // 0x80801BC8: mov.s       $f4, $f2
        CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 2);
    ctx->f4.fl = ctx->f2.fl;
            goto L_80801BD0;
    }
    // 0x80801BC8: mov.s       $f4, $f2
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 2);
    ctx->f4.fl = ctx->f2.fl;
    // 0x80801BCC: mov.s       $f4, $f0
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 0);
    ctx->f4.fl = ctx->f0.fl;
L_80801BD0:
    // 0x80801BD0: add.s       $f0, $f4, $f4
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f4.fl); NAN_CHECK(ctx->f4.fl); 
    ctx->f0.fl = ctx->f4.fl + ctx->f4.fl;
    // 0x80801BD4: lui         $at, 0x8080
    ctx->r1 = S32(0X8080 << 16);
    // 0x80801BD8: lwc1        $f6, 0x6694($at)
    ctx->f6.u32l = MEM_W(ctx->r1, 0X6694);
    // 0x80801BDC: sub.s       $f0, $f6, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f6.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = ctx->f6.fl - ctx->f0.fl;
    // 0x80801BE0: mul.s       $f4, $f4, $f4
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f4.fl); NAN_CHECK(ctx->f4.fl); 
    ctx->f4.fl = MUL_S(ctx->f4.fl, ctx->f4.fl);
    // 0x80801BE4: mul.s       $f0, $f4, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f4.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = MUL_S(ctx->f4.fl, ctx->f0.fl);
    // 0x80801BE8: lwc1        $f4, 0x0($s5)
    ctx->f4.u32l = MEM_W(ctx->r21, 0X0);
    // 0x80801BEC: mul.s       $f4, $f0, $f4
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f4.fl); 
    ctx->f4.fl = MUL_S(ctx->f0.fl, ctx->f4.fl);
    // 0x80801BF0: sub.s       $f2, $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f2.fl = ctx->f2.fl - ctx->f0.fl;
    // 0x80801BF4: lui         $at, 0x8089
    ctx->r1 = S32(0X8089 << 16);
    // 0x80801BF8: lwc1        $f6, -0x2D80($at)
    ctx->f6.u32l = MEM_W(ctx->r1, -0X2D80);
    // 0x80801BFC: mul.s       $f6, $f6, $f2
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f6.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f6.fl = MUL_S(ctx->f6.fl, ctx->f2.fl);
    // 0x80801C00: addiu       $v0, $at, -0x2D80
    ctx->r2 = ADD32(ctx->r1, -0X2D80);
    // 0x80801C04: add.s       $f4, $f6, $f4
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f6.fl); NAN_CHECK(ctx->f4.fl); 
    ctx->f4.fl = ctx->f6.fl + ctx->f4.fl;
    // 0x80801C08: lwc1        $f6, 0x4($v0)
    ctx->f6.u32l = MEM_W(ctx->r2, 0X4);
    // 0x80801C0C: mul.s       $f6, $f6, $f2
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f6.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f6.fl = MUL_S(ctx->f6.fl, ctx->f2.fl);
    // 0x80801C10: lwc1        $f8, 0x8($v0)
    ctx->f8.u32l = MEM_W(ctx->r2, 0X8);
    // 0x80801C14: lwc1        $f10, 0xC($v0)
    ctx->f10.u32l = MEM_W(ctx->r2, 0XC);
    // 0x80801C18: lwc1        $f12, 0x10($v0)
    ctx->f12.u32l = MEM_W(ctx->r2, 0X10);
    // 0x80801C1C: swc1        $f4, -0x2D80($at)
    MEM_W(-0X2D80, ctx->r1) = ctx->f4.u32l;
    // 0x80801C20: lwc1        $f4, 0x4($s5)
    ctx->f4.u32l = MEM_W(ctx->r21, 0X4);
    // 0x80801C24: mul.s       $f4, $f0, $f4
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f4.fl); 
    ctx->f4.fl = MUL_S(ctx->f0.fl, ctx->f4.fl);
    // 0x80801C28: add.s       $f4, $f6, $f4
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f6.fl); NAN_CHECK(ctx->f4.fl); 
    ctx->f4.fl = ctx->f6.fl + ctx->f4.fl;
    // 0x80801C2C: swc1        $f4, 0x4($v0)
    MEM_W(0X4, ctx->r2) = ctx->f4.u32l;
    // 0x80801C30: mul.s       $f4, $f12, $f2
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 12);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f12.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f4.fl = MUL_S(ctx->f12.fl, ctx->f2.fl);
    // 0x80801C34: mul.s       $f6, $f10, $f2
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 10);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f10.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f6.fl = MUL_S(ctx->f10.fl, ctx->f2.fl);
    // 0x80801C38: mul.s       $f8, $f8, $f2
    CHECK_FR(ctx, 8);
    CHECK_FR(ctx, 8);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f8.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f8.fl = MUL_S(ctx->f8.fl, ctx->f2.fl);
    // 0x80801C3C: lwc1        $f10, 0x8($s5)
    ctx->f10.u32l = MEM_W(ctx->r21, 0X8);
    // 0x80801C40: mul.s       $f10, $f0, $f10
    CHECK_FR(ctx, 10);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 10);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f10.fl); 
    ctx->f10.fl = MUL_S(ctx->f0.fl, ctx->f10.fl);
    // 0x80801C44: add.s       $f8, $f8, $f10
    CHECK_FR(ctx, 8);
    CHECK_FR(ctx, 8);
    CHECK_FR(ctx, 10);
    NAN_CHECK(ctx->f8.fl); NAN_CHECK(ctx->f10.fl); 
    ctx->f8.fl = ctx->f8.fl + ctx->f10.fl;
    // 0x80801C48: swc1        $f8, 0x8($v0)
    MEM_W(0X8, ctx->r2) = ctx->f8.u32l;
    // 0x80801C4C: lwc1        $f8, 0xC($s5)
    ctx->f8.u32l = MEM_W(ctx->r21, 0XC);
    // 0x80801C50: mul.s       $f8, $f0, $f8
    CHECK_FR(ctx, 8);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 8);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f8.fl); 
    ctx->f8.fl = MUL_S(ctx->f0.fl, ctx->f8.fl);
    // 0x80801C54: add.s       $f6, $f6, $f8
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 8);
    NAN_CHECK(ctx->f6.fl); NAN_CHECK(ctx->f8.fl); 
    ctx->f6.fl = ctx->f6.fl + ctx->f8.fl;
    // 0x80801C58: swc1        $f6, 0xC($v0)
    MEM_W(0XC, ctx->r2) = ctx->f6.u32l;
    // 0x80801C5C: lwc1        $f6, 0x10($s5)
    ctx->f6.u32l = MEM_W(ctx->r21, 0X10);
    // 0x80801C60: mul.s       $f6, $f0, $f6
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 6);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f6.fl); 
    ctx->f6.fl = MUL_S(ctx->f0.fl, ctx->f6.fl);
    // 0x80801C64: add.s       $f4, $f4, $f6
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 6);
    NAN_CHECK(ctx->f4.fl); NAN_CHECK(ctx->f6.fl); 
    ctx->f4.fl = ctx->f4.fl + ctx->f6.fl;
    // 0x80801C68: swc1        $f4, 0x10($v0)
    MEM_W(0X10, ctx->r2) = ctx->f4.u32l;
    // 0x80801C6C: lwc1        $f4, 0x14($s5)
    ctx->f4.u32l = MEM_W(ctx->r21, 0X14);
    // 0x80801C70: mul.s       $f0, $f0, $f4
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f4.fl); 
    ctx->f0.fl = MUL_S(ctx->f0.fl, ctx->f4.fl);
    // 0x80801C74: lwc1        $f4, 0x14($v0)
    ctx->f4.u32l = MEM_W(ctx->r2, 0X14);
    // 0x80801C78: mul.s       $f2, $f4, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f4.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f2.fl = MUL_S(ctx->f4.fl, ctx->f2.fl);
    // 0x80801C7C: add.s       $f0, $f2, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = ctx->f2.fl + ctx->f0.fl;
    // 0x80801C80: swc1        $f0, 0x14($v0)
    MEM_W(0X14, ctx->r2) = ctx->f0.u32l;
L_80801C84:
    // 0x80801C84: lui         $at, 0x7000
    ctx->r1 = S32(0X7000 << 16);
    // 0x80801C88: ori         $at, $at, 0x1
    ctx->r1 = ctx->r1 | 0X1;
    // 0x80801C8C: and         $at, $s4, $at
    ctx->r1 = ctx->r20 & ctx->r1;
    // 0x80801C90: or          $at, $at, $s2
    ctx->r1 = ctx->r1 | ctx->r18;
    // 0x80801C94: sw          $at, 0x2C($s3)
    MEM_W(0X2C, ctx->r19) = ctx->r1;
    // 0x80801C98: sw          $s3, 0x0($s1)
    MEM_W(0X0, ctx->r17) = ctx->r19;
    // 0x80801C9C: sw          $s4, 0x0($s0)
    MEM_W(0X0, ctx->r16) = ctx->r20;
    // 0x80801CA0: j           L_80801A04
    // 0x80801CA4: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
        goto L_80801A04;
    // 0x80801CA4: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
;}
RECOMP_FUNC void func_80016C44_17844(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x80801D80: lbu         $v1, 0x5F($a0)
    ctx->r3 = MEM_BU(ctx->r4, 0X5F);
    // 0x80801D84: andi        $at, $v1, 0xF8
    ctx->r1 = ctx->r3 & 0XF8;
    // 0x80801D88: sb          $at, 0x5F($a0)
    MEM_B(0X5F, ctx->r4) = ctx->r1;
    // 0x80801D8C: lbu         $at, 0x64($a0)
    ctx->r1 = MEM_BU(ctx->r4, 0X64);
    // 0x80801D90: andi        $at, $at, 0x1
    ctx->r1 = ctx->r1 & 0X1;
    // 0x80801D94: bne         $at, $zero, L_80801F70
    if (ctx->r1 != 0) {
        // 0x80801D98: addiu       $v0, $zero, 0x0
        ctx->r2 = ADD32(0, 0X0);
            goto L_80801F70;
    }
    // 0x80801D98: addiu       $v0, $zero, 0x0
    ctx->r2 = ADD32(0, 0X0);
    // 0x80801D9C: lb          $at, 0x65($a0)
    ctx->r1 = MEM_B(ctx->r4, 0X65);
    // 0x80801DA0: bltz        $at, L_80801F70
    if (SIGNED(ctx->r1) < 0) {
        // 0x80801DA4: nop
    
            goto L_80801F70;
    }
    // 0x80801DA4: nop

    // 0x80801DA8: lui         $at, 0x8017
    ctx->r1 = S32(0X8017 << 16);
    // 0x80801DAC: sw          $a0, -0x7B60($at)
    MEM_W(-0X7B60, ctx->r1) = ctx->r4;
    // 0x80801DB0: lhu         $a2, 0x14($a0)
    ctx->r6 = MEM_HU(ctx->r4, 0X14);
    // 0x80801DB4: ori         $a1, $zero, 0x8000
    ctx->r5 = 0 | 0X8000;
    // 0x80801DB8: bne         $a2, $a1, L_80801EEC
    if (ctx->r6 != ctx->r5) {
        // 0x80801DBC: nop
    
            goto L_80801EEC;
    }
    // 0x80801DBC: nop

    // 0x80801DC0: lhu         $a2, 0x16($a0)
    ctx->r6 = MEM_HU(ctx->r4, 0X16);
    // 0x80801DC4: bne         $a2, $a1, L_80801F00
    if (ctx->r6 != ctx->r5) {
        // 0x80801DC8: nop
    
            goto L_80801F00;
    }
    // 0x80801DC8: nop

L_80801DCC:
    // 0x80801DCC: lhu         $a2, 0x18($a0)
    ctx->r6 = MEM_HU(ctx->r4, 0X18);
    // 0x80801DD0: beq         $a2, $a1, L_80801DE0
    if (ctx->r6 == ctx->r5) {
        // 0x80801DD4: nop
    
            goto L_80801DE0;
    }
    // 0x80801DD4: nop

L_80801DD8:
    // 0x80801DD8: andi        $at, $a2, 0x3FF
    ctx->r1 = ctx->r6 & 0X3FF;
    // 0x80801DDC: sh          $at, 0x18($a0)
    MEM_H(0X18, ctx->r4) = ctx->r1;
L_80801DE0:
    // 0x80801DE0: addiu       $sp, $sp, -0x40
    ctx->r29 = ADD32(ctx->r29, -0X40);
    // 0x80801DE4: sdc1        $f20, 0x38($sp)
    CHECK_FR(ctx, 20);
    SD(ctx->f20.u64, 0X38, ctx->r29);
    // 0x80801DE8: sw          $ra, 0x34($sp)
    MEM_W(0X34, ctx->r29) = ctx->r31;
    // 0x80801DEC: sw          $fp, 0x30($sp)
    MEM_W(0X30, ctx->r29) = ctx->r30;
    // 0x80801DF0: sw          $s7, 0x2C($sp)
    MEM_W(0X2C, ctx->r29) = ctx->r23;
    // 0x80801DF4: sw          $s6, 0x28($sp)
    MEM_W(0X28, ctx->r29) = ctx->r22;
    // 0x80801DF8: sw          $s5, 0x24($sp)
    MEM_W(0X24, ctx->r29) = ctx->r21;
    // 0x80801DFC: sw          $s4, 0x20($sp)
    MEM_W(0X20, ctx->r29) = ctx->r20;
    // 0x80801E00: sw          $s3, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->r19;
    // 0x80801E04: sw          $s2, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r18;
    // 0x80801E08: sw          $s1, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r17;
    // 0x80801E0C: sw          $s0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r16;
    // 0x80801E10: lui         $at, 0x8FFF
    ctx->r1 = S32(0X8FFF << 16);
    // 0x80801E14: ori         $at, $at, 0xFFFE
    ctx->r1 = ctx->r1 | 0XFFFE;
    // 0x80801E18: lw          $s2, 0x2C($a0)
    ctx->r18 = MEM_W(ctx->r4, 0X2C);
    // 0x80801E1C: and         $s0, $s2, $at
    ctx->r16 = ctx->r18 & ctx->r1;
    // 0x80801E20: beq         $s0, $zero, L_80801F1C
    if (ctx->r16 == 0) {
        // 0x80801E24: nop
    
            goto L_80801F1C;
    }
    // 0x80801E24: nop

    // 0x80801E28: lui         $at, 0x8016
    ctx->r1 = S32(0X8016 << 16);
    // 0x80801E2C: lw          $a1, -0x3A34($at)
    ctx->r5 = MEM_W(ctx->r1, -0X3A34);
    // 0x80801E30: addiu       $a2, $a1, 0x10
    ctx->r6 = ADD32(ctx->r5, 0X10);
    // 0x80801E34: andi        $a3, $s2, 0x1
    ctx->r7 = ctx->r18 & 0X1;
    // 0x80801E38: xori        $t0, $a3, 0x1
    ctx->r8 = ctx->r7 ^ 0X1;
    // 0x80801E3C: lui         $t1, 0x8017
    ctx->r9 = S32(0X8017 << 16);
    // 0x80801E40: lui         $t2, 0x8017
    ctx->r10 = S32(0X8017 << 16);
    // 0x80801E44: sb          $a3, -0x7AD4($t2)
    MEM_B(-0X7AD4, ctx->r10) = ctx->r7;
    // 0x80801E48: sb          $t0, -0x7AD3($t1)
    MEM_B(-0X7AD3, ctx->r9) = ctx->r8;
    // 0x80801E4C: sw          $a2, -0x3A34($at)
    MEM_W(-0X3A34, ctx->r1) = ctx->r6;
    // 0x80801E50: lui         $at, 0x8017
    ctx->r1 = S32(0X8017 << 16);
    // 0x80801E54: sw          $zero, -0x7ADC($at)
    MEM_W(-0X7ADC, ctx->r1) = 0;
    // 0x80801E58: lui         $a2, 0x8
    ctx->r6 = S32(0X8 << 16);
    // 0x80801E5C: ori         $a2, $a2, 0x1
    ctx->r6 = ctx->r6 | 0X1;
    // 0x80801E60: lui         $a3, 0x6400
    ctx->r7 = S32(0X6400 << 16);
    // 0x80801E64: sw          $a2, 0x8($a1)
    MEM_W(0X8, ctx->r5) = ctx->r6;
    // 0x80801E68: sw          $a0, 0x4($a1)
    MEM_W(0X4, ctx->r5) = ctx->r4;
    // 0x80801E6C: ori         $a2, $a3, 0xC
    ctx->r6 = ctx->r7 | 0XC;
    // 0x80801E70: sw          $a2, 0x0($a1)
    MEM_W(0X0, ctx->r5) = ctx->r6;
    // 0x80801E74: sw          $zero, 0xC($a1)
    MEM_W(0XC, ctx->r5) = 0;
    // 0x80801E78: lui         $a1, 0x7000
    ctx->r5 = S32(0X7000 << 16);
    // 0x80801E7C: and         $s1, $s2, $a1
    ctx->r17 = ctx->r18 & ctx->r5;
    // 0x80801E80: srl         $a1, $s1, 28
    ctx->r5 = S32(U32(ctx->r17) >> 28);
    // 0x80801E84: sll         $a1, $a1, 2
    ctx->r5 = S32(ctx->r5 << 2);
    // 0x80801E88: lui         $a2, 0x8080
    ctx->r6 = S32(0X8080 << 16);
    // 0x80801E8C: addu        $a1, $a1, $a2
    gpr jr_addend_80801E94 = ctx->r5;
    ctx->r5 = ADD32(ctx->r5, ctx->r6);
    // 0x80801E90: lw          $a1, 0x66D0($a1)
    ctx->r5 = ADD32(ctx->r5, 0X66D0);
    // 0x80801E94: jr          $a1
    // 0x80801E98: andi        $s4, $v1, 0x1
    ctx->r20 = ctx->r3 & 0X1;
    switch (jr_addend_80801E94 >> 2) {
        case 0: goto L_80801E9C; break;
        case 1: goto L_80801E9C; break;
        case 2: goto L_80801FC8; break;
        case 3: goto L_808020F0; break;
        case 4: goto L_80801F78; break;
        case 5: goto L_8080213C; break;
        case 6: goto L_8080217C; break;
        case 7: goto L_80802130; break;
        default: switch_error(__func__, 0x80801E94, 0x808066D0);
    }
    // 0x80801E98: andi        $s4, $v1, 0x1
    ctx->r20 = ctx->r3 & 0X1;
L_80801E9C:
    // 0x80801E9C: lui         $at, 0x8089
    ctx->r1 = S32(0X8089 << 16);
    // 0x80801EA0: sb          $s4, -0x2F2C($at)
    MEM_B(-0X2F2C, ctx->r1) = ctx->r20;
    // 0x80801EA4: lui         $at, 0x8089
    ctx->r1 = S32(0X8089 << 16);
    // 0x80801EA8: sw          $a0, -0x2F30($at)
    MEM_W(-0X2F30, ctx->r1) = ctx->r4;
    // 0x80801EAC: lui         $at, 0x8FFF
    ctx->r1 = S32(0X8FFF << 16);
    // 0x80801EB0: ori         $at, $at, 0xFFFF
    ctx->r1 = ctx->r1 | 0XFFFF;
    // 0x80801EB4: slt         $at, $s0, $at
    ctx->r1 = SIGNED(ctx->r16) < SIGNED(ctx->r1) ? 1 : 0;
    // 0x80801EB8: bne         $at, $zero, L_808021EC
    if (ctx->r1 != 0) {
        // 0x80801EBC: nop
    
            goto L_808021EC;
    }
    // 0x80801EBC: nop

    // 0x80801EC0: lui         $at, 0x800
    ctx->r1 = S32(0X800 << 16);
    // 0x80801EC4: sltu        $at, $at, $s0
    ctx->r1 = ctx->r1 < ctx->r16 ? 1 : 0;
    // 0x80801EC8: lui         $v1, 0x8017
    ctx->r3 = S32(0X8017 << 16);
    // 0x80801ECC: bne         $at, $zero, L_808021CC
    if (ctx->r1 != 0) {
        // 0x80801ED0: lw          $v1, -0x7B60($v1)
        ctx->r3 = MEM_W(ctx->r3, -0X7B60);
            goto L_808021CC;
    }
    // 0x80801ED0: lw          $v1, -0x7B60($v1)
    ctx->r3 = MEM_W(ctx->r3, -0X7B60);
    // 0x80801ED4: lui         $at, 0x80FF
    ctx->r1 = S32(0X80FF << 16);
    // 0x80801ED8: ori         $at, $at, 0xFFFE
    ctx->r1 = ctx->r1 | 0XFFFE;
    // 0x80801EDC: and         $at, $s2, $at
    ctx->r1 = ctx->r18 & ctx->r1;
    // 0x80801EE0: lw          $v1, 0x38($v1)
    ctx->r3 = MEM_W(ctx->r3, 0X38);
    // 0x80801EE4: j           L_808021EC
    // 0x80801EE8: addu        $s0, $v1, $at
    ctx->r16 = ADD32(ctx->r3, ctx->r1);
        goto L_808021EC;
    // 0x80801EE8: addu        $s0, $v1, $at
    ctx->r16 = ADD32(ctx->r3, ctx->r1);
L_80801EEC:
    // 0x80801EEC: andi        $at, $a2, 0x3FF
    ctx->r1 = ctx->r6 & 0X3FF;
    // 0x80801EF0: sh          $at, 0x14($a0)
    MEM_H(0X14, ctx->r4) = ctx->r1;
    // 0x80801EF4: lhu         $a2, 0x16($a0)
    ctx->r6 = MEM_HU(ctx->r4, 0X16);
    // 0x80801EF8: beq         $a2, $a1, L_80801DCC
    if (ctx->r6 == ctx->r5) {
        // 0x80801EFC: nop
    
            goto L_80801DCC;
    }
    // 0x80801EFC: nop

L_80801F00:
    // 0x80801F00: andi        $at, $a2, 0x3FF
    ctx->r1 = ctx->r6 & 0X3FF;
    // 0x80801F04: sh          $at, 0x16($a0)
    MEM_H(0X16, ctx->r4) = ctx->r1;
    // 0x80801F08: lhu         $a2, 0x18($a0)
    ctx->r6 = MEM_HU(ctx->r4, 0X18);
    // 0x80801F0C: beq         $a2, $a1, L_80801DE0
    if (ctx->r6 == ctx->r5) {
        // 0x80801F10: nop
    
            goto L_80801DE0;
    }
    // 0x80801F10: nop

    // 0x80801F14: j           L_80801DD8
    // 0x80801F18: nop

        goto L_80801DD8;
    // 0x80801F18: nop

L_80801F1C:
    // 0x80801F1C: lw          $at, 0x74($a0)
    ctx->r1 = MEM_W(ctx->r4, 0X74);
    // 0x80801F20: bne         $at, $zero, L_80801F34
    if (ctx->r1 != 0) {
        // 0x80801F24: nop
    
            goto L_80801F34;
    }
    // 0x80801F24: nop

    // 0x80801F28: lw          $at, 0x78($a0)
    ctx->r1 = MEM_W(ctx->r4, 0X78);
    // 0x80801F2C: beq         $at, $zero, L_80801F40
    if (ctx->r1 == 0) {
        // 0x80801F30: nop
    
            goto L_80801F40;
    }
    // 0x80801F30: nop

L_80801F34:
    // 0x80801F34: jal         0x80000000
    // 0x80801F38: nop

    func_800364FC_370FC(rdram, ctx);
        goto after_0;
    // 0x80801F38: nop

    after_0:
    // 0x80801F3C: addiu       $v0, $zero, 0x0
    ctx->r2 = ADD32(0, 0X0);
L_80801F40:
    // 0x80801F40: lw          $s0, 0x10($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X10);
    // 0x80801F44: lw          $s1, 0x14($sp)
    ctx->r17 = MEM_W(ctx->r29, 0X14);
    // 0x80801F48: lw          $s2, 0x18($sp)
    ctx->r18 = MEM_W(ctx->r29, 0X18);
    // 0x80801F4C: lw          $s3, 0x1C($sp)
    ctx->r19 = MEM_W(ctx->r29, 0X1C);
    // 0x80801F50: lw          $s4, 0x20($sp)
    ctx->r20 = MEM_W(ctx->r29, 0X20);
    // 0x80801F54: lw          $s5, 0x24($sp)
    ctx->r21 = MEM_W(ctx->r29, 0X24);
    // 0x80801F58: lw          $s6, 0x28($sp)
    ctx->r22 = MEM_W(ctx->r29, 0X28);
    // 0x80801F5C: lw          $s7, 0x2C($sp)
    ctx->r23 = MEM_W(ctx->r29, 0X2C);
    // 0x80801F60: lw          $fp, 0x30($sp)
    ctx->r30 = MEM_W(ctx->r29, 0X30);
    // 0x80801F64: lw          $ra, 0x34($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X34);
    // 0x80801F68: ldc1        $f20, 0x38($sp)
    CHECK_FR(ctx, 20);
    ctx->f20.u64 = LD(ctx->r29, 0X38);
    // 0x80801F6C: addiu       $sp, $sp, 0x40
    ctx->r29 = ADD32(ctx->r29, 0X40);
L_80801F70:
    // 0x80801F70: jr          $ra
    // 0x80801F74: nop

    return;
    // 0x80801F74: nop

L_80801F78:
    // 0x80801F78: bne         $s4, $zero, L_808026E0
    if (ctx->r20 != 0) {
        // 0x80801F7C: nop
    
            goto L_808026E0;
    }
    // 0x80801F7C: nop

    // 0x80801F80: andi        $at, $v1, 0x4
    ctx->r1 = ctx->r3 & 0X4;
    // 0x80801F84: bne         $at, $zero, L_80802290
    if (ctx->r1 != 0) {
        // 0x80801F88: nop
    
            goto L_80802290;
    }
    // 0x80801F88: nop

    // 0x80801F8C: andi        $at, $v1, 0x2
    ctx->r1 = ctx->r3 & 0X2;
    // 0x80801F90: lui         $v1, 0x8016
    ctx->r3 = S32(0X8016 << 16);
    // 0x80801F94: lw          $v0, -0x3A34($v1)
    ctx->r2 = MEM_W(ctx->r3, -0X3A34);
    // 0x80801F98: addiu       $a1, $v0, 0x10
    ctx->r5 = ADD32(ctx->r2, 0X10);
    // 0x80801F9C: sw          $a1, -0x3A34($v1)
    MEM_W(-0X3A34, ctx->r3) = ctx->r5;
    // 0x80801FA0: sw          $a0, 0x4($v0)
    MEM_W(0X4, ctx->r2) = ctx->r4;
    // 0x80801FA4: lui         $v1, 0x6400
    ctx->r3 = S32(0X6400 << 16);
    // 0x80801FA8: ori         $v1, $v1, 0xC
    ctx->r3 = ctx->r3 | 0XC;
    // 0x80801FAC: bne         $at, $zero, L_808026D0
    if (ctx->r1 != 0) {
        // 0x80801FB0: sw          $v1, 0x0($v0)
        MEM_W(0X0, ctx->r2) = ctx->r3;
            goto L_808026D0;
    }
    // 0x80801FB0: sw          $v1, 0x0($v0)
    MEM_W(0X0, ctx->r2) = ctx->r3;
    // 0x80801FB4: lui         $at, 0x208
    ctx->r1 = S32(0X208 << 16);
    // 0x80801FB8: ori         $at, $at, 0x8AAD
    ctx->r1 = ctx->r1 | 0X8AAD;
    // 0x80801FBC: sw          $at, 0x8($v0)
    MEM_W(0X8, ctx->r2) = ctx->r1;
    // 0x80801FC0: j           L_808026E0
    // 0x80801FC4: sw          $zero, 0xC($v0)
    MEM_W(0XC, ctx->r2) = 0;
        goto L_808026E0;
    // 0x80801FC4: sw          $zero, 0xC($v0)
    MEM_W(0XC, ctx->r2) = 0;
L_80801FC8:
    // 0x80801FC8: bne         $s4, $zero, L_80802000
    if (ctx->r20 != 0) {
        // 0x80801FCC: nop
    
            goto L_80802000;
    }
    // 0x80801FCC: nop

    // 0x80801FD0: lui         $at, 0x8016
    ctx->r1 = S32(0X8016 << 16);
    // 0x80801FD4: lw          $v0, -0x3A34($at)
    ctx->r2 = MEM_W(ctx->r1, -0X3A34);
    // 0x80801FD8: addiu       $v1, $v0, 0x10
    ctx->r3 = ADD32(ctx->r2, 0X10);
    // 0x80801FDC: sw          $v1, -0x3A34($at)
    MEM_W(-0X3A34, ctx->r1) = ctx->r3;
    // 0x80801FE0: lui         $at, 0x208
    ctx->r1 = S32(0X208 << 16);
    // 0x80801FE4: ori         $at, $at, 0x8AAB
    ctx->r1 = ctx->r1 | 0X8AAB;
    // 0x80801FE8: sw          $at, 0x8($v0)
    MEM_W(0X8, ctx->r2) = ctx->r1;
    // 0x80801FEC: sw          $a0, 0x4($v0)
    MEM_W(0X4, ctx->r2) = ctx->r4;
    // 0x80801FF0: lui         $at, 0x6400
    ctx->r1 = S32(0X6400 << 16);
    // 0x80801FF4: ori         $at, $at, 0xC
    ctx->r1 = ctx->r1 | 0XC;
    // 0x80801FF8: sw          $at, 0x0($v0)
    MEM_W(0X0, ctx->r2) = ctx->r1;
    // 0x80801FFC: sw          $zero, 0xC($v0)
    MEM_W(0XC, ctx->r2) = 0;
L_80802000:
    // 0x80802000: lui         $at, 0x8080
    ctx->r1 = S32(0X8080 << 16);
    // 0x80802004: lwc1        $f20, 0x669C($at)
    ctx->f20.u32l = MEM_W(ctx->r1, 0X669C);
    // 0x80802008: jal         0x8F000020
    // 0x8080200C: mov.s       $f12, $f20
    CHECK_FR(ctx, 12);
    CHECK_FR(ctx, 20);
    ctx->f12.fl = ctx->f20.fl;
    recomp_get_target_aspect_ratio(rdram, ctx);
        goto after_1;
    // 0x8080200C: mov.s       $f12, $f20
    CHECK_FR(ctx, 12);
    CHECK_FR(ctx, 20);
    ctx->f12.fl = ctx->f20.fl;
    after_1:
    // 0x80802010: c.eq.s      $f0, $f20
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 20);
    c1cs = ctx->f0.fl == ctx->f20.fl;
    // 0x80802014: nop

    // 0x80802018: bc1t        L_808020BC
    if (c1cs) {
        // 0x8080201C: nop
    
            goto L_808020BC;
    }
    // 0x8080201C: nop

    // 0x80802020: lui         $at, 0x8089
    ctx->r1 = S32(0X8089 << 16);
    // 0x80802024: addiu       $v0, $at, -0x2F20
    ctx->r2 = ADD32(ctx->r1, -0X2F20);
    // 0x80802028: addiu       $v1, $v0, 0x60
    ctx->r3 = ADD32(ctx->r2, 0X60);
L_8080202C:
    // 0x8080202C: lbu         $at, 0x0($s0)
    ctx->r1 = MEM_BU(ctx->r16, 0X0);
    // 0x80802030: sb          $at, 0x0($v0)
    MEM_B(0X0, ctx->r2) = ctx->r1;
    // 0x80802034: addiu       $v0, $v0, 0x1
    ctx->r2 = ADD32(ctx->r2, 0X1);
    // 0x80802038: bne         $v0, $v1, L_8080202C
    if (ctx->r2 != ctx->r3) {
        // 0x8080203C: addiu       $s0, $s0, 0x1
        ctx->r16 = ADD32(ctx->r16, 0X1);
            goto L_8080202C;
    }
    // 0x8080203C: addiu       $s0, $s0, 0x1
    ctx->r16 = ADD32(ctx->r16, 0X1);
    // 0x80802040: lui         $at, 0x8089
    ctx->r1 = S32(0X8089 << 16);
    // 0x80802044: addiu       $v0, $at, -0x2F20
    ctx->r2 = ADD32(ctx->r1, -0X2F20);
    // 0x80802048: lhu         $at, 0x48($v0)
    ctx->r1 = MEM_HU(ctx->r2, 0X48);
    // 0x8080204C: addiu       $v1, $zero, 0x8
    ctx->r3 = ADD32(0, 0X8);
    // 0x80802050: bne         $at, $v1, L_8080205C
    if (ctx->r1 != ctx->r3) {
        // 0x80802054: nop
    
            goto L_8080205C;
    }
    // 0x80802054: nop

    // 0x80802058: sh          $zero, 0x48($v0)
    MEM_H(0X48, ctx->r2) = 0;
L_8080205C:
    // 0x8080205C: lhu         $at, 0x4A($v0)
    ctx->r1 = MEM_HU(ctx->r2, 0X4A);
    // 0x80802060: addiu       $v0, $zero, 0x10
    ctx->r2 = ADD32(0, 0X10);
    // 0x80802064: bne         $at, $v0, L_80802078
    if (ctx->r1 != ctx->r2) {
        // 0x80802068: nop
    
            goto L_80802078;
    }
    // 0x80802068: nop

    // 0x8080206C: lui         $at, 0x8089
    ctx->r1 = S32(0X8089 << 16);
    // 0x80802070: addiu       $at, $at, -0x2F20
    ctx->r1 = ADD32(ctx->r1, -0X2F20);
    // 0x80802074: sh          $zero, 0x4A($at)
    MEM_H(0X4A, ctx->r1) = 0;
L_80802078:
    // 0x80802078: lui         $v0, 0x8089
    ctx->r2 = S32(0X8089 << 16);
    // 0x8080207C: addiu       $s0, $v0, -0x2F20
    ctx->r16 = ADD32(ctx->r2, -0X2F20);
    // 0x80802080: lhu         $at, 0x4C($s0)
    ctx->r1 = MEM_HU(ctx->r16, 0X4C);
    // 0x80802084: addiu       $v1, $zero, 0x138
    ctx->r3 = ADD32(0, 0X138);
    // 0x80802088: bne         $at, $v1, L_8080209C
    if (ctx->r1 != ctx->r3) {
        // 0x8080208C: nop
    
            goto L_8080209C;
    }
    // 0x8080208C: nop

    // 0x80802090: addiu       $at, $v0, -0x2F20
    ctx->r1 = ADD32(ctx->r2, -0X2F20);
    // 0x80802094: addiu       $v0, $zero, 0x140
    ctx->r2 = ADD32(0, 0X140);
    // 0x80802098: sh          $v0, 0x4C($at)
    MEM_H(0X4C, ctx->r1) = ctx->r2;
L_8080209C:
    // 0x8080209C: lhu         $at, 0x4E($s0)
    ctx->r1 = MEM_HU(ctx->r16, 0X4E);
    // 0x808020A0: addiu       $v0, $zero, 0xE0
    ctx->r2 = ADD32(0, 0XE0);
    // 0x808020A4: bne         $at, $v0, L_808020BC
    if (ctx->r1 != ctx->r2) {
        // 0x808020A8: nop
    
            goto L_808020BC;
    }
    // 0x808020A8: nop

    // 0x808020AC: lui         $at, 0x8089
    ctx->r1 = S32(0X8089 << 16);
    // 0x808020B0: addiu       $s0, $at, -0x2F20
    ctx->r16 = ADD32(ctx->r1, -0X2F20);
    // 0x808020B4: addiu       $at, $zero, 0xF0
    ctx->r1 = ADD32(0, 0XF0);
    // 0x808020B8: sh          $at, 0x4E($s0)
    MEM_H(0X4E, ctx->r16) = ctx->r1;
L_808020BC:
    // 0x808020BC: bltz        $s0, L_808022E4
    if (SIGNED(ctx->r16) < 0) {
        // 0x808020C0: or          $s1, $s0, $zero
        ctx->r17 = ctx->r16 | 0;
            goto L_808022E4;
    }
    // 0x808020C0: or          $s1, $s0, $zero
    ctx->r17 = ctx->r16 | 0;
    // 0x808020C4: lui         $at, 0x800
    ctx->r1 = S32(0X800 << 16);
    // 0x808020C8: sltu        $at, $at, $s0
    ctx->r1 = ctx->r1 < ctx->r16 ? 1 : 0;
    // 0x808020CC: lui         $v0, 0x8017
    ctx->r2 = S32(0X8017 << 16);
    // 0x808020D0: bne         $at, $zero, L_808022C4
    if (ctx->r1 != 0) {
        // 0x808020D4: lw          $v0, -0x7B60($v0)
        ctx->r2 = MEM_W(ctx->r2, -0X7B60);
            goto L_808022C4;
    }
    // 0x808020D4: lw          $v0, -0x7B60($v0)
    ctx->r2 = MEM_W(ctx->r2, -0X7B60);
    // 0x808020D8: lui         $at, 0x80FF
    ctx->r1 = S32(0X80FF << 16);
    // 0x808020DC: ori         $at, $at, 0xFFFE
    ctx->r1 = ctx->r1 | 0XFFFE;
    // 0x808020E0: and         $at, $s2, $at
    ctx->r1 = ctx->r18 & ctx->r1;
    // 0x808020E4: lw          $v0, 0x38($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X38);
    // 0x808020E8: j           L_808022E4
    // 0x808020EC: addu        $s1, $v0, $at
    ctx->r17 = ADD32(ctx->r2, ctx->r1);
        goto L_808022E4;
    // 0x808020EC: addu        $s1, $v0, $at
    ctx->r17 = ADD32(ctx->r2, ctx->r1);
L_808020F0:
    // 0x808020F0: lui         $at, 0x8FFF
    ctx->r1 = S32(0X8FFF << 16);
    // 0x808020F4: ori         $at, $at, 0xFFFF
    ctx->r1 = ctx->r1 | 0XFFFF;
    // 0x808020F8: slt         $at, $s0, $at
    ctx->r1 = SIGNED(ctx->r16) < SIGNED(ctx->r1) ? 1 : 0;
    // 0x808020FC: bne         $at, $zero, L_80802390
    if (ctx->r1 != 0) {
        // 0x80802100: or          $a0, $s0, $zero
        ctx->r4 = ctx->r16 | 0;
            goto L_80802390;
    }
    // 0x80802100: or          $a0, $s0, $zero
    ctx->r4 = ctx->r16 | 0;
    // 0x80802104: lui         $at, 0x800
    ctx->r1 = S32(0X800 << 16);
    // 0x80802108: sltu        $at, $at, $s0
    ctx->r1 = ctx->r1 < ctx->r16 ? 1 : 0;
    // 0x8080210C: lui         $v0, 0x8017
    ctx->r2 = S32(0X8017 << 16);
    // 0x80802110: bne         $at, $zero, L_80802370
    if (ctx->r1 != 0) {
        // 0x80802114: lw          $v0, -0x7B60($v0)
        ctx->r2 = MEM_W(ctx->r2, -0X7B60);
            goto L_80802370;
    }
    // 0x80802114: lw          $v0, -0x7B60($v0)
    ctx->r2 = MEM_W(ctx->r2, -0X7B60);
    // 0x80802118: lui         $at, 0x80FF
    ctx->r1 = S32(0X80FF << 16);
    // 0x8080211C: ori         $at, $at, 0xFFFE
    ctx->r1 = ctx->r1 | 0XFFFE;
    // 0x80802120: and         $at, $s2, $at
    ctx->r1 = ctx->r18 & ctx->r1;
    // 0x80802124: lw          $v0, 0x38($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X38);
    // 0x80802128: j           L_80802390
    // 0x8080212C: addu        $a0, $v0, $at
    ctx->r4 = ADD32(ctx->r2, ctx->r1);
        goto L_80802390;
    // 0x8080212C: addu        $a0, $v0, $at
    ctx->r4 = ADD32(ctx->r2, ctx->r1);
L_80802130:
    // 0x80802130: sw          $zero, -0x7ADC($at)
    MEM_W(-0X7ADC, ctx->r1) = 0;
    // 0x80802134: j           L_80801F40
    // 0x80802138: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
        goto L_80801F40;
    // 0x80802138: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
L_8080213C:
    // 0x8080213C: lui         $at, 0x8FFF
    ctx->r1 = S32(0X8FFF << 16);
    // 0x80802140: ori         $at, $at, 0xFFFF
    ctx->r1 = ctx->r1 | 0XFFFF;
    // 0x80802144: slt         $at, $s0, $at
    ctx->r1 = SIGNED(ctx->r16) < SIGNED(ctx->r1) ? 1 : 0;
    // 0x80802148: bne         $at, $zero, L_808023C4
    if (ctx->r1 != 0) {
        // 0x8080214C: or          $a0, $s0, $zero
        ctx->r4 = ctx->r16 | 0;
            goto L_808023C4;
    }
    // 0x8080214C: or          $a0, $s0, $zero
    ctx->r4 = ctx->r16 | 0;
    // 0x80802150: lui         $at, 0x800
    ctx->r1 = S32(0X800 << 16);
    // 0x80802154: sltu        $at, $at, $s0
    ctx->r1 = ctx->r1 < ctx->r16 ? 1 : 0;
    // 0x80802158: lui         $v0, 0x8017
    ctx->r2 = S32(0X8017 << 16);
    // 0x8080215C: bne         $at, $zero, L_808023A4
    if (ctx->r1 != 0) {
        // 0x80802160: lw          $v0, -0x7B60($v0)
        ctx->r2 = MEM_W(ctx->r2, -0X7B60);
            goto L_808023A4;
    }
    // 0x80802160: lw          $v0, -0x7B60($v0)
    ctx->r2 = MEM_W(ctx->r2, -0X7B60);
    // 0x80802164: lui         $at, 0x80FF
    ctx->r1 = S32(0X80FF << 16);
    // 0x80802168: ori         $at, $at, 0xFFFE
    ctx->r1 = ctx->r1 | 0XFFFE;
    // 0x8080216C: and         $at, $s2, $at
    ctx->r1 = ctx->r18 & ctx->r1;
    // 0x80802170: lw          $v0, 0x38($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X38);
    // 0x80802174: j           L_808023C4
    // 0x80802178: addu        $a0, $v0, $at
    ctx->r4 = ADD32(ctx->r2, ctx->r1);
        goto L_808023C4;
    // 0x80802178: addu        $a0, $v0, $at
    ctx->r4 = ADD32(ctx->r2, ctx->r1);
L_8080217C:
    // 0x8080217C: lui         $at, 0x8089
    ctx->r1 = S32(0X8089 << 16);
    // 0x80802180: sb          $s4, -0x2F24($at)
    MEM_B(-0X2F24, ctx->r1) = ctx->r20;
    // 0x80802184: lui         $at, 0x8089
    ctx->r1 = S32(0X8089 << 16);
    // 0x80802188: sw          $a0, -0x2F28($at)
    MEM_W(-0X2F28, ctx->r1) = ctx->r4;
    // 0x8080218C: lui         $at, 0x8FFF
    ctx->r1 = S32(0X8FFF << 16);
    // 0x80802190: ori         $at, $at, 0xFFFF
    ctx->r1 = ctx->r1 | 0XFFFF;
    // 0x80802194: slt         $at, $s0, $at
    ctx->r1 = SIGNED(ctx->r16) < SIGNED(ctx->r1) ? 1 : 0;
    // 0x80802198: bne         $at, $zero, L_808023F8
    if (ctx->r1 != 0) {
        // 0x8080219C: or          $s1, $s0, $zero
        ctx->r17 = ctx->r16 | 0;
            goto L_808023F8;
    }
    // 0x8080219C: or          $s1, $s0, $zero
    ctx->r17 = ctx->r16 | 0;
    // 0x808021A0: lui         $at, 0x800
    ctx->r1 = S32(0X800 << 16);
    // 0x808021A4: sltu        $at, $at, $s0
    ctx->r1 = ctx->r1 < ctx->r16 ? 1 : 0;
    // 0x808021A8: lui         $v1, 0x8017
    ctx->r3 = S32(0X8017 << 16);
    // 0x808021AC: bne         $at, $zero, L_808023D8
    if (ctx->r1 != 0) {
        // 0x808021B0: lw          $v1, -0x7B60($v1)
        ctx->r3 = MEM_W(ctx->r3, -0X7B60);
            goto L_808023D8;
    }
    // 0x808021B0: lw          $v1, -0x7B60($v1)
    ctx->r3 = MEM_W(ctx->r3, -0X7B60);
    // 0x808021B4: lui         $at, 0x80FF
    ctx->r1 = S32(0X80FF << 16);
    // 0x808021B8: ori         $at, $at, 0xFFFE
    ctx->r1 = ctx->r1 | 0XFFFE;
    // 0x808021BC: and         $at, $s2, $at
    ctx->r1 = ctx->r18 & ctx->r1;
    // 0x808021C0: lw          $v1, 0x38($v1)
    ctx->r3 = MEM_W(ctx->r3, 0X38);
    // 0x808021C4: j           L_808023F8
    // 0x808021C8: addu        $s1, $v1, $at
    ctx->r17 = ADD32(ctx->r3, ctx->r1);
        goto L_808023F8;
    // 0x808021C8: addu        $s1, $v1, $at
    ctx->r17 = ADD32(ctx->r3, ctx->r1);
L_808021CC:
    // 0x808021CC: lui         $at, 0x80FF
    ctx->r1 = S32(0X80FF << 16);
    // 0x808021D0: ori         $at, $at, 0xFFFE
    ctx->r1 = ctx->r1 | 0XFFFE;
    // 0x808021D4: and         $at, $s2, $at
    ctx->r1 = ctx->r18 & ctx->r1;
    // 0x808021D8: srl         $a0, $s2, 21
    ctx->r4 = S32(U32(ctx->r18) >> 21);
    // 0x808021DC: andi        $a0, $a0, 0x78
    ctx->r4 = ctx->r4 & 0X78;
    // 0x808021E0: addu        $v1, $v1, $a0
    ctx->r3 = ADD32(ctx->r3, ctx->r4);
    // 0x808021E4: lw          $v1, -0x8($v1)
    ctx->r3 = MEM_W(ctx->r3, -0X8);
    // 0x808021E8: addu        $s0, $v1, $at
    ctx->r16 = ADD32(ctx->r3, ctx->r1);
L_808021EC:
    // 0x808021EC: lw          $s3, 0x0($s0)
    ctx->r19 = MEM_W(ctx->r16, 0X0);
    // 0x808021F0: beq         $s3, $zero, L_80802274
    if (ctx->r19 == 0) {
        // 0x808021F4: nop
    
            goto L_80802274;
    }
    // 0x808021F4: nop

    // 0x808021F8: srl         $at, $s3, 31
    ctx->r1 = S32(U32(ctx->r19) >> 31);
    // 0x808021FC: lui         $v0, 0x8017
    ctx->r2 = S32(0X8017 << 16);
    // 0x80802200: sw          $at, -0x7AE4($v0)
    MEM_W(-0X7AE4, ctx->r2) = ctx->r1;
    // 0x80802204: andi        $at, $s3, 0xFF
    ctx->r1 = ctx->r19 & 0XFF;
    // 0x80802208: mtc1        $at, $f0
    ctx->f0.u32l = ctx->r1;
    // 0x8080220C: nop

    // 0x80802210: cvt.s.w     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    ctx->f0.fl = CVT_S_W(ctx->f0.u32l);
    // 0x80802214: lui         $at, 0x8017
    ctx->r1 = S32(0X8017 << 16);
    // 0x80802218: swc1        $f0, -0x7AE8($at)
    MEM_W(-0X7AE8, ctx->r1) = ctx->f0.u32l;
    // 0x8080221C: lui         $at, 0x8017
    ctx->r1 = S32(0X8017 << 16);
    // 0x80802220: lw          $a1, -0x7B60($at)
    ctx->r5 = MEM_W(ctx->r1, -0X7B60);
    // 0x80802224: lwc1        $f0, 0x28($a1)
    ctx->f0.u32l = MEM_W(ctx->r5, 0X28);
    // 0x80802228: lui         $at, 0x8017
    ctx->r1 = S32(0X8017 << 16);
    // 0x8080222C: swc1        $f0, -0x7AF0($at)
    MEM_W(-0X7AF0, ctx->r1) = ctx->f0.u32l;
    // 0x80802230: lw          $v0, 0x4($s0)
    ctx->r2 = MEM_W(ctx->r16, 0X4);
    // 0x80802234: lui         $at, 0x8017
    ctx->r1 = S32(0X8017 << 16);
    // 0x80802238: beq         $v0, $zero, L_80802288
    if (ctx->r2 == 0) {
        // 0x8080223C: sw          $v0, -0x7B10($at)
        MEM_W(-0X7B10, ctx->r1) = ctx->r2;
            goto L_80802288;
    }
    // 0x8080223C: sw          $v0, -0x7B10($at)
    MEM_W(-0X7B10, ctx->r1) = ctx->r2;
    // 0x80802240: lui         $at, 0x8017
    ctx->r1 = S32(0X8017 << 16);
    // 0x80802244: bltz        $v0, L_808024D0
    if (SIGNED(ctx->r2) < 0) {
        // 0x80802248: sw          $v0, -0x7AE0($at)
        MEM_W(-0X7AE0, ctx->r1) = ctx->r2;
            goto L_808024D0;
    }
    // 0x80802248: sw          $v0, -0x7AE0($at)
    MEM_W(-0X7AE0, ctx->r1) = ctx->r2;
    // 0x8080224C: lui         $at, 0x800
    ctx->r1 = S32(0X800 << 16);
    // 0x80802250: sltu        $at, $at, $v0
    ctx->r1 = ctx->r1 < ctx->r2 ? 1 : 0;
    // 0x80802254: bne         $at, $zero, L_808024A8
    if (ctx->r1 != 0) {
        // 0x80802258: nop
    
            goto L_808024A8;
    }
    // 0x80802258: nop

    // 0x8080225C: lui         $at, 0x80FF
    ctx->r1 = S32(0X80FF << 16);
    // 0x80802260: ori         $at, $at, 0xFFFF
    ctx->r1 = ctx->r1 | 0XFFFF;
    // 0x80802264: and         $at, $v0, $at
    ctx->r1 = ctx->r2 & ctx->r1;
    // 0x80802268: lw          $v0, 0x38($a1)
    ctx->r2 = MEM_W(ctx->r5, 0X38);
    // 0x8080226C: j           L_808024C8
    // 0x80802270: addu        $v0, $at, $v0
    ctx->r2 = ADD32(ctx->r1, ctx->r2);
        goto L_808024C8;
    // 0x80802270: addu        $v0, $at, $v0
    ctx->r2 = ADD32(ctx->r1, ctx->r2);
L_80802274:
    // 0x80802274: lui         $at, 0x8017
    ctx->r1 = S32(0X8017 << 16);
    // 0x80802278: sw          $s0, -0x7B10($at)
    MEM_W(-0X7B10, ctx->r1) = ctx->r16;
    // 0x8080227C: lui         $at, 0x8017
    ctx->r1 = S32(0X8017 << 16);
    // 0x80802280: j           L_80801F40
    // 0x80802284: sw          $zero, -0x7ADC($at)
    MEM_W(-0X7ADC, ctx->r1) = 0;
        goto L_80801F40;
    // 0x80802284: sw          $zero, -0x7ADC($at)
    MEM_W(-0X7ADC, ctx->r1) = 0;
L_80802288:
    // 0x80802288: j           L_808024C8
    // 0x8080228C: addiu       $v0, $zero, 0x0
    ctx->r2 = ADD32(0, 0X0);
        goto L_808024C8;
    // 0x8080228C: addiu       $v0, $zero, 0x0
    ctx->r2 = ADD32(0, 0X0);
L_80802290:
    // 0x80802290: lui         $at, 0x8016
    ctx->r1 = S32(0X8016 << 16);
    // 0x80802294: lw          $v0, -0x3A34($at)
    ctx->r2 = MEM_W(ctx->r1, -0X3A34);
    // 0x80802298: addiu       $v1, $v0, 0x10
    ctx->r3 = ADD32(ctx->r2, 0X10);
    // 0x8080229C: sw          $v1, -0x3A34($at)
    MEM_W(-0X3A34, ctx->r1) = ctx->r3;
    // 0x808022A0: lui         $at, 0x248
    ctx->r1 = S32(0X248 << 16);
    // 0x808022A4: ori         $at, $at, 0xAAAD
    ctx->r1 = ctx->r1 | 0XAAAD;
    // 0x808022A8: sw          $at, 0x8($v0)
    MEM_W(0X8, ctx->r2) = ctx->r1;
    // 0x808022AC: sw          $a0, 0x4($v0)
    MEM_W(0X4, ctx->r2) = ctx->r4;
    // 0x808022B0: lui         $at, 0x6400
    ctx->r1 = S32(0X6400 << 16);
    // 0x808022B4: ori         $at, $at, 0xC
    ctx->r1 = ctx->r1 | 0XC;
    // 0x808022B8: sw          $at, 0x0($v0)
    MEM_W(0X0, ctx->r2) = ctx->r1;
    // 0x808022BC: j           L_808026E0
    // 0x808022C0: sw          $zero, 0xC($v0)
    MEM_W(0XC, ctx->r2) = 0;
        goto L_808026E0;
    // 0x808022C0: sw          $zero, 0xC($v0)
    MEM_W(0XC, ctx->r2) = 0;
L_808022C4:
    // 0x808022C4: lui         $at, 0x80FF
    ctx->r1 = S32(0X80FF << 16);
    // 0x808022C8: ori         $at, $at, 0xFFFE
    ctx->r1 = ctx->r1 | 0XFFFE;
    // 0x808022CC: and         $at, $s2, $at
    ctx->r1 = ctx->r18 & ctx->r1;
    // 0x808022D0: srl         $v1, $s0, 21
    ctx->r3 = S32(U32(ctx->r16) >> 21);
    // 0x808022D4: andi        $v1, $v1, 0x78
    ctx->r3 = ctx->r3 & 0X78;
    // 0x808022D8: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x808022DC: lw          $v0, -0x8($v0)
    ctx->r2 = MEM_W(ctx->r2, -0X8);
    // 0x808022E0: addu        $s1, $v0, $at
    ctx->r17 = ADD32(ctx->r2, ctx->r1);
L_808022E4:
    // 0x808022E4: jal         0x808013CC
    // 0x808022E8: or          $a0, $s1, $zero
    ctx->r4 = ctx->r17 | 0;
    apply_analog_camera(rdram, ctx);
        goto after_2;
    // 0x808022E8: or          $a0, $s1, $zero
    ctx->r4 = ctx->r17 | 0;
    after_2:
    // 0x808022EC: or          $s2, $v0, $zero
    ctx->r18 = ctx->r2 | 0;
    // 0x808022F0: lui         $at, 0x8017
    ctx->r1 = S32(0X8017 << 16);
    // 0x808022F4: lw          $a1, -0x7B60($at)
    ctx->r5 = MEM_W(ctx->r1, -0X7B60);
    // 0x808022F8: lui         $at, 0x8017
    ctx->r1 = S32(0X8017 << 16);
    // 0x808022FC: addiu       $s3, $at, -0x7B50
    ctx->r19 = ADD32(ctx->r1, -0X7B50);
    // 0x80802300: jal         0x80000000
    // 0x80802304: or          $a0, $s3, $zero
    ctx->r4 = ctx->r19 | 0;
    func_8001E380_1EF80(rdram, ctx);
        goto after_3;
    // 0x80802304: or          $a0, $s3, $zero
    ctx->r4 = ctx->r19 | 0;
    after_3:
    // 0x80802308: xor         $at, $s2, $s1
    ctx->r1 = ctx->r18 ^ ctx->r17;
    // 0x8080230C: sltiu       $s5, $at, 0x1
    ctx->r21 = ctx->r1 < 0X1 ? 1 : 0;
    // 0x80802310: bne         $s5, $zero, L_8080231C
    if (ctx->r21 != 0) {
        // 0x80802314: nop
    
            goto L_8080231C;
    }
    // 0x80802314: nop

    // 0x80802318: or          $s0, $s2, $zero
    ctx->r16 = ctx->r18 | 0;
L_8080231C:
    // 0x8080231C: or          $a0, $s0, $zero
    ctx->r4 = ctx->r16 | 0;
    // 0x80802320: jal         0x80000000
    // 0x80802324: or          $a1, $s3, $zero
    ctx->r5 = ctx->r19 | 0;
    func_80017D8C_1898C(rdram, ctx);
        goto after_4;
    // 0x80802324: or          $a1, $s3, $zero
    ctx->r5 = ctx->r19 | 0;
    after_4:
    // 0x80802328: lui         $at, 0x8017
    ctx->r1 = S32(0X8017 << 16);
    // 0x8080232C: bne         $s5, $zero, L_80802338
    if (ctx->r21 != 0) {
        // 0x80802330: sw          $s0, -0x7B10($at)
        MEM_W(-0X7B10, ctx->r1) = ctx->r16;
            goto L_80802338;
    }
    // 0x80802330: sw          $s0, -0x7B10($at)
    MEM_W(-0X7B10, ctx->r1) = ctx->r16;
    // 0x80802334: or          $s1, $s2, $zero
    ctx->r17 = ctx->r18 | 0;
L_80802338:
    // 0x80802338: jal         0x80000000
    // 0x8080233C: or          $a0, $s1, $zero
    ctx->r4 = ctx->r17 | 0;
    func_8001B6D4_1C2D4(rdram, ctx);
        goto after_5;
    // 0x8080233C: or          $a0, $s1, $zero
    ctx->r4 = ctx->r17 | 0;
    after_5:
    // 0x80802340: bne         $s4, $zero, L_80801F40
    if (ctx->r20 != 0) {
        // 0x80802344: addiu       $v0, $zero, 0x1
        ctx->r2 = ADD32(0, 0X1);
            goto L_80801F40;
    }
    // 0x80802344: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x80802348: lui         $at, 0x8016
    ctx->r1 = S32(0X8016 << 16);
    // 0x8080234C: lw          $v1, -0x3A34($at)
    ctx->r3 = MEM_W(ctx->r1, -0X3A34);
    // 0x80802350: addiu       $a0, $v1, 0x8
    ctx->r4 = ADD32(ctx->r3, 0X8);
    // 0x80802354: sw          $a0, -0x3A34($at)
    MEM_W(-0X3A34, ctx->r1) = ctx->r4;
    // 0x80802358: addiu       $at, $zero, 0x101
    ctx->r1 = ADD32(0, 0X101);
    // 0x8080235C: sw          $at, 0x4($v1)
    MEM_W(0X4, ctx->r3) = ctx->r1;
    // 0x80802360: lui         $at, 0x6400
    ctx->r1 = S32(0X6400 << 16);
    // 0x80802364: ori         $at, $at, 0xD
    ctx->r1 = ctx->r1 | 0XD;
    // 0x80802368: j           L_80801F40
    // 0x8080236C: sw          $at, 0x0($v1)
    MEM_W(0X0, ctx->r3) = ctx->r1;
        goto L_80801F40;
    // 0x8080236C: sw          $at, 0x0($v1)
    MEM_W(0X0, ctx->r3) = ctx->r1;
L_80802370:
    // 0x80802370: lui         $at, 0x80FF
    ctx->r1 = S32(0X80FF << 16);
    // 0x80802374: ori         $at, $at, 0xFFFE
    ctx->r1 = ctx->r1 | 0XFFFE;
    // 0x80802378: and         $at, $s2, $at
    ctx->r1 = ctx->r18 & ctx->r1;
    // 0x8080237C: srl         $v1, $s2, 21
    ctx->r3 = S32(U32(ctx->r18) >> 21);
    // 0x80802380: andi        $v1, $v1, 0x78
    ctx->r3 = ctx->r3 & 0X78;
    // 0x80802384: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x80802388: lw          $v0, -0x8($v0)
    ctx->r2 = MEM_W(ctx->r2, -0X8);
    // 0x8080238C: addu        $a0, $v0, $at
    ctx->r4 = ADD32(ctx->r2, ctx->r1);
L_80802390:
    // 0x80802390: lui         $at, 0x8017
    ctx->r1 = S32(0X8017 << 16);
    // 0x80802394: jal         0x80000000
    // 0x80802398: sw          $s0, -0x7B10($at)
    MEM_W(-0X7B10, ctx->r1) = ctx->r16;
    func_800185C8_191C8(rdram, ctx);
        goto after_6;
    // 0x80802398: sw          $s0, -0x7B10($at)
    MEM_W(-0X7B10, ctx->r1) = ctx->r16;
    after_6:
    // 0x8080239C: j           L_80801F40
    // 0x808023A0: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
        goto L_80801F40;
    // 0x808023A0: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
L_808023A4:
    // 0x808023A4: lui         $at, 0x80FF
    ctx->r1 = S32(0X80FF << 16);
    // 0x808023A8: ori         $at, $at, 0xFFFE
    ctx->r1 = ctx->r1 | 0XFFFE;
    // 0x808023AC: and         $at, $s2, $at
    ctx->r1 = ctx->r18 & ctx->r1;
    // 0x808023B0: srl         $v1, $s2, 21
    ctx->r3 = S32(U32(ctx->r18) >> 21);
    // 0x808023B4: andi        $v1, $v1, 0x78
    ctx->r3 = ctx->r3 & 0X78;
    // 0x808023B8: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x808023BC: lw          $v0, -0x8($v0)
    ctx->r2 = MEM_W(ctx->r2, -0X8);
    // 0x808023C0: addu        $a0, $v0, $at
    ctx->r4 = ADD32(ctx->r2, ctx->r1);
L_808023C4:
    // 0x808023C4: lui         $at, 0x8017
    ctx->r1 = S32(0X8017 << 16);
    // 0x808023C8: jal         0x80000000
    // 0x808023CC: sw          $s0, -0x7B10($at)
    MEM_W(-0X7B10, ctx->r1) = ctx->r16;
    func_800184B4_190B4(rdram, ctx);
        goto after_7;
    // 0x808023CC: sw          $s0, -0x7B10($at)
    MEM_W(-0X7B10, ctx->r1) = ctx->r16;
    after_7:
    // 0x808023D0: j           L_80801F40
    // 0x808023D4: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
        goto L_80801F40;
    // 0x808023D4: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
L_808023D8:
    // 0x808023D8: lui         $at, 0x80FF
    ctx->r1 = S32(0X80FF << 16);
    // 0x808023DC: ori         $at, $at, 0xFFFE
    ctx->r1 = ctx->r1 | 0XFFFE;
    // 0x808023E0: and         $at, $s2, $at
    ctx->r1 = ctx->r18 & ctx->r1;
    // 0x808023E4: srl         $a0, $s2, 21
    ctx->r4 = S32(U32(ctx->r18) >> 21);
    // 0x808023E8: andi        $a0, $a0, 0x78
    ctx->r4 = ctx->r4 & 0X78;
    // 0x808023EC: addu        $v1, $v1, $a0
    ctx->r3 = ADD32(ctx->r3, ctx->r4);
    // 0x808023F0: lw          $v1, -0x8($v1)
    ctx->r3 = MEM_W(ctx->r3, -0X8);
    // 0x808023F4: addu        $s1, $v1, $at
    ctx->r17 = ADD32(ctx->r3, ctx->r1);
L_808023F8:
    // 0x808023F8: lw          $v1, 0x0($s1)
    ctx->r3 = MEM_W(ctx->r17, 0X0);
    // 0x808023FC: beq         $v1, $zero, L_8080248C
    if (ctx->r3 == 0) {
        // 0x80802400: nop
    
            goto L_8080248C;
    }
    // 0x80802400: nop

    // 0x80802404: srl         $at, $v1, 31
    ctx->r1 = S32(U32(ctx->r3) >> 31);
    // 0x80802408: lui         $v0, 0x8017
    ctx->r2 = S32(0X8017 << 16);
    // 0x8080240C: sw          $at, -0x7AE4($v0)
    MEM_W(-0X7AE4, ctx->r2) = ctx->r1;
    // 0x80802410: andi        $at, $v1, 0xFF
    ctx->r1 = ctx->r3 & 0XFF;
    // 0x80802414: mtc1        $at, $f0
    ctx->f0.u32l = ctx->r1;
    // 0x80802418: nop

    // 0x8080241C: cvt.s.w     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    ctx->f0.fl = CVT_S_W(ctx->f0.u32l);
    // 0x80802420: lui         $at, 0x8017
    ctx->r1 = S32(0X8017 << 16);
    // 0x80802424: swc1        $f0, -0x7AE8($at)
    MEM_W(-0X7AE8, ctx->r1) = ctx->f0.u32l;
    // 0x80802428: lui         $at, 0x8017
    ctx->r1 = S32(0X8017 << 16);
    // 0x8080242C: lw          $v0, -0x7B60($at)
    ctx->r2 = MEM_W(ctx->r1, -0X7B60);
    // 0x80802430: lwc1        $f0, 0x28($v0)
    ctx->f0.u32l = MEM_W(ctx->r2, 0X28);
    // 0x80802434: lui         $at, 0x8017
    ctx->r1 = S32(0X8017 << 16);
    // 0x80802438: swc1        $f0, -0x7AF0($at)
    MEM_W(-0X7AF0, ctx->r1) = ctx->f0.u32l;
    // 0x8080243C: lwc1        $f0, 0x70($v0)
    ctx->f0.u32l = MEM_W(ctx->r2, 0X70);
    // 0x80802440: lui         $at, 0x8017
    ctx->r1 = S32(0X8017 << 16);
    // 0x80802444: lui         $v1, 0x8017
    ctx->r3 = S32(0X8017 << 16);
    // 0x80802448: swc1        $f0, -0x7AEC($v1)
    MEM_W(-0X7AEC, ctx->r3) = ctx->f0.u32l;
    // 0x8080244C: lw          $v1, 0x4($s1)
    ctx->r3 = MEM_W(ctx->r17, 0X4);
    // 0x80802450: beq         $v1, $zero, L_808024A0
    if (ctx->r3 == 0) {
        // 0x80802454: sw          $v1, -0x7B10($at)
        MEM_W(-0X7B10, ctx->r1) = ctx->r3;
            goto L_808024A0;
    }
    // 0x80802454: sw          $v1, -0x7B10($at)
    MEM_W(-0X7B10, ctx->r1) = ctx->r3;
    // 0x80802458: lui         $at, 0x8017
    ctx->r1 = S32(0X8017 << 16);
    // 0x8080245C: bltz        $v1, L_8080277C
    if (SIGNED(ctx->r3) < 0) {
        // 0x80802460: sw          $v1, -0x7AE0($at)
        MEM_W(-0X7AE0, ctx->r1) = ctx->r3;
            goto L_8080277C;
    }
    // 0x80802460: sw          $v1, -0x7AE0($at)
    MEM_W(-0X7AE0, ctx->r1) = ctx->r3;
    // 0x80802464: lui         $at, 0x800
    ctx->r1 = S32(0X800 << 16);
    // 0x80802468: sltu        $at, $at, $v1
    ctx->r1 = ctx->r1 < ctx->r3 ? 1 : 0;
    // 0x8080246C: bne         $at, $zero, L_80802754
    if (ctx->r1 != 0) {
        // 0x80802470: nop
    
            goto L_80802754;
    }
    // 0x80802470: nop

    // 0x80802474: lui         $at, 0x80FF
    ctx->r1 = S32(0X80FF << 16);
    // 0x80802478: ori         $at, $at, 0xFFFF
    ctx->r1 = ctx->r1 | 0XFFFF;
    // 0x8080247C: and         $at, $v1, $at
    ctx->r1 = ctx->r3 & ctx->r1;
    // 0x80802480: lw          $v0, 0x38($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X38);
    // 0x80802484: j           L_80802774
    // 0x80802488: addu        $v0, $at, $v0
    ctx->r2 = ADD32(ctx->r1, ctx->r2);
        goto L_80802774;
    // 0x80802488: addu        $v0, $at, $v0
    ctx->r2 = ADD32(ctx->r1, ctx->r2);
L_8080248C:
    // 0x8080248C: lui         $at, 0x8017
    ctx->r1 = S32(0X8017 << 16);
    // 0x80802490: sw          $s0, -0x7B10($at)
    MEM_W(-0X7B10, ctx->r1) = ctx->r16;
    // 0x80802494: lui         $at, 0x8017
    ctx->r1 = S32(0X8017 << 16);
    // 0x80802498: j           L_80801F40
    // 0x8080249C: sw          $zero, -0x7ADC($at)
    MEM_W(-0X7ADC, ctx->r1) = 0;
        goto L_80801F40;
    // 0x8080249C: sw          $zero, -0x7ADC($at)
    MEM_W(-0X7ADC, ctx->r1) = 0;
L_808024A0:
    // 0x808024A0: j           L_80802774
    // 0x808024A4: addiu       $v0, $zero, 0x0
    ctx->r2 = ADD32(0, 0X0);
        goto L_80802774;
    // 0x808024A4: addiu       $v0, $zero, 0x0
    ctx->r2 = ADD32(0, 0X0);
L_808024A8:
    // 0x808024A8: lui         $at, 0x80FF
    ctx->r1 = S32(0X80FF << 16);
    // 0x808024AC: ori         $at, $at, 0xFFFF
    ctx->r1 = ctx->r1 | 0XFFFF;
    // 0x808024B0: and         $at, $v0, $at
    ctx->r1 = ctx->r2 & ctx->r1;
    // 0x808024B4: srl         $v0, $v0, 21
    ctx->r2 = S32(U32(ctx->r2) >> 21);
    // 0x808024B8: andi        $v0, $v0, 0x78
    ctx->r2 = ctx->r2 & 0X78;
    // 0x808024BC: addu        $v0, $a1, $v0
    ctx->r2 = ADD32(ctx->r5, ctx->r2);
    // 0x808024C0: lw          $v0, -0x8($v0)
    ctx->r2 = MEM_W(ctx->r2, -0X8);
    // 0x808024C4: addu        $v0, $at, $v0
    ctx->r2 = ADD32(ctx->r1, ctx->r2);
L_808024C8:
    // 0x808024C8: lui         $at, 0x8017
    ctx->r1 = S32(0X8017 << 16);
    // 0x808024CC: sw          $v0, -0x7AE0($at)
    MEM_W(-0X7AE0, ctx->r1) = ctx->r2;
L_808024D0:
    // 0x808024D0: srl         $at, $s3, 28
    ctx->r1 = S32(U32(ctx->r19) >> 28);
    // 0x808024D4: andi        $s4, $at, 0x7
    ctx->r20 = ctx->r1 & 0X7;
    // 0x808024D8: beq         $s4, $zero, L_80802570
    if (ctx->r20 == 0) {
        // 0x808024DC: addiu       $s2, $s0, 0x8
        ctx->r18 = ADD32(ctx->r16, 0X8);
            goto L_80802570;
    }
    // 0x808024DC: addiu       $s2, $s0, 0x8
    ctx->r18 = ADD32(ctx->r16, 0X8);
    // 0x808024E0: lui         $at, 0x8017
    ctx->r1 = S32(0X8017 << 16);
    // 0x808024E4: addiu       $s0, $at, -0x7B50
    ctx->r16 = ADD32(ctx->r1, -0X7B50);
    // 0x808024E8: jal         0x80000000
    // 0x808024EC: or          $a0, $s0, $zero
    ctx->r4 = ctx->r16 | 0;
    func_8001E380_1EF80(rdram, ctx);
        goto after_8;
    // 0x808024EC: or          $a0, $s0, $zero
    ctx->r4 = ctx->r16 | 0;
    after_8:
    // 0x808024F0: lui         $s5, 0x8017
    ctx->r21 = S32(0X8017 << 16);
    // 0x808024F4: lui         $at, 0x800
    ctx->r1 = S32(0X800 << 16);
    // 0x808024F8: ori         $s6, $at, 0x1
    ctx->r22 = ctx->r1 | 0X1;
    // 0x808024FC: lui         $s7, 0x8017
    ctx->r23 = S32(0X8017 << 16);
    // 0x80802500: lui         $at, 0x80FF
    ctx->r1 = S32(0X80FF << 16);
    // 0x80802504: ori         $fp, $at, 0xFFFF
    ctx->r30 = ctx->r1 | 0XFFFF;
L_80802508:
    // 0x80802508: lw          $a0, 0x0($s2)
    ctx->r4 = MEM_W(ctx->r18, 0X0);
    // 0x8080250C: sw          $a0, -0x7B10($s5)
    MEM_W(-0X7B10, ctx->r21) = ctx->r4;
    // 0x80802510: beq         $a0, $zero, L_80801F40
    if (ctx->r4 == 0) {
        // 0x80802514: addiu       $v0, $zero, 0x0
        ctx->r2 = ADD32(0, 0X0);
            goto L_80801F40;
    }
    // 0x80802514: addiu       $v0, $zero, 0x0
    ctx->r2 = ADD32(0, 0X0);
    // 0x80802518: bltz        $a0, L_80802554
    if (SIGNED(ctx->r4) < 0) {
        // 0x8080251C: nop
    
            goto L_80802554;
    }
    // 0x8080251C: nop

    // 0x80802520: sltu        $at, $a0, $s6
    ctx->r1 = ctx->r4 < ctx->r22 ? 1 : 0;
    // 0x80802524: bne         $at, $zero, L_80802540
    if (ctx->r1 != 0) {
        // 0x80802528: lw          $v1, -0x7B60($s7)
        ctx->r3 = MEM_W(ctx->r23, -0X7B60);
            goto L_80802540;
    }
    // 0x80802528: lw          $v1, -0x7B60($s7)
    ctx->r3 = MEM_W(ctx->r23, -0X7B60);
    // 0x8080252C: srl         $at, $a0, 21
    ctx->r1 = S32(U32(ctx->r4) >> 21);
    // 0x80802530: andi        $at, $at, 0x78
    ctx->r1 = ctx->r1 & 0X78;
    // 0x80802534: addu        $at, $v1, $at
    ctx->r1 = ADD32(ctx->r3, ctx->r1);
    // 0x80802538: j           L_80802544
    // 0x8080253C: addiu       $v1, $at, -0x8
    ctx->r3 = ADD32(ctx->r1, -0X8);
        goto L_80802544;
    // 0x8080253C: addiu       $v1, $at, -0x8
    ctx->r3 = ADD32(ctx->r1, -0X8);
L_80802540:
    // 0x80802540: addiu       $v1, $v1, 0x38
    ctx->r3 = ADD32(ctx->r3, 0X38);
L_80802544:
    // 0x80802544: lw          $at, 0x0($v1)
    ctx->r1 = MEM_W(ctx->r3, 0X0);
    // 0x80802548: and         $v1, $a0, $fp
    ctx->r3 = ctx->r4 & ctx->r30;
    // 0x8080254C: addu        $at, $v1, $at
    ctx->r1 = ADD32(ctx->r3, ctx->r1);
    // 0x80802550: lw          $a0, 0x0($at)
    ctx->r4 = MEM_W(ctx->r1, 0X0);
L_80802554:
    // 0x80802554: beq         $a0, $zero, L_80801F40
    if (ctx->r4 == 0) {
        // 0x80802558: nop
    
            goto L_80801F40;
    }
    // 0x80802558: nop

    // 0x8080255C: addiu       $s4, $s4, -0x1
    ctx->r20 = ADD32(ctx->r20, -0X1);
    // 0x80802560: jal         0x80000000
    // 0x80802564: or          $a1, $s0, $zero
    ctx->r5 = ctx->r16 | 0;
    func_800176F0_182F0(rdram, ctx);
        goto after_9;
    // 0x80802564: or          $a1, $s0, $zero
    ctx->r5 = ctx->r16 | 0;
    after_9:
    // 0x80802568: bne         $s4, $zero, L_80802508
    if (ctx->r20 != 0) {
        // 0x8080256C: addiu       $s2, $s2, 0x4
        ctx->r18 = ADD32(ctx->r18, 0X4);
            goto L_80802508;
    }
    // 0x8080256C: addiu       $s2, $s2, 0x4
    ctx->r18 = ADD32(ctx->r18, 0X4);
L_80802570:
    // 0x80802570: srl         $at, $s3, 24
    ctx->r1 = S32(U32(ctx->r19) >> 24);
    // 0x80802574: andi        $s0, $at, 0xF
    ctx->r16 = ctx->r1 & 0XF;
    // 0x80802578: beq         $s0, $zero, L_808025FC
    if (ctx->r16 == 0) {
        // 0x8080257C: nop
    
            goto L_808025FC;
    }
    // 0x8080257C: nop

    // 0x80802580: lui         $s4, 0x8017
    ctx->r20 = S32(0X8017 << 16);
    // 0x80802584: lui         $at, 0x800
    ctx->r1 = S32(0X800 << 16);
    // 0x80802588: ori         $s5, $at, 0x1
    ctx->r21 = ctx->r1 | 0X1;
    // 0x8080258C: lui         $s6, 0x8017
    ctx->r22 = S32(0X8017 << 16);
    // 0x80802590: lui         $at, 0x80FF
    ctx->r1 = S32(0X80FF << 16);
    // 0x80802594: ori         $s7, $at, 0xFFFF
    ctx->r23 = ctx->r1 | 0XFFFF;
L_80802598:
    // 0x80802598: lw          $a0, 0x0($s2)
    ctx->r4 = MEM_W(ctx->r18, 0X0);
    // 0x8080259C: sw          $a0, -0x7B10($s4)
    MEM_W(-0X7B10, ctx->r20) = ctx->r4;
    // 0x808025A0: beq         $a0, $zero, L_80801F40
    if (ctx->r4 == 0) {
        // 0x808025A4: addiu       $v0, $zero, 0x0
        ctx->r2 = ADD32(0, 0X0);
            goto L_80801F40;
    }
    // 0x808025A4: addiu       $v0, $zero, 0x0
    ctx->r2 = ADD32(0, 0X0);
    // 0x808025A8: bltz        $a0, L_808025E4
    if (SIGNED(ctx->r4) < 0) {
        // 0x808025AC: nop
    
            goto L_808025E4;
    }
    // 0x808025AC: nop

    // 0x808025B0: sltu        $at, $a0, $s5
    ctx->r1 = ctx->r4 < ctx->r21 ? 1 : 0;
    // 0x808025B4: bne         $at, $zero, L_808025D0
    if (ctx->r1 != 0) {
        // 0x808025B8: lw          $v1, -0x7B60($s6)
        ctx->r3 = MEM_W(ctx->r22, -0X7B60);
            goto L_808025D0;
    }
    // 0x808025B8: lw          $v1, -0x7B60($s6)
    ctx->r3 = MEM_W(ctx->r22, -0X7B60);
    // 0x808025BC: srl         $at, $a0, 21
    ctx->r1 = S32(U32(ctx->r4) >> 21);
    // 0x808025C0: andi        $at, $at, 0x78
    ctx->r1 = ctx->r1 & 0X78;
    // 0x808025C4: addu        $at, $v1, $at
    ctx->r1 = ADD32(ctx->r3, ctx->r1);
    // 0x808025C8: j           L_808025D4
    // 0x808025CC: addiu       $v1, $at, -0x8
    ctx->r3 = ADD32(ctx->r1, -0X8);
        goto L_808025D4;
    // 0x808025CC: addiu       $v1, $at, -0x8
    ctx->r3 = ADD32(ctx->r1, -0X8);
L_808025D0:
    // 0x808025D0: addiu       $v1, $v1, 0x38
    ctx->r3 = ADD32(ctx->r3, 0X38);
L_808025D4:
    // 0x808025D4: lw          $at, 0x0($v1)
    ctx->r1 = MEM_W(ctx->r3, 0X0);
    // 0x808025D8: and         $v1, $a0, $s7
    ctx->r3 = ctx->r4 & ctx->r23;
    // 0x808025DC: addu        $at, $v1, $at
    ctx->r1 = ADD32(ctx->r3, ctx->r1);
    // 0x808025E0: lw          $a0, 0x0($at)
    ctx->r4 = MEM_W(ctx->r1, 0X0);
L_808025E4:
    // 0x808025E4: beq         $a0, $zero, L_80801F40
    if (ctx->r4 == 0) {
        // 0x808025E8: nop
    
            goto L_80801F40;
    }
    // 0x808025E8: nop

    // 0x808025EC: jal         0x80000000
    // 0x808025F0: addiu       $s0, $s0, -0x1
    ctx->r16 = ADD32(ctx->r16, -0X1);
    func_800182DC_18EDC(rdram, ctx);
        goto after_10;
    // 0x808025F0: addiu       $s0, $s0, -0x1
    ctx->r16 = ADD32(ctx->r16, -0X1);
    after_10:
    // 0x808025F4: bne         $s0, $zero, L_80802598
    if (ctx->r16 != 0) {
        // 0x808025F8: addiu       $s2, $s2, 0x4
        ctx->r18 = ADD32(ctx->r18, 0X4);
            goto L_80802598;
    }
    // 0x808025F8: addiu       $s2, $s2, 0x4
    ctx->r18 = ADD32(ctx->r18, 0X4);
L_808025FC:
    // 0x808025FC: srl         $at, $s3, 8
    ctx->r1 = S32(U32(ctx->r19) >> 8);
    // 0x80802600: andi        $s0, $at, 0x7FFF
    ctx->r16 = ctx->r1 & 0X7FFF;
    // 0x80802604: beq         $s0, $zero, L_80801F40
    if (ctx->r16 == 0) {
        // 0x80802608: addiu       $v0, $zero, 0x1
        ctx->r2 = ADD32(0, 0X1);
            goto L_80801F40;
    }
    // 0x80802608: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x8080260C: jal         0x80000000
    // 0x80802610: nop

    func_80016AA4_176A4(rdram, ctx);
        goto after_11;
    // 0x80802610: nop

    after_11:
    // 0x80802614: lui         $s3, 0x8017
    ctx->r19 = S32(0X8017 << 16);
    // 0x80802618: jal         0x80000000
    // 0x8080261C: lw          $a0, -0x7B60($s3)
    ctx->r4 = MEM_W(ctx->r19, -0X7B60);
    func_80019D40_1A940(rdram, ctx);
        goto after_12;
    // 0x8080261C: lw          $a0, -0x7B60($s3)
    ctx->r4 = MEM_W(ctx->r19, -0X7B60);
    after_12:
    // 0x80802620: lui         $s4, 0x8017
    ctx->r20 = S32(0X8017 << 16);
    // 0x80802624: lui         $at, 0x800
    ctx->r1 = S32(0X800 << 16);
    // 0x80802628: ori         $s5, $at, 0x1
    ctx->r21 = ctx->r1 | 0X1;
    // 0x8080262C: lui         $at, 0x80FF
    ctx->r1 = S32(0X80FF << 16);
    // 0x80802630: j           L_80802648
    // 0x80802634: ori         $s6, $at, 0xFFFF
    ctx->r22 = ctx->r1 | 0XFFFF;
        goto L_80802648;
    // 0x80802634: ori         $s6, $at, 0xFFFF
    ctx->r22 = ctx->r1 | 0XFFFF;
L_80802638:
    // 0x80802638: addiu       $s2, $s2, 0x4
    ctx->r18 = ADD32(ctx->r18, 0X4);
L_8080263C:
    // 0x8080263C: addiu       $s0, $s0, -0x1
    ctx->r16 = ADD32(ctx->r16, -0X1);
    // 0x80802640: beq         $s0, $zero, L_808026AC
    if (ctx->r16 == 0) {
        // 0x80802644: nop
    
            goto L_808026AC;
    }
    // 0x80802644: nop

L_80802648:
    // 0x80802648: lw          $a0, 0x0($s2)
    ctx->r4 = MEM_W(ctx->r18, 0X0);
    // 0x8080264C: beq         $a0, $zero, L_80802638
    if (ctx->r4 == 0) {
        // 0x80802650: sw          $a0, -0x7B10($s4)
        MEM_W(-0X7B10, ctx->r20) = ctx->r4;
            goto L_80802638;
    }
    // 0x80802650: sw          $a0, -0x7B10($s4)
    MEM_W(-0X7B10, ctx->r20) = ctx->r4;
    // 0x80802654: bltz        $a0, L_8080267C
    if (SIGNED(ctx->r4) < 0) {
        // 0x80802658: nop
    
            goto L_8080267C;
    }
    // 0x80802658: nop

    // 0x8080265C: sltu        $at, $a0, $s5
    ctx->r1 = ctx->r4 < ctx->r21 ? 1 : 0;
    // 0x80802660: bne         $at, $zero, L_80802684
    if (ctx->r1 != 0) {
        // 0x80802664: lw          $v0, -0x7B60($s3)
        ctx->r2 = MEM_W(ctx->r19, -0X7B60);
            goto L_80802684;
    }
    // 0x80802664: lw          $v0, -0x7B60($s3)
    ctx->r2 = MEM_W(ctx->r19, -0X7B60);
    // 0x80802668: srl         $at, $a0, 21
    ctx->r1 = S32(U32(ctx->r4) >> 21);
    // 0x8080266C: andi        $at, $at, 0x78
    ctx->r1 = ctx->r1 & 0X78;
    // 0x80802670: addu        $at, $v0, $at
    ctx->r1 = ADD32(ctx->r2, ctx->r1);
    // 0x80802674: j           L_80802688
    // 0x80802678: addiu       $v0, $at, -0x8
    ctx->r2 = ADD32(ctx->r1, -0X8);
        goto L_80802688;
    // 0x80802678: addiu       $v0, $at, -0x8
    ctx->r2 = ADD32(ctx->r1, -0X8);
L_8080267C:
    // 0x8080267C: j           L_8080269C
    // 0x80802680: addiu       $s2, $s2, 0x4
    ctx->r18 = ADD32(ctx->r18, 0X4);
        goto L_8080269C;
    // 0x80802680: addiu       $s2, $s2, 0x4
    ctx->r18 = ADD32(ctx->r18, 0X4);
L_80802684:
    // 0x80802684: addiu       $v0, $v0, 0x38
    ctx->r2 = ADD32(ctx->r2, 0X38);
L_80802688:
    // 0x80802688: lw          $at, 0x0($v0)
    ctx->r1 = MEM_W(ctx->r2, 0X0);
    // 0x8080268C: and         $v0, $a0, $s6
    ctx->r2 = ctx->r4 & ctx->r22;
    // 0x80802690: addu        $a0, $v0, $at
    ctx->r4 = ADD32(ctx->r2, ctx->r1);
    // 0x80802694: beq         $a0, $zero, L_8080263C
    if (ctx->r4 == 0) {
        // 0x80802698: addiu       $s2, $s2, 0x4
        ctx->r18 = ADD32(ctx->r18, 0X4);
            goto L_8080263C;
    }
    // 0x80802698: addiu       $s2, $s2, 0x4
    ctx->r18 = ADD32(ctx->r18, 0X4);
L_8080269C:
    // 0x8080269C: jal         0x80000000
    // 0x808026A0: or          $a1, $s1, $zero
    ctx->r5 = ctx->r17 | 0;
    func_80018718_19318(rdram, ctx);
        goto after_13;
    // 0x808026A0: or          $a1, $s1, $zero
    ctx->r5 = ctx->r17 | 0;
    after_13:
    // 0x808026A4: j           L_8080263C
    // 0x808026A8: nop

        goto L_8080263C;
    // 0x808026A8: nop

L_808026AC:
    // 0x808026AC: lui         $at, 0x8016
    ctx->r1 = S32(0X8016 << 16);
    // 0x808026B0: lw          $v0, -0x3A34($at)
    ctx->r2 = MEM_W(ctx->r1, -0X3A34);
    // 0x808026B4: addiu       $v1, $v0, 0x8
    ctx->r3 = ADD32(ctx->r2, 0X8);
    // 0x808026B8: sw          $v1, -0x3A34($at)
    MEM_W(-0X3A34, ctx->r1) = ctx->r3;
    // 0x808026BC: lui         $at, 0xBD00
    ctx->r1 = S32(0XBD00 << 16);
    // 0x808026C0: sw          $at, 0x0($v0)
    MEM_W(0X0, ctx->r2) = ctx->r1;
    // 0x808026C4: sw          $zero, 0x4($v0)
    MEM_W(0X4, ctx->r2) = 0;
    // 0x808026C8: j           L_80801F40
    // 0x808026CC: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
        goto L_80801F40;
    // 0x808026CC: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
L_808026D0:
    // 0x808026D0: lui         $at, 0x248
    ctx->r1 = S32(0X248 << 16);
    // 0x808026D4: ori         $at, $at, 0x2AA5
    ctx->r1 = ctx->r1 | 0X2AA5;
    // 0x808026D8: sw          $at, 0x8($v0)
    MEM_W(0X8, ctx->r2) = ctx->r1;
    // 0x808026DC: sw          $zero, 0xC($v0)
    MEM_W(0XC, ctx->r2) = 0;
L_808026E0:
    // 0x808026E0: jal         0x80000000
    // 0x808026E4: nop

    func_80016AA4_176A4(rdram, ctx);
        goto after_14;
    // 0x808026E4: nop

    after_14:
    // 0x808026E8: lui         $s0, 0x8017
    ctx->r16 = S32(0X8017 << 16);
    // 0x808026EC: jal         0x80000000
    // 0x808026F0: lw          $a0, -0x7B60($s0)
    ctx->r4 = MEM_W(ctx->r16, -0X7B60);
    func_80019D40_1A940(rdram, ctx);
        goto after_15;
    // 0x808026F0: lw          $a0, -0x7B60($s0)
    ctx->r4 = MEM_W(ctx->r16, -0X7B60);
    after_15:
    // 0x808026F4: lui         $at, 0x8FFF
    ctx->r1 = S32(0X8FFF << 16);
    // 0x808026F8: ori         $at, $at, 0xFFFE
    ctx->r1 = ctx->r1 | 0XFFFE;
    // 0x808026FC: lw          $v0, -0x7B60($s0)
    ctx->r2 = MEM_W(ctx->r16, -0X7B60);
    // 0x80802700: lw          $v0, 0x2C($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X2C);
    // 0x80802704: jal         0x80000000
    // 0x80802708: and         $a0, $v0, $at
    ctx->r4 = ctx->r2 & ctx->r1;
    func_800196F0_1A2F0(rdram, ctx);
        goto after_16;
    // 0x80802708: and         $a0, $v0, $at
    ctx->r4 = ctx->r2 & ctx->r1;
    after_16:
    // 0x8080270C: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x80802710: lui         $at, 0xBD00
    ctx->r1 = S32(0XBD00 << 16);
    // 0x80802714: lui         $v1, 0x8016
    ctx->r3 = S32(0X8016 << 16);
    // 0x80802718: lw          $a0, -0x3A34($v1)
    ctx->r4 = MEM_W(ctx->r3, -0X3A34);
    // 0x8080271C: addiu       $a1, $a0, 0x8
    ctx->r5 = ADD32(ctx->r4, 0X8);
    // 0x80802720: sw          $a1, -0x3A34($v1)
    MEM_W(-0X3A34, ctx->r3) = ctx->r5;
    // 0x80802724: sw          $at, 0x0($a0)
    MEM_W(0X0, ctx->r4) = ctx->r1;
    // 0x80802728: bne         $s4, $zero, L_80801F40
    if (ctx->r20 != 0) {
        // 0x8080272C: sw          $zero, 0x4($a0)
        MEM_W(0X4, ctx->r4) = 0;
            goto L_80801F40;
    }
    // 0x8080272C: sw          $zero, 0x4($a0)
    MEM_W(0X4, ctx->r4) = 0;
    // 0x80802730: lw          $at, -0x3A34($v1)
    ctx->r1 = MEM_W(ctx->r3, -0X3A34);
    // 0x80802734: addiu       $v0, $at, 0x8
    ctx->r2 = ADD32(ctx->r1, 0X8);
    // 0x80802738: sw          $v0, -0x3A34($v1)
    MEM_W(-0X3A34, ctx->r3) = ctx->r2;
    // 0x8080273C: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x80802740: sw          $v0, 0x4($at)
    MEM_W(0X4, ctx->r1) = ctx->r2;
    // 0x80802744: lui         $v1, 0x6400
    ctx->r3 = S32(0X6400 << 16);
    // 0x80802748: ori         $v1, $v1, 0xD
    ctx->r3 = ctx->r3 | 0XD;
    // 0x8080274C: j           L_80801F40
    // 0x80802750: sw          $v1, 0x0($at)
    MEM_W(0X0, ctx->r1) = ctx->r3;
        goto L_80801F40;
    // 0x80802750: sw          $v1, 0x0($at)
    MEM_W(0X0, ctx->r1) = ctx->r3;
L_80802754:
    // 0x80802754: lui         $at, 0x80FF
    ctx->r1 = S32(0X80FF << 16);
    // 0x80802758: ori         $at, $at, 0xFFFF
    ctx->r1 = ctx->r1 | 0XFFFF;
    // 0x8080275C: and         $at, $v1, $at
    ctx->r1 = ctx->r3 & ctx->r1;
    // 0x80802760: srl         $v1, $v1, 21
    ctx->r3 = S32(U32(ctx->r3) >> 21);
    // 0x80802764: andi        $v1, $v1, 0x78
    ctx->r3 = ctx->r3 & 0X78;
    // 0x80802768: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x8080276C: lw          $v0, -0x8($v0)
    ctx->r2 = MEM_W(ctx->r2, -0X8);
    // 0x80802770: addu        $v0, $at, $v0
    ctx->r2 = ADD32(ctx->r1, ctx->r2);
L_80802774:
    // 0x80802774: lui         $at, 0x8017
    ctx->r1 = S32(0X8017 << 16);
    // 0x80802778: sw          $v0, -0x7AE0($at)
    MEM_W(-0X7AE0, ctx->r1) = ctx->r2;
L_8080277C:
    // 0x8080277C: jal         0x80000000
    // 0x80802780: nop

    func_80016AA4_176A4(rdram, ctx);
        goto after_17;
    // 0x80802780: nop

    after_17:
    // 0x80802784: lui         $s0, 0x8017
    ctx->r16 = S32(0X8017 << 16);
    // 0x80802788: jal         0x80000000
    // 0x8080278C: lw          $a0, -0x7B60($s0)
    ctx->r4 = MEM_W(ctx->r16, -0X7B60);
    func_80019D40_1A940(rdram, ctx);
        goto after_18;
    // 0x8080278C: lw          $a0, -0x7B60($s0)
    ctx->r4 = MEM_W(ctx->r16, -0X7B60);
    after_18:
    // 0x80802790: lui         $at, 0x8017
    ctx->r1 = S32(0X8017 << 16);
    // 0x80802794: lw          $at, -0x7AE4($at)
    ctx->r1 = MEM_W(ctx->r1, -0X7AE4);
    // 0x80802798: beq         $at, $zero, L_80802820
    if (ctx->r1 == 0) {
        // 0x8080279C: nop
    
            goto L_80802820;
    }
    // 0x8080279C: nop

    // 0x808027A0: lw          $a0, 0x8($s1)
    ctx->r4 = MEM_W(ctx->r17, 0X8);
    // 0x808027A4: lui         $at, 0x8017
    ctx->r1 = S32(0X8017 << 16);
    // 0x808027A8: beq         $a0, $zero, L_808027E4
    if (ctx->r4 == 0) {
        // 0x808027AC: sw          $a0, -0x7B10($at)
        MEM_W(-0X7B10, ctx->r1) = ctx->r4;
            goto L_808027E4;
    }
    // 0x808027AC: sw          $a0, -0x7B10($at)
    MEM_W(-0X7B10, ctx->r1) = ctx->r4;
    // 0x808027B0: bltz        $a0, L_8080280C
    if (SIGNED(ctx->r4) < 0) {
        // 0x808027B4: nop
    
            goto L_8080280C;
    }
    // 0x808027B4: nop

    // 0x808027B8: lui         $at, 0x800
    ctx->r1 = S32(0X800 << 16);
    // 0x808027BC: sltu        $at, $at, $a0
    ctx->r1 = ctx->r1 < ctx->r4 ? 1 : 0;
    // 0x808027C0: lui         $v0, 0x8017
    ctx->r2 = S32(0X8017 << 16);
    // 0x808027C4: bne         $at, $zero, L_808027EC
    if (ctx->r1 != 0) {
        // 0x808027C8: lw          $v0, -0x7B60($v0)
        ctx->r2 = MEM_W(ctx->r2, -0X7B60);
            goto L_808027EC;
    }
    // 0x808027C8: lw          $v0, -0x7B60($v0)
    ctx->r2 = MEM_W(ctx->r2, -0X7B60);
    // 0x808027CC: lui         $at, 0x80FF
    ctx->r1 = S32(0X80FF << 16);
    // 0x808027D0: ori         $at, $at, 0xFFFF
    ctx->r1 = ctx->r1 | 0XFFFF;
    // 0x808027D4: and         $at, $a0, $at
    ctx->r1 = ctx->r4 & ctx->r1;
    // 0x808027D8: lw          $v0, 0x38($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X38);
    // 0x808027DC: j           L_8080280C
    // 0x808027E0: addu        $a0, $at, $v0
    ctx->r4 = ADD32(ctx->r1, ctx->r2);
        goto L_8080280C;
    // 0x808027E0: addu        $a0, $at, $v0
    ctx->r4 = ADD32(ctx->r1, ctx->r2);
L_808027E4:
    // 0x808027E4: j           L_8080280C
    // 0x808027E8: addiu       $a0, $zero, 0x0
    ctx->r4 = ADD32(0, 0X0);
        goto L_8080280C;
    // 0x808027E8: addiu       $a0, $zero, 0x0
    ctx->r4 = ADD32(0, 0X0);
L_808027EC:
    // 0x808027EC: lui         $at, 0x80FF
    ctx->r1 = S32(0X80FF << 16);
    // 0x808027F0: ori         $at, $at, 0xFFFF
    ctx->r1 = ctx->r1 | 0XFFFF;
    // 0x808027F4: and         $at, $a0, $at
    ctx->r1 = ctx->r4 & ctx->r1;
    // 0x808027F8: srl         $v1, $a0, 21
    ctx->r3 = S32(U32(ctx->r4) >> 21);
    // 0x808027FC: andi        $v1, $v1, 0x78
    ctx->r3 = ctx->r3 & 0X78;
    // 0x80802800: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x80802804: lw          $v0, -0x8($v0)
    ctx->r2 = MEM_W(ctx->r2, -0X8);
    // 0x80802808: addu        $a0, $at, $v0
    ctx->r4 = ADD32(ctx->r1, ctx->r2);
L_8080280C:
    // 0x8080280C: lui         $at, 0x8017
    ctx->r1 = S32(0X8017 << 16);
    // 0x80802810: lw          $at, -0x7B60($at)
    ctx->r1 = MEM_W(ctx->r1, -0X7B60);
    // 0x80802814: lw          $a2, 0x78($at)
    ctx->r6 = MEM_W(ctx->r1, 0X78);
    // 0x80802818: jal         0x80000000
    // 0x8080281C: lui         $a1, 0x6000
    ctx->r5 = S32(0X6000 << 16);
    func_80018B28_19728(rdram, ctx);
        goto after_19;
    // 0x8080281C: lui         $a1, 0x6000
    ctx->r5 = S32(0X6000 << 16);
    after_19:
L_80802820:
    // 0x80802820: lw          $v0, -0x7B60($s0)
    ctx->r2 = MEM_W(ctx->r16, -0X7B60);
    // 0x80802824: lwc1        $f0, 0x70($v0)
    ctx->f0.u32l = MEM_W(ctx->r2, 0X70);
    // 0x80802828: mtc1        $zero, $f2
    ctx->f2.u32l = 0;
    // 0x8080282C: nop

    // 0x80802830: c.eq.s      $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    c1cs = ctx->f0.fl == ctx->f2.fl;
    // 0x80802834: nop

    // 0x80802838: bc1t        L_80802850
    if (c1cs) {
        // 0x8080283C: nop
    
            goto L_80802850;
    }
    // 0x8080283C: nop

    // 0x80802840: lui         $at, 0x8080
    ctx->r1 = S32(0X8080 << 16);
    // 0x80802844: lwc1        $f2, 0x66B4($at)
    ctx->f2.u32l = MEM_W(ctx->r1, 0X66B4);
    // 0x80802848: add.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = ctx->f0.fl + ctx->f2.fl;
    // 0x8080284C: swc1        $f0, 0x70($v0)
    MEM_W(0X70, ctx->r2) = ctx->f0.u32l;
L_80802850:
    // 0x80802850: lui         $at, 0x8016
    ctx->r1 = S32(0X8016 << 16);
    // 0x80802854: lw          $v0, -0x3A34($at)
    ctx->r2 = MEM_W(ctx->r1, -0X3A34);
    // 0x80802858: addiu       $v1, $v0, 0x8
    ctx->r3 = ADD32(ctx->r2, 0X8);
    // 0x8080285C: sw          $v1, -0x3A34($at)
    MEM_W(-0X3A34, ctx->r1) = ctx->r3;
    // 0x80802860: lui         $at, 0xBD00
    ctx->r1 = S32(0XBD00 << 16);
    // 0x80802864: sw          $at, 0x0($v0)
    MEM_W(0X0, ctx->r2) = ctx->r1;
    // 0x80802868: sw          $zero, 0x4($v0)
    MEM_W(0X4, ctx->r2) = 0;
    // 0x8080286C: j           L_80801F40
    // 0x80802870: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
        goto L_80801F40;
    // 0x80802870: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
;}
RECOMP_FUNC void apply_analog_camera(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x808013CC: beq         $a0, $zero, L_80801488
    if (ctx->r4 == 0) {
        // 0x808013D0: nop
    
            goto L_80801488;
    }
    // 0x808013D0: nop

    // 0x808013D4: addiu       $sp, $sp, -0x28
    ctx->r29 = ADD32(ctx->r29, -0X28);
    // 0x808013D8: sdc1        $f20, 0x20($sp)
    CHECK_FR(ctx, 20);
    SD(ctx->f20.u64, 0X20, ctx->r29);
    // 0x808013DC: sw          $ra, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->r31;
    // 0x808013E0: sw          $s1, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r17;
    // 0x808013E4: sw          $s0, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r16;
    // 0x808013E8: jal         0x8F000050
    // 0x808013EC: or          $s0, $a0, $zero
    ctx->r16 = ctx->r4 | 0;
    recomp_get_analog_cam_enabled(rdram, ctx);
        goto after_0;
    // 0x808013EC: or          $s0, $a0, $zero
    ctx->r16 = ctx->r4 | 0;
    after_0:
    // 0x808013F0: beq         $v0, $zero, L_808014D0
    if (ctx->r2 == 0) {
        // 0x808013F4: nop
    
            goto L_808014D0;
    }
    // 0x808013F4: nop

    // 0x808013F8: lwc1        $f0, 0x0($s0)
    ctx->f0.u32l = MEM_W(ctx->r16, 0X0);
    // 0x808013FC: mtc1        $zero, $f20
    ctx->f20.u32l = 0;
    // 0x80801400: nop

    // 0x80801404: c.ueq.s     $f0, $f20
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 20);
    c1cs = ctx->f0.fl == ctx->f20.fl;
    // 0x80801408: nop

    // 0x8080140C: bc1f        L_80801490
    if (!c1cs) {
        // 0x80801410: nop
    
            goto L_80801490;
    }
    // 0x80801410: nop

    // 0x80801414: lwc1        $f0, 0x4($s0)
    ctx->f0.u32l = MEM_W(ctx->r16, 0X4);
    // 0x80801418: c.ueq.s     $f0, $f20
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 20);
    c1cs = ctx->f0.fl == ctx->f20.fl;
    // 0x8080141C: nop

    // 0x80801420: bc1f        L_80801490
    if (!c1cs) {
        // 0x80801424: nop
    
            goto L_80801490;
    }
    // 0x80801424: nop

    // 0x80801428: lui         $at, 0x8080
    ctx->r1 = S32(0X8080 << 16);
    // 0x8080142C: lwc1        $f0, 0x667C($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X667C);
    // 0x80801430: lwc1        $f2, 0x8($s0)
    ctx->f2.u32l = MEM_W(ctx->r16, 0X8);
    // 0x80801434: c.ueq.s     $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    c1cs = ctx->f2.fl == ctx->f0.fl;
    // 0x80801438: nop

    // 0x8080143C: bc1f        L_80801490
    if (!c1cs) {
        // 0x80801440: nop
    
            goto L_80801490;
    }
    // 0x80801440: nop

    // 0x80801444: lwc1        $f0, 0xC($s0)
    ctx->f0.u32l = MEM_W(ctx->r16, 0XC);
    // 0x80801448: c.ueq.s     $f0, $f20
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 20);
    c1cs = ctx->f0.fl == ctx->f20.fl;
    // 0x8080144C: nop

    // 0x80801450: bc1f        L_80801490
    if (!c1cs) {
        // 0x80801454: nop
    
            goto L_80801490;
    }
    // 0x80801454: nop

    // 0x80801458: lwc1        $f0, 0x10($s0)
    ctx->f0.u32l = MEM_W(ctx->r16, 0X10);
    // 0x8080145C: c.ueq.s     $f0, $f20
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 20);
    c1cs = ctx->f0.fl == ctx->f20.fl;
    // 0x80801460: nop

    // 0x80801464: bc1f        L_80801490
    if (!c1cs) {
        // 0x80801468: nop
    
            goto L_80801490;
    }
    // 0x80801468: nop

    // 0x8080146C: lwc1        $f0, 0x14($s0)
    ctx->f0.u32l = MEM_W(ctx->r16, 0X14);
    // 0x80801470: c.eq.s      $f0, $f20
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 20);
    c1cs = ctx->f0.fl == ctx->f20.fl;
    // 0x80801474: nop

    // 0x80801478: bc1f        L_80801490
    if (!c1cs) {
        // 0x8080147C: nop
    
            goto L_80801490;
    }
    // 0x8080147C: nop

    // 0x80801480: j           L_808015F8
    // 0x80801484: or          $v0, $s0, $zero
    ctx->r2 = ctx->r16 | 0;
        goto L_808015F8;
    // 0x80801484: or          $v0, $s0, $zero
    ctx->r2 = ctx->r16 | 0;
L_80801488:
    // 0x80801488: jr          $ra
    // 0x8080148C: addiu       $v0, $zero, 0x0
    ctx->r2 = ADD32(0, 0X0);
    return;
    // 0x8080148C: addiu       $v0, $zero, 0x0
    ctx->r2 = ADD32(0, 0X0);
L_80801490:
    // 0x80801490: lui         $at, 0x8089
    ctx->r1 = S32(0X8089 << 16);
    // 0x80801494: lhu         $at, -0x2EB4($at)
    ctx->r1 = MEM_HU(ctx->r1, -0X2EB4);
    // 0x80801498: bne         $at, $zero, L_808014D8
    if (ctx->r1 != 0) {
        // 0x8080149C: nop
    
            goto L_808014D8;
    }
    // 0x8080149C: nop

    // 0x808014A0: lui         $at, 0x8089
    ctx->r1 = S32(0X8089 << 16);
    // 0x808014A4: lhu         $at, -0x2EB0($at)
    ctx->r1 = MEM_HU(ctx->r1, -0X2EB0);
    // 0x808014A8: andi        $at, $at, 0xFFFF
    ctx->r1 = ctx->r1 & 0XFFFF;
    // 0x808014AC: bne         $at, $zero, L_808014D8
    if (ctx->r1 != 0) {
        // 0x808014B0: nop
    
            goto L_808014D8;
    }
    // 0x808014B0: nop

    // 0x808014B4: lui         $at, 0x8089
    ctx->r1 = S32(0X8089 << 16);
    // 0x808014B8: lbu         $at, -0x2D8C($at)
    ctx->r1 = MEM_BU(ctx->r1, -0X2D8C);
    // 0x808014BC: andi        $at, $at, 0x1
    ctx->r1 = ctx->r1 & 0X1;
    // 0x808014C0: bne         $at, $zero, L_808014D8
    if (ctx->r1 != 0) {
        // 0x808014C4: nop
    
            goto L_808014D8;
    }
    // 0x808014C4: nop

    // 0x808014C8: j           L_808015F8
    // 0x808014CC: or          $v0, $s0, $zero
    ctx->r2 = ctx->r16 | 0;
        goto L_808015F8;
    // 0x808014CC: or          $v0, $s0, $zero
    ctx->r2 = ctx->r16 | 0;
L_808014D0:
    // 0x808014D0: j           L_808015F8
    // 0x808014D4: or          $v0, $s0, $zero
    ctx->r2 = ctx->r16 | 0;
        goto L_808015F8;
    // 0x808014D4: or          $v0, $s0, $zero
    ctx->r2 = ctx->r16 | 0;
L_808014D8:
    // 0x808014D8: lui         $at, 0x8089
    ctx->r1 = S32(0X8089 << 16);
    // 0x808014DC: addiu       $v0, $at, -0x2EAC
    ctx->r2 = ADD32(ctx->r1, -0X2EAC);
    // 0x808014E0: addiu       $v1, $v0, 0x60
    ctx->r3 = ADD32(ctx->r2, 0X60);
    // 0x808014E4: or          $a0, $s0, $zero
    ctx->r4 = ctx->r16 | 0;
L_808014E8:
    // 0x808014E8: lbu         $at, 0x0($a0)
    ctx->r1 = MEM_BU(ctx->r4, 0X0);
    // 0x808014EC: sb          $at, 0x0($v0)
    MEM_B(0X0, ctx->r2) = ctx->r1;
    // 0x808014F0: addiu       $v0, $v0, 0x1
    ctx->r2 = ADD32(ctx->r2, 0X1);
    // 0x808014F4: bne         $v0, $v1, L_808014E8
    if (ctx->r2 != ctx->r3) {
        // 0x808014F8: addiu       $a0, $a0, 0x1
        ctx->r4 = ADD32(ctx->r4, 0X1);
            goto L_808014E8;
    }
    // 0x808014F8: addiu       $a0, $a0, 0x1
    ctx->r4 = ADD32(ctx->r4, 0X1);
    // 0x808014FC: lui         $at, 0x8089
    ctx->r1 = S32(0X8089 << 16);
    // 0x80801500: addiu       $s1, $at, -0x2EAC
    ctx->r17 = ADD32(ctx->r1, -0X2EAC);
    // 0x80801504: or          $a0, $s1, $zero
    ctx->r4 = ctx->r17 | 0;
    // 0x80801508: jal         0x80801610
    // 0x8080150C: addiu       $a1, $zero, 0x1
    ctx->r5 = ADD32(0, 0X1);
    acam_rotate_in_place_00000610(rdram, ctx);
        goto after_1;
    // 0x8080150C: addiu       $a1, $zero, 0x1
    ctx->r5 = ADD32(0, 0X1);
    after_1:
    // 0x80801510: lui         $at, 0x8089
    ctx->r1 = S32(0X8089 << 16);
    // 0x80801514: lwc1        $f0, -0x2EB8($at)
    ctx->f0.u32l = MEM_W(ctx->r1, -0X2EB8);
    // 0x80801518: c.ole.s     $f0, $f20
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 20);
    c1cs = ctx->f0.fl <= ctx->f20.fl;
    // 0x8080151C: nop

    // 0x80801520: bc1t        L_808015F8
    if (c1cs) {
        // 0x80801524: or          $v0, $s1, $zero
        ctx->r2 = ctx->r17 | 0;
            goto L_808015F8;
    }
    // 0x80801524: or          $v0, $s1, $zero
    ctx->r2 = ctx->r17 | 0;
    // 0x80801528: lui         $at, 0x8080
    ctx->r1 = S32(0X8080 << 16);
    // 0x8080152C: lwc1        $f2, 0x66C0($at)
    ctx->f2.u32l = MEM_W(ctx->r1, 0X66C0);
    // 0x80801530: c.ule.s     $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    c1cs = ctx->f0.fl <= ctx->f2.fl;
    // 0x80801534: nop

    // 0x80801538: bc1f        L_80801544
    if (!c1cs) {
        // 0x8080153C: mov.s       $f4, $f2
        CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 2);
    ctx->f4.fl = ctx->f2.fl;
            goto L_80801544;
    }
    // 0x8080153C: mov.s       $f4, $f2
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 2);
    ctx->f4.fl = ctx->f2.fl;
    // 0x80801540: mov.s       $f4, $f0
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 0);
    ctx->f4.fl = ctx->f0.fl;
L_80801544:
    // 0x80801544: add.s       $f0, $f4, $f4
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f4.fl); NAN_CHECK(ctx->f4.fl); 
    ctx->f0.fl = ctx->f4.fl + ctx->f4.fl;
    // 0x80801548: lui         $at, 0x8080
    ctx->r1 = S32(0X8080 << 16);
    // 0x8080154C: lwc1        $f6, 0x6694($at)
    ctx->f6.u32l = MEM_W(ctx->r1, 0X6694);
    // 0x80801550: sub.s       $f0, $f6, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f6.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = ctx->f6.fl - ctx->f0.fl;
    // 0x80801554: mul.s       $f4, $f4, $f4
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f4.fl); NAN_CHECK(ctx->f4.fl); 
    ctx->f4.fl = MUL_S(ctx->f4.fl, ctx->f4.fl);
    // 0x80801558: mul.s       $f0, $f4, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f4.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = MUL_S(ctx->f4.fl, ctx->f0.fl);
    // 0x8080155C: lwc1        $f4, 0x0($s0)
    ctx->f4.u32l = MEM_W(ctx->r16, 0X0);
    // 0x80801560: mul.s       $f4, $f0, $f4
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f4.fl); 
    ctx->f4.fl = MUL_S(ctx->f0.fl, ctx->f4.fl);
    // 0x80801564: sub.s       $f2, $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f2.fl = ctx->f2.fl - ctx->f0.fl;
    // 0x80801568: lui         $at, 0x8089
    ctx->r1 = S32(0X8089 << 16);
    // 0x8080156C: lwc1        $f6, -0x2EAC($at)
    ctx->f6.u32l = MEM_W(ctx->r1, -0X2EAC);
    // 0x80801570: mul.s       $f6, $f6, $f2
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f6.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f6.fl = MUL_S(ctx->f6.fl, ctx->f2.fl);
    // 0x80801574: addiu       $v0, $at, -0x2EAC
    ctx->r2 = ADD32(ctx->r1, -0X2EAC);
    // 0x80801578: add.s       $f4, $f6, $f4
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f6.fl); NAN_CHECK(ctx->f4.fl); 
    ctx->f4.fl = ctx->f6.fl + ctx->f4.fl;
    // 0x8080157C: lwc1        $f6, 0x4($v0)
    ctx->f6.u32l = MEM_W(ctx->r2, 0X4);
    // 0x80801580: lwc1        $f8, 0x8($v0)
    ctx->f8.u32l = MEM_W(ctx->r2, 0X8);
    // 0x80801584: lwc1        $f10, 0xC($v0)
    ctx->f10.u32l = MEM_W(ctx->r2, 0XC);
    // 0x80801588: lwc1        $f12, 0x10($v0)
    ctx->f12.u32l = MEM_W(ctx->r2, 0X10);
    // 0x8080158C: mul.s       $f12, $f12, $f2
    CHECK_FR(ctx, 12);
    CHECK_FR(ctx, 12);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f12.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f12.fl = MUL_S(ctx->f12.fl, ctx->f2.fl);
    // 0x80801590: mul.s       $f10, $f10, $f2
    CHECK_FR(ctx, 10);
    CHECK_FR(ctx, 10);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f10.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f10.fl = MUL_S(ctx->f10.fl, ctx->f2.fl);
    // 0x80801594: mul.s       $f8, $f8, $f2
    CHECK_FR(ctx, 8);
    CHECK_FR(ctx, 8);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f8.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f8.fl = MUL_S(ctx->f8.fl, ctx->f2.fl);
    // 0x80801598: mul.s       $f6, $f6, $f2
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f6.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f6.fl = MUL_S(ctx->f6.fl, ctx->f2.fl);
    // 0x8080159C: swc1        $f4, -0x2EAC($at)
    MEM_W(-0X2EAC, ctx->r1) = ctx->f4.u32l;
    // 0x808015A0: lwc1        $f4, 0x4($s0)
    ctx->f4.u32l = MEM_W(ctx->r16, 0X4);
    // 0x808015A4: mul.s       $f4, $f0, $f4
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f4.fl); 
    ctx->f4.fl = MUL_S(ctx->f0.fl, ctx->f4.fl);
    // 0x808015A8: add.s       $f4, $f6, $f4
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f6.fl); NAN_CHECK(ctx->f4.fl); 
    ctx->f4.fl = ctx->f6.fl + ctx->f4.fl;
    // 0x808015AC: swc1        $f4, 0x4($v0)
    MEM_W(0X4, ctx->r2) = ctx->f4.u32l;
    // 0x808015B0: lwc1        $f4, 0x8($s0)
    ctx->f4.u32l = MEM_W(ctx->r16, 0X8);
    // 0x808015B4: mul.s       $f4, $f0, $f4
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f4.fl); 
    ctx->f4.fl = MUL_S(ctx->f0.fl, ctx->f4.fl);
    // 0x808015B8: add.s       $f4, $f8, $f4
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 8);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f8.fl); NAN_CHECK(ctx->f4.fl); 
    ctx->f4.fl = ctx->f8.fl + ctx->f4.fl;
    // 0x808015BC: swc1        $f4, 0x8($v0)
    MEM_W(0X8, ctx->r2) = ctx->f4.u32l;
    // 0x808015C0: lwc1        $f4, 0xC($s0)
    ctx->f4.u32l = MEM_W(ctx->r16, 0XC);
    // 0x808015C4: mul.s       $f4, $f0, $f4
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f4.fl); 
    ctx->f4.fl = MUL_S(ctx->f0.fl, ctx->f4.fl);
    // 0x808015C8: add.s       $f4, $f10, $f4
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 10);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f10.fl); NAN_CHECK(ctx->f4.fl); 
    ctx->f4.fl = ctx->f10.fl + ctx->f4.fl;
    // 0x808015CC: swc1        $f4, 0xC($v0)
    MEM_W(0XC, ctx->r2) = ctx->f4.u32l;
    // 0x808015D0: lwc1        $f4, 0x10($s0)
    ctx->f4.u32l = MEM_W(ctx->r16, 0X10);
    // 0x808015D4: mul.s       $f4, $f0, $f4
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f4.fl); 
    ctx->f4.fl = MUL_S(ctx->f0.fl, ctx->f4.fl);
    // 0x808015D8: add.s       $f4, $f12, $f4
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 12);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f12.fl); NAN_CHECK(ctx->f4.fl); 
    ctx->f4.fl = ctx->f12.fl + ctx->f4.fl;
    // 0x808015DC: swc1        $f4, 0x10($v0)
    MEM_W(0X10, ctx->r2) = ctx->f4.u32l;
    // 0x808015E0: lwc1        $f4, 0x14($s0)
    ctx->f4.u32l = MEM_W(ctx->r16, 0X14);
    // 0x808015E4: mul.s       $f0, $f0, $f4
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f4.fl); 
    ctx->f0.fl = MUL_S(ctx->f0.fl, ctx->f4.fl);
    // 0x808015E8: lwc1        $f4, 0x14($v0)
    ctx->f4.u32l = MEM_W(ctx->r2, 0X14);
    // 0x808015EC: mul.s       $f2, $f4, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f4.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f2.fl = MUL_S(ctx->f4.fl, ctx->f2.fl);
    // 0x808015F0: add.s       $f0, $f2, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = ctx->f2.fl + ctx->f0.fl;
    // 0x808015F4: swc1        $f0, 0x14($v0)
    MEM_W(0X14, ctx->r2) = ctx->f0.u32l;
L_808015F8:
    // 0x808015F8: lw          $s0, 0x14($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X14);
    // 0x808015FC: lw          $s1, 0x18($sp)
    ctx->r17 = MEM_W(ctx->r29, 0X18);
    // 0x80801600: lw          $ra, 0x1C($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X1C);
    // 0x80801604: ldc1        $f20, 0x20($sp)
    CHECK_FR(ctx, 20);
    ctx->f20.u64 = LD(ctx->r29, 0X20);
    // 0x80801608: jr          $ra
    // 0x8080160C: addiu       $sp, $sp, 0x28
    ctx->r29 = ADD32(ctx->r29, 0X28);
    return;
    // 0x8080160C: addiu       $sp, $sp, 0x28
    ctx->r29 = ADD32(ctx->r29, 0X28);
;}
RECOMP_FUNC void func_80018908_19508(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x80802874: addiu       $sp, $sp, -0x48
    ctx->r29 = ADD32(ctx->r29, -0X48);
    // 0x80802878: sw          $ra, 0x44($sp)
    MEM_W(0X44, ctx->r29) = ctx->r31;
    // 0x8080287C: sw          $fp, 0x40($sp)
    MEM_W(0X40, ctx->r29) = ctx->r30;
    // 0x80802880: sw          $s7, 0x3C($sp)
    MEM_W(0X3C, ctx->r29) = ctx->r23;
    // 0x80802884: sw          $s6, 0x38($sp)
    MEM_W(0X38, ctx->r29) = ctx->r22;
    // 0x80802888: sw          $s5, 0x34($sp)
    MEM_W(0X34, ctx->r29) = ctx->r21;
    // 0x8080288C: sw          $s4, 0x30($sp)
    MEM_W(0X30, ctx->r29) = ctx->r20;
    // 0x80802890: sw          $s3, 0x2C($sp)
    MEM_W(0X2C, ctx->r29) = ctx->r19;
    // 0x80802894: sw          $s2, 0x28($sp)
    MEM_W(0X28, ctx->r29) = ctx->r18;
    // 0x80802898: sw          $s1, 0x24($sp)
    MEM_W(0X24, ctx->r29) = ctx->r17;
    // 0x8080289C: sw          $s0, 0x20($sp)
    MEM_W(0X20, ctx->r29) = ctx->r16;
    // 0x808028A0: or          $s0, $a0, $zero
    ctx->r16 = ctx->r4 | 0;
    // 0x808028A4: lui         $at, 0x85EB
    ctx->r1 = S32(0X85EB << 16);
    // 0x808028A8: ori         $s3, $at, 0xCA6B
    ctx->r19 = ctx->r1 | 0XCA6B;
    // 0x808028AC: lui         $at, 0xC2B2
    ctx->r1 = S32(0XC2B2 << 16);
    // 0x808028B0: ori         $s4, $at, 0xAE35
    ctx->r20 = ctx->r1 | 0XAE35;
    // 0x808028B4: lui         $s5, 0x8016
    ctx->r21 = S32(0X8016 << 16);
    // 0x808028B8: lui         $at, 0x6400
    ctx->r1 = S32(0X6400 << 16);
    // 0x808028BC: ori         $v0, $at, 0xC
    ctx->r2 = ctx->r1 | 0XC;
    // 0x808028C0: sw          $v0, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->r2;
    // 0x808028C4: lui         $v0, 0x208
    ctx->r2 = S32(0X208 << 16);
    // 0x808028C8: ori         $v0, $v0, 0x8AAD
    ctx->r2 = ctx->r2 | 0X8AAD;
    // 0x808028CC: sw          $v0, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r2;
    // 0x808028D0: lui         $v0, 0x8FFF
    ctx->r2 = S32(0X8FFF << 16);
    // 0x808028D4: ori         $s2, $v0, 0xFFFF
    ctx->r18 = ctx->r2 | 0XFFFF;
    // 0x808028D8: lui         $s6, 0x8017
    ctx->r22 = S32(0X8017 << 16);
    // 0x808028DC: ori         $s7, $at, 0xD
    ctx->r23 = ctx->r1 | 0XD;
    // 0x808028E0: lui         $at, 0xFF
    ctx->r1 = S32(0XFF << 16);
    // 0x808028E4: ori         $at, $at, 0xFFFF
    ctx->r1 = ctx->r1 | 0XFFFF;
    // 0x808028E8: j           L_80802908
    // 0x808028EC: sw          $at, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r1;
        goto L_80802908;
    // 0x808028EC: sw          $at, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r1;
L_808028F0:
    // 0x808028F0: lb          $at, 0x5($s0)
    ctx->r1 = MEM_B(ctx->r16, 0X5);
    // 0x808028F4: sll         $v0, $at, 3
    ctx->r2 = S32(ctx->r1 << 3);
    // 0x808028F8: sll         $v1, $at, 4
    ctx->r3 = S32(ctx->r1 << 4);
    // 0x808028FC: addu        $v0, $v1, $v0
    ctx->r2 = ADD32(ctx->r3, ctx->r2);
    // 0x80802900: beq         $at, $zero, L_80802BC0
    if (ctx->r1 == 0) {
        // 0x80802904: addu        $s0, $s0, $v0
        ctx->r16 = ADD32(ctx->r16, ctx->r2);
            goto L_80802BC0;
    }
    // 0x80802904: addu        $s0, $s0, $v0
    ctx->r16 = ADD32(ctx->r16, ctx->r2);
L_80802908:
    // 0x80802908: lui         $at, 0x8089
    ctx->r1 = S32(0X8089 << 16);
    // 0x8080290C: lbu         $s1, -0x2F2C($at)
    ctx->r17 = MEM_BU(ctx->r1, -0X2F2C);
    // 0x80802910: bne         $s1, $zero, L_808029C4
    if (ctx->r17 != 0) {
        // 0x80802914: nop
    
            goto L_808029C4;
    }
    // 0x80802914: nop

    // 0x80802918: lui         $at, 0x8089
    ctx->r1 = S32(0X8089 << 16);
    // 0x8080291C: lw          $at, -0x2F30($at)
    ctx->r1 = MEM_W(ctx->r1, -0X2F30);
    // 0x80802920: srl         $v0, $at, 16
    ctx->r2 = S32(U32(ctx->r1) >> 16);
    // 0x80802924: xor         $v0, $v0, $at
    ctx->r2 = ctx->r2 ^ ctx->r1;
    // 0x80802928: mult        $v0, $s3
    result = S64(S32(ctx->r2)) * S64(S32(ctx->r19)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x8080292C: mflo        $v0
    ctx->r2 = lo;
    // 0x80802930: sll         $at, $at, 16
    ctx->r1 = S32(ctx->r1 << 16);
    // 0x80802934: lw          $v1, 0x0($s0)
    ctx->r3 = MEM_W(ctx->r16, 0X0);
    // 0x80802938: srl         $a0, $v1, 16
    ctx->r4 = S32(U32(ctx->r3) >> 16);
    // 0x8080293C: or          $at, $a0, $at
    ctx->r1 = ctx->r4 | ctx->r1;
    // 0x80802940: xor         $at, $at, $v1
    ctx->r1 = ctx->r1 ^ ctx->r3;
    // 0x80802944: multu       $at, $s3
    result = U64(U32(ctx->r1)) * U64(U32(ctx->r19)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x80802948: mfhi        $at
    ctx->r1 = hi;
    // 0x8080294C: mflo        $v1
    ctx->r3 = lo;
    // 0x80802950: addu        $at, $at, $v0
    ctx->r1 = ADD32(ctx->r1, ctx->r2);
    // 0x80802954: srl         $v0, $at, 13
    ctx->r2 = S32(U32(ctx->r1) >> 13);
    // 0x80802958: xor         $v0, $v0, $at
    ctx->r2 = ctx->r2 ^ ctx->r1;
    // 0x8080295C: mult        $v0, $s4
    result = S64(S32(ctx->r2)) * S64(S32(ctx->r20)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x80802960: mflo        $v0
    ctx->r2 = lo;
    // 0x80802964: sll         $at, $at, 19
    ctx->r1 = S32(ctx->r1 << 19);
    // 0x80802968: srl         $a0, $v1, 13
    ctx->r4 = S32(U32(ctx->r3) >> 13);
    // 0x8080296C: or          $at, $a0, $at
    ctx->r1 = ctx->r4 | ctx->r1;
    // 0x80802970: mult        $at, $s4
    result = S64(S32(ctx->r1)) * S64(S32(ctx->r20)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x80802974: mflo        $a0
    ctx->r4 = lo;
    // 0x80802978: xor         $at, $at, $v1
    ctx->r1 = ctx->r1 ^ ctx->r3;
    // 0x8080297C: multu       $at, $s4
    result = U64(U32(ctx->r1)) * U64(U32(ctx->r20)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x80802980: mflo        $at
    ctx->r1 = lo;
    // 0x80802984: mfhi        $a1
    ctx->r5 = hi;
    // 0x80802988: lw          $a2, -0x3A34($s5)
    ctx->r6 = MEM_W(ctx->r21, -0X3A34);
    // 0x8080298C: addiu       $a3, $a2, 0x10
    ctx->r7 = ADD32(ctx->r6, 0X10);
    // 0x80802990: sw          $a3, -0x3A34($s5)
    MEM_W(-0X3A34, ctx->r21) = ctx->r7;
    // 0x80802994: lw          $a3, 0x18($sp)
    ctx->r7 = MEM_W(ctx->r29, 0X18);
    // 0x80802998: sw          $a3, 0x8($a2)
    MEM_W(0X8, ctx->r6) = ctx->r7;
    // 0x8080299C: lw          $a3, 0x1C($sp)
    ctx->r7 = MEM_W(ctx->r29, 0X1C);
    // 0x808029A0: sw          $a3, 0x0($a2)
    MEM_W(0X0, ctx->r6) = ctx->r7;
    // 0x808029A4: sw          $zero, 0xC($a2)
    MEM_W(0XC, ctx->r6) = 0;
    // 0x808029A8: addu        $v0, $a1, $v0
    ctx->r2 = ADD32(ctx->r5, ctx->r2);
    // 0x808029AC: sll         $v0, $v0, 16
    ctx->r2 = S32(ctx->r2 << 16);
    // 0x808029B0: srl         $at, $at, 16
    ctx->r1 = S32(U32(ctx->r1) >> 16);
    // 0x808029B4: or          $at, $at, $v0
    ctx->r1 = ctx->r1 | ctx->r2;
    // 0x808029B8: xor         $at, $a0, $at
    ctx->r1 = ctx->r4 ^ ctx->r1;
    // 0x808029BC: xor         $at, $at, $v1
    ctx->r1 = ctx->r1 ^ ctx->r3;
    // 0x808029C0: sw          $at, 0x4($a2)
    MEM_W(0X4, ctx->r6) = ctx->r1;
L_808029C4:
    // 0x808029C4: or          $a0, $s0, $zero
    ctx->r4 = ctx->r16 | 0;
    // 0x808029C8: jal         0x80000000
    // 0x808029CC: addiu       $a1, $zero, 0x0
    ctx->r5 = ADD32(0, 0X0);
    func_800192D0_19ED0(rdram, ctx);
        goto after_0;
    // 0x808029CC: addiu       $a1, $zero, 0x0
    ctx->r5 = ADD32(0, 0X0);
    after_0:
    // 0x808029D0: lw          $v0, 0x0($s0)
    ctx->r2 = MEM_W(ctx->r16, 0X0);
    // 0x808029D4: lui         $at, 0x1000
    ctx->r1 = S32(0X1000 << 16);
    // 0x808029D8: and         $at, $v0, $at
    ctx->r1 = ctx->r2 & ctx->r1;
    // 0x808029DC: bne         $at, $zero, L_80802A00
    if (ctx->r1 != 0) {
        // 0x808029E0: nop
    
            goto L_80802A00;
    }
    // 0x808029E0: nop

    // 0x808029E4: and         $a0, $v0, $s2
    ctx->r4 = ctx->r2 & ctx->r18;
    // 0x808029E8: beq         $a0, $zero, L_80802A8C
    if (ctx->r4 == 0) {
        // 0x808029EC: nop
    
            goto L_80802A8C;
    }
    // 0x808029EC: nop

    // 0x808029F0: jal         0x80000000
    // 0x808029F4: nop

    func_800196F0_1A2F0(rdram, ctx);
        goto after_1;
    // 0x808029F4: nop

    after_1:
    // 0x808029F8: j           L_80802A8C
    // 0x808029FC: nop

        goto L_80802A8C;
    // 0x808029FC: nop

L_80802A00:
    // 0x80802A00: bltz        $v0, L_80802A2C
    if (SIGNED(ctx->r2) < 0) {
        // 0x80802A04: or          $v1, $v0, $zero
        ctx->r3 = ctx->r2 | 0;
            goto L_80802A2C;
    }
    // 0x80802A04: or          $v1, $v0, $zero
    ctx->r3 = ctx->r2 | 0;
    // 0x80802A08: lw          $at, 0x14($sp)
    ctx->r1 = MEM_W(ctx->r29, 0X14);
    // 0x80802A0C: and         $at, $v0, $at
    ctx->r1 = ctx->r2 & ctx->r1;
    // 0x80802A10: lui         $v1, 0x8017
    ctx->r3 = S32(0X8017 << 16);
    // 0x80802A14: lw          $v1, -0x7B60($v1)
    ctx->r3 = MEM_W(ctx->r3, -0X7B60);
    // 0x80802A18: srl         $a0, $v0, 21
    ctx->r4 = S32(U32(ctx->r2) >> 21);
    // 0x80802A1C: andi        $a0, $a0, 0x78
    ctx->r4 = ctx->r4 & 0X78;
    // 0x80802A20: addu        $v1, $v1, $a0
    ctx->r3 = ADD32(ctx->r3, ctx->r4);
    // 0x80802A24: lw          $v1, -0x8($v1)
    ctx->r3 = MEM_W(ctx->r3, -0X8);
    // 0x80802A28: addu        $v1, $at, $v1
    ctx->r3 = ADD32(ctx->r1, ctx->r3);
L_80802A2C:
    // 0x80802A2C: lui         $at, 0x8017
    ctx->r1 = S32(0X8017 << 16);
    // 0x80802A30: sw          $v0, -0x7B10($at)
    MEM_W(-0X7B10, ctx->r1) = ctx->r2;
    // 0x80802A34: and         $fp, $v1, $s2
    ctx->r30 = ctx->r3 & ctx->r18;
    // 0x80802A38: lw          $a0, 0x0($fp)
    ctx->r4 = MEM_W(ctx->r30, 0X0);
    // 0x80802A3C: beq         $a0, $zero, L_80802A4C
    if (ctx->r4 == 0) {
        // 0x80802A40: nop
    
            goto L_80802A4C;
    }
    // 0x80802A40: nop

    // 0x80802A44: jal         0x80000000
    // 0x80802A48: nop

    func_800196F0_1A2F0(rdram, ctx);
        goto after_2;
    // 0x80802A48: nop

    after_2:
L_80802A4C:
    // 0x80802A4C: lb          $v0, 0x4($fp)
    ctx->r2 = MEM_B(ctx->r30, 0X4);
    // 0x80802A50: beq         $v0, $zero, L_80802A6C
    if (ctx->r2 == 0) {
        // 0x80802A54: nop
    
            goto L_80802A6C;
    }
    // 0x80802A54: nop

    // 0x80802A58: sll         $at, $v0, 3
    ctx->r1 = S32(ctx->r2 << 3);
    // 0x80802A5C: sll         $v0, $v0, 4
    ctx->r2 = S32(ctx->r2 << 4);
    // 0x80802A60: addu        $at, $v0, $at
    ctx->r1 = ADD32(ctx->r2, ctx->r1);
    // 0x80802A64: jal         0x80802874
    // 0x80802A68: addu        $a0, $fp, $at
    ctx->r4 = ADD32(ctx->r30, ctx->r1);
    func_80018908_19508(rdram, ctx);
        goto after_3;
    // 0x80802A68: addu        $a0, $fp, $at
    ctx->r4 = ADD32(ctx->r30, ctx->r1);
    after_3:
L_80802A6C:
    // 0x80802A6C: lb          $v0, 0x5($fp)
    ctx->r2 = MEM_B(ctx->r30, 0X5);
    // 0x80802A70: beq         $v0, $zero, L_80802A8C
    if (ctx->r2 == 0) {
        // 0x80802A74: nop
    
            goto L_80802A8C;
    }
    // 0x80802A74: nop

    // 0x80802A78: sll         $at, $v0, 3
    ctx->r1 = S32(ctx->r2 << 3);
    // 0x80802A7C: sll         $v0, $v0, 4
    ctx->r2 = S32(ctx->r2 << 4);
    // 0x80802A80: addu        $at, $v0, $at
    ctx->r1 = ADD32(ctx->r2, ctx->r1);
    // 0x80802A84: jal         0x80802874
    // 0x80802A88: addu        $a0, $fp, $at
    ctx->r4 = ADD32(ctx->r30, ctx->r1);
    func_80018908_19508(rdram, ctx);
        goto after_4;
    // 0x80802A88: addu        $a0, $fp, $at
    ctx->r4 = ADD32(ctx->r30, ctx->r1);
    after_4:
L_80802A8C:
    // 0x80802A8C: lhu         $at, 0xC($s0)
    ctx->r1 = MEM_HU(ctx->r16, 0XC);
    // 0x80802A90: lhu         $v0, 0xE($s0)
    ctx->r2 = MEM_HU(ctx->r16, 0XE);
    // 0x80802A94: or          $at, $v0, $at
    ctx->r1 = ctx->r2 | ctx->r1;
    // 0x80802A98: lhu         $v0, 0x10($s0)
    ctx->r2 = MEM_HU(ctx->r16, 0X10);
    // 0x80802A9C: or          $at, $at, $v0
    ctx->r1 = ctx->r1 | ctx->r2;
    // 0x80802AA0: andi        $at, $at, 0x4000
    ctx->r1 = ctx->r1 & 0X4000;
    // 0x80802AA4: bne         $at, $zero, L_80802AD0
    if (ctx->r1 != 0) {
        // 0x80802AA8: nop
    
            goto L_80802AD0;
    }
    // 0x80802AA8: nop

    // 0x80802AAC: lw          $at, -0x7AE4($s6)
    ctx->r1 = MEM_W(ctx->r22, -0X7AE4);
    // 0x80802AB0: bne         $at, $zero, L_80802B2C
    if (ctx->r1 != 0) {
        // 0x80802AB4: nop
    
            goto L_80802B2C;
    }
    // 0x80802AB4: nop

    // 0x80802AB8: jal         0x80000000
    // 0x80802ABC: nop

    func_800196A4_1A2A4(rdram, ctx);
        goto after_5;
    // 0x80802ABC: nop

    after_5:
    // 0x80802AC0: bne         $s1, $zero, L_80802AF4
    if (ctx->r17 != 0) {
        // 0x80802AC4: nop
    
            goto L_80802AF4;
    }
    // 0x80802AC4: nop

    // 0x80802AC8: j           L_80802B80
    // 0x80802ACC: nop

        goto L_80802B80;
    // 0x80802ACC: nop

L_80802AD0:
    // 0x80802AD0: jal         0x80000000
    // 0x80802AD4: nop

    func_800196A4_1A2A4(rdram, ctx);
        goto after_6;
    // 0x80802AD4: nop

    after_6:
    // 0x80802AD8: beq         $s1, $zero, L_80802B08
    if (ctx->r17 == 0) {
        // 0x80802ADC: nop
    
            goto L_80802B08;
    }
    // 0x80802ADC: nop

    // 0x80802AE0: lw          $at, -0x7AE4($s6)
    ctx->r1 = MEM_W(ctx->r22, -0X7AE4);
    // 0x80802AE4: bne         $at, $zero, L_80802B2C
    if (ctx->r1 != 0) {
        // 0x80802AE8: nop
    
            goto L_80802B2C;
    }
    // 0x80802AE8: nop

    // 0x80802AEC: jal         0x80000000
    // 0x80802AF0: nop

    func_800196A4_1A2A4(rdram, ctx);
        goto after_7;
    // 0x80802AF0: nop

    after_7:
L_80802AF4:
    // 0x80802AF4: lb          $v0, 0x4($s0)
    ctx->r2 = MEM_B(ctx->r16, 0X4);
    // 0x80802AF8: bne         $v0, $zero, L_80802BA4
    if (ctx->r2 != 0) {
        // 0x80802AFC: nop
    
            goto L_80802BA4;
    }
    // 0x80802AFC: nop

    // 0x80802B00: j           L_808028F0
    // 0x80802B04: nop

        goto L_808028F0;
    // 0x80802B04: nop

L_80802B08:
    // 0x80802B08: lw          $at, -0x3A34($s5)
    ctx->r1 = MEM_W(ctx->r21, -0X3A34);
    // 0x80802B0C: addiu       $v0, $at, 0x8
    ctx->r2 = ADD32(ctx->r1, 0X8);
    // 0x80802B10: sw          $v0, -0x3A34($s5)
    MEM_W(-0X3A34, ctx->r21) = ctx->r2;
    // 0x80802B14: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x80802B18: sw          $v0, 0x4($at)
    MEM_W(0X4, ctx->r1) = ctx->r2;
    // 0x80802B1C: sw          $s7, 0x0($at)
    MEM_W(0X0, ctx->r1) = ctx->r23;
    // 0x80802B20: lw          $at, -0x7AE4($s6)
    ctx->r1 = MEM_W(ctx->r22, -0X7AE4);
    // 0x80802B24: beq         $at, $zero, L_80802B78
    if (ctx->r1 == 0) {
        // 0x80802B28: nop
    
            goto L_80802B78;
    }
    // 0x80802B28: nop

L_80802B2C:
    // 0x80802B2C: lb          $v0, 0x4($s0)
    ctx->r2 = MEM_B(ctx->r16, 0X4);
    // 0x80802B30: beq         $v0, $zero, L_80802B4C
    if (ctx->r2 == 0) {
        // 0x80802B34: nop
    
            goto L_80802B4C;
    }
    // 0x80802B34: nop

    // 0x80802B38: sll         $at, $v0, 3
    ctx->r1 = S32(ctx->r2 << 3);
    // 0x80802B3C: sll         $v0, $v0, 4
    ctx->r2 = S32(ctx->r2 << 4);
    // 0x80802B40: addu        $at, $v0, $at
    ctx->r1 = ADD32(ctx->r2, ctx->r1);
    // 0x80802B44: jal         0x80802874
    // 0x80802B48: addu        $a0, $s0, $at
    ctx->r4 = ADD32(ctx->r16, ctx->r1);
    func_80018908_19508(rdram, ctx);
        goto after_8;
    // 0x80802B48: addu        $a0, $s0, $at
    ctx->r4 = ADD32(ctx->r16, ctx->r1);
    after_8:
L_80802B4C:
    // 0x80802B4C: jal         0x80000000
    // 0x80802B50: nop

    func_800196A4_1A2A4(rdram, ctx);
        goto after_9;
    // 0x80802B50: nop

    after_9:
    // 0x80802B54: bne         $s1, $zero, L_808028F0
    if (ctx->r17 != 0) {
        // 0x80802B58: nop
    
            goto L_808028F0;
    }
    // 0x80802B58: nop

    // 0x80802B5C: lw          $at, -0x3A34($s5)
    ctx->r1 = MEM_W(ctx->r21, -0X3A34);
    // 0x80802B60: addiu       $v0, $at, 0x8
    ctx->r2 = ADD32(ctx->r1, 0X8);
    // 0x80802B64: sw          $v0, -0x3A34($s5)
    MEM_W(-0X3A34, ctx->r21) = ctx->r2;
    // 0x80802B68: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x80802B6C: sw          $v0, 0x4($at)
    MEM_W(0X4, ctx->r1) = ctx->r2;
    // 0x80802B70: j           L_808028F0
    // 0x80802B74: sw          $s7, 0x0($at)
    MEM_W(0X0, ctx->r1) = ctx->r23;
        goto L_808028F0;
    // 0x80802B74: sw          $s7, 0x0($at)
    MEM_W(0X0, ctx->r1) = ctx->r23;
L_80802B78:
    // 0x80802B78: jal         0x80000000
    // 0x80802B7C: nop

    func_800196A4_1A2A4(rdram, ctx);
        goto after_10;
    // 0x80802B7C: nop

    after_10:
L_80802B80:
    // 0x80802B80: lw          $at, -0x3A34($s5)
    ctx->r1 = MEM_W(ctx->r21, -0X3A34);
    // 0x80802B84: addiu       $v0, $at, 0x8
    ctx->r2 = ADD32(ctx->r1, 0X8);
    // 0x80802B88: sw          $v0, -0x3A34($s5)
    MEM_W(-0X3A34, ctx->r21) = ctx->r2;
    // 0x80802B8C: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x80802B90: sw          $v0, 0x4($at)
    MEM_W(0X4, ctx->r1) = ctx->r2;
    // 0x80802B94: sw          $s7, 0x0($at)
    MEM_W(0X0, ctx->r1) = ctx->r23;
    // 0x80802B98: lb          $v0, 0x4($s0)
    ctx->r2 = MEM_B(ctx->r16, 0X4);
    // 0x80802B9C: beq         $v0, $zero, L_808028F0
    if (ctx->r2 == 0) {
        // 0x80802BA0: nop
    
            goto L_808028F0;
    }
    // 0x80802BA0: nop

L_80802BA4:
    // 0x80802BA4: sll         $at, $v0, 3
    ctx->r1 = S32(ctx->r2 << 3);
    // 0x80802BA8: sll         $v0, $v0, 4
    ctx->r2 = S32(ctx->r2 << 4);
    // 0x80802BAC: addu        $at, $v0, $at
    ctx->r1 = ADD32(ctx->r2, ctx->r1);
    // 0x80802BB0: jal         0x80802874
    // 0x80802BB4: addu        $a0, $s0, $at
    ctx->r4 = ADD32(ctx->r16, ctx->r1);
    func_80018908_19508(rdram, ctx);
        goto after_11;
    // 0x80802BB4: addu        $a0, $s0, $at
    ctx->r4 = ADD32(ctx->r16, ctx->r1);
    after_11:
    // 0x80802BB8: j           L_808028F0
    // 0x80802BBC: nop

        goto L_808028F0;
    // 0x80802BBC: nop

L_80802BC0:
    // 0x80802BC0: lw          $s0, 0x20($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X20);
    // 0x80802BC4: lw          $s1, 0x24($sp)
    ctx->r17 = MEM_W(ctx->r29, 0X24);
    // 0x80802BC8: lw          $s2, 0x28($sp)
    ctx->r18 = MEM_W(ctx->r29, 0X28);
    // 0x80802BCC: lw          $s3, 0x2C($sp)
    ctx->r19 = MEM_W(ctx->r29, 0X2C);
    // 0x80802BD0: lw          $s4, 0x30($sp)
    ctx->r20 = MEM_W(ctx->r29, 0X30);
    // 0x80802BD4: lw          $s5, 0x34($sp)
    ctx->r21 = MEM_W(ctx->r29, 0X34);
    // 0x80802BD8: lw          $s6, 0x38($sp)
    ctx->r22 = MEM_W(ctx->r29, 0X38);
    // 0x80802BDC: lw          $s7, 0x3C($sp)
    ctx->r23 = MEM_W(ctx->r29, 0X3C);
    // 0x80802BE0: lw          $fp, 0x40($sp)
    ctx->r30 = MEM_W(ctx->r29, 0X40);
    // 0x80802BE4: lw          $ra, 0x44($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X44);
    // 0x80802BE8: jr          $ra
    // 0x80802BEC: addiu       $sp, $sp, 0x48
    ctx->r29 = ADD32(ctx->r29, 0X48);
    return;
    // 0x80802BEC: addiu       $sp, $sp, 0x48
    ctx->r29 = ADD32(ctx->r29, 0X48);
;}
RECOMP_FUNC void func_80018CA0_198A0(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x80802BF0: addiu       $sp, $sp, -0x50
    ctx->r29 = ADD32(ctx->r29, -0X50);
    // 0x80802BF4: sw          $ra, 0x4C($sp)
    MEM_W(0X4C, ctx->r29) = ctx->r31;
    // 0x80802BF8: sw          $fp, 0x48($sp)
    MEM_W(0X48, ctx->r29) = ctx->r30;
    // 0x80802BFC: sw          $s7, 0x44($sp)
    MEM_W(0X44, ctx->r29) = ctx->r23;
    // 0x80802C00: sw          $s6, 0x40($sp)
    MEM_W(0X40, ctx->r29) = ctx->r22;
    // 0x80802C04: sw          $s5, 0x3C($sp)
    MEM_W(0X3C, ctx->r29) = ctx->r21;
    // 0x80802C08: sw          $s4, 0x38($sp)
    MEM_W(0X38, ctx->r29) = ctx->r20;
    // 0x80802C0C: sw          $s3, 0x34($sp)
    MEM_W(0X34, ctx->r29) = ctx->r19;
    // 0x80802C10: sw          $s2, 0x30($sp)
    MEM_W(0X30, ctx->r29) = ctx->r18;
    // 0x80802C14: sw          $s1, 0x2C($sp)
    MEM_W(0X2C, ctx->r29) = ctx->r17;
    // 0x80802C18: sw          $s0, 0x28($sp)
    MEM_W(0X28, ctx->r29) = ctx->r16;
    // 0x80802C1C: or          $s0, $a1, $zero
    ctx->r16 = ctx->r5 | 0;
    // 0x80802C20: or          $s1, $a0, $zero
    ctx->r17 = ctx->r4 | 0;
    // 0x80802C24: lui         $s2, 0x8017
    ctx->r18 = S32(0X8017 << 16);
    // 0x80802C28: lui         $at, 0x85EB
    ctx->r1 = S32(0X85EB << 16);
    // 0x80802C2C: ori         $at, $at, 0xCA6B
    ctx->r1 = ctx->r1 | 0XCA6B;
    // 0x80802C30: sw          $at, 0x20($sp)
    MEM_W(0X20, ctx->r29) = ctx->r1;
    // 0x80802C34: lui         $at, 0xC2B2
    ctx->r1 = S32(0XC2B2 << 16);
    // 0x80802C38: ori         $s6, $at, 0xAE35
    ctx->r22 = ctx->r1 | 0XAE35;
    // 0x80802C3C: lui         $s7, 0x8016
    ctx->r23 = S32(0X8016 << 16);
    // 0x80802C40: lui         $at, 0x6400
    ctx->r1 = S32(0X6400 << 16);
    // 0x80802C44: ori         $v0, $at, 0xC
    ctx->r2 = ctx->r1 | 0XC;
    // 0x80802C48: sw          $v0, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->r2;
    // 0x80802C4C: lui         $v0, 0x208
    ctx->r2 = S32(0X208 << 16);
    // 0x80802C50: ori         $v0, $v0, 0x8AAD
    ctx->r2 = ctx->r2 | 0X8AAD;
    // 0x80802C54: sw          $v0, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r2;
    // 0x80802C58: lui         $v0, 0x8FFF
    ctx->r2 = S32(0X8FFF << 16);
    // 0x80802C5C: ori         $s4, $v0, 0xFFFF
    ctx->r20 = ctx->r2 | 0XFFFF;
    // 0x80802C60: ori         $at, $at, 0xD
    ctx->r1 = ctx->r1 | 0XD;
    // 0x80802C64: sw          $at, 0x24($sp)
    MEM_W(0X24, ctx->r29) = ctx->r1;
    // 0x80802C68: lui         $at, 0xFF
    ctx->r1 = S32(0XFF << 16);
    // 0x80802C6C: ori         $at, $at, 0xFFFF
    ctx->r1 = ctx->r1 | 0XFFFF;
    // 0x80802C70: sw          $at, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r1;
L_80802C74:
    // 0x80802C74: lw          $at, 0x30($s0)
    ctx->r1 = MEM_W(ctx->r16, 0X30);
    // 0x80802C78: beq         $at, $zero, L_80802C8C
    if (ctx->r1 == 0) {
        // 0x80802C7C: lw          $fp, -0x7B60($s2)
        ctx->r30 = MEM_W(ctx->r18, -0X7B60);
            goto L_80802C8C;
    }
    // 0x80802C7C: lw          $fp, -0x7B60($s2)
    ctx->r30 = MEM_W(ctx->r18, -0X7B60);
    // 0x80802C80: sw          $s0, -0x7B60($s2)
    MEM_W(-0X7B60, ctx->r18) = ctx->r16;
    // 0x80802C84: lui         $at, 0x8017
    ctx->r1 = S32(0X8017 << 16);
    // 0x80802C88: sw          $zero, -0x7ADC($at)
    MEM_W(-0X7ADC, ctx->r1) = 0;
L_80802C8C:
    // 0x80802C8C: lui         $at, 0x8089
    ctx->r1 = S32(0X8089 << 16);
    // 0x80802C90: lbu         $s3, -0x2F24($at)
    ctx->r19 = MEM_BU(ctx->r1, -0X2F24);
    // 0x80802C94: bne         $s3, $zero, L_80802D4C
    if (ctx->r19 != 0) {
        // 0x80802C98: nop
    
            goto L_80802D4C;
    }
    // 0x80802C98: nop

    // 0x80802C9C: lui         $at, 0x8089
    ctx->r1 = S32(0X8089 << 16);
    // 0x80802CA0: lw          $at, -0x2F28($at)
    ctx->r1 = MEM_W(ctx->r1, -0X2F28);
    // 0x80802CA4: srl         $v0, $at, 16
    ctx->r2 = S32(U32(ctx->r1) >> 16);
    // 0x80802CA8: xor         $v0, $v0, $at
    ctx->r2 = ctx->r2 ^ ctx->r1;
    // 0x80802CAC: lw          $a1, 0x20($sp)
    ctx->r5 = MEM_W(ctx->r29, 0X20);
    // 0x80802CB0: mult        $v0, $a1
    result = S64(S32(ctx->r2)) * S64(S32(ctx->r5)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x80802CB4: mflo        $v0
    ctx->r2 = lo;
    // 0x80802CB8: sll         $at, $at, 16
    ctx->r1 = S32(ctx->r1 << 16);
    // 0x80802CBC: lw          $v1, 0x0($s1)
    ctx->r3 = MEM_W(ctx->r17, 0X0);
    // 0x80802CC0: srl         $a0, $v1, 16
    ctx->r4 = S32(U32(ctx->r3) >> 16);
    // 0x80802CC4: or          $at, $a0, $at
    ctx->r1 = ctx->r4 | ctx->r1;
    // 0x80802CC8: xor         $at, $at, $v1
    ctx->r1 = ctx->r1 ^ ctx->r3;
    // 0x80802CCC: multu       $at, $a1
    result = U64(U32(ctx->r1)) * U64(U32(ctx->r5)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x80802CD0: mfhi        $at
    ctx->r1 = hi;
    // 0x80802CD4: mflo        $v1
    ctx->r3 = lo;
    // 0x80802CD8: addu        $at, $at, $v0
    ctx->r1 = ADD32(ctx->r1, ctx->r2);
    // 0x80802CDC: srl         $v0, $at, 13
    ctx->r2 = S32(U32(ctx->r1) >> 13);
    // 0x80802CE0: xor         $v0, $v0, $at
    ctx->r2 = ctx->r2 ^ ctx->r1;
    // 0x80802CE4: mult        $v0, $s6
    result = S64(S32(ctx->r2)) * S64(S32(ctx->r22)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x80802CE8: mflo        $v0
    ctx->r2 = lo;
    // 0x80802CEC: sll         $at, $at, 19
    ctx->r1 = S32(ctx->r1 << 19);
    // 0x80802CF0: srl         $a0, $v1, 13
    ctx->r4 = S32(U32(ctx->r3) >> 13);
    // 0x80802CF4: or          $at, $a0, $at
    ctx->r1 = ctx->r4 | ctx->r1;
    // 0x80802CF8: mult        $at, $s6
    result = S64(S32(ctx->r1)) * S64(S32(ctx->r22)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x80802CFC: mflo        $a0
    ctx->r4 = lo;
    // 0x80802D00: xor         $at, $at, $v1
    ctx->r1 = ctx->r1 ^ ctx->r3;
    // 0x80802D04: multu       $at, $s6
    result = U64(U32(ctx->r1)) * U64(U32(ctx->r22)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x80802D08: mflo        $at
    ctx->r1 = lo;
    // 0x80802D0C: mfhi        $a1
    ctx->r5 = hi;
    // 0x80802D10: lw          $a2, -0x3A34($s7)
    ctx->r6 = MEM_W(ctx->r23, -0X3A34);
    // 0x80802D14: addiu       $a3, $a2, 0x10
    ctx->r7 = ADD32(ctx->r6, 0X10);
    // 0x80802D18: sw          $a3, -0x3A34($s7)
    MEM_W(-0X3A34, ctx->r23) = ctx->r7;
    // 0x80802D1C: lw          $a3, 0x18($sp)
    ctx->r7 = MEM_W(ctx->r29, 0X18);
    // 0x80802D20: sw          $a3, 0x8($a2)
    MEM_W(0X8, ctx->r6) = ctx->r7;
    // 0x80802D24: lw          $a3, 0x1C($sp)
    ctx->r7 = MEM_W(ctx->r29, 0X1C);
    // 0x80802D28: sw          $a3, 0x0($a2)
    MEM_W(0X0, ctx->r6) = ctx->r7;
    // 0x80802D2C: sw          $zero, 0xC($a2)
    MEM_W(0XC, ctx->r6) = 0;
    // 0x80802D30: addu        $v0, $a1, $v0
    ctx->r2 = ADD32(ctx->r5, ctx->r2);
    // 0x80802D34: sll         $v0, $v0, 16
    ctx->r2 = S32(ctx->r2 << 16);
    // 0x80802D38: srl         $at, $at, 16
    ctx->r1 = S32(U32(ctx->r1) >> 16);
    // 0x80802D3C: or          $at, $at, $v0
    ctx->r1 = ctx->r1 | ctx->r2;
    // 0x80802D40: xor         $at, $a0, $at
    ctx->r1 = ctx->r4 ^ ctx->r1;
    // 0x80802D44: xor         $at, $at, $v1
    ctx->r1 = ctx->r1 ^ ctx->r3;
    // 0x80802D48: sw          $at, 0x4($a2)
    MEM_W(0X4, ctx->r6) = ctx->r1;
L_80802D4C:
    // 0x80802D4C: or          $a0, $s1, $zero
    ctx->r4 = ctx->r17 | 0;
    // 0x80802D50: jal         0x80000000
    // 0x80802D54: or          $a1, $s0, $zero
    ctx->r5 = ctx->r16 | 0;
    func_800192D0_19ED0(rdram, ctx);
        goto after_0;
    // 0x80802D54: or          $a1, $s0, $zero
    ctx->r5 = ctx->r16 | 0;
    after_0:
    // 0x80802D58: lw          $v0, 0x0($s1)
    ctx->r2 = MEM_W(ctx->r17, 0X0);
    // 0x80802D5C: lui         $at, 0x1000
    ctx->r1 = S32(0X1000 << 16);
    // 0x80802D60: and         $at, $v0, $at
    ctx->r1 = ctx->r2 & ctx->r1;
    // 0x80802D64: bne         $at, $zero, L_80802D88
    if (ctx->r1 != 0) {
        // 0x80802D68: nop
    
            goto L_80802D88;
    }
    // 0x80802D68: nop

    // 0x80802D6C: and         $a0, $v0, $s4
    ctx->r4 = ctx->r2 & ctx->r20;
    // 0x80802D70: beq         $a0, $zero, L_80802E18
    if (ctx->r4 == 0) {
        // 0x80802D74: nop
    
            goto L_80802E18;
    }
    // 0x80802D74: nop

    // 0x80802D78: jal         0x80000000
    // 0x80802D7C: nop

    func_800196F0_1A2F0(rdram, ctx);
        goto after_1;
    // 0x80802D7C: nop

    after_1:
    // 0x80802D80: j           L_80802E18
    // 0x80802D84: nop

        goto L_80802E18;
    // 0x80802D84: nop

L_80802D88:
    // 0x80802D88: bltz        $v0, L_80802DB0
    if (SIGNED(ctx->r2) < 0) {
        // 0x80802D8C: or          $v1, $v0, $zero
        ctx->r3 = ctx->r2 | 0;
            goto L_80802DB0;
    }
    // 0x80802D8C: or          $v1, $v0, $zero
    ctx->r3 = ctx->r2 | 0;
    // 0x80802D90: lw          $at, 0x14($sp)
    ctx->r1 = MEM_W(ctx->r29, 0X14);
    // 0x80802D94: and         $at, $v0, $at
    ctx->r1 = ctx->r2 & ctx->r1;
    // 0x80802D98: lw          $v1, -0x7B60($s2)
    ctx->r3 = MEM_W(ctx->r18, -0X7B60);
    // 0x80802D9C: srl         $a0, $v0, 21
    ctx->r4 = S32(U32(ctx->r2) >> 21);
    // 0x80802DA0: andi        $a0, $a0, 0x78
    ctx->r4 = ctx->r4 & 0X78;
    // 0x80802DA4: addu        $v1, $v1, $a0
    ctx->r3 = ADD32(ctx->r3, ctx->r4);
    // 0x80802DA8: lw          $v1, -0x8($v1)
    ctx->r3 = MEM_W(ctx->r3, -0X8);
    // 0x80802DAC: addu        $v1, $at, $v1
    ctx->r3 = ADD32(ctx->r1, ctx->r3);
L_80802DB0:
    // 0x80802DB0: lui         $at, 0x8017
    ctx->r1 = S32(0X8017 << 16);
    // 0x80802DB4: sw          $v0, -0x7B10($at)
    MEM_W(-0X7B10, ctx->r1) = ctx->r2;
    // 0x80802DB8: and         $s5, $v1, $s4
    ctx->r21 = ctx->r3 & ctx->r20;
    // 0x80802DBC: lw          $a0, 0x0($s5)
    ctx->r4 = MEM_W(ctx->r21, 0X0);
    // 0x80802DC0: beq         $a0, $zero, L_80802DD0
    if (ctx->r4 == 0) {
        // 0x80802DC4: nop
    
            goto L_80802DD0;
    }
    // 0x80802DC4: nop

    // 0x80802DC8: jal         0x80000000
    // 0x80802DCC: nop

    func_800196F0_1A2F0(rdram, ctx);
        goto after_2;
    // 0x80802DCC: nop

    after_2:
L_80802DD0:
    // 0x80802DD0: lb          $v0, 0x4($s5)
    ctx->r2 = MEM_B(ctx->r21, 0X4);
    // 0x80802DD4: beq         $v0, $zero, L_80802DF4
    if (ctx->r2 == 0) {
        // 0x80802DD8: nop
    
            goto L_80802DF4;
    }
    // 0x80802DD8: nop

    // 0x80802DDC: sll         $at, $v0, 3
    ctx->r1 = S32(ctx->r2 << 3);
    // 0x80802DE0: sll         $v0, $v0, 4
    ctx->r2 = S32(ctx->r2 << 4);
    // 0x80802DE4: addu        $at, $v0, $at
    ctx->r1 = ADD32(ctx->r2, ctx->r1);
    // 0x80802DE8: addu        $a0, $s5, $at
    ctx->r4 = ADD32(ctx->r21, ctx->r1);
    // 0x80802DEC: jal         0x80802BF0
    // 0x80802DF0: or          $a1, $s0, $zero
    ctx->r5 = ctx->r16 | 0;
    func_80018CA0_198A0(rdram, ctx);
        goto after_3;
    // 0x80802DF0: or          $a1, $s0, $zero
    ctx->r5 = ctx->r16 | 0;
    after_3:
L_80802DF4:
    // 0x80802DF4: lb          $v0, 0x5($s5)
    ctx->r2 = MEM_B(ctx->r21, 0X5);
    // 0x80802DF8: beq         $v0, $zero, L_80802E18
    if (ctx->r2 == 0) {
        // 0x80802DFC: nop
    
            goto L_80802E18;
    }
    // 0x80802DFC: nop

    // 0x80802E00: sll         $at, $v0, 3
    ctx->r1 = S32(ctx->r2 << 3);
    // 0x80802E04: sll         $v0, $v0, 4
    ctx->r2 = S32(ctx->r2 << 4);
    // 0x80802E08: addu        $at, $v0, $at
    ctx->r1 = ADD32(ctx->r2, ctx->r1);
    // 0x80802E0C: addu        $a0, $s5, $at
    ctx->r4 = ADD32(ctx->r21, ctx->r1);
    // 0x80802E10: jal         0x80802BF0
    // 0x80802E14: or          $a1, $s0, $zero
    ctx->r5 = ctx->r16 | 0;
    func_80018CA0_198A0(rdram, ctx);
        goto after_4;
    // 0x80802E14: or          $a1, $s0, $zero
    ctx->r5 = ctx->r16 | 0;
    after_4:
L_80802E18:
    // 0x80802E18: lhu         $at, 0xC($s1)
    ctx->r1 = MEM_HU(ctx->r17, 0XC);
    // 0x80802E1C: lhu         $v0, 0xE($s1)
    ctx->r2 = MEM_HU(ctx->r17, 0XE);
    // 0x80802E20: or          $at, $v0, $at
    ctx->r1 = ctx->r2 | ctx->r1;
    // 0x80802E24: lhu         $v0, 0x10($s1)
    ctx->r2 = MEM_HU(ctx->r17, 0X10);
    // 0x80802E28: or          $at, $at, $v0
    ctx->r1 = ctx->r1 | ctx->r2;
    // 0x80802E2C: andi        $at, $at, 0x4000
    ctx->r1 = ctx->r1 & 0X4000;
    // 0x80802E30: beq         $at, $zero, L_80802E48
    if (ctx->r1 == 0) {
        // 0x80802E34: nop
    
            goto L_80802E48;
    }
    // 0x80802E34: nop

    // 0x80802E38: jal         0x80000000
    // 0x80802E3C: nop

    func_800196A4_1A2A4(rdram, ctx);
        goto after_5;
    // 0x80802E3C: nop

    after_5:
    // 0x80802E40: beq         $s3, $zero, L_80802F20
    if (ctx->r19 == 0) {
        // 0x80802E44: nop
    
            goto L_80802F20;
    }
    // 0x80802E44: nop

L_80802E48:
    // 0x80802E48: lw          $at, -0x7B60($s2)
    ctx->r1 = MEM_W(ctx->r18, -0X7B60);
    // 0x80802E4C: beq         $fp, $at, L_80802E60
    if (ctx->r30 == ctx->r1) {
        // 0x80802E50: nop
    
            goto L_80802E60;
    }
    // 0x80802E50: nop

L_80802E54:
    // 0x80802E54: sw          $fp, -0x7B60($s2)
    MEM_W(-0X7B60, ctx->r18) = ctx->r30;
    // 0x80802E58: lui         $at, 0x8017
    ctx->r1 = S32(0X8017 << 16);
    // 0x80802E5C: sw          $zero, -0x7ADC($at)
    MEM_W(-0X7ADC, ctx->r1) = 0;
L_80802E60:
    // 0x80802E60: lbu         $at, 0x4($s1)
    ctx->r1 = MEM_BU(ctx->r17, 0X4);
    // 0x80802E64: beq         $at, $zero, L_80802EA4
    if (ctx->r1 == 0) {
        // 0x80802E68: nop
    
            goto L_80802EA4;
    }
    // 0x80802E68: nop

    // 0x80802E6C: or          $a0, $s1, $zero
    ctx->r4 = ctx->r17 | 0;
    // 0x80802E70: jal         0x80000000
    // 0x80802E74: or          $a1, $s0, $zero
    ctx->r5 = ctx->r16 | 0;
    func_80018F3C_19B3C(rdram, ctx);
        goto after_6;
    // 0x80802E74: or          $a1, $s0, $zero
    ctx->r5 = ctx->r16 | 0;
    after_6:
    // 0x80802E78: beq         $v0, $zero, L_80802EB8
    if (ctx->r2 == 0) {
        // 0x80802E7C: nop
    
            goto L_80802EB8;
    }
    // 0x80802E7C: nop

    // 0x80802E80: lb          $at, 0x4($s1)
    ctx->r1 = MEM_B(ctx->r17, 0X4);
    // 0x80802E84: sll         $v1, $at, 3
    ctx->r3 = S32(ctx->r1 << 3);
    // 0x80802E88: sll         $at, $at, 4
    ctx->r1 = S32(ctx->r1 << 4);
    // 0x80802E8C: addu        $at, $at, $v1
    ctx->r1 = ADD32(ctx->r1, ctx->r3);
    // 0x80802E90: addu        $a0, $s1, $at
    ctx->r4 = ADD32(ctx->r17, ctx->r1);
    // 0x80802E94: jal         0x80802BF0
    // 0x80802E98: or          $a1, $v0, $zero
    ctx->r5 = ctx->r2 | 0;
    func_80018CA0_198A0(rdram, ctx);
        goto after_7;
    // 0x80802E98: or          $a1, $v0, $zero
    ctx->r5 = ctx->r2 | 0;
    after_7:
    // 0x80802E9C: j           L_80802EB8
    // 0x80802EA0: nop

        goto L_80802EB8;
    // 0x80802EA0: nop

L_80802EA4:
    // 0x80802EA4: lw          $at, 0x78($s0)
    ctx->r1 = MEM_W(ctx->r16, 0X78);
    // 0x80802EA8: beq         $at, $zero, L_80802EB8
    if (ctx->r1 == 0) {
        // 0x80802EAC: nop
    
            goto L_80802EB8;
    }
    // 0x80802EAC: nop

    // 0x80802EB0: jal         0x80000000
    // 0x80802EB4: or          $a0, $s0, $zero
    ctx->r4 = ctx->r16 | 0;
    func_8003674C_3734C(rdram, ctx);
        goto after_8;
    // 0x80802EB4: or          $a0, $s0, $zero
    ctx->r4 = ctx->r16 | 0;
    after_8:
L_80802EB8:
    // 0x80802EB8: jal         0x80000000
    // 0x80802EBC: nop

    func_800196A4_1A2A4(rdram, ctx);
        goto after_9;
    // 0x80802EBC: nop

    after_9:
    // 0x80802EC0: bne         $s3, $zero, L_80802EE4
    if (ctx->r19 != 0) {
        // 0x80802EC4: nop
    
            goto L_80802EE4;
    }
    // 0x80802EC4: nop

    // 0x80802EC8: lw          $at, -0x3A34($s7)
    ctx->r1 = MEM_W(ctx->r23, -0X3A34);
    // 0x80802ECC: addiu       $v0, $at, 0x8
    ctx->r2 = ADD32(ctx->r1, 0X8);
    // 0x80802ED0: sw          $v0, -0x3A34($s7)
    MEM_W(-0X3A34, ctx->r23) = ctx->r2;
    // 0x80802ED4: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x80802ED8: sw          $v0, 0x4($at)
    MEM_W(0X4, ctx->r1) = ctx->r2;
    // 0x80802EDC: lw          $v0, 0x24($sp)
    ctx->r2 = MEM_W(ctx->r29, 0X24);
    // 0x80802EE0: sw          $v0, 0x0($at)
    MEM_W(0X0, ctx->r1) = ctx->r2;
L_80802EE4:
    // 0x80802EE4: lbu         $at, 0x5($s1)
    ctx->r1 = MEM_BU(ctx->r17, 0X5);
    // 0x80802EE8: beq         $at, $zero, L_80802F50
    if (ctx->r1 == 0) {
        // 0x80802EEC: nop
    
            goto L_80802F50;
    }
    // 0x80802EEC: nop

    // 0x80802EF0: or          $a0, $s1, $zero
    ctx->r4 = ctx->r17 | 0;
    // 0x80802EF4: jal         0x80000000
    // 0x80802EF8: or          $a1, $s0, $zero
    ctx->r5 = ctx->r16 | 0;
    func_8001904C_19C4C(rdram, ctx);
        goto after_10;
    // 0x80802EF8: or          $a1, $s0, $zero
    ctx->r5 = ctx->r16 | 0;
    after_10:
    // 0x80802EFC: beq         $v0, $zero, L_80802F64
    if (ctx->r2 == 0) {
        // 0x80802F00: nop
    
            goto L_80802F64;
    }
    // 0x80802F00: nop

    // 0x80802F04: or          $s0, $v0, $zero
    ctx->r16 = ctx->r2 | 0;
    // 0x80802F08: lb          $at, 0x5($s1)
    ctx->r1 = MEM_B(ctx->r17, 0X5);
    // 0x80802F0C: sll         $v0, $at, 3
    ctx->r2 = S32(ctx->r1 << 3);
    // 0x80802F10: sll         $at, $at, 4
    ctx->r1 = S32(ctx->r1 << 4);
    // 0x80802F14: addu        $at, $at, $v0
    ctx->r1 = ADD32(ctx->r1, ctx->r2);
    // 0x80802F18: j           L_80802C74
    // 0x80802F1C: addu        $s1, $s1, $at
    ctx->r17 = ADD32(ctx->r17, ctx->r1);
        goto L_80802C74;
    // 0x80802F1C: addu        $s1, $s1, $at
    ctx->r17 = ADD32(ctx->r17, ctx->r1);
L_80802F20:
    // 0x80802F20: lw          $at, -0x3A34($s7)
    ctx->r1 = MEM_W(ctx->r23, -0X3A34);
    // 0x80802F24: addiu       $v0, $at, 0x8
    ctx->r2 = ADD32(ctx->r1, 0X8);
    // 0x80802F28: sw          $v0, -0x3A34($s7)
    MEM_W(-0X3A34, ctx->r23) = ctx->r2;
    // 0x80802F2C: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x80802F30: sw          $v0, 0x4($at)
    MEM_W(0X4, ctx->r1) = ctx->r2;
    // 0x80802F34: lw          $v0, 0x24($sp)
    ctx->r2 = MEM_W(ctx->r29, 0X24);
    // 0x80802F38: sw          $v0, 0x0($at)
    MEM_W(0X0, ctx->r1) = ctx->r2;
    // 0x80802F3C: lw          $at, -0x7B60($s2)
    ctx->r1 = MEM_W(ctx->r18, -0X7B60);
    // 0x80802F40: bne         $fp, $at, L_80802E54
    if (ctx->r30 != ctx->r1) {
        // 0x80802F44: nop
    
            goto L_80802E54;
    }
    // 0x80802F44: nop

    // 0x80802F48: j           L_80802E60
    // 0x80802F4C: nop

        goto L_80802E60;
    // 0x80802F4C: nop

L_80802F50:
    // 0x80802F50: lw          $at, 0x74($s0)
    ctx->r1 = MEM_W(ctx->r16, 0X74);
    // 0x80802F54: beq         $at, $zero, L_80802F64
    if (ctx->r1 == 0) {
        // 0x80802F58: nop
    
            goto L_80802F64;
    }
    // 0x80802F58: nop

    // 0x80802F5C: jal         0x80000000
    // 0x80802F60: or          $a0, $s0, $zero
    ctx->r4 = ctx->r16 | 0;
    func_80036798_37398(rdram, ctx);
        goto after_11;
    // 0x80802F60: or          $a0, $s0, $zero
    ctx->r4 = ctx->r16 | 0;
    after_11:
L_80802F64:
    // 0x80802F64: lw          $s0, 0x28($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X28);
    // 0x80802F68: lw          $s1, 0x2C($sp)
    ctx->r17 = MEM_W(ctx->r29, 0X2C);
    // 0x80802F6C: lw          $s2, 0x30($sp)
    ctx->r18 = MEM_W(ctx->r29, 0X30);
    // 0x80802F70: lw          $s3, 0x34($sp)
    ctx->r19 = MEM_W(ctx->r29, 0X34);
    // 0x80802F74: lw          $s4, 0x38($sp)
    ctx->r20 = MEM_W(ctx->r29, 0X38);
    // 0x80802F78: lw          $s5, 0x3C($sp)
    ctx->r21 = MEM_W(ctx->r29, 0X3C);
    // 0x80802F7C: lw          $s6, 0x40($sp)
    ctx->r22 = MEM_W(ctx->r29, 0X40);
    // 0x80802F80: lw          $s7, 0x44($sp)
    ctx->r23 = MEM_W(ctx->r29, 0X44);
    // 0x80802F84: lw          $fp, 0x48($sp)
    ctx->r30 = MEM_W(ctx->r29, 0X48);
    // 0x80802F88: lw          $ra, 0x4C($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X4C);
    // 0x80802F8C: jr          $ra
    // 0x80802F90: addiu       $sp, $sp, 0x50
    ctx->r29 = ADD32(ctx->r29, 0X50);
    return;
    // 0x80802F90: addiu       $sp, $sp, 0x50
    ctx->r29 = ADD32(ctx->r29, 0X50);
;}
RECOMP_FUNC void func_80021740_22340(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x80802F94: addiu       $sp, $sp, -0x20
    ctx->r29 = ADD32(ctx->r29, -0X20);
    // 0x80802F98: sw          $ra, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->r31;
    // 0x80802F9C: sw          $s1, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r17;
    // 0x80802FA0: sw          $s0, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r16;
    // 0x80802FA4: lbu         $at, 0xE($a0)
    ctx->r1 = MEM_BU(ctx->r4, 0XE);
    // 0x80802FA8: andi        $at, $at, 0x20
    ctx->r1 = ctx->r1 & 0X20;
    // 0x80802FAC: bne         $at, $zero, L_80802FF4
    if (ctx->r1 != 0) {
        // 0x80802FB0: nop
    
            goto L_80802FF4;
    }
    // 0x80802FB0: nop

    // 0x80802FB4: lui         $at, 0x8016
    ctx->r1 = S32(0X8016 << 16);
    // 0x80802FB8: lw          $s1, -0x3A34($at)
    ctx->r17 = MEM_W(ctx->r1, -0X3A34);
    // 0x80802FBC: addiu       $v0, $s1, 0x8
    ctx->r2 = ADD32(ctx->r17, 0X8);
    // 0x80802FC0: sw          $v0, -0x3A34($at)
    MEM_W(-0X3A34, ctx->r1) = ctx->r2;
    // 0x80802FC4: lui         $at, 0xBC00
    ctx->r1 = S32(0XBC00 << 16);
    // 0x80802FC8: ori         $at, $at, 0x2006
    ctx->r1 = ctx->r1 | 0X2006;
    // 0x80802FCC: sw          $at, 0x0($s1)
    MEM_W(0X0, ctx->r17) = ctx->r1;
    // 0x80802FD0: lh          $at, 0xC($a0)
    ctx->r1 = MEM_H(ctx->r4, 0XC);
    // 0x80802FD4: or          $s0, $a0, $zero
    ctx->r16 = ctx->r4 | 0;
    // 0x80802FD8: jal         0x80000000
    // 0x80802FDC: or          $a0, $at, $zero
    ctx->r4 = ctx->r1 | 0;
    func_800141C4_14DC4(rdram, ctx);
        goto after_0;
    // 0x80802FDC: or          $a0, $at, $zero
    ctx->r4 = ctx->r1 | 0;
    after_0:
    // 0x80802FE0: or          $a0, $s0, $zero
    ctx->r4 = ctx->r16 | 0;
    // 0x80802FE4: lui         $v1, 0x800
    ctx->r3 = S32(0X800 << 16);
    // 0x80802FE8: sw          $v0, 0x4($s1)
    MEM_W(0X4, ctx->r17) = ctx->r2;
    // 0x80802FEC: j           L_8080300C
    // 0x80802FF0: sw          $v1, 0x38($s0)
    MEM_W(0X38, ctx->r16) = ctx->r3;
        goto L_8080300C;
    // 0x80802FF0: sw          $v1, 0x38($s0)
    MEM_W(0X38, ctx->r16) = ctx->r3;
L_80802FF4:
    // 0x80802FF4: lw          $v1, 0x38($a0)
    ctx->r3 = MEM_W(ctx->r4, 0X38);
    // 0x80802FF8: addiu       $v0, $zero, -0x1
    ctx->r2 = ADD32(0, -0X1);
    // 0x80802FFC: bne         $v1, $v0, L_8080300C
    if (ctx->r3 != ctx->r2) {
        // 0x80803000: nop
    
            goto L_8080300C;
    }
    // 0x80803000: nop

    // 0x80803004: sw          $zero, 0x0($v0)
    MEM_W(0X0, ctx->r2) = 0;
    // 0x80803008: addiu       $v1, $zero, -0x1
    ctx->r3 = ADD32(0, -0X1);
L_8080300C:
    // 0x8080300C: lhu         $a1, 0xE($a0)
    ctx->r5 = MEM_HU(ctx->r4, 0XE);
    // 0x80803010: sll         $at, $a1, 16
    ctx->r1 = S32(ctx->r5 << 16);
    // 0x80803014: sra         $v0, $at, 16
    ctx->r2 = S32(SIGNED(ctx->r1) >> 16);
    // 0x80803018: andi        $at, $a1, 0x4
    ctx->r1 = ctx->r5 & 0X4;
    // 0x8080301C: bne         $at, $zero, L_80803048
    if (ctx->r1 != 0) {
        // 0x80803020: nop
    
            goto L_80803048;
    }
    // 0x80803020: nop

    // 0x80803024: andi        $at, $a1, 0x8
    ctx->r1 = ctx->r5 & 0X8;
    // 0x80803028: bne         $at, $zero, L_8080307C
    if (ctx->r1 != 0) {
        // 0x8080302C: nop
    
            goto L_8080307C;
    }
    // 0x8080302C: nop

    // 0x80803030: addiu       $a1, $zero, 0x10
    ctx->r5 = ADD32(0, 0X10);
    // 0x80803034: andi        $at, $v0, 0x2000
    ctx->r1 = ctx->r2 & 0X2000;
    // 0x80803038: bne         $at, $zero, L_80803058
    if (ctx->r1 != 0) {
        // 0x8080303C: sh          $a1, 0x40($a0)
        MEM_H(0X40, ctx->r4) = ctx->r5;
            goto L_80803058;
    }
    // 0x8080303C: sh          $a1, 0x40($a0)
    MEM_H(0X40, ctx->r4) = ctx->r5;
    // 0x80803040: j           L_8080308C
    // 0x80803044: nop

        goto L_8080308C;
    // 0x80803044: nop

L_80803048:
    // 0x80803048: addiu       $a1, $zero, 0x4
    ctx->r5 = ADD32(0, 0X4);
    // 0x8080304C: andi        $at, $v0, 0x2000
    ctx->r1 = ctx->r2 & 0X2000;
    // 0x80803050: beq         $at, $zero, L_8080308C
    if (ctx->r1 == 0) {
        // 0x80803054: sh          $a1, 0x40($a0)
        MEM_H(0X40, ctx->r4) = ctx->r5;
            goto L_8080308C;
    }
    // 0x80803054: sh          $a1, 0x40($a0)
    MEM_H(0X40, ctx->r4) = ctx->r5;
L_80803058:
    // 0x80803058: andi        $at, $v0, 0x4000
    ctx->r1 = ctx->r2 & 0X4000;
    // 0x8080305C: bne         $at, $zero, L_808030D4
    if (ctx->r1 != 0) {
        // 0x80803060: nop
    
            goto L_808030D4;
    }
    // 0x80803060: nop

L_80803064:
    // 0x80803064: bltz        $v0, L_808030E4
    if (SIGNED(ctx->r2) < 0) {
        // 0x80803068: nop
    
            goto L_808030E4;
    }
    // 0x80803068: nop

    // 0x8080306C: jal         0x808036B0
    // 0x80803070: nop

    func_80022A74_23674(rdram, ctx);
        goto after_1;
    // 0x80803070: nop

    after_1:
    // 0x80803074: j           L_808030F8
    // 0x80803078: nop

        goto L_808030F8;
    // 0x80803078: nop

L_8080307C:
    // 0x8080307C: addiu       $a1, $zero, 0x8
    ctx->r5 = ADD32(0, 0X8);
    // 0x80803080: andi        $at, $v0, 0x2000
    ctx->r1 = ctx->r2 & 0X2000;
    // 0x80803084: bne         $at, $zero, L_80803058
    if (ctx->r1 != 0) {
        // 0x80803088: sh          $a1, 0x40($a0)
        MEM_H(0X40, ctx->r4) = ctx->r5;
            goto L_80803058;
    }
    // 0x80803088: sh          $a1, 0x40($a0)
    MEM_H(0X40, ctx->r4) = ctx->r5;
L_8080308C:
    // 0x8080308C: lh          $at, 0x10($a0)
    ctx->r1 = MEM_H(ctx->r4, 0X10);
    // 0x80803090: lh          $a2, 0x12($a0)
    ctx->r6 = MEM_H(ctx->r4, 0X12);
    // 0x80803094: mult        $a2, $at
    result = S64(S32(ctx->r6)) * S64(S32(ctx->r1)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x80803098: mflo        $at
    ctx->r1 = lo;
    // 0x8080309C: nop

    // 0x808030A0: nop

    // 0x808030A4: mult        $at, $a1
    result = S64(S32(ctx->r1)) * S64(S32(ctx->r5)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x808030A8: mflo        $a1
    ctx->r5 = lo;
    // 0x808030AC: slti        $at, $a1, 0x0
    ctx->r1 = SIGNED(ctx->r5) < 0X0 ? 1 : 0;
    // 0x808030B0: beq         $at, $zero, L_808030BC
    if (ctx->r1 == 0) {
        // 0x808030B4: nop
    
            goto L_808030BC;
    }
    // 0x808030B4: nop

    // 0x808030B8: addiu       $a1, $a1, 0x7
    ctx->r5 = ADD32(ctx->r5, 0X7);
L_808030BC:
    // 0x808030BC: sra         $at, $a1, 3
    ctx->r1 = S32(SIGNED(ctx->r5) >> 3);
    // 0x808030C0: addu        $at, $v1, $at
    ctx->r1 = ADD32(ctx->r3, ctx->r1);
    // 0x808030C4: sw          $at, 0x3C($a0)
    MEM_W(0X3C, ctx->r4) = ctx->r1;
    // 0x808030C8: andi        $at, $v0, 0x4000
    ctx->r1 = ctx->r2 & 0X4000;
    // 0x808030CC: beq         $at, $zero, L_80803064
    if (ctx->r1 == 0) {
        // 0x808030D0: nop
    
            goto L_80803064;
    }
    // 0x808030D0: nop

L_808030D4:
    // 0x808030D4: jal         0x8080310C
    // 0x808030D8: nop

    func_80022214_22E14(rdram, ctx);
        goto after_2;
    // 0x808030D8: nop

    after_2:
    // 0x808030DC: j           L_808030F8
    // 0x808030E0: nop

        goto L_808030F8;
    // 0x808030E0: nop

L_808030E4:
    // 0x808030E4: lw          $a3, 0x18($a0)
    ctx->r7 = MEM_W(ctx->r4, 0X18);
    // 0x808030E8: lw          $a2, 0x14($a0)
    ctx->r6 = MEM_W(ctx->r4, 0X14);
    // 0x808030EC: lw          $a1, 0x3C($a0)
    ctx->r5 = MEM_W(ctx->r4, 0X3C);
    // 0x808030F0: jal         0x80803350
    // 0x808030F4: or          $a0, $v1, $zero
    ctx->r4 = ctx->r3 | 0;
    func_80021894_22494(rdram, ctx);
        goto after_3;
    // 0x808030F4: or          $a0, $v1, $zero
    ctx->r4 = ctx->r3 | 0;
    after_3:
L_808030F8:
    // 0x808030F8: lw          $s0, 0x14($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X14);
    // 0x808030FC: lw          $s1, 0x18($sp)
    ctx->r17 = MEM_W(ctx->r29, 0X18);
    // 0x80803100: lw          $ra, 0x1C($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X1C);
    // 0x80803104: jr          $ra
    // 0x80803108: addiu       $sp, $sp, 0x20
    ctx->r29 = ADD32(ctx->r29, 0X20);
    return;
    // 0x80803108: addiu       $sp, $sp, 0x20
    ctx->r29 = ADD32(ctx->r29, 0X20);
;}
RECOMP_FUNC void func_80022A74_23674(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x808036B0: addiu       $sp, $sp, -0x80
    ctx->r29 = ADD32(ctx->r29, -0X80);
    // 0x808036B4: sdc1        $f24, 0x78($sp)
    CHECK_FR(ctx, 24);
    SD(ctx->f24.u64, 0X78, ctx->r29);
    // 0x808036B8: sdc1        $f22, 0x70($sp)
    CHECK_FR(ctx, 22);
    SD(ctx->f22.u64, 0X70, ctx->r29);
    // 0x808036BC: sdc1        $f20, 0x68($sp)
    CHECK_FR(ctx, 20);
    SD(ctx->f20.u64, 0X68, ctx->r29);
    // 0x808036C0: sw          $ra, 0x64($sp)
    MEM_W(0X64, ctx->r29) = ctx->r31;
    // 0x808036C4: sw          $fp, 0x60($sp)
    MEM_W(0X60, ctx->r29) = ctx->r30;
    // 0x808036C8: sw          $s7, 0x5C($sp)
    MEM_W(0X5C, ctx->r29) = ctx->r23;
    // 0x808036CC: sw          $s6, 0x58($sp)
    MEM_W(0X58, ctx->r29) = ctx->r22;
    // 0x808036D0: sw          $s5, 0x54($sp)
    MEM_W(0X54, ctx->r29) = ctx->r21;
    // 0x808036D4: sw          $s4, 0x50($sp)
    MEM_W(0X50, ctx->r29) = ctx->r20;
    // 0x808036D8: sw          $s3, 0x4C($sp)
    MEM_W(0X4C, ctx->r29) = ctx->r19;
    // 0x808036DC: sw          $s2, 0x48($sp)
    MEM_W(0X48, ctx->r29) = ctx->r18;
    // 0x808036E0: sw          $s1, 0x44($sp)
    MEM_W(0X44, ctx->r29) = ctx->r17;
    // 0x808036E4: sw          $s0, 0x40($sp)
    MEM_W(0X40, ctx->r29) = ctx->r16;
    // 0x808036E8: lwc1        $f0, 0x24($a0)
    ctx->f0.u32l = MEM_W(ctx->r4, 0X24);
    // 0x808036EC: trunc.w.s   $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    ctx->f0.u32l = TRUNC_W_S(ctx->f0.fl);
    // 0x808036F0: mfc1        $at, $f0
    ctx->r1 = (int32_t)ctx->f0.u32l;
    // 0x808036F4: nop

    // 0x808036F8: blez        $at, L_80803914
    if (SIGNED(ctx->r1) <= 0) {
        // 0x808036FC: sw          $at, 0x3C($sp)
        MEM_W(0X3C, ctx->r29) = ctx->r1;
            goto L_80803914;
    }
    // 0x808036FC: sw          $at, 0x3C($sp)
    MEM_W(0X3C, ctx->r29) = ctx->r1;
    // 0x80803700: lh          $s3, 0x10($a0)
    ctx->r19 = MEM_H(ctx->r4, 0X10);
    // 0x80803704: blez        $s3, L_80803914
    if (SIGNED(ctx->r19) <= 0) {
        // 0x80803708: or          $s0, $a0, $zero
        ctx->r16 = ctx->r4 | 0;
            goto L_80803914;
    }
    // 0x80803708: or          $s0, $a0, $zero
    ctx->r16 = ctx->r4 | 0;
    // 0x8080370C: lh          $s4, 0x12($s0)
    ctx->r20 = MEM_H(ctx->r16, 0X12);
    // 0x80803710: blez        $s4, L_80803914
    if (SIGNED(ctx->r20) <= 0) {
        // 0x80803714: nop
    
            goto L_80803914;
    }
    // 0x80803714: nop

    // 0x80803718: lwc1        $f22, 0x18($s0)
    ctx->f22.u32l = MEM_W(ctx->r16, 0X18);
    // 0x8080371C: lwc1        $f20, 0x20($s0)
    ctx->f20.u32l = MEM_W(ctx->r16, 0X20);
    // 0x80803720: lwc1        $f0, 0x28($s0)
    ctx->f0.u32l = MEM_W(ctx->r16, 0X28);
    // 0x80803724: trunc.w.s   $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    ctx->f0.u32l = TRUNC_W_S(ctx->f0.fl);
    // 0x80803728: mfc1        $s6, $f0
    ctx->r22 = (int32_t)ctx->f0.u32l;
    // 0x8080372C: lwc1        $f0, 0x14($s0)
    ctx->f0.u32l = MEM_W(ctx->r16, 0X14);
    // 0x80803730: trunc.w.s   $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    ctx->f0.u32l = TRUNC_W_S(ctx->f0.fl);
    // 0x80803734: mfc1        $s1, $f0
    ctx->r17 = (int32_t)ctx->f0.u32l;
    // 0x80803738: lwc1        $f24, 0x1C($s0)
    ctx->f24.u32l = MEM_W(ctx->r16, 0X1C);
    // 0x8080373C: jal         0x80803F20
    // 0x80803740: or          $a0, $s0, $zero
    ctx->r4 = ctx->r16 | 0;
    func_80022EC0_23AC0(rdram, ctx);
        goto after_0;
    // 0x80803740: or          $a0, $s0, $zero
    ctx->r4 = ctx->r16 | 0;
    after_0:
    // 0x80803744: addiu       $v1, $zero, 0x800
    ctx->r3 = ADD32(0, 0X800);
    // 0x80803748: lw          $at, 0x3C($sp)
    ctx->r1 = MEM_W(ctx->r29, 0X3C);
    // 0x8080374C: divu        $zero, $v1, $at
    lo = S32(U32(ctx->r3) / U32(ctx->r1)); hi = S32(U32(ctx->r3) % U32(ctx->r1));
    // 0x80803750: mflo        $at
    ctx->r1 = lo;
    // 0x80803754: sw          $at, 0x28($sp)
    MEM_W(0X28, ctx->r29) = ctx->r1;
    // 0x80803758: mfhi        $at
    ctx->r1 = hi;
    // 0x8080375C: sw          $at, 0x2C($sp)
    MEM_W(0X2C, ctx->r29) = ctx->r1;
    // 0x80803760: nop

    // 0x80803764: div         $zero, $s1, $s3
    lo = S32(S64(S32(ctx->r17)) / S64(S32(ctx->r19))); hi = S32(S64(S32(ctx->r17)) % S64(S32(ctx->r19)));
    // 0x80803768: mflo        $at
    ctx->r1 = lo;
    // 0x8080376C: sw          $at, 0x30($sp)
    MEM_W(0X30, ctx->r29) = ctx->r1;
    // 0x80803770: mfhi        $at
    ctx->r1 = hi;
    // 0x80803774: blez        $s6, L_80803914
    if (SIGNED(ctx->r22) <= 0) {
        // 0x80803778: sw          $at, 0x34($sp)
        MEM_W(0X34, ctx->r29) = ctx->r1;
            goto L_80803914;
    }
    // 0x80803778: sw          $at, 0x34($sp)
    MEM_W(0X34, ctx->r29) = ctx->r1;
    // 0x8080377C: trunc.w.s   $f0, $f22
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 22);
    ctx->f0.u32l = TRUNC_W_S(ctx->f22.fl);
    // 0x80803780: mfc1        $at, $f0
    ctx->r1 = (int32_t)ctx->f0.u32l;
    // 0x80803784: trunc.w.s   $f0, $f20
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 20);
    ctx->f0.u32l = TRUNC_W_S(ctx->f20.fl);
    // 0x80803788: mfc1        $s1, $f0
    ctx->r17 = (int32_t)ctx->f0.u32l;
    // 0x8080378C: trunc.w.s   $f0, $f24
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 24);
    ctx->f0.u32l = TRUNC_W_S(ctx->f24.fl);
    // 0x80803790: mfc1        $v0, $f0
    ctx->r2 = (int32_t)ctx->f0.u32l;
    // 0x80803794: nop

    // 0x80803798: sw          $v0, 0x38($sp)
    MEM_W(0X38, ctx->r29) = ctx->r2;
    // 0x8080379C: lw          $v0, 0x28($sp)
    ctx->r2 = MEM_W(ctx->r29, 0X28);
    // 0x808037A0: mtlo        $v0
    lo = ctx->r2;
    // 0x808037A4: lw          $v0, 0x2C($sp)
    ctx->r2 = MEM_W(ctx->r29, 0X2C);
    // 0x808037A8: mthi        $v0
    hi = ctx->r2;
    // 0x808037AC: mflo        $fp
    ctx->r30 = lo;
    // 0x808037B0: lw          $v0, 0x30($sp)
    ctx->r2 = MEM_W(ctx->r29, 0X30);
    // 0x808037B4: mtlo        $v0
    lo = ctx->r2;
    // 0x808037B8: lw          $v0, 0x34($sp)
    ctx->r2 = MEM_W(ctx->r29, 0X34);
    // 0x808037BC: mthi        $v0
    hi = ctx->r2;
    // 0x808037C0: mfhi        $v0
    ctx->r2 = hi;
    // 0x808037C4: sra         $a0, $v0, 31
    ctx->r4 = S32(SIGNED(ctx->r2) >> 31);
    // 0x808037C8: and         $a0, $a0, $s3
    ctx->r4 = ctx->r4 & ctx->r19;
    // 0x808037CC: addu        $a0, $a0, $v0
    ctx->r4 = ADD32(ctx->r4, ctx->r2);
    // 0x808037D0: div         $zero, $at, $s4
    lo = S32(S64(S32(ctx->r1)) / S64(S32(ctx->r20))); hi = S32(S64(S32(ctx->r1)) % S64(S32(ctx->r20)));
    // 0x808037D4: mfhi        $at
    ctx->r1 = hi;
    // 0x808037D8: sra         $v0, $at, 31
    ctx->r2 = S32(SIGNED(ctx->r1) >> 31);
    // 0x808037DC: and         $v0, $v0, $s4
    ctx->r2 = ctx->r2 & ctx->r20;
    // 0x808037E0: addu        $s4, $v0, $at
    ctx->r20 = ADD32(ctx->r2, ctx->r1);
    // 0x808037E4: lw          $at, 0x3C($sp)
    ctx->r1 = MEM_W(ctx->r29, 0X3C);
    // 0x808037E8: sw          $a0, 0x30($sp)
    MEM_W(0X30, ctx->r29) = ctx->r4;
    // 0x808037EC: addu        $s2, $a0, $at
    ctx->r18 = ADD32(ctx->r4, ctx->r1);
    // 0x808037F0: lhu         $v0, 0x12($s0)
    ctx->r2 = MEM_HU(ctx->r16, 0X12);
    // 0x808037F4: sltu        $s3, $v1, $at
    ctx->r19 = ctx->r3 < ctx->r1 ? 1 : 0;
    // 0x808037F8: j           L_8080380C
    // 0x808037FC: sw          $s2, 0x28($sp)
    MEM_W(0X28, ctx->r29) = ctx->r18;
        goto L_8080380C;
    // 0x808037FC: sw          $s2, 0x28($sp)
    MEM_W(0X28, ctx->r29) = ctx->r18;
L_80803800:
    // 0x80803800: subu        $s6, $s6, $s5
    ctx->r22 = SUB32(ctx->r22, ctx->r21);
    // 0x80803804: blez        $s6, L_80803914
    if (SIGNED(ctx->r22) <= 0) {
        // 0x80803808: addu        $s1, $s5, $s1
        ctx->r17 = ADD32(ctx->r21, ctx->r17);
            goto L_80803914;
    }
    // 0x80803808: addu        $s1, $s5, $s1
    ctx->r17 = ADD32(ctx->r21, ctx->r17);
L_8080380C:
    // 0x8080380C: slt         $at, $s6, $fp
    ctx->r1 = SIGNED(ctx->r22) < SIGNED(ctx->r30) ? 1 : 0;
    // 0x80803810: bne         $at, $zero, L_8080381C
    if (ctx->r1 != 0) {
        // 0x80803814: or          $v1, $s6, $zero
        ctx->r3 = ctx->r22 | 0;
            goto L_8080381C;
    }
    // 0x80803814: or          $v1, $s6, $zero
    ctx->r3 = ctx->r22 | 0;
    // 0x80803818: or          $v1, $fp, $zero
    ctx->r3 = ctx->r30 | 0;
L_8080381C:
    // 0x8080381C: bne         $s3, $zero, L_80803828
    if (ctx->r19 != 0) {
        // 0x80803820: addiu       $s5, $zero, 0x1
        ctx->r21 = ADD32(0, 0X1);
            goto L_80803828;
    }
    // 0x80803820: addiu       $s5, $zero, 0x1
    ctx->r21 = ADD32(0, 0X1);
    // 0x80803824: or          $s5, $v1, $zero
    ctx->r21 = ctx->r3 | 0;
L_80803828:
    // 0x80803828: sll         $at, $v0, 16
    ctx->r1 = S32(ctx->r2 << 16);
    // 0x8080382C: sra         $at, $at, 16
    ctx->r1 = S32(SIGNED(ctx->r1) >> 16);
    // 0x80803830: subu        $v1, $at, $s4
    ctx->r3 = SUB32(ctx->r1, ctx->r20);
    // 0x80803834: slt         $at, $s5, $v1
    ctx->r1 = SIGNED(ctx->r21) < SIGNED(ctx->r3) ? 1 : 0;
    // 0x80803838: bne         $at, $zero, L_80803844
    if (ctx->r1 != 0) {
        // 0x8080383C: nop
    
            goto L_80803844;
    }
    // 0x8080383C: nop

    // 0x80803840: or          $s5, $v1, $zero
    ctx->r21 = ctx->r3 | 0;
L_80803844:
    // 0x80803844: blez        $s5, L_808038C0
    if (SIGNED(ctx->r21) <= 0) {
        // 0x80803848: nop
    
            goto L_808038C0;
    }
    // 0x80803848: nop

    // 0x8080384C: lh          $v0, 0x10($s0)
    ctx->r2 = MEM_H(ctx->r16, 0X10);
    // 0x80803850: slt         $at, $v0, $s2
    ctx->r1 = SIGNED(ctx->r2) < SIGNED(ctx->r18) ? 1 : 0;
    // 0x80803854: beq         $at, $zero, L_808038D0
    if (ctx->r1 == 0) {
        // 0x80803858: nop
    
            goto L_808038D0;
    }
    // 0x80803858: nop

    // 0x8080385C: sw          $s0, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r16;
    // 0x80803860: sw          $s5, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r21;
    // 0x80803864: lw          $a2, 0x30($sp)
    ctx->r6 = MEM_W(ctx->r29, 0X30);
    // 0x80803868: subu        $s2, $v0, $a2
    ctx->r18 = SUB32(ctx->r2, ctx->r6);
    // 0x8080386C: sw          $s2, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r18;
    // 0x80803870: or          $s7, $s3, $zero
    ctx->r23 = ctx->r19 | 0;
    // 0x80803874: lw          $s3, 0x38($sp)
    ctx->r19 = MEM_W(ctx->r29, 0X38);
    // 0x80803878: or          $a0, $s3, $zero
    ctx->r4 = ctx->r19 | 0;
    // 0x8080387C: or          $a1, $s1, $zero
    ctx->r5 = ctx->r17 | 0;
    // 0x80803880: jal         0x80804294
    // 0x80803884: or          $a3, $s4, $zero
    ctx->r7 = ctx->r20 | 0;
    func_80022500_23100(rdram, ctx);
        goto after_1;
    // 0x80803884: or          $a3, $s4, $zero
    ctx->r7 = ctx->r20 | 0;
    after_1:
    // 0x80803888: sw          $s0, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r16;
    // 0x8080388C: sw          $s5, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r21;
    // 0x80803890: lw          $at, 0x3C($sp)
    ctx->r1 = MEM_W(ctx->r29, 0X3C);
    // 0x80803894: subu        $at, $at, $s2
    ctx->r1 = SUB32(ctx->r1, ctx->r18);
    // 0x80803898: sw          $at, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r1;
    // 0x8080389C: addu        $a0, $s2, $s3
    ctx->r4 = ADD32(ctx->r18, ctx->r19);
    // 0x808038A0: or          $s3, $s7, $zero
    ctx->r19 = ctx->r23 | 0;
    // 0x808038A4: lw          $s2, 0x28($sp)
    ctx->r18 = MEM_W(ctx->r29, 0X28);
    // 0x808038A8: or          $a1, $s1, $zero
    ctx->r5 = ctx->r17 | 0;
    // 0x808038AC: addiu       $a2, $zero, 0x0
    ctx->r6 = ADD32(0, 0X0);
    // 0x808038B0: jal         0x80804294
    // 0x808038B4: or          $a3, $s4, $zero
    ctx->r7 = ctx->r20 | 0;
    func_80022500_23100(rdram, ctx);
        goto after_2;
    // 0x808038B4: or          $a3, $s4, $zero
    ctx->r7 = ctx->r20 | 0;
    after_2:
    // 0x808038B8: j           L_808038F4
    // 0x808038BC: nop

        goto L_808038F4;
    // 0x808038BC: nop

L_808038C0:
    // 0x808038C0: bgtz        $s6, L_8080380C
    if (SIGNED(ctx->r22) > 0) {
        // 0x808038C4: addiu       $s4, $zero, 0x0
        ctx->r20 = ADD32(0, 0X0);
            goto L_8080380C;
    }
    // 0x808038C4: addiu       $s4, $zero, 0x0
    ctx->r20 = ADD32(0, 0X0);
    // 0x808038C8: j           L_80803914
    // 0x808038CC: nop

        goto L_80803914;
    // 0x808038CC: nop

L_808038D0:
    // 0x808038D0: sw          $s0, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r16;
    // 0x808038D4: sw          $s5, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r21;
    // 0x808038D8: lw          $at, 0x3C($sp)
    ctx->r1 = MEM_W(ctx->r29, 0X3C);
    // 0x808038DC: sw          $at, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r1;
    // 0x808038E0: lw          $a0, 0x38($sp)
    ctx->r4 = MEM_W(ctx->r29, 0X38);
    // 0x808038E4: or          $a1, $s1, $zero
    ctx->r5 = ctx->r17 | 0;
    // 0x808038E8: lw          $a2, 0x30($sp)
    ctx->r6 = MEM_W(ctx->r29, 0X30);
    // 0x808038EC: jal         0x80804294
    // 0x808038F0: or          $a3, $s4, $zero
    ctx->r7 = ctx->r20 | 0;
    func_80022500_23100(rdram, ctx);
        goto after_3;
    // 0x808038F0: or          $a3, $s4, $zero
    ctx->r7 = ctx->r20 | 0;
    after_3:
L_808038F4:
    // 0x808038F4: addu        $v1, $s5, $s4
    ctx->r3 = ADD32(ctx->r21, ctx->r20);
    // 0x808038F8: lh          $v0, 0x12($s0)
    ctx->r2 = MEM_H(ctx->r16, 0X12);
    // 0x808038FC: slt         $at, $v1, $v0
    ctx->r1 = SIGNED(ctx->r3) < SIGNED(ctx->r2) ? 1 : 0;
    // 0x80803900: xori        $at, $at, 0x1
    ctx->r1 = ctx->r1 ^ 0X1;
    // 0x80803904: bne         $at, $zero, L_80803800
    if (ctx->r1 != 0) {
        // 0x80803908: addiu       $s4, $zero, 0x0
        ctx->r20 = ADD32(0, 0X0);
            goto L_80803800;
    }
    // 0x80803908: addiu       $s4, $zero, 0x0
    ctx->r20 = ADD32(0, 0X0);
    // 0x8080390C: j           L_80803800
    // 0x80803910: or          $s4, $v1, $zero
    ctx->r20 = ctx->r3 | 0;
        goto L_80803800;
    // 0x80803910: or          $s4, $v1, $zero
    ctx->r20 = ctx->r3 | 0;
L_80803914:
    // 0x80803914: lw          $s0, 0x40($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X40);
    // 0x80803918: lw          $s1, 0x44($sp)
    ctx->r17 = MEM_W(ctx->r29, 0X44);
    // 0x8080391C: lw          $s2, 0x48($sp)
    ctx->r18 = MEM_W(ctx->r29, 0X48);
    // 0x80803920: lw          $s3, 0x4C($sp)
    ctx->r19 = MEM_W(ctx->r29, 0X4C);
    // 0x80803924: lw          $s4, 0x50($sp)
    ctx->r20 = MEM_W(ctx->r29, 0X50);
    // 0x80803928: lw          $s5, 0x54($sp)
    ctx->r21 = MEM_W(ctx->r29, 0X54);
    // 0x8080392C: lw          $s6, 0x58($sp)
    ctx->r22 = MEM_W(ctx->r29, 0X58);
    // 0x80803930: lw          $s7, 0x5C($sp)
    ctx->r23 = MEM_W(ctx->r29, 0X5C);
    // 0x80803934: lw          $fp, 0x60($sp)
    ctx->r30 = MEM_W(ctx->r29, 0X60);
    // 0x80803938: lw          $ra, 0x64($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X64);
    // 0x8080393C: ldc1        $f20, 0x68($sp)
    CHECK_FR(ctx, 20);
    ctx->f20.u64 = LD(ctx->r29, 0X68);
    // 0x80803940: ldc1        $f22, 0x70($sp)
    CHECK_FR(ctx, 22);
    ctx->f22.u64 = LD(ctx->r29, 0X70);
    // 0x80803944: ldc1        $f24, 0x78($sp)
    CHECK_FR(ctx, 24);
    ctx->f24.u64 = LD(ctx->r29, 0X78);
    // 0x80803948: jr          $ra
    // 0x8080394C: addiu       $sp, $sp, 0x80
    ctx->r29 = ADD32(ctx->r29, 0X80);
    return;
    // 0x8080394C: addiu       $sp, $sp, 0x80
    ctx->r29 = ADD32(ctx->r29, 0X80);
;}
RECOMP_FUNC void func_80022214_22E14(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x8080310C: addiu       $sp, $sp, -0x78
    ctx->r29 = ADD32(ctx->r29, -0X78);
    // 0x80803110: sdc1        $f30, 0x70($sp)
    CHECK_FR(ctx, 30);
    SD(ctx->f30.u64, 0X70, ctx->r29);
    // 0x80803114: sdc1        $f28, 0x68($sp)
    CHECK_FR(ctx, 28);
    SD(ctx->f28.u64, 0X68, ctx->r29);
    // 0x80803118: sdc1        $f26, 0x60($sp)
    CHECK_FR(ctx, 26);
    SD(ctx->f26.u64, 0X60, ctx->r29);
    // 0x8080311C: sdc1        $f24, 0x58($sp)
    CHECK_FR(ctx, 24);
    SD(ctx->f24.u64, 0X58, ctx->r29);
    // 0x80803120: sdc1        $f22, 0x50($sp)
    CHECK_FR(ctx, 22);
    SD(ctx->f22.u64, 0X50, ctx->r29);
    // 0x80803124: sdc1        $f20, 0x48($sp)
    CHECK_FR(ctx, 20);
    SD(ctx->f20.u64, 0X48, ctx->r29);
    // 0x80803128: sw          $ra, 0x44($sp)
    MEM_W(0X44, ctx->r29) = ctx->r31;
    // 0x8080312C: sw          $fp, 0x40($sp)
    MEM_W(0X40, ctx->r29) = ctx->r30;
    // 0x80803130: sw          $s7, 0x3C($sp)
    MEM_W(0X3C, ctx->r29) = ctx->r23;
    // 0x80803134: sw          $s6, 0x38($sp)
    MEM_W(0X38, ctx->r29) = ctx->r22;
    // 0x80803138: sw          $s5, 0x34($sp)
    MEM_W(0X34, ctx->r29) = ctx->r21;
    // 0x8080313C: sw          $s4, 0x30($sp)
    MEM_W(0X30, ctx->r29) = ctx->r20;
    // 0x80803140: sw          $s3, 0x2C($sp)
    MEM_W(0X2C, ctx->r29) = ctx->r19;
    // 0x80803144: sw          $s2, 0x28($sp)
    MEM_W(0X28, ctx->r29) = ctx->r18;
    // 0x80803148: sw          $s1, 0x24($sp)
    MEM_W(0X24, ctx->r29) = ctx->r17;
    // 0x8080314C: sw          $s0, 0x20($sp)
    MEM_W(0X20, ctx->r29) = ctx->r16;
    // 0x80803150: lwc1        $f20, 0x18($a0)
    ctx->f20.u32l = MEM_W(ctx->r4, 0X18);
    // 0x80803154: lwc1        $f22, 0x1C($a0)
    ctx->f22.u32l = MEM_W(ctx->r4, 0X1C);
    // 0x80803158: lwc1        $f30, 0x28($a0)
    ctx->f30.u32l = MEM_W(ctx->r4, 0X28);
    // 0x8080315C: lwc1        $f24, 0x20($a0)
    ctx->f24.u32l = MEM_W(ctx->r4, 0X20);
    // 0x80803160: lwc1        $f26, 0x14($a0)
    ctx->f26.u32l = MEM_W(ctx->r4, 0X14);
    // 0x80803164: lwc1        $f28, 0x24($a0)
    ctx->f28.u32l = MEM_W(ctx->r4, 0X24);
    // 0x80803168: jal         0x80803F20
    // 0x8080316C: or          $s0, $a0, $zero
    ctx->r16 = ctx->r4 | 0;
    func_80022EC0_23AC0(rdram, ctx);
        goto after_0;
    // 0x8080316C: or          $s0, $a0, $zero
    ctx->r16 = ctx->r4 | 0;
    after_0:
    // 0x80803170: trunc.w.s   $f0, $f30
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 30);
    ctx->f0.u32l = TRUNC_W_S(ctx->f30.fl);
    // 0x80803174: mfc1        $v0, $f0
    ctx->r2 = (int32_t)ctx->f0.u32l;
    // 0x80803178: nop

    // 0x8080317C: blez        $v0, L_80803308
    if (SIGNED(ctx->r2) <= 0) {
        // 0x80803180: nop
    
            goto L_80803308;
    }
    // 0x80803180: nop

    // 0x80803184: lui         $at, 0x8080
    ctx->r1 = S32(0X8080 << 16);
    // 0x80803188: lwc1        $f0, 0x668C($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X668C);
    // 0x8080318C: trunc.w.s   $f2, $f28
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 28);
    ctx->f2.u32l = TRUNC_W_S(ctx->f28.fl);
    // 0x80803190: mfc1        $s1, $f2
    ctx->r17 = (int32_t)ctx->f2.u32l;
    // 0x80803194: nop

    // 0x80803198: mtc1        $s1, $f2
    ctx->f2.u32l = ctx->r17;
    // 0x8080319C: nop

    // 0x808031A0: cvt.s.w     $f2, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    ctx->f2.fl = CVT_S_W(ctx->f2.u32l);
    // 0x808031A4: div.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = DIV_S(ctx->f0.fl, ctx->f2.fl);
    // 0x808031A8: trunc.w.s   $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    ctx->f0.u32l = TRUNC_W_S(ctx->f0.fl);
    // 0x808031AC: trunc.w.s   $f2, $f26
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 26);
    ctx->f2.u32l = TRUNC_W_S(ctx->f26.fl);
    // 0x808031B0: trunc.w.s   $f4, $f24
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 24);
    ctx->f4.u32l = TRUNC_W_S(ctx->f24.fl);
    // 0x808031B4: mfc1        $s2, $f4
    ctx->r18 = (int32_t)ctx->f4.u32l;
    // 0x808031B8: nop

    // 0x808031BC: addu        $s3, $v0, $s2
    ctx->r19 = ADD32(ctx->r2, ctx->r18);
    // 0x808031C0: mfc1        $s4, $f0
    ctx->r20 = (int32_t)ctx->f0.u32l;
    // 0x808031C4: nop

    // 0x808031C8: mfc1        $s5, $f2
    ctx->r21 = (int32_t)ctx->f2.u32l;
    // 0x808031CC: trunc.w.s   $f0, $f22
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 22);
    ctx->f0.u32l = TRUNC_W_S(ctx->f22.fl);
    // 0x808031D0: mfc1        $s6, $f0
    ctx->r22 = (int32_t)ctx->f0.u32l;
    // 0x808031D4: trunc.w.s   $f0, $f20
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 20);
    ctx->f0.u32l = TRUNC_W_S(ctx->f20.fl);
    // 0x808031D8: j           L_808031F0
    // 0x808031DC: mfc1        $s7, $f0
    ctx->r23 = (int32_t)ctx->f0.u32l;
        goto L_808031F0;
    // 0x808031DC: mfc1        $s7, $f0
    ctx->r23 = (int32_t)ctx->f0.u32l;
L_808031E0:
    // 0x808031E0: addu        $s2, $fp, $s2
    ctx->r18 = ADD32(ctx->r30, ctx->r18);
    // 0x808031E4: slt         $at, $s2, $s3
    ctx->r1 = SIGNED(ctx->r18) < SIGNED(ctx->r19) ? 1 : 0;
    // 0x808031E8: beq         $at, $zero, L_80803308
    if (ctx->r1 == 0) {
        // 0x808031EC: addu        $s7, $fp, $s7
        ctx->r23 = ADD32(ctx->r30, ctx->r23);
            goto L_80803308;
    }
    // 0x808031EC: addu        $s7, $fp, $s7
    ctx->r23 = ADD32(ctx->r30, ctx->r23);
L_808031F0:
    // 0x808031F0: addu        $at, $s2, $s4
    ctx->r1 = ADD32(ctx->r18, ctx->r20);
    // 0x808031F4: slt         $at, $s3, $at
    ctx->r1 = SIGNED(ctx->r19) < SIGNED(ctx->r1) ? 1 : 0;
    // 0x808031F8: bne         $at, $zero, L_80803208
    if (ctx->r1 != 0) {
        // 0x808031FC: nop
    
            goto L_80803208;
    }
    // 0x808031FC: nop

    // 0x80803200: j           L_8080320C
    // 0x80803204: or          $fp, $s4, $zero
    ctx->r30 = ctx->r20 | 0;
        goto L_8080320C;
    // 0x80803204: or          $fp, $s4, $zero
    ctx->r30 = ctx->r20 | 0;
L_80803208:
    // 0x80803208: subu        $fp, $s3, $s2
    ctx->r30 = SUB32(ctx->r19, ctx->r18);
L_8080320C:
    // 0x8080320C: lh          $v1, 0x10($s0)
    ctx->r3 = MEM_H(ctx->r16, 0X10);
    // 0x80803210: blez        $v1, L_8080322C
    if (SIGNED(ctx->r3) <= 0) {
        // 0x80803214: or          $v0, $s5, $zero
        ctx->r2 = ctx->r21 | 0;
            goto L_8080322C;
    }
    // 0x80803214: or          $v0, $s5, $zero
    ctx->r2 = ctx->r21 | 0;
    // 0x80803218: div         $zero, $s5, $v1
    lo = S32(S64(S32(ctx->r21)) / S64(S32(ctx->r3))); hi = S32(S64(S32(ctx->r21)) % S64(S32(ctx->r3)));
    // 0x8080321C: mfhi        $at
    ctx->r1 = hi;
    // 0x80803220: sra         $v0, $at, 31
    ctx->r2 = S32(SIGNED(ctx->r1) >> 31);
    // 0x80803224: and         $v0, $v0, $v1
    ctx->r2 = ctx->r2 & ctx->r3;
    // 0x80803228: addu        $v0, $v0, $at
    ctx->r2 = ADD32(ctx->r2, ctx->r1);
L_8080322C:
    // 0x8080322C: lh          $a0, 0x12($s0)
    ctx->r4 = MEM_H(ctx->r16, 0X12);
    // 0x80803230: blez        $a0, L_8080324C
    if (SIGNED(ctx->r4) <= 0) {
        // 0x80803234: or          $v1, $s7, $zero
        ctx->r3 = ctx->r23 | 0;
            goto L_8080324C;
    }
    // 0x80803234: or          $v1, $s7, $zero
    ctx->r3 = ctx->r23 | 0;
    // 0x80803238: div         $zero, $s7, $a0
    lo = S32(S64(S32(ctx->r23)) / S64(S32(ctx->r4))); hi = S32(S64(S32(ctx->r23)) % S64(S32(ctx->r4)));
    // 0x8080323C: mfhi        $at
    ctx->r1 = hi;
    // 0x80803240: sra         $v1, $at, 31
    ctx->r3 = S32(SIGNED(ctx->r1) >> 31);
    // 0x80803244: and         $v1, $v1, $a0
    ctx->r3 = ctx->r3 & ctx->r4;
    // 0x80803248: addu        $v1, $v1, $at
    ctx->r3 = ADD32(ctx->r3, ctx->r1);
L_8080324C:
    // 0x8080324C: lh          $a1, 0x2E($s0)
    ctx->r5 = MEM_H(ctx->r16, 0X2E);
    // 0x80803250: lh          $t0, 0x30($s0)
    ctx->r8 = MEM_H(ctx->r16, 0X30);
    // 0x80803254: slt         $at, $s2, $t0
    ctx->r1 = SIGNED(ctx->r18) < SIGNED(ctx->r8) ? 1 : 0;
    // 0x80803258: xori        $at, $at, 0x1
    ctx->r1 = ctx->r1 ^ 0X1;
    // 0x8080325C: addiu       $a2, $zero, 0x0
    ctx->r6 = ADD32(0, 0X0);
    // 0x80803260: bne         $at, $zero, L_8080326C
    if (ctx->r1 != 0) {
        // 0x80803264: addiu       $a3, $zero, 0x0
        ctx->r7 = ADD32(0, 0X0);
            goto L_8080326C;
    }
    // 0x80803264: addiu       $a3, $zero, 0x0
    ctx->r7 = ADD32(0, 0X0);
    // 0x80803268: subu        $a3, $t0, $s2
    ctx->r7 = SUB32(ctx->r8, ctx->r18);
L_8080326C:
    // 0x8080326C: slt         $at, $s6, $a1
    ctx->r1 = SIGNED(ctx->r22) < SIGNED(ctx->r5) ? 1 : 0;
    // 0x80803270: xori        $at, $at, 0x1
    ctx->r1 = ctx->r1 ^ 0X1;
    // 0x80803274: bne         $at, $zero, L_80803280
    if (ctx->r1 != 0) {
        // 0x80803278: nop
    
            goto L_80803280;
    }
    // 0x80803278: nop

    // 0x8080327C: subu        $a2, $a1, $s6
    ctx->r6 = SUB32(ctx->r5, ctx->r22);
L_80803280:
    // 0x80803280: slt         $at, $a1, $s6
    ctx->r1 = SIGNED(ctx->r5) < SIGNED(ctx->r22) ? 1 : 0;
    // 0x80803284: bne         $at, $zero, L_80803290
    if (ctx->r1 != 0) {
        // 0x80803288: or          $a0, $s6, $zero
        ctx->r4 = ctx->r22 | 0;
            goto L_80803290;
    }
    // 0x80803288: or          $a0, $s6, $zero
    ctx->r4 = ctx->r22 | 0;
    // 0x8080328C: or          $a0, $a1, $zero
    ctx->r4 = ctx->r5 | 0;
L_80803290:
    // 0x80803290: slt         $at, $t0, $s2
    ctx->r1 = SIGNED(ctx->r8) < SIGNED(ctx->r18) ? 1 : 0;
    // 0x80803294: bne         $at, $zero, L_808032A0
    if (ctx->r1 != 0) {
        // 0x80803298: or          $a1, $s2, $zero
        ctx->r5 = ctx->r18 | 0;
            goto L_808032A0;
    }
    // 0x80803298: or          $a1, $s2, $zero
    ctx->r5 = ctx->r18 | 0;
    // 0x8080329C: or          $a1, $t0, $zero
    ctx->r5 = ctx->r8 | 0;
L_808032A0:
    // 0x808032A0: subu        $t0, $fp, $a3
    ctx->r8 = SUB32(ctx->r30, ctx->r7);
    // 0x808032A4: addu        $at, $t0, $a1
    ctx->r1 = ADD32(ctx->r8, ctx->r5);
    // 0x808032A8: lh          $t1, 0x34($s0)
    ctx->r9 = MEM_H(ctx->r16, 0X34);
    // 0x808032AC: slt         $at, $t1, $at
    ctx->r1 = SIGNED(ctx->r9) < SIGNED(ctx->r1) ? 1 : 0;
    // 0x808032B0: lh          $t2, 0x32($s0)
    ctx->r10 = MEM_H(ctx->r16, 0X32);
    // 0x808032B4: beq         $at, $zero, L_808032C0
    if (ctx->r1 == 0) {
        // 0x808032B8: nop
    
            goto L_808032C0;
    }
    // 0x808032B8: nop

    // 0x808032BC: subu        $t0, $t1, $a1
    ctx->r8 = SUB32(ctx->r9, ctx->r5);
L_808032C0:
    // 0x808032C0: subu        $t1, $s1, $a2
    ctx->r9 = SUB32(ctx->r17, ctx->r6);
    // 0x808032C4: addu        $at, $t1, $a0
    ctx->r1 = ADD32(ctx->r9, ctx->r4);
    // 0x808032C8: slt         $at, $t2, $at
    ctx->r1 = SIGNED(ctx->r10) < SIGNED(ctx->r1) ? 1 : 0;
    // 0x808032CC: beq         $at, $zero, L_808032D8
    if (ctx->r1 == 0) {
        // 0x808032D0: nop
    
            goto L_808032D8;
    }
    // 0x808032D0: nop

    // 0x808032D4: subu        $t1, $t2, $a0
    ctx->r9 = SUB32(ctx->r10, ctx->r4);
L_808032D8:
    // 0x808032D8: blez        $t1, L_808031E0
    if (SIGNED(ctx->r9) <= 0) {
        // 0x808032DC: nop
    
            goto L_808031E0;
    }
    // 0x808032DC: nop

    // 0x808032E0: blez        $t0, L_808031E0
    if (SIGNED(ctx->r8) <= 0) {
        // 0x808032E4: nop
    
            goto L_808031E0;
    }
    // 0x808032E4: nop

    // 0x808032E8: sw          $s0, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r16;
    // 0x808032EC: sw          $t0, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r8;
    // 0x808032F0: sw          $t1, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r9;
    // 0x808032F4: addu        $a2, $a2, $v0
    ctx->r6 = ADD32(ctx->r6, ctx->r2);
    // 0x808032F8: jal         0x80804294
    // 0x808032FC: addu        $a3, $a3, $v1
    ctx->r7 = ADD32(ctx->r7, ctx->r3);
    func_80022500_23100(rdram, ctx);
        goto after_1;
    // 0x808032FC: addu        $a3, $a3, $v1
    ctx->r7 = ADD32(ctx->r7, ctx->r3);
    after_1:
    // 0x80803300: j           L_808031E0
    // 0x80803304: nop

        goto L_808031E0;
    // 0x80803304: nop

L_80803308:
    // 0x80803308: lw          $s0, 0x20($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X20);
    // 0x8080330C: lw          $s1, 0x24($sp)
    ctx->r17 = MEM_W(ctx->r29, 0X24);
    // 0x80803310: lw          $s2, 0x28($sp)
    ctx->r18 = MEM_W(ctx->r29, 0X28);
    // 0x80803314: lw          $s3, 0x2C($sp)
    ctx->r19 = MEM_W(ctx->r29, 0X2C);
    // 0x80803318: lw          $s4, 0x30($sp)
    ctx->r20 = MEM_W(ctx->r29, 0X30);
    // 0x8080331C: lw          $s5, 0x34($sp)
    ctx->r21 = MEM_W(ctx->r29, 0X34);
    // 0x80803320: lw          $s6, 0x38($sp)
    ctx->r22 = MEM_W(ctx->r29, 0X38);
    // 0x80803324: lw          $s7, 0x3C($sp)
    ctx->r23 = MEM_W(ctx->r29, 0X3C);
    // 0x80803328: lw          $fp, 0x40($sp)
    ctx->r30 = MEM_W(ctx->r29, 0X40);
    // 0x8080332C: lw          $ra, 0x44($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X44);
    // 0x80803330: ldc1        $f20, 0x48($sp)
    CHECK_FR(ctx, 20);
    ctx->f20.u64 = LD(ctx->r29, 0X48);
    // 0x80803334: ldc1        $f22, 0x50($sp)
    CHECK_FR(ctx, 22);
    ctx->f22.u64 = LD(ctx->r29, 0X50);
    // 0x80803338: ldc1        $f24, 0x58($sp)
    CHECK_FR(ctx, 24);
    ctx->f24.u64 = LD(ctx->r29, 0X58);
    // 0x8080333C: ldc1        $f26, 0x60($sp)
    CHECK_FR(ctx, 26);
    ctx->f26.u64 = LD(ctx->r29, 0X60);
    // 0x80803340: ldc1        $f28, 0x68($sp)
    CHECK_FR(ctx, 28);
    ctx->f28.u64 = LD(ctx->r29, 0X68);
    // 0x80803344: ldc1        $f30, 0x70($sp)
    CHECK_FR(ctx, 30);
    ctx->f30.u64 = LD(ctx->r29, 0X70);
    // 0x80803348: jr          $ra
    // 0x8080334C: addiu       $sp, $sp, 0x78
    ctx->r29 = ADD32(ctx->r29, 0X78);
    return;
    // 0x8080334C: addiu       $sp, $sp, 0x78
    ctx->r29 = ADD32(ctx->r29, 0X78);
;}
RECOMP_FUNC void func_80021894_22494(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x80803350: addiu       $sp, $sp, -0x60
    ctx->r29 = ADD32(ctx->r29, -0X60);
    // 0x80803354: sdc1        $f22, 0x58($sp)
    CHECK_FR(ctx, 22);
    SD(ctx->f22.u64, 0X58, ctx->r29);
    // 0x80803358: sdc1        $f20, 0x50($sp)
    CHECK_FR(ctx, 20);
    SD(ctx->f20.u64, 0X50, ctx->r29);
    // 0x8080335C: sw          $ra, 0x4C($sp)
    MEM_W(0X4C, ctx->r29) = ctx->r31;
    // 0x80803360: sw          $fp, 0x48($sp)
    MEM_W(0X48, ctx->r29) = ctx->r30;
    // 0x80803364: sw          $s7, 0x44($sp)
    MEM_W(0X44, ctx->r29) = ctx->r23;
    // 0x80803368: sw          $s6, 0x40($sp)
    MEM_W(0X40, ctx->r29) = ctx->r22;
    // 0x8080336C: sw          $s5, 0x3C($sp)
    MEM_W(0X3C, ctx->r29) = ctx->r21;
    // 0x80803370: sw          $s4, 0x38($sp)
    MEM_W(0X38, ctx->r29) = ctx->r20;
    // 0x80803374: sw          $s3, 0x34($sp)
    MEM_W(0X34, ctx->r29) = ctx->r19;
    // 0x80803378: sw          $s2, 0x30($sp)
    MEM_W(0X30, ctx->r29) = ctx->r18;
    // 0x8080337C: sw          $s1, 0x2C($sp)
    MEM_W(0X2C, ctx->r29) = ctx->r17;
    // 0x80803380: sw          $s0, 0x28($sp)
    MEM_W(0X28, ctx->r29) = ctx->r16;
    // 0x80803384: mtc1        $a2, $f0
    ctx->f0.u32l = ctx->r6;
    // 0x80803388: nop

    // 0x8080338C: trunc.w.s   $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    ctx->f2.u32l = TRUNC_W_S(ctx->f0.fl);
    // 0x80803390: mfc1        $v0, $f2
    ctx->r2 = (int32_t)ctx->f2.u32l;
    // 0x80803394: nop

    // 0x80803398: mtc1        $v0, $f2
    ctx->f2.u32l = ctx->r2;
    // 0x8080339C: nop

    // 0x808033A0: cvt.s.w     $f2, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    ctx->f2.fl = CVT_S_W(ctx->f2.u32l);
    // 0x808033A4: sub.s       $f4, $f0, $f2
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f4.fl = ctx->f0.fl - ctx->f2.fl;
    // 0x808033A8: mtc1        $zero, $f2
    ctx->f2.u32l = 0;
    // 0x808033AC: nop

    // 0x808033B0: c.ult.s     $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    c1cs = ctx->f0.fl < ctx->f2.fl;
    // 0x808033B4: nop

    // 0x808033B8: bc1f        L_80803410
    if (!c1cs) {
        // 0x808033BC: or          $s0, $a0, $zero
        ctx->r16 = ctx->r4 | 0;
            goto L_80803410;
    }
    // 0x808033BC: or          $s0, $a0, $zero
    ctx->r16 = ctx->r4 | 0;
    // 0x808033C0: lui         $at, 0x9999
    ctx->r1 = S32(0X9999 << 16);
    // 0x808033C4: ori         $at, $at, 0x9999
    ctx->r1 = ctx->r1 | 0X9999;
    // 0x808033C8: mult        $v0, $at
    result = S64(S32(ctx->r2)) * S64(S32(ctx->r1)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x808033CC: mfhi        $at
    ctx->r1 = hi;
    // 0x808033D0: srl         $v0, $at, 31
    ctx->r2 = S32(U32(ctx->r1) >> 31);
    // 0x808033D4: sra         $at, $at, 9
    ctx->r1 = S32(SIGNED(ctx->r1) >> 9);
    // 0x808033D8: addu        $at, $at, $v0
    ctx->r1 = ADD32(ctx->r1, ctx->r2);
    // 0x808033DC: addiu       $at, $at, 0x1
    ctx->r1 = ADD32(ctx->r1, 0X1);
    // 0x808033E0: mtc1        $at, $f6
    ctx->f6.u32l = ctx->r1;
    // 0x808033E4: nop

    // 0x808033E8: cvt.s.w     $f6, $f6
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 6);
    ctx->f6.fl = CVT_S_W(ctx->f6.u32l);
    // 0x808033EC: cvt.d.s     $f8, $f4
    CHECK_FR(ctx, 8);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f4.fl); 
    ctx->f8.d = CVT_D_S(ctx->f4.fl);
    // 0x808033F0: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x808033F4: lui         $at, 0x8080
    ctx->r1 = S32(0X8080 << 16);
    // 0x808033F8: ldc1        $f10, 0x6728($at)
    CHECK_FR(ctx, 10);
    ctx->f10.u64 = LD(ctx->r1, 0X6728);
    // 0x808033FC: cvt.d.s     $f6, $f6
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 6);
    NAN_CHECK(ctx->f6.fl); 
    ctx->f6.d = CVT_D_S(ctx->f6.fl);
    // 0x80803400: mul.d       $f6, $f6, $f10
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 10);
    NAN_CHECK(ctx->f6.d); NAN_CHECK(ctx->f10.d); 
    ctx->f6.d = MUL_D(ctx->f6.d, ctx->f10.d);
    // 0x80803404: add.d       $f0, $f6, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f6.d); NAN_CHECK(ctx->f0.d); 
    ctx->f0.d = ctx->f6.d + ctx->f0.d;
    // 0x80803408: add.d       $f0, $f0, $f8
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 8);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f8.d); 
    ctx->f0.d = ctx->f0.d + ctx->f8.d;
    // 0x8080340C: cvt.s.d     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.d); 
    ctx->f0.fl = CVT_S_D(ctx->f0.d);
L_80803410:
    // 0x80803410: lui         $at, 0x8080
    ctx->r1 = S32(0X8080 << 16);
    // 0x80803414: lwc1        $f8, 0x66B8($at)
    ctx->f8.u32l = MEM_W(ctx->r1, 0X66B8);
    // 0x80803418: c.olt.s     $f0, $f8
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 8);
    c1cs = ctx->f0.fl < ctx->f8.fl;
    // 0x8080341C: nop

    // 0x80803420: bc1t        L_80803470
    if (c1cs) {
        // 0x80803424: mtc1        $a3, $f6
        ctx->f6.u32l = ctx->r7;
            goto L_80803470;
    }
    // 0x80803424: mtc1        $a3, $f6
    ctx->f6.u32l = ctx->r7;
    // 0x80803428: lui         $at, 0x6666
    ctx->r1 = S32(0X6666 << 16);
    // 0x8080342C: ori         $at, $at, 0x6667
    ctx->r1 = ctx->r1 | 0X6667;
    // 0x80803430: trunc.w.s   $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    ctx->f0.u32l = TRUNC_W_S(ctx->f0.fl);
    // 0x80803434: mfc1        $v0, $f0
    ctx->r2 = (int32_t)ctx->f0.u32l;
    // 0x80803438: nop

    // 0x8080343C: mult        $v0, $at
    result = S64(S32(ctx->r2)) * S64(S32(ctx->r1)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x80803440: mfhi        $at
    ctx->r1 = hi;
    // 0x80803444: srl         $v1, $at, 31
    ctx->r3 = S32(U32(ctx->r1) >> 31);
    // 0x80803448: sra         $at, $at, 9
    ctx->r1 = S32(SIGNED(ctx->r1) >> 9);
    // 0x8080344C: addu        $at, $at, $v1
    ctx->r1 = ADD32(ctx->r1, ctx->r3);
    // 0x80803450: sll         $v1, $at, 8
    ctx->r3 = S32(ctx->r1 << 8);
    // 0x80803454: sll         $at, $at, 10
    ctx->r1 = S32(ctx->r1 << 10);
    // 0x80803458: addu        $at, $at, $v1
    ctx->r1 = ADD32(ctx->r1, ctx->r3);
    // 0x8080345C: subu        $at, $v0, $at
    ctx->r1 = SUB32(ctx->r2, ctx->r1);
    // 0x80803460: mtc1        $at, $f0
    ctx->f0.u32l = ctx->r1;
    // 0x80803464: nop

    // 0x80803468: cvt.s.w     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    ctx->f0.fl = CVT_S_W(ctx->f0.u32l);
    // 0x8080346C: add.s       $f0, $f4, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f4.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = ctx->f4.fl + ctx->f0.fl;
L_80803470:
    // 0x80803470: lui         $at, 0x8080
    ctx->r1 = S32(0X8080 << 16);
    // 0x80803474: lwc1        $f4, 0x66AC($at)
    ctx->f4.u32l = MEM_W(ctx->r1, 0X66AC);
    // 0x80803478: c.ule.s     $f6, $f4
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 4);
    c1cs = ctx->f6.fl <= ctx->f4.fl;
    // 0x8080347C: nop

    // 0x80803480: bc1f        L_8080349C
    if (!c1cs) {
        // 0x80803484: nop
    
            goto L_8080349C;
    }
    // 0x80803484: nop

    // 0x80803488: c.ult.s     $f6, $f2
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 2);
    c1cs = ctx->f6.fl < ctx->f2.fl;
    // 0x8080348C: nop

    // 0x80803490: bc1f        L_8080349C
    if (!c1cs) {
        // 0x80803494: mov.s       $f4, $f6
        CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 6);
    ctx->f4.fl = ctx->f6.fl;
            goto L_8080349C;
    }
    // 0x80803494: mov.s       $f4, $f6
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 6);
    ctx->f4.fl = ctx->f6.fl;
    // 0x80803498: mov.s       $f4, $f2
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 2);
    ctx->f4.fl = ctx->f2.fl;
L_8080349C:
    // 0x8080349C: lui         $at, 0x8016
    ctx->r1 = S32(0X8016 << 16);
    // 0x808034A0: lw          $v0, -0x3A34($at)
    ctx->r2 = MEM_W(ctx->r1, -0X3A34);
    // 0x808034A4: addiu       $v1, $v0, 0x8
    ctx->r3 = ADD32(ctx->r2, 0X8);
    // 0x808034A8: sw          $v1, -0x3A34($at)
    MEM_W(-0X3A34, ctx->r1) = ctx->r3;
    // 0x808034AC: sw          $a1, 0x4($v0)
    MEM_W(0X4, ctx->r2) = ctx->r5;
    // 0x808034B0: lui         $v1, 0xFD10
    ctx->r3 = S32(0XFD10 << 16);
    // 0x808034B4: sw          $v1, 0x0($v0)
    MEM_W(0X0, ctx->r2) = ctx->r3;
    // 0x808034B8: lw          $v0, -0x3A34($at)
    ctx->r2 = MEM_W(ctx->r1, -0X3A34);
    // 0x808034BC: addiu       $v1, $v0, 0x8
    ctx->r3 = ADD32(ctx->r2, 0X8);
    // 0x808034C0: lui         $a0, 0x73F
    ctx->r4 = S32(0X73F << 16);
    // 0x808034C4: lui         $a1, 0xF500
    ctx->r5 = S32(0XF500 << 16);
    // 0x808034C8: ori         $a1, $a1, 0x100
    ctx->r5 = ctx->r5 | 0X100;
    // 0x808034CC: lui         $a2, 0x700
    ctx->r6 = S32(0X700 << 16);
    // 0x808034D0: lui         $a3, 0xE800
    ctx->r7 = S32(0XE800 << 16);
    // 0x808034D4: ori         $a0, $a0, 0xC000
    ctx->r4 = ctx->r4 | 0XC000;
    // 0x808034D8: lui         $t0, 0xE600
    ctx->r8 = S32(0XE600 << 16);
    // 0x808034DC: lui         $t1, 0x8007
    ctx->r9 = S32(0X8007 << 16);
    // 0x808034E0: lui         $t4, 0x8007
    ctx->r12 = S32(0X8007 << 16);
    // 0x808034E4: lui         $t2, 0xE700
    ctx->r10 = S32(0XE700 << 16);
    // 0x808034E8: lui         $t3, 0xF000
    ctx->r11 = S32(0XF000 << 16);
    // 0x808034EC: sw          $v1, -0x3A34($at)
    MEM_W(-0X3A34, ctx->r1) = ctx->r3;
    // 0x808034F0: sw          $a3, 0x0($v0)
    MEM_W(0X0, ctx->r2) = ctx->r7;
    // 0x808034F4: sw          $zero, 0x4($v0)
    MEM_W(0X4, ctx->r2) = 0;
    // 0x808034F8: lw          $v0, -0x3A34($at)
    ctx->r2 = MEM_W(ctx->r1, -0X3A34);
    // 0x808034FC: addiu       $v1, $v0, 0x8
    ctx->r3 = ADD32(ctx->r2, 0X8);
    // 0x80803500: sw          $v1, -0x3A34($at)
    MEM_W(-0X3A34, ctx->r1) = ctx->r3;
    // 0x80803504: sw          $a2, 0x4($v0)
    MEM_W(0X4, ctx->r2) = ctx->r6;
    // 0x80803508: sw          $a1, 0x0($v0)
    MEM_W(0X0, ctx->r2) = ctx->r5;
    // 0x8080350C: lw          $v0, -0x3A34($at)
    ctx->r2 = MEM_W(ctx->r1, -0X3A34);
    // 0x80803510: addiu       $v1, $v0, 0x8
    ctx->r3 = ADD32(ctx->r2, 0X8);
    // 0x80803514: sw          $v1, -0x3A34($at)
    MEM_W(-0X3A34, ctx->r1) = ctx->r3;
    // 0x80803518: sw          $t0, 0x0($v0)
    MEM_W(0X0, ctx->r2) = ctx->r8;
    // 0x8080351C: sw          $zero, 0x4($v0)
    MEM_W(0X4, ctx->r2) = 0;
    // 0x80803520: lw          $v0, -0x3A34($at)
    ctx->r2 = MEM_W(ctx->r1, -0X3A34);
    // 0x80803524: addiu       $v1, $v0, 0x8
    ctx->r3 = ADD32(ctx->r2, 0X8);
    // 0x80803528: sw          $v1, -0x3A34($at)
    MEM_W(-0X3A34, ctx->r1) = ctx->r3;
    // 0x8080352C: sw          $a0, 0x4($v0)
    MEM_W(0X4, ctx->r2) = ctx->r4;
    // 0x80803530: sw          $t3, 0x0($v0)
    MEM_W(0X0, ctx->r2) = ctx->r11;
    // 0x80803534: lw          $v0, -0x3A34($at)
    ctx->r2 = MEM_W(ctx->r1, -0X3A34);
    // 0x80803538: addiu       $v1, $v0, 0x8
    ctx->r3 = ADD32(ctx->r2, 0X8);
    // 0x8080353C: sw          $v1, -0x3A34($at)
    MEM_W(-0X3A34, ctx->r1) = ctx->r3;
    // 0x80803540: sw          $t2, 0x0($v0)
    MEM_W(0X0, ctx->r2) = ctx->r10;
    // 0x80803544: sw          $zero, 0x4($v0)
    MEM_W(0X4, ctx->r2) = 0;
    // 0x80803548: lw          $v0, -0x2E9C($t4)
    ctx->r2 = MEM_W(ctx->r12, -0X2E9C);
    // 0x8080354C: lw          $s4, -0x2EA4($t1)
    ctx->r20 = MEM_W(ctx->r9, -0X2EA4);
    // 0x80803550: slt         $at, $s4, $v0
    ctx->r1 = SIGNED(ctx->r20) < SIGNED(ctx->r2) ? 1 : 0;
    // 0x80803554: beq         $at, $zero, L_80803678
    if (ctx->r1 == 0) {
        // 0x80803558: nop
    
            goto L_80803678;
    }
    // 0x80803558: nop

    // 0x8080355C: lui         $at, 0x8080
    ctx->r1 = S32(0X8080 << 16);
    // 0x80803560: lwc1        $f2, 0x6688($at)
    ctx->f2.u32l = MEM_W(ctx->r1, 0X6688);
    // 0x80803564: mul.s       $f20, $f4, $f2
    CHECK_FR(ctx, 20);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f4.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f20.fl = MUL_S(ctx->f4.fl, ctx->f2.fl);
    // 0x80803568: mul.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = MUL_S(ctx->f0.fl, ctx->f2.fl);
    // 0x8080356C: trunc.w.s   $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    ctx->f0.u32l = TRUNC_W_S(ctx->f0.fl);
    // 0x80803570: mfc1        $at, $f0
    ctx->r1 = (int32_t)ctx->f0.u32l;
    // 0x80803574: nop

    // 0x80803578: sw          $at, 0x24($sp)
    MEM_W(0X24, ctx->r29) = ctx->r1;
    // 0x8080357C: lui         $s6, 0x8007
    ctx->r22 = S32(0X8007 << 16);
    // 0x80803580: lui         $at, 0x8080
    ctx->r1 = S32(0X8080 << 16);
    // 0x80803584: lwc1        $f22, 0x66A4($at)
    ctx->f22.u32l = MEM_W(ctx->r1, 0X66A4);
    // 0x80803588: j           L_808035AC
    // 0x8080358C: lui         $a0, 0x8007
    ctx->r4 = S32(0X8007 << 16);
        goto L_808035AC;
    // 0x8080358C: lui         $a0, 0x8007
    ctx->r4 = S32(0X8007 << 16);
L_80803590:
    // 0x80803590: lui         $at, 0x8007
    ctx->r1 = S32(0X8007 << 16);
    // 0x80803594: lw          $v0, -0x2E9C($at)
    ctx->r2 = MEM_W(ctx->r1, -0X2E9C);
    // 0x80803598: lui         $a0, 0x8007
    ctx->r4 = S32(0X8007 << 16);
L_8080359C:
    // 0x8080359C: addiu       $s4, $s4, 0x14
    ctx->r20 = ADD32(ctx->r20, 0X14);
    // 0x808035A0: slt         $at, $s4, $v0
    ctx->r1 = SIGNED(ctx->r20) < SIGNED(ctx->r2) ? 1 : 0;
    // 0x808035A4: beq         $at, $zero, L_80803678
    if (ctx->r1 == 0) {
        // 0x808035A8: add.s       $f20, $f20, $f22
        CHECK_FR(ctx, 20);
    CHECK_FR(ctx, 20);
    CHECK_FR(ctx, 22);
    NAN_CHECK(ctx->f20.fl); NAN_CHECK(ctx->f22.fl); 
    ctx->f20.fl = ctx->f20.fl + ctx->f22.fl;
            goto L_80803678;
    }
    // 0x808035A8: add.s       $f20, $f20, $f22
    CHECK_FR(ctx, 20);
    CHECK_FR(ctx, 20);
    CHECK_FR(ctx, 22);
    NAN_CHECK(ctx->f20.fl); NAN_CHECK(ctx->f22.fl); 
    ctx->f20.fl = ctx->f20.fl + ctx->f22.fl;
L_808035AC:
    // 0x808035AC: addiu       $at, $v0, -0x18
    ctx->r1 = ADD32(ctx->r2, -0X18);
    // 0x808035B0: slt         $at, $at, $s4
    ctx->r1 = SIGNED(ctx->r1) < SIGNED(ctx->r20) ? 1 : 0;
    // 0x808035B4: beq         $at, $zero, L_808035D0
    if (ctx->r1 == 0) {
        // 0x808035B8: addiu       $s3, $zero, 0xC
        ctx->r19 = ADD32(0, 0XC);
            goto L_808035D0;
    }
    // 0x808035B8: addiu       $s3, $zero, 0xC
    ctx->r19 = ADD32(0, 0XC);
    // 0x808035BC: subu        $at, $v0, $s4
    ctx->r1 = SUB32(ctx->r2, ctx->r20);
    // 0x808035C0: addiu       $at, $at, 0x1
    ctx->r1 = ADD32(ctx->r1, 0X1);
    // 0x808035C4: srl         $v1, $at, 31
    ctx->r3 = S32(U32(ctx->r1) >> 31);
    // 0x808035C8: addu        $at, $at, $v1
    ctx->r1 = ADD32(ctx->r1, ctx->r3);
    // 0x808035CC: sra         $s3, $at, 1
    ctx->r19 = S32(SIGNED(ctx->r1) >> 1);
L_808035D0:
    // 0x808035D0: lw          $v1, -0x2EA0($s6)
    ctx->r3 = MEM_W(ctx->r22, -0X2EA0);
    // 0x808035D4: lw          $fp, -0x2EA8($a0)
    ctx->r30 = MEM_W(ctx->r4, -0X2EA8);
    // 0x808035D8: slt         $at, $fp, $v1
    ctx->r1 = SIGNED(ctx->r30) < SIGNED(ctx->r3) ? 1 : 0;
    // 0x808035DC: beq         $at, $zero, L_8080359C
    if (ctx->r1 == 0) {
        // 0x808035E0: nop
    
            goto L_8080359C;
    }
    // 0x808035E0: nop

    // 0x808035E4: trunc.w.s   $f0, $f20
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 20);
    ctx->f0.u32l = TRUNC_W_S(ctx->f20.fl);
    // 0x808035E8: mfc1        $at, $f0
    ctx->r1 = (int32_t)ctx->f0.u32l;
    // 0x808035EC: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x808035F0: subu        $s7, $v0, $fp
    ctx->r23 = SUB32(ctx->r2, ctx->r30);
    // 0x808035F4: mtc1        $at, $f0
    ctx->f0.u32l = ctx->r1;
    // 0x808035F8: nop

    // 0x808035FC: cvt.s.w     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    ctx->f0.fl = CVT_S_W(ctx->f0.u32l);
    // 0x80803600: lw          $s5, 0x24($sp)
    ctx->r21 = MEM_W(ctx->r29, 0X24);
    // 0x80803604: j           L_80803654
    // 0x80803608: mfc1        $s1, $f0
    ctx->r17 = (int32_t)ctx->f0.u32l;
        goto L_80803654;
    // 0x80803608: mfc1        $s1, $f0
    ctx->r17 = (int32_t)ctx->f0.u32l;
L_8080360C:
    // 0x8080360C: sw          $s4, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r20;
    // 0x80803610: sw          $fp, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r30;
    // 0x80803614: sw          $s3, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r19;
    // 0x80803618: mtc1        $s5, $f0
    ctx->f0.u32l = ctx->r21;
    // 0x8080361C: nop

    // 0x80803620: cvt.s.w     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    ctx->f0.fl = CVT_S_W(ctx->f0.u32l);
    // 0x80803624: mfc1        $a1, $f0
    ctx->r5 = (int32_t)ctx->f0.u32l;
    // 0x80803628: or          $a0, $s0, $zero
    ctx->r4 = ctx->r16 | 0;
    // 0x8080362C: or          $a2, $s1, $zero
    ctx->r6 = ctx->r17 | 0;
    // 0x80803630: jal         0x80803950
    // 0x80803634: or          $a3, $s2, $zero
    ctx->r7 = ctx->r18 | 0;
    func_80021B98_22798(rdram, ctx);
        goto after_0;
    // 0x80803634: or          $a3, $s2, $zero
    ctx->r7 = ctx->r18 | 0;
    after_0:
    // 0x80803638: addu        $at, $s5, $s2
    ctx->r1 = ADD32(ctx->r21, ctx->r18);
    // 0x8080363C: addiu       $fp, $fp, 0x146
    ctx->r30 = ADD32(ctx->r30, 0X146);
    // 0x80803640: lw          $v1, -0x2EA0($s6)
    ctx->r3 = MEM_W(ctx->r22, -0X2EA0);
    // 0x80803644: slt         $v0, $fp, $v1
    ctx->r2 = SIGNED(ctx->r30) < SIGNED(ctx->r3) ? 1 : 0;
    // 0x80803648: addiu       $s5, $at, -0x1
    ctx->r21 = ADD32(ctx->r1, -0X1);
    // 0x8080364C: beq         $v0, $zero, L_80803590
    if (ctx->r2 == 0) {
        // 0x80803650: addiu       $s7, $s7, -0x146
        ctx->r23 = ADD32(ctx->r23, -0X146);
            goto L_80803590;
    }
    // 0x80803650: addiu       $s7, $s7, -0x146
    ctx->r23 = ADD32(ctx->r23, -0X146);
L_80803654:
    // 0x80803654: addiu       $at, $v1, -0x148
    ctx->r1 = ADD32(ctx->r3, -0X148);
    // 0x80803658: slt         $at, $at, $fp
    ctx->r1 = SIGNED(ctx->r1) < SIGNED(ctx->r30) ? 1 : 0;
    // 0x8080365C: beq         $at, $zero, L_8080360C
    if (ctx->r1 == 0) {
        // 0x80803660: addiu       $s2, $zero, 0xA4
        ctx->r18 = ADD32(0, 0XA4);
            goto L_8080360C;
    }
    // 0x80803660: addiu       $s2, $zero, 0xA4
    ctx->r18 = ADD32(0, 0XA4);
    // 0x80803664: addu        $at, $v1, $s7
    ctx->r1 = ADD32(ctx->r3, ctx->r23);
    // 0x80803668: srl         $v0, $at, 31
    ctx->r2 = S32(U32(ctx->r1) >> 31);
    // 0x8080366C: addu        $at, $at, $v0
    ctx->r1 = ADD32(ctx->r1, ctx->r2);
    // 0x80803670: j           L_8080360C
    // 0x80803674: sra         $s2, $at, 1
    ctx->r18 = S32(SIGNED(ctx->r1) >> 1);
        goto L_8080360C;
    // 0x80803674: sra         $s2, $at, 1
    ctx->r18 = S32(SIGNED(ctx->r1) >> 1);
L_80803678:
    // 0x80803678: lw          $s0, 0x28($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X28);
    // 0x8080367C: lw          $s1, 0x2C($sp)
    ctx->r17 = MEM_W(ctx->r29, 0X2C);
    // 0x80803680: lw          $s2, 0x30($sp)
    ctx->r18 = MEM_W(ctx->r29, 0X30);
    // 0x80803684: lw          $s3, 0x34($sp)
    ctx->r19 = MEM_W(ctx->r29, 0X34);
    // 0x80803688: lw          $s4, 0x38($sp)
    ctx->r20 = MEM_W(ctx->r29, 0X38);
    // 0x8080368C: lw          $s5, 0x3C($sp)
    ctx->r21 = MEM_W(ctx->r29, 0X3C);
    // 0x80803690: lw          $s6, 0x40($sp)
    ctx->r22 = MEM_W(ctx->r29, 0X40);
    // 0x80803694: lw          $s7, 0x44($sp)
    ctx->r23 = MEM_W(ctx->r29, 0X44);
    // 0x80803698: lw          $fp, 0x48($sp)
    ctx->r30 = MEM_W(ctx->r29, 0X48);
    // 0x8080369C: lw          $ra, 0x4C($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X4C);
    // 0x808036A0: ldc1        $f20, 0x50($sp)
    CHECK_FR(ctx, 20);
    ctx->f20.u64 = LD(ctx->r29, 0X50);
    // 0x808036A4: ldc1        $f22, 0x58($sp)
    CHECK_FR(ctx, 22);
    ctx->f22.u64 = LD(ctx->r29, 0X58);
    // 0x808036A8: jr          $ra
    // 0x808036AC: addiu       $sp, $sp, 0x60
    ctx->r29 = ADD32(ctx->r29, 0X60);
    return;
    // 0x808036AC: addiu       $sp, $sp, 0x60
    ctx->r29 = ADD32(ctx->r29, 0X60);
;}
RECOMP_FUNC void func_80022EC0_23AC0(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x80803F20: lui         $v0, 0x8016
    ctx->r2 = S32(0X8016 << 16);
    // 0x80803F24: lw          $at, -0x3A34($v0)
    ctx->r1 = MEM_W(ctx->r2, -0X3A34);
    // 0x80803F28: addiu       $v1, $at, 0x8
    ctx->r3 = ADD32(ctx->r1, 0X8);
    // 0x80803F2C: sw          $v1, -0x3A34($v0)
    MEM_W(-0X3A34, ctx->r2) = ctx->r3;
    // 0x80803F30: lui         $v1, 0x8007
    ctx->r3 = S32(0X8007 << 16);
    // 0x80803F34: addiu       $v1, $v1, -0x2F10
    ctx->r3 = ADD32(ctx->r3, -0X2F10);
    // 0x80803F38: sw          $v1, 0x4($at)
    MEM_W(0X4, ctx->r1) = ctx->r3;
    // 0x80803F3C: lui         $v1, 0x600
    ctx->r3 = S32(0X600 << 16);
    // 0x80803F40: sw          $v1, 0x0($at)
    MEM_W(0X0, ctx->r1) = ctx->r3;
    // 0x80803F44: lhu         $v1, 0xE($a0)
    ctx->r3 = MEM_HU(ctx->r4, 0XE);
    // 0x80803F48: andi        $at, $v1, 0x10
    ctx->r1 = ctx->r3 & 0X10;
    // 0x80803F4C: bne         $at, $zero, L_80803FC0
    if (ctx->r1 != 0) {
        // 0x80803F50: nop
    
            goto L_80803FC0;
    }
    // 0x80803F50: nop

    // 0x80803F54: andi        $at, $v1, 0x20
    ctx->r1 = ctx->r3 & 0X20;
    // 0x80803F58: beq         $at, $zero, L_8080408C
    if (ctx->r1 == 0) {
        // 0x80803F5C: nop
    
            goto L_8080408C;
    }
    // 0x80803F5C: nop

    // 0x80803F60: lui         $at, 0x8016
    ctx->r1 = S32(0X8016 << 16);
    // 0x80803F64: lw          $v0, -0x3A34($at)
    ctx->r2 = MEM_W(ctx->r1, -0X3A34);
    // 0x80803F68: addiu       $v1, $v0, 0x8
    ctx->r3 = ADD32(ctx->r2, 0X8);
    // 0x80803F6C: sw          $v1, -0x3A34($at)
    MEM_W(-0X3A34, ctx->r1) = ctx->r3;
    // 0x80803F70: lui         $v1, 0xF0A
    ctx->r3 = S32(0XF0A << 16);
    // 0x80803F74: ori         $v1, $v1, 0x7008
    ctx->r3 = ctx->r3 | 0X7008;
    // 0x80803F78: sw          $v1, 0x4($v0)
    MEM_W(0X4, ctx->r2) = ctx->r3;
    // 0x80803F7C: lui         $v1, 0xB900
    ctx->r3 = S32(0XB900 << 16);
    // 0x80803F80: ori         $a1, $v1, 0x31D
    ctx->r5 = ctx->r3 | 0X31D;
    // 0x80803F84: sw          $a1, 0x0($v0)
    MEM_W(0X0, ctx->r2) = ctx->r5;
    // 0x80803F88: ori         $v0, $v1, 0x2
    ctx->r2 = ctx->r3 | 0X2;
    // 0x80803F8C: lw          $v1, -0x3A34($at)
    ctx->r3 = MEM_W(ctx->r1, -0X3A34);
    // 0x80803F90: addiu       $a1, $v1, 0x8
    ctx->r5 = ADD32(ctx->r3, 0X8);
    // 0x80803F94: addiu       $a2, $zero, 0x1
    ctx->r6 = ADD32(0, 0X1);
    // 0x80803F98: lui         $a3, 0xF900
    ctx->r7 = S32(0XF900 << 16);
    // 0x80803F9C: sw          $a1, -0x3A34($at)
    MEM_W(-0X3A34, ctx->r1) = ctx->r5;
    // 0x80803FA0: sw          $a2, 0x4($v1)
    MEM_W(0X4, ctx->r3) = ctx->r6;
    // 0x80803FA4: sw          $v0, 0x0($v1)
    MEM_W(0X0, ctx->r3) = ctx->r2;
    // 0x80803FA8: lw          $v0, -0x3A34($at)
    ctx->r2 = MEM_W(ctx->r1, -0X3A34);
    // 0x80803FAC: addiu       $v1, $v0, 0x8
    ctx->r3 = ADD32(ctx->r2, 0X8);
    // 0x80803FB0: sw          $v1, -0x3A34($at)
    MEM_W(-0X3A34, ctx->r1) = ctx->r3;
    // 0x80803FB4: sw          $a2, 0x4($v0)
    MEM_W(0X4, ctx->r2) = ctx->r6;
    // 0x80803FB8: j           L_8080408C
    // 0x80803FBC: sw          $a3, 0x0($v0)
    MEM_W(0X0, ctx->r2) = ctx->r7;
        goto L_8080408C;
    // 0x80803FBC: sw          $a3, 0x0($v0)
    MEM_W(0X0, ctx->r2) = ctx->r7;
L_80803FC0:
    // 0x80803FC0: lw          $at, -0x3A34($v0)
    ctx->r1 = MEM_W(ctx->r2, -0X3A34);
    // 0x80803FC4: addiu       $v1, $at, 0x8
    ctx->r3 = ADD32(ctx->r1, 0X8);
    // 0x80803FC8: sw          $v1, -0x3A34($v0)
    MEM_W(-0X3A34, ctx->r2) = ctx->r3;
    // 0x80803FCC: lui         $v1, 0xFA00
    ctx->r3 = S32(0XFA00 << 16);
    // 0x80803FD0: sw          $v1, 0x0($at)
    MEM_W(0X0, ctx->r1) = ctx->r3;
    // 0x80803FD4: lbu         $v1, 0x2C($a0)
    ctx->r3 = MEM_BU(ctx->r4, 0X2C);
    // 0x80803FD8: addiu       $a1, $zero, -0x100
    ctx->r5 = ADD32(0, -0X100);
    // 0x80803FDC: or          $a1, $v1, $a1
    ctx->r5 = ctx->r3 | ctx->r5;
    // 0x80803FE0: lui         $v1, 0xB900
    ctx->r3 = S32(0XB900 << 16);
    // 0x80803FE4: sw          $a1, 0x4($at)
    MEM_W(0X4, ctx->r1) = ctx->r5;
    // 0x80803FE8: ori         $at, $v1, 0x31D
    ctx->r1 = ctx->r3 | 0X31D;
    // 0x80803FEC: lui         $a1, 0x50
    ctx->r5 = S32(0X50 << 16);
    // 0x80803FF0: ori         $a1, $a1, 0x4240
    ctx->r5 = ctx->r5 | 0X4240;
    // 0x80803FF4: lw          $a2, -0x3A34($v0)
    ctx->r6 = MEM_W(ctx->r2, -0X3A34);
    // 0x80803FF8: addiu       $a3, $a2, 0x8
    ctx->r7 = ADD32(ctx->r6, 0X8);
    // 0x80803FFC: sw          $a3, -0x3A34($v0)
    MEM_W(-0X3A34, ctx->r2) = ctx->r7;
    // 0x80804000: sw          $a1, 0x4($a2)
    MEM_W(0X4, ctx->r6) = ctx->r5;
    // 0x80804004: sw          $at, 0x0($a2)
    MEM_W(0X0, ctx->r6) = ctx->r1;
    // 0x80804008: lhu         $at, 0xE($a0)
    ctx->r1 = MEM_HU(ctx->r4, 0XE);
    // 0x8080400C: lw          $a1, -0x3A34($v0)
    ctx->r5 = MEM_W(ctx->r2, -0X3A34);
    // 0x80804010: addiu       $a2, $a1, 0x8
    ctx->r6 = ADD32(ctx->r5, 0X8);
    // 0x80804014: andi        $at, $at, 0x20
    ctx->r1 = ctx->r1 & 0X20;
    // 0x80804018: bne         $at, $zero, L_8080403C
    if (ctx->r1 != 0) {
        // 0x8080401C: sw          $a2, -0x3A34($v0)
        MEM_W(-0X3A34, ctx->r2) = ctx->r6;
            goto L_8080403C;
    }
    // 0x8080401C: sw          $a2, -0x3A34($v0)
    MEM_W(-0X3A34, ctx->r2) = ctx->r6;
    // 0x80804020: lui         $at, 0xFFFC
    ctx->r1 = S32(0XFFFC << 16);
    // 0x80804024: ori         $at, $at, 0xF67B
    ctx->r1 = ctx->r1 | 0XF67B;
    // 0x80804028: sw          $at, 0x4($a1)
    MEM_W(0X4, ctx->r5) = ctx->r1;
    // 0x8080402C: lui         $at, 0xFCFF
    ctx->r1 = S32(0XFCFF << 16);
    // 0x80804030: ori         $at, $at, 0xFFFF
    ctx->r1 = ctx->r1 | 0XFFFF;
    // 0x80804034: j           L_8080408C
    // 0x80804038: sw          $at, 0x0($a1)
    MEM_W(0X0, ctx->r5) = ctx->r1;
        goto L_8080408C;
    // 0x80804038: sw          $at, 0x0($a1)
    MEM_W(0X0, ctx->r5) = ctx->r1;
L_8080403C:
    // 0x8080403C: lui         $at, 0xFF2C
    ctx->r1 = S32(0XFF2C << 16);
    // 0x80804040: ori         $at, $at, 0xFE7F
    ctx->r1 = ctx->r1 | 0XFE7F;
    // 0x80804044: sw          $at, 0x4($a1)
    MEM_W(0X4, ctx->r5) = ctx->r1;
    // 0x80804048: lui         $at, 0xFCFF
    ctx->r1 = S32(0XFCFF << 16);
    // 0x8080404C: ori         $at, $at, 0x97FF
    ctx->r1 = ctx->r1 | 0X97FF;
    // 0x80804050: sw          $at, 0x0($a1)
    MEM_W(0X0, ctx->r5) = ctx->r1;
    // 0x80804054: lui         $at, 0x8016
    ctx->r1 = S32(0X8016 << 16);
    // 0x80804058: lw          $v0, -0x3A34($at)
    ctx->r2 = MEM_W(ctx->r1, -0X3A34);
    // 0x8080405C: addiu       $a1, $v0, 0x8
    ctx->r5 = ADD32(ctx->r2, 0X8);
    // 0x80804060: sw          $a1, -0x3A34($at)
    MEM_W(-0X3A34, ctx->r1) = ctx->r5;
    // 0x80804064: addiu       $a1, $zero, 0x1
    ctx->r5 = ADD32(0, 0X1);
    // 0x80804068: sw          $a1, 0x4($v0)
    MEM_W(0X4, ctx->r2) = ctx->r5;
    // 0x8080406C: ori         $v1, $v1, 0x2
    ctx->r3 = ctx->r3 | 0X2;
    // 0x80804070: sw          $v1, 0x0($v0)
    MEM_W(0X0, ctx->r2) = ctx->r3;
    // 0x80804074: lui         $v0, 0xF900
    ctx->r2 = S32(0XF900 << 16);
    // 0x80804078: lw          $v1, -0x3A34($at)
    ctx->r3 = MEM_W(ctx->r1, -0X3A34);
    // 0x8080407C: addiu       $a2, $v1, 0x8
    ctx->r6 = ADD32(ctx->r3, 0X8);
    // 0x80804080: sw          $a2, -0x3A34($at)
    MEM_W(-0X3A34, ctx->r1) = ctx->r6;
    // 0x80804084: sw          $a1, 0x4($v1)
    MEM_W(0X4, ctx->r3) = ctx->r5;
    // 0x80804088: sw          $v0, 0x0($v1)
    MEM_W(0X0, ctx->r3) = ctx->r2;
L_8080408C:
    // 0x8080408C: lhu         $v1, 0xE($a0)
    ctx->r3 = MEM_HU(ctx->r4, 0XE);
    // 0x80804090: andi        $at, $v1, 0x1
    ctx->r1 = ctx->r3 & 0X1;
    // 0x80804094: bne         $at, $zero, L_808040A8
    if (ctx->r1 != 0) {
        // 0x80804098: nop
    
            goto L_808040A8;
    }
    // 0x80804098: nop

    // 0x8080409C: lui         $at, 0xBA00
    ctx->r1 = S32(0XBA00 << 16);
    // 0x808040A0: j           L_80804154
    // 0x808040A4: ori         $v1, $at, 0xE02
    ctx->r3 = ctx->r1 | 0XE02;
        goto L_80804154;
    // 0x808040A4: ori         $v1, $at, 0xE02
    ctx->r3 = ctx->r1 | 0XE02;
L_808040A8:
    // 0x808040A8: lui         $v0, 0x8016
    ctx->r2 = S32(0X8016 << 16);
    // 0x808040AC: lw          $at, -0x3A34($v0)
    ctx->r1 = MEM_W(ctx->r2, -0X3A34);
    // 0x808040B0: addiu       $a1, $at, 0x8
    ctx->r5 = ADD32(ctx->r1, 0X8);
    // 0x808040B4: sw          $a1, -0x3A34($v0)
    MEM_W(-0X3A34, ctx->r2) = ctx->r5;
    // 0x808040B8: lui         $a1, 0xFD10
    ctx->r5 = S32(0XFD10 << 16);
    // 0x808040BC: sw          $a1, 0x0($at)
    MEM_W(0X0, ctx->r1) = ctx->r5;
    // 0x808040C0: lw          $a0, 0x3C($a0)
    ctx->r4 = MEM_W(ctx->r4, 0X3C);
    // 0x808040C4: sw          $a0, 0x4($at)
    MEM_W(0X4, ctx->r1) = ctx->r4;
    // 0x808040C8: andi        $at, $v1, 0x8
    ctx->r1 = ctx->r3 & 0X8;
    // 0x808040CC: sltiu       $at, $at, 0x1
    ctx->r1 = ctx->r1 < 0X1 ? 1 : 0;
    // 0x808040D0: lui         $v1, 0xF500
    ctx->r3 = S32(0XF500 << 16);
    // 0x808040D4: lui         $a2, 0xE800
    ctx->r6 = S32(0XE800 << 16);
    // 0x808040D8: bne         $at, $zero, L_808040EC
    if (ctx->r1 != 0) {
        // 0x808040DC: ori         $a1, $v1, 0x100
        ctx->r5 = ctx->r3 | 0X100;
            goto L_808040EC;
    }
    // 0x808040DC: ori         $a1, $v1, 0x100
    ctx->r5 = ctx->r3 | 0X100;
    // 0x808040E0: lui         $at, 0x73F
    ctx->r1 = S32(0X73F << 16);
    // 0x808040E4: j           L_808040F4
    // 0x808040E8: ori         $a0, $at, 0xC000
    ctx->r4 = ctx->r1 | 0XC000;
        goto L_808040F4;
    // 0x808040E8: ori         $a0, $at, 0xC000
    ctx->r4 = ctx->r1 | 0XC000;
L_808040EC:
    // 0x808040EC: lui         $at, 0x703
    ctx->r1 = S32(0X703 << 16);
    // 0x808040F0: ori         $a0, $at, 0xC000
    ctx->r4 = ctx->r1 | 0XC000;
L_808040F4:
    // 0x808040F4: lui         $v1, 0xE700
    ctx->r3 = S32(0XE700 << 16);
    // 0x808040F8: lui         $at, 0xE600
    ctx->r1 = S32(0XE600 << 16);
    // 0x808040FC: lui         $a3, 0x700
    ctx->r7 = S32(0X700 << 16);
    // 0x80804100: lui         $t0, 0xF000
    ctx->r8 = S32(0XF000 << 16);
    // 0x80804104: lw          $t1, -0x3A34($v0)
    ctx->r9 = MEM_W(ctx->r2, -0X3A34);
    // 0x80804108: addiu       $t2, $t1, 0x8
    ctx->r10 = ADD32(ctx->r9, 0X8);
    // 0x8080410C: sw          $t2, -0x3A34($v0)
    MEM_W(-0X3A34, ctx->r2) = ctx->r10;
    // 0x80804110: sw          $a2, 0x0($t1)
    MEM_W(0X0, ctx->r9) = ctx->r6;
    // 0x80804114: sw          $zero, 0x4($t1)
    MEM_W(0X4, ctx->r9) = 0;
    // 0x80804118: lw          $a2, -0x3A34($v0)
    ctx->r6 = MEM_W(ctx->r2, -0X3A34);
    // 0x8080411C: addiu       $t1, $a2, 0x8
    ctx->r9 = ADD32(ctx->r6, 0X8);
    // 0x80804120: sw          $t1, -0x3A34($v0)
    MEM_W(-0X3A34, ctx->r2) = ctx->r9;
    // 0x80804124: sw          $a3, 0x4($a2)
    MEM_W(0X4, ctx->r6) = ctx->r7;
    // 0x80804128: sw          $a1, 0x0($a2)
    MEM_W(0X0, ctx->r6) = ctx->r5;
    // 0x8080412C: lw          $a1, -0x3A34($v0)
    ctx->r5 = MEM_W(ctx->r2, -0X3A34);
    // 0x80804130: addiu       $a2, $a1, 0x8
    ctx->r6 = ADD32(ctx->r5, 0X8);
    // 0x80804134: sw          $a2, -0x3A34($v0)
    MEM_W(-0X3A34, ctx->r2) = ctx->r6;
    // 0x80804138: sw          $at, 0x0($a1)
    MEM_W(0X0, ctx->r5) = ctx->r1;
    // 0x8080413C: sw          $zero, 0x4($a1)
    MEM_W(0X4, ctx->r5) = 0;
    // 0x80804140: lw          $at, -0x3A34($v0)
    ctx->r1 = MEM_W(ctx->r2, -0X3A34);
    // 0x80804144: addiu       $a1, $at, 0x8
    ctx->r5 = ADD32(ctx->r1, 0X8);
    // 0x80804148: sw          $a1, -0x3A34($v0)
    MEM_W(-0X3A34, ctx->r2) = ctx->r5;
    // 0x8080414C: sw          $a0, 0x4($at)
    MEM_W(0X4, ctx->r1) = ctx->r4;
    // 0x80804150: sw          $t0, 0x0($at)
    MEM_W(0X0, ctx->r1) = ctx->r8;
L_80804154:
    // 0x80804154: lui         $at, 0x8016
    ctx->r1 = S32(0X8016 << 16);
    // 0x80804158: lw          $v0, -0x3A34($at)
    ctx->r2 = MEM_W(ctx->r1, -0X3A34);
    // 0x8080415C: addiu       $a0, $v0, 0x8
    ctx->r4 = ADD32(ctx->r2, 0X8);
    // 0x80804160: sw          $a0, -0x3A34($at)
    MEM_W(-0X3A34, ctx->r1) = ctx->r4;
    // 0x80804164: sw          $v1, 0x0($v0)
    MEM_W(0X0, ctx->r2) = ctx->r3;
    // 0x80804168: jr          $ra
    // 0x8080416C: sw          $zero, 0x4($v0)
    MEM_W(0X4, ctx->r2) = 0;
    return;
    // 0x8080416C: sw          $zero, 0x4($v0)
    MEM_W(0X4, ctx->r2) = 0;
;}
RECOMP_FUNC void func_80022500_23100(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x80804294: addiu       $sp, $sp, -0x20
    ctx->r29 = ADD32(ctx->r29, -0X20);
    // 0x80804298: sw          $s6, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->r22;
    // 0x8080429C: sw          $s5, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r21;
    // 0x808042A0: sw          $s4, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r20;
    // 0x808042A4: sw          $s3, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r19;
    // 0x808042A8: sw          $s2, 0xC($sp)
    MEM_W(0XC, ctx->r29) = ctx->r18;
    // 0x808042AC: sw          $s1, 0x8($sp)
    MEM_W(0X8, ctx->r29) = ctx->r17;
    // 0x808042B0: sw          $s0, 0x4($sp)
    MEM_W(0X4, ctx->r29) = ctx->r16;
    // 0x808042B4: lw          $t2, 0x38($sp)
    ctx->r10 = MEM_W(ctx->r29, 0X38);
    // 0x808042B8: lhu         $t1, 0xE($t2)
    ctx->r9 = MEM_HU(ctx->r10, 0XE);
    // 0x808042BC: andi        $at, $t1, 0x1
    ctx->r1 = ctx->r9 & 0X1;
    // 0x808042C0: sltiu       $at, $at, 0x1
    ctx->r1 = ctx->r1 < 0X1 ? 1 : 0;
    // 0x808042C4: bne         $at, $zero, L_808042D4
    if (ctx->r1 != 0) {
        // 0x808042C8: nop
    
            goto L_808042D4;
    }
    // 0x808042C8: nop

    // 0x808042CC: j           L_808042E4
    // 0x808042D0: lui         $t3, 0x40
    ctx->r11 = S32(0X40 << 16);
        goto L_808042E4;
    // 0x808042D0: lui         $t3, 0x40
    ctx->r11 = S32(0X40 << 16);
L_808042D4:
    // 0x808042D4: sll         $at, $t1, 30
    ctx->r1 = S32(ctx->r9 << 30);
    // 0x808042D8: sra         $at, $at, 31
    ctx->r1 = S32(SIGNED(ctx->r1) >> 31);
    // 0x808042DC: lui         $v0, 0x60
    ctx->r2 = S32(0X60 << 16);
    // 0x808042E0: and         $t3, $at, $v0
    ctx->r11 = ctx->r1 & ctx->r2;
L_808042E4:
    // 0x808042E4: andi        $at, $t1, 0x4
    ctx->r1 = ctx->r9 & 0X4;
    // 0x808042E8: lw          $v0, 0x34($sp)
    ctx->r2 = MEM_W(ctx->r29, 0X34);
    // 0x808042EC: lw          $v1, 0x30($sp)
    ctx->r3 = MEM_W(ctx->r29, 0X30);
    // 0x808042F0: bne         $at, $zero, L_80804438
    if (ctx->r1 != 0) {
        // 0x808042F4: nop
    
            goto L_80804438;
    }
    // 0x808042F4: nop

    // 0x808042F8: lui         $t0, 0x8016
    ctx->r8 = S32(0X8016 << 16);
    // 0x808042FC: lw          $t4, -0x3A34($t0)
    ctx->r12 = MEM_W(ctx->r8, -0X3A34);
    // 0x80804300: addiu       $at, $t4, 0x8
    ctx->r1 = ADD32(ctx->r12, 0X8);
    // 0x80804304: sw          $at, -0x3A34($t0)
    MEM_W(-0X3A34, ctx->r8) = ctx->r1;
    // 0x80804308: lhu         $at, 0x10($t2)
    ctx->r1 = MEM_HU(ctx->r10, 0X10);
    // 0x8080430C: addiu       $at, $at, -0x1
    ctx->r1 = ADD32(ctx->r1, -0X1);
    // 0x80804310: andi        $t5, $at, 0xFFF
    ctx->r13 = ctx->r1 & 0XFFF;
    // 0x80804314: andi        $at, $t1, 0x8
    ctx->r1 = ctx->r9 & 0X8;
    // 0x80804318: bne         $at, $zero, L_80804594
    if (ctx->r1 != 0) {
        // 0x8080431C: nop
    
            goto L_80804594;
    }
    // 0x8080431C: nop

    // 0x80804320: lui         $at, 0xFD10
    ctx->r1 = S32(0XFD10 << 16);
    // 0x80804324: or          $at, $t5, $at
    ctx->r1 = ctx->r13 | ctx->r1;
    // 0x80804328: sw          $at, 0x0($t4)
    MEM_W(0X0, ctx->r12) = ctx->r1;
    // 0x8080432C: addu        $at, $a2, $v1
    ctx->r1 = ADD32(ctx->r6, ctx->r3);
    // 0x80804330: lw          $t1, 0x38($t2)
    ctx->r9 = MEM_W(ctx->r10, 0X38);
    // 0x80804334: sw          $t1, 0x4($t4)
    MEM_W(0X4, ctx->r12) = ctx->r9;
    // 0x80804338: sll         $at, $at, 14
    ctx->r1 = S32(ctx->r1 << 14);
    // 0x8080433C: addu        $t1, $v0, $a3
    ctx->r9 = ADD32(ctx->r2, ctx->r7);
    // 0x80804340: sll         $t1, $t1, 2
    ctx->r9 = S32(ctx->r9 << 2);
    // 0x80804344: lui         $t2, 0xFF
    ctx->r10 = S32(0XFF << 16);
    // 0x80804348: ori         $t2, $t2, 0xC000
    ctx->r10 = ctx->r10 | 0XC000;
    // 0x8080434C: sll         $t3, $a2, 14
    ctx->r11 = S32(ctx->r6 << 14);
    // 0x80804350: addiu       $t1, $t1, 0xFFC
    ctx->r9 = ADD32(ctx->r9, 0XFFC);
    // 0x80804354: addiu       $at, $at, -0x4000
    ctx->r1 = ADD32(ctx->r1, -0X4000);
    // 0x80804358: and         $t3, $t3, $t2
    ctx->r11 = ctx->r11 & ctx->r10;
    // 0x8080435C: sll         $t4, $a3, 2
    ctx->r12 = S32(ctx->r7 << 2);
    // 0x80804360: lw          $t5, -0x3A34($t0)
    ctx->r13 = MEM_W(ctx->r8, -0X3A34);
    // 0x80804364: andi        $t4, $t4, 0xFFC
    ctx->r12 = ctx->r12 & 0XFFC;
    // 0x80804368: lui         $t6, 0x708
    ctx->r14 = S32(0X708 << 16);
    // 0x8080436C: lui         $t7, 0x3
    ctx->r15 = S32(0X3 << 16);
    // 0x80804370: or          $t3, $t4, $t3
    ctx->r11 = ctx->r12 | ctx->r11;
    // 0x80804374: and         $at, $at, $t2
    ctx->r1 = ctx->r1 & ctx->r10;
    // 0x80804378: andi        $t1, $t1, 0xFFC
    ctx->r9 = ctx->r9 & 0XFFC;
    // 0x8080437C: ori         $t2, $t7, 0xFE00
    ctx->r10 = ctx->r15 | 0XFE00;
    // 0x80804380: sll         $t4, $v1, 7
    ctx->r12 = S32(ctx->r3 << 7);
    // 0x80804384: ori         $t6, $t6, 0x200
    ctx->r14 = ctx->r14 | 0X200;
    // 0x80804388: addiu       $t7, $t5, 0x8
    ctx->r15 = ADD32(ctx->r13, 0X8);
    // 0x8080438C: lui         $t8, 0x8
    ctx->r24 = S32(0X8 << 16);
    // 0x80804390: lui         $t9, 0xF200
    ctx->r25 = S32(0XF200 << 16);
    // 0x80804394: lui         $s0, 0xF400
    ctx->r16 = S32(0XF400 << 16);
    // 0x80804398: or          $t1, $t1, $at
    ctx->r9 = ctx->r9 | ctx->r1;
    // 0x8080439C: lui         $at, 0x700
    ctx->r1 = S32(0X700 << 16);
    // 0x808043A0: lui         $s1, 0xE600
    ctx->r17 = S32(0XE600 << 16);
    // 0x808043A4: or          $s0, $t3, $s0
    ctx->r16 = ctx->r11 | ctx->r16;
    // 0x808043A8: or          $t3, $t3, $t9
    ctx->r11 = ctx->r11 | ctx->r25;
    // 0x808043AC: ori         $t8, $t8, 0x200
    ctx->r24 = ctx->r24 | 0X200;
    // 0x808043B0: lui         $t9, 0xE700
    ctx->r25 = S32(0XE700 << 16);
    // 0x808043B4: sw          $t7, -0x3A34($t0)
    MEM_W(-0X3A34, ctx->r8) = ctx->r15;
    // 0x808043B8: sw          $t6, 0x4($t5)
    MEM_W(0X4, ctx->r13) = ctx->r14;
    // 0x808043BC: addiu       $t4, $t4, 0x1C0
    ctx->r12 = ADD32(ctx->r12, 0X1C0);
    // 0x808043C0: and         $t2, $t4, $t2
    ctx->r10 = ctx->r12 & ctx->r10;
    // 0x808043C4: lui         $t4, 0xF510
    ctx->r12 = S32(0XF510 << 16);
    // 0x808043C8: or          $t2, $t2, $t4
    ctx->r10 = ctx->r10 | ctx->r12;
    // 0x808043CC: sw          $t2, 0x0($t5)
    MEM_W(0X0, ctx->r13) = ctx->r10;
    // 0x808043D0: lw          $t4, -0x3A34($t0)
    ctx->r12 = MEM_W(ctx->r8, -0X3A34);
    // 0x808043D4: addiu       $t5, $t4, 0x8
    ctx->r13 = ADD32(ctx->r12, 0X8);
    // 0x808043D8: sw          $t5, -0x3A34($t0)
    MEM_W(-0X3A34, ctx->r8) = ctx->r13;
    // 0x808043DC: sw          $s1, 0x0($t4)
    MEM_W(0X0, ctx->r12) = ctx->r17;
    // 0x808043E0: sw          $zero, 0x4($t4)
    MEM_W(0X4, ctx->r12) = 0;
    // 0x808043E4: or          $at, $t1, $at
    ctx->r1 = ctx->r9 | ctx->r1;
    // 0x808043E8: lw          $t4, -0x3A34($t0)
    ctx->r12 = MEM_W(ctx->r8, -0X3A34);
    // 0x808043EC: addiu       $t5, $t4, 0x8
    ctx->r13 = ADD32(ctx->r12, 0X8);
    // 0x808043F0: sw          $t5, -0x3A34($t0)
    MEM_W(-0X3A34, ctx->r8) = ctx->r13;
    // 0x808043F4: sw          $at, 0x4($t4)
    MEM_W(0X4, ctx->r12) = ctx->r1;
    // 0x808043F8: sw          $s0, 0x0($t4)
    MEM_W(0X0, ctx->r12) = ctx->r16;
    // 0x808043FC: lw          $at, -0x3A34($t0)
    ctx->r1 = MEM_W(ctx->r8, -0X3A34);
    // 0x80804400: addiu       $t4, $at, 0x8
    ctx->r12 = ADD32(ctx->r1, 0X8);
    // 0x80804404: sw          $t4, -0x3A34($t0)
    MEM_W(-0X3A34, ctx->r8) = ctx->r12;
    // 0x80804408: sw          $t9, 0x0($at)
    MEM_W(0X0, ctx->r1) = ctx->r25;
    // 0x8080440C: sw          $zero, 0x4($at)
    MEM_W(0X4, ctx->r1) = 0;
    // 0x80804410: lw          $at, -0x3A34($t0)
    ctx->r1 = MEM_W(ctx->r8, -0X3A34);
    // 0x80804414: addiu       $t4, $at, 0x8
    ctx->r12 = ADD32(ctx->r1, 0X8);
    // 0x80804418: sw          $t4, -0x3A34($t0)
    MEM_W(-0X3A34, ctx->r8) = ctx->r12;
    // 0x8080441C: sw          $t8, 0x4($at)
    MEM_W(0X4, ctx->r1) = ctx->r24;
    // 0x80804420: sw          $t2, 0x0($at)
    MEM_W(0X0, ctx->r1) = ctx->r10;
    // 0x80804424: lw          $t2, -0x3A34($t0)
    ctx->r10 = MEM_W(ctx->r8, -0X3A34);
    // 0x80804428: addiu       $at, $t2, 0x8
    ctx->r1 = ADD32(ctx->r10, 0X8);
    // 0x8080442C: sw          $at, -0x3A34($t0)
    MEM_W(-0X3A34, ctx->r8) = ctx->r1;
    // 0x80804430: j           L_808046B0
    // 0x80804434: sw          $t3, 0x0($t2)
    MEM_W(0X0, ctx->r10) = ctx->r11;
        goto L_808046B0;
    // 0x80804434: sw          $t3, 0x0($t2)
    MEM_W(0X0, ctx->r10) = ctx->r11;
L_80804438:
    // 0x80804438: addu        $t0, $v0, $a3
    ctx->r8 = ADD32(ctx->r2, ctx->r7);
    // 0x8080443C: addu        $t1, $a2, $v1
    ctx->r9 = ADD32(ctx->r6, ctx->r3);
    // 0x80804440: lui         $at, 0x8016
    ctx->r1 = S32(0X8016 << 16);
    // 0x80804444: lw          $t3, -0x3A34($at)
    ctx->r11 = MEM_W(ctx->r1, -0X3A34);
    // 0x80804448: addiu       $t4, $t3, 0x8
    ctx->r12 = ADD32(ctx->r11, 0X8);
    // 0x8080444C: sw          $t4, -0x3A34($at)
    MEM_W(-0X3A34, ctx->r1) = ctx->r12;
    // 0x80804450: addiu       $t1, $t1, -0x1
    ctx->r9 = ADD32(ctx->r9, -0X1);
    // 0x80804454: sll         $t0, $t0, 2
    ctx->r8 = S32(ctx->r8 << 2);
    // 0x80804458: lui         $t4, 0xFF
    ctx->r12 = S32(0XFF << 16);
    // 0x8080445C: ori         $t5, $t4, 0xC000
    ctx->r13 = ctx->r12 | 0XC000;
    // 0x80804460: sll         $t6, $a2, 14
    ctx->r14 = S32(ctx->r6 << 14);
    // 0x80804464: ori         $t4, $t4, 0xE000
    ctx->r12 = ctx->r12 | 0XE000;
    // 0x80804468: sll         $t7, $a2, 13
    ctx->r15 = S32(ctx->r6 << 13);
    // 0x8080446C: lui         $t8, 0x3
    ctx->r24 = S32(0X3 << 16);
    // 0x80804470: addiu       $t0, $t0, 0xFFC
    ctx->r8 = ADD32(ctx->r8, 0XFFC);
    // 0x80804474: sll         $t9, $t1, 14
    ctx->r25 = S32(ctx->r9 << 14);
    // 0x80804478: sll         $t1, $t1, 13
    ctx->r9 = S32(ctx->r9 << 13);
    // 0x8080447C: and         $t7, $t7, $t4
    ctx->r15 = ctx->r15 & ctx->r12;
    // 0x80804480: and         $t6, $t6, $t5
    ctx->r14 = ctx->r14 & ctx->r13;
    // 0x80804484: lhu         $s0, 0x10($t2)
    ctx->r16 = MEM_HU(ctx->r10, 0X10);
    // 0x80804488: srl         $s0, $s0, 1
    ctx->r16 = S32(U32(ctx->r16) >> 1);
    // 0x8080448C: ori         $t8, $t8, 0xFE00
    ctx->r24 = ctx->r24 | 0XFE00;
    // 0x80804490: sll         $s1, $v1, 5
    ctx->r17 = S32(ctx->r3 << 5);
    // 0x80804494: addiu       $s1, $s1, 0x1C0
    ctx->r17 = ADD32(ctx->r17, 0X1C0);
    // 0x80804498: sll         $s2, $a3, 2
    ctx->r18 = S32(ctx->r7 << 2);
    // 0x8080449C: andi        $s2, $s2, 0xFFC
    ctx->r18 = ctx->r18 & 0XFFC;
    // 0x808044A0: or          $t6, $t6, $s2
    ctx->r14 = ctx->r14 | ctx->r18;
    // 0x808044A4: or          $t7, $t7, $s2
    ctx->r15 = ctx->r15 | ctx->r18;
    // 0x808044A8: and         $t8, $s1, $t8
    ctx->r24 = ctx->r17 & ctx->r24;
    // 0x808044AC: and         $t4, $t1, $t4
    ctx->r12 = ctx->r9 & ctx->r12;
    // 0x808044B0: and         $t1, $t9, $t5
    ctx->r9 = ctx->r25 & ctx->r13;
    // 0x808044B4: andi        $t0, $t0, 0xFFC
    ctx->r8 = ctx->r8 & 0XFFC;
    // 0x808044B8: addiu       $t5, $s0, -0x1
    ctx->r13 = ADD32(ctx->r16, -0X1);
    // 0x808044BC: lui         $t9, 0x8
    ctx->r25 = S32(0X8 << 16);
    // 0x808044C0: lui         $s0, 0xF540
    ctx->r16 = S32(0XF540 << 16);
    // 0x808044C4: lui         $s1, 0x700
    ctx->r17 = S32(0X700 << 16);
    // 0x808044C8: lui         $s2, 0xFD48
    ctx->r18 = S32(0XFD48 << 16);
    // 0x808044CC: lui         $s3, 0xF200
    ctx->r19 = S32(0XF200 << 16);
    // 0x808044D0: lui         $s4, 0xF400
    ctx->r20 = S32(0XF400 << 16);
    // 0x808044D4: lui         $s5, 0x708
    ctx->r21 = S32(0X708 << 16);
    // 0x808044D8: lui         $s6, 0xF548
    ctx->r22 = S32(0XF548 << 16);
    // 0x808044DC: or          $t1, $t0, $t1
    ctx->r9 = ctx->r8 | ctx->r9;
    // 0x808044E0: or          $t0, $t4, $t0
    ctx->r8 = ctx->r12 | ctx->r8;
    // 0x808044E4: or          $t4, $t8, $s6
    ctx->r12 = ctx->r24 | ctx->r22;
    // 0x808044E8: ori         $s5, $s5, 0x200
    ctx->r21 = ctx->r21 | 0X200;
    // 0x808044EC: or          $t7, $t7, $s4
    ctx->r15 = ctx->r15 | ctx->r20;
    // 0x808044F0: or          $t6, $t6, $s3
    ctx->r14 = ctx->r14 | ctx->r19;
    // 0x808044F4: or          $t8, $t8, $s0
    ctx->r24 = ctx->r24 | ctx->r16;
    // 0x808044F8: ori         $t9, $t9, 0x200
    ctx->r25 = ctx->r25 | 0X200;
    // 0x808044FC: lui         $s0, 0xE700
    ctx->r16 = S32(0XE700 << 16);
    // 0x80804500: andi        $t5, $t5, 0xFFF
    ctx->r13 = ctx->r13 & 0XFFF;
    // 0x80804504: or          $t5, $t5, $s2
    ctx->r13 = ctx->r13 | ctx->r18;
    // 0x80804508: sw          $t5, 0x0($t3)
    MEM_W(0X0, ctx->r11) = ctx->r13;
    // 0x8080450C: lw          $t2, 0x38($t2)
    ctx->r10 = MEM_W(ctx->r10, 0X38);
    // 0x80804510: sw          $t2, 0x4($t3)
    MEM_W(0X4, ctx->r11) = ctx->r10;
    // 0x80804514: lw          $t2, -0x3A34($at)
    ctx->r10 = MEM_W(ctx->r1, -0X3A34);
    // 0x80804518: or          $t0, $t0, $s1
    ctx->r8 = ctx->r8 | ctx->r17;
    // 0x8080451C: lui         $t3, 0xE600
    ctx->r11 = S32(0XE600 << 16);
    // 0x80804520: addiu       $t5, $t2, 0x8
    ctx->r13 = ADD32(ctx->r10, 0X8);
    // 0x80804524: sw          $t5, -0x3A34($at)
    MEM_W(-0X3A34, ctx->r1) = ctx->r13;
    // 0x80804528: sw          $s5, 0x4($t2)
    MEM_W(0X4, ctx->r10) = ctx->r21;
    // 0x8080452C: sw          $t4, 0x0($t2)
    MEM_W(0X0, ctx->r10) = ctx->r12;
    // 0x80804530: lw          $t2, -0x3A34($at)
    ctx->r10 = MEM_W(ctx->r1, -0X3A34);
    // 0x80804534: addiu       $t4, $t2, 0x8
    ctx->r12 = ADD32(ctx->r10, 0X8);
    // 0x80804538: sw          $t4, -0x3A34($at)
    MEM_W(-0X3A34, ctx->r1) = ctx->r12;
    // 0x8080453C: sw          $t3, 0x0($t2)
    MEM_W(0X0, ctx->r10) = ctx->r11;
    // 0x80804540: sw          $zero, 0x4($t2)
    MEM_W(0X4, ctx->r10) = 0;
    // 0x80804544: lw          $t2, -0x3A34($at)
    ctx->r10 = MEM_W(ctx->r1, -0X3A34);
    // 0x80804548: addiu       $t3, $t2, 0x8
    ctx->r11 = ADD32(ctx->r10, 0X8);
    // 0x8080454C: sw          $t3, -0x3A34($at)
    MEM_W(-0X3A34, ctx->r1) = ctx->r11;
    // 0x80804550: sw          $t0, 0x4($t2)
    MEM_W(0X4, ctx->r10) = ctx->r8;
    // 0x80804554: sw          $t7, 0x0($t2)
    MEM_W(0X0, ctx->r10) = ctx->r15;
    // 0x80804558: lw          $t0, -0x3A34($at)
    ctx->r8 = MEM_W(ctx->r1, -0X3A34);
    // 0x8080455C: addiu       $t2, $t0, 0x8
    ctx->r10 = ADD32(ctx->r8, 0X8);
    // 0x80804560: sw          $t2, -0x3A34($at)
    MEM_W(-0X3A34, ctx->r1) = ctx->r10;
    // 0x80804564: sw          $s0, 0x0($t0)
    MEM_W(0X0, ctx->r8) = ctx->r16;
    // 0x80804568: sw          $zero, 0x4($t0)
    MEM_W(0X4, ctx->r8) = 0;
    // 0x8080456C: lw          $t0, -0x3A34($at)
    ctx->r8 = MEM_W(ctx->r1, -0X3A34);
    // 0x80804570: addiu       $t2, $t0, 0x8
    ctx->r10 = ADD32(ctx->r8, 0X8);
    // 0x80804574: sw          $t2, -0x3A34($at)
    MEM_W(-0X3A34, ctx->r1) = ctx->r10;
    // 0x80804578: sw          $t9, 0x4($t0)
    MEM_W(0X4, ctx->r8) = ctx->r25;
    // 0x8080457C: sw          $t8, 0x0($t0)
    MEM_W(0X0, ctx->r8) = ctx->r24;
    // 0x80804580: lw          $t2, -0x3A34($at)
    ctx->r10 = MEM_W(ctx->r1, -0X3A34);
    // 0x80804584: addiu       $t0, $t2, 0x8
    ctx->r8 = ADD32(ctx->r10, 0X8);
    // 0x80804588: sw          $t0, -0x3A34($at)
    MEM_W(-0X3A34, ctx->r1) = ctx->r8;
    // 0x8080458C: j           L_808046B0
    // 0x80804590: sw          $t6, 0x0($t2)
    MEM_W(0X0, ctx->r10) = ctx->r14;
        goto L_808046B0;
    // 0x80804590: sw          $t6, 0x0($t2)
    MEM_W(0X0, ctx->r10) = ctx->r14;
L_80804594:
    // 0x80804594: or          $at, $t3, $t5
    ctx->r1 = ctx->r11 | ctx->r13;
    // 0x80804598: lui         $t1, 0xFD08
    ctx->r9 = S32(0XFD08 << 16);
    // 0x8080459C: or          $at, $at, $t1
    ctx->r1 = ctx->r1 | ctx->r9;
    // 0x808045A0: sw          $at, 0x0($t4)
    MEM_W(0X0, ctx->r12) = ctx->r1;
    // 0x808045A4: addu        $at, $a2, $v1
    ctx->r1 = ADD32(ctx->r6, ctx->r3);
    // 0x808045A8: sll         $at, $at, 14
    ctx->r1 = S32(ctx->r1 << 14);
    // 0x808045AC: addu        $t1, $v0, $a3
    ctx->r9 = ADD32(ctx->r2, ctx->r7);
    // 0x808045B0: sll         $t1, $t1, 2
    ctx->r9 = S32(ctx->r9 << 2);
    // 0x808045B4: lw          $t2, 0x38($t2)
    ctx->r10 = MEM_W(ctx->r10, 0X38);
    // 0x808045B8: sw          $t2, 0x4($t4)
    MEM_W(0X4, ctx->r12) = ctx->r10;
    // 0x808045BC: addiu       $t1, $t1, 0xFFC
    ctx->r9 = ADD32(ctx->r9, 0XFFC);
    // 0x808045C0: addiu       $at, $at, -0x4000
    ctx->r1 = ADD32(ctx->r1, -0X4000);
    // 0x808045C4: lui         $t2, 0xFF
    ctx->r10 = S32(0XFF << 16);
    // 0x808045C8: ori         $t2, $t2, 0xC000
    ctx->r10 = ctx->r10 | 0XC000;
    // 0x808045CC: sll         $t4, $a2, 14
    ctx->r12 = S32(ctx->r6 << 14);
    // 0x808045D0: and         $t4, $t4, $t2
    ctx->r12 = ctx->r12 & ctx->r10;
    // 0x808045D4: sll         $t5, $a3, 2
    ctx->r13 = S32(ctx->r7 << 2);
    // 0x808045D8: andi        $t5, $t5, 0xFFC
    ctx->r13 = ctx->r13 & 0XFFC;
    // 0x808045DC: or          $t4, $t5, $t4
    ctx->r12 = ctx->r13 | ctx->r12;
    // 0x808045E0: and         $at, $at, $t2
    ctx->r1 = ctx->r1 & ctx->r10;
    // 0x808045E4: andi        $t1, $t1, 0xFFC
    ctx->r9 = ctx->r9 & 0XFFC;
    // 0x808045E8: sll         $t2, $v1, 6
    ctx->r10 = S32(ctx->r3 << 6);
    // 0x808045EC: lui         $t5, 0x708
    ctx->r13 = S32(0X708 << 16);
    // 0x808045F0: ori         $t5, $t5, 0x200
    ctx->r13 = ctx->r13 | 0X200;
    // 0x808045F4: lw          $t6, -0x3A34($t0)
    ctx->r14 = MEM_W(ctx->r8, -0X3A34);
    // 0x808045F8: lui         $t7, 0x8
    ctx->r15 = S32(0X8 << 16);
    // 0x808045FC: lui         $t8, 0xF200
    ctx->r24 = S32(0XF200 << 16);
    // 0x80804600: lui         $t9, 0xF400
    ctx->r25 = S32(0XF400 << 16);
    // 0x80804604: lui         $s0, 0x3
    ctx->r16 = S32(0X3 << 16);
    // 0x80804608: ori         $s0, $s0, 0xFE00
    ctx->r16 = ctx->r16 | 0XFE00;
    // 0x8080460C: addiu       $t2, $t2, 0x1C0
    ctx->r10 = ADD32(ctx->r10, 0X1C0);
    // 0x80804610: or          $t1, $t1, $at
    ctx->r9 = ctx->r9 | ctx->r1;
    // 0x80804614: lui         $at, 0x700
    ctx->r1 = S32(0X700 << 16);
    // 0x80804618: or          $t9, $t4, $t9
    ctx->r25 = ctx->r12 | ctx->r25;
    // 0x8080461C: or          $t4, $t4, $t8
    ctx->r12 = ctx->r12 | ctx->r24;
    // 0x80804620: ori         $t7, $t7, 0x200
    ctx->r15 = ctx->r15 | 0X200;
    // 0x80804624: lui         $t8, 0xE700
    ctx->r24 = S32(0XE700 << 16);
    // 0x80804628: addiu       $s1, $t6, 0x8
    ctx->r17 = ADD32(ctx->r14, 0X8);
    // 0x8080462C: sw          $s1, -0x3A34($t0)
    MEM_W(-0X3A34, ctx->r8) = ctx->r17;
    // 0x80804630: sw          $t5, 0x4($t6)
    MEM_W(0X4, ctx->r14) = ctx->r13;
    // 0x80804634: and         $t2, $t2, $s0
    ctx->r10 = ctx->r10 & ctx->r16;
    // 0x80804638: or          $t2, $t2, $t3
    ctx->r10 = ctx->r10 | ctx->r11;
    // 0x8080463C: lui         $t3, 0xF508
    ctx->r11 = S32(0XF508 << 16);
    // 0x80804640: or          $t2, $t2, $t3
    ctx->r10 = ctx->r10 | ctx->r11;
    // 0x80804644: sw          $t2, 0x0($t6)
    MEM_W(0X0, ctx->r14) = ctx->r10;
    // 0x80804648: lw          $t3, -0x3A34($t0)
    ctx->r11 = MEM_W(ctx->r8, -0X3A34);
    // 0x8080464C: addiu       $t5, $t3, 0x8
    ctx->r13 = ADD32(ctx->r11, 0X8);
    // 0x80804650: sw          $t5, -0x3A34($t0)
    MEM_W(-0X3A34, ctx->r8) = ctx->r13;
    // 0x80804654: or          $at, $t1, $at
    ctx->r1 = ctx->r9 | ctx->r1;
    // 0x80804658: lui         $t5, 0xE600
    ctx->r13 = S32(0XE600 << 16);
    // 0x8080465C: sw          $t5, 0x0($t3)
    MEM_W(0X0, ctx->r11) = ctx->r13;
    // 0x80804660: sw          $zero, 0x4($t3)
    MEM_W(0X4, ctx->r11) = 0;
    // 0x80804664: lw          $t3, -0x3A34($t0)
    ctx->r11 = MEM_W(ctx->r8, -0X3A34);
    // 0x80804668: addiu       $t5, $t3, 0x8
    ctx->r13 = ADD32(ctx->r11, 0X8);
    // 0x8080466C: sw          $t5, -0x3A34($t0)
    MEM_W(-0X3A34, ctx->r8) = ctx->r13;
    // 0x80804670: sw          $at, 0x4($t3)
    MEM_W(0X4, ctx->r11) = ctx->r1;
    // 0x80804674: sw          $t9, 0x0($t3)
    MEM_W(0X0, ctx->r11) = ctx->r25;
    // 0x80804678: lw          $at, -0x3A34($t0)
    ctx->r1 = MEM_W(ctx->r8, -0X3A34);
    // 0x8080467C: addiu       $t3, $at, 0x8
    ctx->r11 = ADD32(ctx->r1, 0X8);
    // 0x80804680: sw          $t3, -0x3A34($t0)
    MEM_W(-0X3A34, ctx->r8) = ctx->r11;
    // 0x80804684: sw          $t8, 0x0($at)
    MEM_W(0X0, ctx->r1) = ctx->r24;
    // 0x80804688: sw          $zero, 0x4($at)
    MEM_W(0X4, ctx->r1) = 0;
    // 0x8080468C: lw          $at, -0x3A34($t0)
    ctx->r1 = MEM_W(ctx->r8, -0X3A34);
    // 0x80804690: addiu       $t3, $at, 0x8
    ctx->r11 = ADD32(ctx->r1, 0X8);
    // 0x80804694: sw          $t3, -0x3A34($t0)
    MEM_W(-0X3A34, ctx->r8) = ctx->r11;
    // 0x80804698: sw          $t7, 0x4($at)
    MEM_W(0X4, ctx->r1) = ctx->r15;
    // 0x8080469C: sw          $t2, 0x0($at)
    MEM_W(0X0, ctx->r1) = ctx->r10;
    // 0x808046A0: lw          $t2, -0x3A34($t0)
    ctx->r10 = MEM_W(ctx->r8, -0X3A34);
    // 0x808046A4: addiu       $at, $t2, 0x8
    ctx->r1 = ADD32(ctx->r10, 0X8);
    // 0x808046A8: sw          $at, -0x3A34($t0)
    MEM_W(-0X3A34, ctx->r8) = ctx->r1;
    // 0x808046AC: sw          $t4, 0x0($t2)
    MEM_W(0X0, ctx->r10) = ctx->r12;
L_808046B0:
    // 0x808046B0: addu        $at, $v1, $a0
    ctx->r1 = ADD32(ctx->r3, ctx->r4);
    // 0x808046B4: sll         $at, $at, 14
    ctx->r1 = S32(ctx->r1 << 14);
    // 0x808046B8: lui         $v1, 0xFF
    ctx->r3 = S32(0XFF << 16);
    // 0x808046BC: ori         $v1, $v1, 0xC000
    ctx->r3 = ctx->r3 | 0XC000;
    // 0x808046C0: sw          $t1, 0x4($t2)
    MEM_W(0X4, ctx->r10) = ctx->r9;
    // 0x808046C4: and         $at, $at, $v1
    ctx->r1 = ctx->r1 & ctx->r3;
    // 0x808046C8: addu        $v0, $v0, $a1
    ctx->r2 = ADD32(ctx->r2, ctx->r5);
    // 0x808046CC: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
    // 0x808046D0: andi        $v0, $v0, 0xFFC
    ctx->r2 = ctx->r2 & 0XFFC;
    // 0x808046D4: or          $at, $at, $v0
    ctx->r1 = ctx->r1 | ctx->r2;
    // 0x808046D8: lui         $v0, 0x8016
    ctx->r2 = S32(0X8016 << 16);
    // 0x808046DC: lw          $t0, -0x3A34($v0)
    ctx->r8 = MEM_W(ctx->r2, -0X3A34);
    // 0x808046E0: addiu       $t1, $t0, 0x8
    ctx->r9 = ADD32(ctx->r8, 0X8);
    // 0x808046E4: lui         $t2, 0xE400
    ctx->r10 = S32(0XE400 << 16);
    // 0x808046E8: sw          $t1, -0x3A34($v0)
    MEM_W(-0X3A34, ctx->r2) = ctx->r9;
    // 0x808046EC: or          $at, $at, $t2
    ctx->r1 = ctx->r1 | ctx->r10;
    // 0x808046F0: sll         $a0, $a0, 14
    ctx->r4 = S32(ctx->r4 << 14);
    // 0x808046F4: and         $v1, $a0, $v1
    ctx->r3 = ctx->r4 & ctx->r3;
    // 0x808046F8: sll         $a0, $a1, 2
    ctx->r4 = S32(ctx->r5 << 2);
    // 0x808046FC: andi        $a0, $a0, 0xFFC
    ctx->r4 = ctx->r4 & 0XFFC;
    // 0x80804700: or          $v1, $a0, $v1
    ctx->r3 = ctx->r4 | ctx->r3;
    // 0x80804704: sw          $v1, 0x4($t0)
    MEM_W(0X4, ctx->r8) = ctx->r3;
    // 0x80804708: sw          $at, 0x0($t0)
    MEM_W(0X0, ctx->r8) = ctx->r1;
    // 0x8080470C: sll         $at, $a2, 21
    ctx->r1 = S32(ctx->r6 << 21);
    // 0x80804710: sll         $v1, $a3, 5
    ctx->r3 = S32(ctx->r7 << 5);
    // 0x80804714: andi        $v1, $v1, 0xFFE0
    ctx->r3 = ctx->r3 & 0XFFE0;
    // 0x80804718: lui         $a0, 0x400
    ctx->r4 = S32(0X400 << 16);
    // 0x8080471C: or          $at, $v1, $at
    ctx->r1 = ctx->r3 | ctx->r1;
    // 0x80804720: ori         $v1, $a0, 0x400
    ctx->r3 = ctx->r4 | 0X400;
    // 0x80804724: lui         $a0, 0xB300
    ctx->r4 = S32(0XB300 << 16);
    // 0x80804728: lui         $a1, 0xB400
    ctx->r5 = S32(0XB400 << 16);
    // 0x8080472C: lw          $a2, -0x3A34($v0)
    ctx->r6 = MEM_W(ctx->r2, -0X3A34);
    // 0x80804730: addiu       $a3, $a2, 0x8
    ctx->r7 = ADD32(ctx->r6, 0X8);
    // 0x80804734: sw          $a3, -0x3A34($v0)
    MEM_W(-0X3A34, ctx->r2) = ctx->r7;
    // 0x80804738: sw          $at, 0x4($a2)
    MEM_W(0X4, ctx->r6) = ctx->r1;
    // 0x8080473C: sw          $a1, 0x0($a2)
    MEM_W(0X0, ctx->r6) = ctx->r5;
    // 0x80804740: lw          $at, -0x3A34($v0)
    ctx->r1 = MEM_W(ctx->r2, -0X3A34);
    // 0x80804744: addiu       $a1, $at, 0x8
    ctx->r5 = ADD32(ctx->r1, 0X8);
    // 0x80804748: sw          $a1, -0x3A34($v0)
    MEM_W(-0X3A34, ctx->r2) = ctx->r5;
    // 0x8080474C: sw          $v1, 0x4($at)
    MEM_W(0X4, ctx->r1) = ctx->r3;
    // 0x80804750: sw          $a0, 0x0($at)
    MEM_W(0X0, ctx->r1) = ctx->r4;
    // 0x80804754: lw          $s0, 0x4($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X4);
    // 0x80804758: lw          $s1, 0x8($sp)
    ctx->r17 = MEM_W(ctx->r29, 0X8);
    // 0x8080475C: lw          $s2, 0xC($sp)
    ctx->r18 = MEM_W(ctx->r29, 0XC);
    // 0x80804760: lw          $s3, 0x10($sp)
    ctx->r19 = MEM_W(ctx->r29, 0X10);
    // 0x80804764: lw          $s4, 0x14($sp)
    ctx->r20 = MEM_W(ctx->r29, 0X14);
    // 0x80804768: lw          $s5, 0x18($sp)
    ctx->r21 = MEM_W(ctx->r29, 0X18);
    // 0x8080476C: lw          $s6, 0x1C($sp)
    ctx->r22 = MEM_W(ctx->r29, 0X1C);
    // 0x80804770: jr          $ra
    // 0x80804774: addiu       $sp, $sp, 0x20
    ctx->r29 = ADD32(ctx->r29, 0X20);
    return;
    // 0x80804774: addiu       $sp, $sp, 0x20
    ctx->r29 = ADD32(ctx->r29, 0X20);
;}
RECOMP_FUNC void func_80021B98_22798(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x80803950: addiu       $sp, $sp, -0x30
    ctx->r29 = ADD32(ctx->r29, -0X30);
    // 0x80803954: sw          $ra, 0x2C($sp)
    MEM_W(0X2C, ctx->r29) = ctx->r31;
    // 0x80803958: sw          $fp, 0x28($sp)
    MEM_W(0X28, ctx->r29) = ctx->r30;
    // 0x8080395C: sw          $s7, 0x24($sp)
    MEM_W(0X24, ctx->r29) = ctx->r23;
    // 0x80803960: sw          $s6, 0x20($sp)
    MEM_W(0X20, ctx->r29) = ctx->r22;
    // 0x80803964: sw          $s5, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->r21;
    // 0x80803968: sw          $s4, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r20;
    // 0x8080396C: sw          $s3, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r19;
    // 0x80803970: sw          $s2, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r18;
    // 0x80803974: sw          $s1, 0xC($sp)
    MEM_W(0XC, ctx->r29) = ctx->r17;
    // 0x80803978: sw          $s0, 0x8($sp)
    MEM_W(0X8, ctx->r29) = ctx->r16;
    // 0x8080397C: sll         $v1, $a3, 1
    ctx->r3 = S32(ctx->r7 << 1);
    // 0x80803980: lw          $v0, 0x44($sp)
    ctx->r2 = MEM_W(ctx->r29, 0X44);
    // 0x80803984: addu        $t1, $v0, $v1
    ctx->r9 = ADD32(ctx->r2, ctx->r3);
    // 0x80803988: sltiu       $at, $t1, 0x281
    ctx->r1 = ctx->r9 < 0X281 ? 1 : 0;
    // 0x8080398C: mtc1        $a2, $f4
    ctx->f4.u32l = ctx->r6;
    // 0x80803990: nop

    // 0x80803994: mtc1        $a1, $f0
    ctx->f0.u32l = ctx->r5;
    // 0x80803998: lw          $a2, 0x48($sp)
    ctx->r6 = MEM_W(ctx->r29, 0X48);
    // 0x8080399C: lw          $a1, 0x40($sp)
    ctx->r5 = MEM_W(ctx->r29, 0X40);
    // 0x808039A0: bne         $at, $zero, L_80803D00
    if (ctx->r1 != 0) {
        // 0x808039A4: or          $ra, $a0, $zero
        ctx->r31 = ctx->r4 | 0;
            goto L_80803D00;
    }
    // 0x808039A4: or          $ra, $a0, $zero
    ctx->r31 = ctx->r4 | 0;
    // 0x808039A8: addiu       $t0, $t1, -0x280
    ctx->r8 = ADD32(ctx->r9, -0X280);
    // 0x808039AC: subu        $v1, $v1, $t0
    ctx->r3 = SUB32(ctx->r3, ctx->r8);
    // 0x808039B0: srl         $t2, $v1, 31
    ctx->r10 = S32(U32(ctx->r3) >> 31);
    // 0x808039B4: lui         $at, 0x8016
    ctx->r1 = S32(0X8016 << 16);
    // 0x808039B8: lw          $t3, -0x3A34($at)
    ctx->r11 = MEM_W(ctx->r1, -0X3A34);
    // 0x808039BC: lui         $t4, 0x8080
    ctx->r12 = S32(0X8080 << 16);
    // 0x808039C0: lwc1        $f2, 0x6690($t4)
    ctx->f2.u32l = MEM_W(ctx->r12, 0X6690);
    // 0x808039C4: addu        $t2, $v1, $t2
    ctx->r10 = ADD32(ctx->r3, ctx->r10);
    // 0x808039C8: mul.s       $f6, $f4, $f2
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f4.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f6.fl = MUL_S(ctx->f4.fl, ctx->f2.fl);
    // 0x808039CC: addiu       $t4, $t3, 0x8
    ctx->r12 = ADD32(ctx->r11, 0X8);
    // 0x808039D0: trunc.w.s   $f4, $f4
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    ctx->f4.u32l = TRUNC_W_S(ctx->f4.fl);
    // 0x808039D4: trunc.w.s   $f8, $f0
    CHECK_FR(ctx, 8);
    CHECK_FR(ctx, 0);
    ctx->f8.u32l = TRUNC_W_S(ctx->f0.fl);
    // 0x808039D8: srl         $t5, $t0, 31
    ctx->r13 = S32(U32(ctx->r8) >> 31);
    // 0x808039DC: addu        $t5, $t0, $t5
    ctx->r13 = ADD32(ctx->r8, ctx->r13);
    // 0x808039E0: mfc1        $t0, $f8
    ctx->r8 = (int32_t)ctx->f8.u32l;
    // 0x808039E4: nop

    // 0x808039E8: mfc1        $s0, $f4
    ctx->r16 = (int32_t)ctx->f4.u32l;
    // 0x808039EC: sw          $t4, -0x3A34($at)
    MEM_W(-0X3A34, ctx->r1) = ctx->r12;
    // 0x808039F0: sra         $t2, $t2, 1
    ctx->r10 = S32(SIGNED(ctx->r10) >> 1);
    // 0x808039F4: trunc.w.s   $f4, $f6
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 6);
    ctx->f4.u32l = TRUNC_W_S(ctx->f6.fl);
    // 0x808039F8: addu        $t4, $v1, $v0
    ctx->r12 = ADD32(ctx->r3, ctx->r2);
    // 0x808039FC: sra         $t5, $t5, 1
    ctx->r13 = S32(SIGNED(ctx->r13) >> 1);
    // 0x80803A00: addu        $t6, $a1, $s0
    ctx->r14 = ADD32(ctx->r5, ctx->r16);
    // 0x80803A04: addu        $a3, $a3, $t0
    ctx->r7 = ADD32(ctx->r7, ctx->r8);
    // 0x80803A08: lui         $v1, 0xFD48
    ctx->r3 = S32(0XFD48 << 16);
    // 0x80803A0C: ori         $v1, $v1, 0x27F
    ctx->r3 = ctx->r3 | 0X27F;
    // 0x80803A10: sw          $v1, 0x4($sp)
    MEM_W(0X4, ctx->r29) = ctx->r3;
    // 0x80803A14: sw          $ra, 0x4($t3)
    MEM_W(0X4, ctx->r11) = ctx->r31;
    // 0x80803A18: sw          $v1, 0x0($t3)
    MEM_W(0X0, ctx->r11) = ctx->r3;
    // 0x80803A1C: lui         $t3, 0xFF
    ctx->r11 = S32(0XFF << 16);
    // 0x80803A20: sll         $t7, $a3, 14
    ctx->r15 = S32(ctx->r7 << 14);
    // 0x80803A24: sll         $t6, $t6, 2
    ctx->r14 = S32(ctx->r14 << 2);
    // 0x80803A28: addiu       $a3, $t5, 0x7
    ctx->r7 = ADD32(ctx->r13, 0X7);
    // 0x80803A2C: sll         $t5, $t4, 14
    ctx->r13 = S32(ctx->r12 << 14);
    // 0x80803A30: ori         $t3, $t3, 0xC000
    ctx->r11 = ctx->r11 | 0XC000;
    // 0x80803A34: mtc1        $t2, $f6
    ctx->f6.u32l = ctx->r10;
    // 0x80803A38: nop

    // 0x80803A3C: cvt.s.w     $f6, $f6
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 6);
    ctx->f6.fl = CVT_S_W(ctx->f6.u32l);
    // 0x80803A40: mfc1        $t8, $f4
    ctx->r24 = (int32_t)ctx->f4.u32l;
    // 0x80803A44: lw          $t4, -0x3A34($at)
    ctx->r12 = MEM_W(ctx->r1, -0X3A34);
    // 0x80803A48: lui         $t9, 0x3
    ctx->r25 = S32(0X3 << 16);
    // 0x80803A4C: lui         $s1, 0x5F
    ctx->r17 = S32(0X5F << 16);
    // 0x80803A50: addiu       $s2, $t2, 0x7
    ctx->r18 = ADD32(ctx->r10, 0X7);
    // 0x80803A54: addu        $t2, $t2, $t0
    ctx->r10 = ADD32(ctx->r10, ctx->r8);
    // 0x80803A58: addiu       $s3, $t6, 0xFFC
    ctx->r19 = ADD32(ctx->r14, 0XFFC);
    // 0x80803A5C: addu        $s4, $t7, $t3
    ctx->r20 = ADD32(ctx->r15, ctx->r11);
    // 0x80803A60: sll         $a2, $a2, 2
    ctx->r6 = S32(ctx->r6 << 2);
    // 0x80803A64: sll         $a1, $a1, 3
    ctx->r5 = S32(ctx->r5 << 3);
    // 0x80803A68: ori         $s1, $s1, 0xC000
    ctx->r17 = ctx->r17 | 0XC000;
    // 0x80803A6C: sll         $t1, $t1, 14
    ctx->r9 = S32(ctx->r9 << 14);
    // 0x80803A70: addu        $s5, $t5, $t3
    ctx->r21 = ADD32(ctx->r13, ctx->r11);
    // 0x80803A74: sra         $s6, $a3, 31
    ctx->r22 = S32(SIGNED(ctx->r7) >> 31);
    // 0x80803A78: sll         $v0, $v0, 14
    ctx->r2 = S32(ctx->r2 << 14);
    // 0x80803A7C: ori         $s7, $t9, 0xFE00
    ctx->r23 = ctx->r25 | 0XFE00;
    // 0x80803A80: lui         $fp, 0x200
    ctx->r30 = S32(0X200 << 16);
    // 0x80803A84: andi        $t6, $t8, 0xFFFF
    ctx->r14 = ctx->r24 & 0XFFFF;
    // 0x80803A88: add.s       $f4, $f0, $f6
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 6);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f6.fl); 
    ctx->f4.fl = ctx->f0.fl + ctx->f6.fl;
    // 0x80803A8C: sll         $t9, $t2, 14
    ctx->r25 = S32(ctx->r10 << 14);
    // 0x80803A90: and         $t2, $s4, $t3
    ctx->r10 = ctx->r20 & ctx->r11;
    // 0x80803A94: andi        $t8, $s3, 0xFFC
    ctx->r24 = ctx->r19 & 0XFFC;
    // 0x80803A98: addu        $t1, $t1, $s1
    ctx->r9 = ADD32(ctx->r9, ctx->r17);
    // 0x80803A9C: addu        $a1, $a1, $a2
    ctx->r5 = ADD32(ctx->r5, ctx->r6);
    // 0x80803AA0: lui         $t7, 0xF548
    ctx->r15 = S32(0XF548 << 16);
    // 0x80803AA4: sra         $t5, $s2, 31
    ctx->r13 = S32(SIGNED(ctx->r18) >> 31);
    // 0x80803AA8: srl         $t5, $t5, 29
    ctx->r13 = S32(U32(ctx->r13) >> 29);
    // 0x80803AAC: addu        $t5, $s2, $t5
    ctx->r13 = ADD32(ctx->r18, ctx->r13);
    // 0x80803AB0: sll         $s0, $s0, 2
    ctx->r16 = S32(ctx->r16 << 2);
    // 0x80803AB4: addiu       $s2, $a1, 0xFFC
    ctx->r18 = ADD32(ctx->r5, 0XFFC);
    // 0x80803AB8: sll         $a1, $t5, 6
    ctx->r5 = S32(ctx->r13 << 6);
    // 0x80803ABC: andi        $s0, $s0, 0xFFC
    ctx->r16 = ctx->r16 & 0XFFC;
    // 0x80803AC0: and         $a1, $a1, $s7
    ctx->r5 = ctx->r5 & ctx->r23;
    // 0x80803AC4: or          $t5, $a1, $t7
    ctx->r13 = ctx->r5 | ctx->r15;
    // 0x80803AC8: srl         $s3, $s6, 29
    ctx->r19 = S32(U32(ctx->r22) >> 29);
    // 0x80803ACC: and         $s4, $t1, $t3
    ctx->r20 = ctx->r9 & ctx->r11;
    // 0x80803AD0: addu        $s6, $t9, $t3
    ctx->r22 = ADD32(ctx->r25, ctx->r11);
    // 0x80803AD4: and         $s5, $s5, $t3
    ctx->r21 = ctx->r21 & ctx->r11;
    // 0x80803AD8: and         $t1, $v0, $t3
    ctx->r9 = ctx->r2 & ctx->r11;
    // 0x80803ADC: andi        $a1, $a2, 0xFFC
    ctx->r5 = ctx->r6 & 0XFFC;
    // 0x80803AE0: or          $a2, $t8, $t2
    ctx->r6 = ctx->r24 | ctx->r10;
    // 0x80803AE4: ori         $t2, $fp, 0x200
    ctx->r10 = ctx->r30 | 0X200;
    // 0x80803AE8: mul.s       $f4, $f4, $f2
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f4.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f4.fl = MUL_S(ctx->f4.fl, ctx->f2.fl);
    // 0x80803AEC: trunc.w.s   $f4, $f4
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    ctx->f4.u32l = TRUNC_W_S(ctx->f4.fl);
    // 0x80803AF0: mfc1        $v0, $f4
    ctx->r2 = (int32_t)ctx->f4.u32l;
    // 0x80803AF4: andi        $fp, $s2, 0xFFC
    ctx->r30 = ctx->r18 & 0XFFC;
    // 0x80803AF8: mul.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = MUL_S(ctx->f0.fl, ctx->f2.fl);
    // 0x80803AFC: trunc.w.s   $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    ctx->f0.u32l = TRUNC_W_S(ctx->f0.fl);
    // 0x80803B00: lui         $a0, 0x788
    ctx->r4 = S32(0X788 << 16);
    // 0x80803B04: mfc1        $v1, $f0
    ctx->r3 = (int32_t)ctx->f0.u32l;
    // 0x80803B08: addiu       $s1, $t4, 0x8
    ctx->r17 = ADD32(ctx->r12, 0X8);
    // 0x80803B0C: sw          $s1, -0x3A34($at)
    MEM_W(-0X3A34, ctx->r1) = ctx->r17;
    // 0x80803B10: sw          $a0, 0x4($t4)
    MEM_W(0X4, ctx->r12) = ctx->r4;
    // 0x80803B14: or          $s4, $fp, $s4
    ctx->r20 = ctx->r30 | ctx->r20;
    // 0x80803B18: sll         $v0, $v0, 16
    ctx->r2 = S32(ctx->r2 << 16);
    // 0x80803B1C: and         $t9, $t9, $t3
    ctx->r25 = ctx->r25 & ctx->r11;
    // 0x80803B20: lui         $a0, 0xF200
    ctx->r4 = S32(0XF200 << 16);
    // 0x80803B24: addu        $a3, $a3, $s3
    ctx->r7 = ADD32(ctx->r7, ctx->r19);
    // 0x80803B28: sll         $s3, $a3, 6
    ctx->r19 = S32(ctx->r7 << 6);
    // 0x80803B2C: or          $a3, $t9, $s0
    ctx->r7 = ctx->r25 | ctx->r16;
    // 0x80803B30: or          $s1, $v0, $t6
    ctx->r17 = ctx->r2 | ctx->r14;
    // 0x80803B34: lui         $s2, 0xE400
    ctx->r18 = S32(0XE400 << 16);
    // 0x80803B38: or          $s4, $s4, $s2
    ctx->r20 = ctx->r20 | ctx->r18;
    // 0x80803B3C: sw          $t5, 0x0($t4)
    MEM_W(0X0, ctx->r12) = ctx->r13;
    // 0x80803B40: lw          $v0, -0x3A34($at)
    ctx->r2 = MEM_W(ctx->r1, -0X3A34);
    // 0x80803B44: addiu       $t4, $v0, 0x8
    ctx->r12 = ADD32(ctx->r2, 0X8);
    // 0x80803B48: sw          $t4, -0x3A34($at)
    MEM_W(-0X3A34, ctx->r1) = ctx->r12;
    // 0x80803B4C: lui         $t4, 0xE600
    ctx->r12 = S32(0XE600 << 16);
    // 0x80803B50: and         $t9, $s3, $s7
    ctx->r25 = ctx->r19 & ctx->r23;
    // 0x80803B54: and         $s3, $s6, $t3
    ctx->r19 = ctx->r22 & ctx->r11;
    // 0x80803B58: lui         $s6, 0x700
    ctx->r22 = S32(0X700 << 16);
    // 0x80803B5C: or          $s5, $fp, $s5
    ctx->r21 = ctx->r30 | ctx->r21;
    // 0x80803B60: sll         $v1, $v1, 16
    ctx->r3 = S32(ctx->r3 << 16);
    // 0x80803B64: sll         $t0, $t0, 14
    ctx->r8 = S32(ctx->r8 << 14);
    // 0x80803B68: and         $t0, $t0, $t3
    ctx->r8 = ctx->r8 & ctx->r11;
    // 0x80803B6C: or          $t0, $s0, $t0
    ctx->r8 = ctx->r16 | ctx->r8;
    // 0x80803B70: lui         $s0, 0xF400
    ctx->r16 = S32(0XF400 << 16);
    // 0x80803B74: or          $s7, $t0, $s0
    ctx->r23 = ctx->r8 | ctx->r16;
    // 0x80803B78: lui         $t3, 0x88
    ctx->r11 = S32(0X88 << 16);
    // 0x80803B7C: or          $v1, $t6, $v1
    ctx->r3 = ctx->r14 | ctx->r3;
    // 0x80803B80: lui         $t6, 0xE700
    ctx->r14 = S32(0XE700 << 16);
    // 0x80803B84: or          $s5, $s5, $s2
    ctx->r21 = ctx->r21 | ctx->r18;
    // 0x80803B88: or          $t1, $a1, $t1
    ctx->r9 = ctx->r5 | ctx->r9;
    // 0x80803B8C: lui         $fp, 0xB300
    ctx->r30 = S32(0XB300 << 16);
    // 0x80803B90: or          $s3, $s3, $t8
    ctx->r19 = ctx->r19 | ctx->r24;
    // 0x80803B94: or          $t0, $t0, $a0
    ctx->r8 = ctx->r8 | ctx->r4;
    // 0x80803B98: or          $s2, $s3, $s6
    ctx->r18 = ctx->r19 | ctx->r22;
    // 0x80803B9C: or          $t8, $t9, $t7
    ctx->r24 = ctx->r25 | ctx->r15;
    // 0x80803BA0: or          $t9, $a3, $s0
    ctx->r25 = ctx->r7 | ctx->r16;
    // 0x80803BA4: or          $s0, $a2, $s6
    ctx->r16 = ctx->r6 | ctx->r22;
    // 0x80803BA8: lui         $s6, 0xB400
    ctx->r22 = S32(0XB400 << 16);
    // 0x80803BAC: or          $t7, $a3, $a0
    ctx->r15 = ctx->r7 | ctx->r4;
    // 0x80803BB0: sw          $t4, 0x0($v0)
    MEM_W(0X0, ctx->r2) = ctx->r12;
    // 0x80803BB4: sw          $zero, 0x4($v0)
    MEM_W(0X4, ctx->r2) = 0;
    // 0x80803BB8: lw          $v0, -0x3A34($at)
    ctx->r2 = MEM_W(ctx->r1, -0X3A34);
    // 0x80803BBC: addiu       $a0, $v0, 0x8
    ctx->r4 = ADD32(ctx->r2, 0X8);
    // 0x80803BC0: sw          $a0, -0x3A34($at)
    MEM_W(-0X3A34, ctx->r1) = ctx->r4;
    // 0x80803BC4: sw          $s2, 0x4($v0)
    MEM_W(0X4, ctx->r2) = ctx->r18;
    // 0x80803BC8: sw          $s7, 0x0($v0)
    MEM_W(0X0, ctx->r2) = ctx->r23;
    // 0x80803BCC: lw          $v0, -0x3A34($at)
    ctx->r2 = MEM_W(ctx->r1, -0X3A34);
    // 0x80803BD0: addiu       $a0, $v0, 0x8
    ctx->r4 = ADD32(ctx->r2, 0X8);
    // 0x80803BD4: sw          $a0, -0x3A34($at)
    MEM_W(-0X3A34, ctx->r1) = ctx->r4;
    // 0x80803BD8: sw          $t6, 0x0($v0)
    MEM_W(0X0, ctx->r2) = ctx->r14;
    // 0x80803BDC: sw          $zero, 0x4($v0)
    MEM_W(0X4, ctx->r2) = 0;
    // 0x80803BE0: lw          $v0, -0x3A34($at)
    ctx->r2 = MEM_W(ctx->r1, -0X3A34);
    // 0x80803BE4: addiu       $a0, $v0, 0x8
    ctx->r4 = ADD32(ctx->r2, 0X8);
    // 0x80803BE8: sw          $a0, -0x3A34($at)
    MEM_W(-0X3A34, ctx->r1) = ctx->r4;
    // 0x80803BEC: sw          $t3, 0x4($v0)
    MEM_W(0X4, ctx->r2) = ctx->r11;
    // 0x80803BF0: sw          $t5, 0x0($v0)
    MEM_W(0X0, ctx->r2) = ctx->r13;
    // 0x80803BF4: lw          $v0, -0x3A34($at)
    ctx->r2 = MEM_W(ctx->r1, -0X3A34);
    // 0x80803BF8: addiu       $a0, $v0, 0x8
    ctx->r4 = ADD32(ctx->r2, 0X8);
    // 0x80803BFC: sw          $a0, -0x3A34($at)
    MEM_W(-0X3A34, ctx->r1) = ctx->r4;
    // 0x80803C00: sw          $s3, 0x4($v0)
    MEM_W(0X4, ctx->r2) = ctx->r19;
    // 0x80803C04: sw          $t0, 0x0($v0)
    MEM_W(0X0, ctx->r2) = ctx->r8;
    // 0x80803C08: lw          $v0, -0x3A34($at)
    ctx->r2 = MEM_W(ctx->r1, -0X3A34);
    // 0x80803C0C: addiu       $a0, $v0, 0x8
    ctx->r4 = ADD32(ctx->r2, 0X8);
    // 0x80803C10: sw          $a0, -0x3A34($at)
    MEM_W(-0X3A34, ctx->r1) = ctx->r4;
    // 0x80803C14: sw          $t1, 0x4($v0)
    MEM_W(0X4, ctx->r2) = ctx->r9;
    // 0x80803C18: sw          $s5, 0x0($v0)
    MEM_W(0X0, ctx->r2) = ctx->r21;
    // 0x80803C1C: lw          $v0, -0x3A34($at)
    ctx->r2 = MEM_W(ctx->r1, -0X3A34);
    // 0x80803C20: addiu       $a0, $v0, 0x8
    ctx->r4 = ADD32(ctx->r2, 0X8);
    // 0x80803C24: sw          $a0, -0x3A34($at)
    MEM_W(-0X3A34, ctx->r1) = ctx->r4;
    // 0x80803C28: sw          $v1, 0x4($v0)
    MEM_W(0X4, ctx->r2) = ctx->r3;
    // 0x80803C2C: sw          $s6, 0x0($v0)
    MEM_W(0X0, ctx->r2) = ctx->r22;
    // 0x80803C30: lw          $v0, -0x3A34($at)
    ctx->r2 = MEM_W(ctx->r1, -0X3A34);
    // 0x80803C34: addiu       $v1, $v0, 0x8
    ctx->r3 = ADD32(ctx->r2, 0X8);
    // 0x80803C38: sw          $v1, -0x3A34($at)
    MEM_W(-0X3A34, ctx->r1) = ctx->r3;
    // 0x80803C3C: sw          $t2, 0x4($v0)
    MEM_W(0X4, ctx->r2) = ctx->r10;
    // 0x80803C40: sw          $fp, 0x0($v0)
    MEM_W(0X0, ctx->r2) = ctx->r30;
    // 0x80803C44: lw          $v0, -0x3A34($at)
    ctx->r2 = MEM_W(ctx->r1, -0X3A34);
    // 0x80803C48: addiu       $v1, $v0, 0x8
    ctx->r3 = ADD32(ctx->r2, 0X8);
    // 0x80803C4C: sw          $v1, -0x3A34($at)
    MEM_W(-0X3A34, ctx->r1) = ctx->r3;
    // 0x80803C50: sw          $ra, 0x4($v0)
    MEM_W(0X4, ctx->r2) = ctx->r31;
    // 0x80803C54: lw          $v1, 0x4($sp)
    ctx->r3 = MEM_W(ctx->r29, 0X4);
    // 0x80803C58: sw          $v1, 0x0($v0)
    MEM_W(0X0, ctx->r2) = ctx->r3;
    // 0x80803C5C: lw          $v0, -0x3A34($at)
    ctx->r2 = MEM_W(ctx->r1, -0X3A34);
    // 0x80803C60: addiu       $v1, $v0, 0x8
    ctx->r3 = ADD32(ctx->r2, 0X8);
    // 0x80803C64: sw          $v1, -0x3A34($at)
    MEM_W(-0X3A34, ctx->r1) = ctx->r3;
    // 0x80803C68: lui         $v1, 0x788
    ctx->r3 = S32(0X788 << 16);
    // 0x80803C6C: sw          $v1, 0x4($v0)
    MEM_W(0X4, ctx->r2) = ctx->r3;
    // 0x80803C70: sw          $t8, 0x0($v0)
    MEM_W(0X0, ctx->r2) = ctx->r24;
    // 0x80803C74: lw          $v0, -0x3A34($at)
    ctx->r2 = MEM_W(ctx->r1, -0X3A34);
    // 0x80803C78: addiu       $v1, $v0, 0x8
    ctx->r3 = ADD32(ctx->r2, 0X8);
    // 0x80803C7C: sw          $v1, -0x3A34($at)
    MEM_W(-0X3A34, ctx->r1) = ctx->r3;
    // 0x80803C80: sw          $t4, 0x0($v0)
    MEM_W(0X0, ctx->r2) = ctx->r12;
    // 0x80803C84: sw          $zero, 0x4($v0)
    MEM_W(0X4, ctx->r2) = 0;
    // 0x80803C88: lw          $v0, -0x3A34($at)
    ctx->r2 = MEM_W(ctx->r1, -0X3A34);
    // 0x80803C8C: addiu       $v1, $v0, 0x8
    ctx->r3 = ADD32(ctx->r2, 0X8);
    // 0x80803C90: sw          $v1, -0x3A34($at)
    MEM_W(-0X3A34, ctx->r1) = ctx->r3;
    // 0x80803C94: sw          $s0, 0x4($v0)
    MEM_W(0X4, ctx->r2) = ctx->r16;
    // 0x80803C98: sw          $t9, 0x0($v0)
    MEM_W(0X0, ctx->r2) = ctx->r25;
    // 0x80803C9C: lw          $v0, -0x3A34($at)
    ctx->r2 = MEM_W(ctx->r1, -0X3A34);
    // 0x80803CA0: addiu       $v1, $v0, 0x8
    ctx->r3 = ADD32(ctx->r2, 0X8);
    // 0x80803CA4: sw          $v1, -0x3A34($at)
    MEM_W(-0X3A34, ctx->r1) = ctx->r3;
    // 0x80803CA8: sw          $t6, 0x0($v0)
    MEM_W(0X0, ctx->r2) = ctx->r14;
    // 0x80803CAC: sw          $zero, 0x4($v0)
    MEM_W(0X4, ctx->r2) = 0;
    // 0x80803CB0: lw          $v0, -0x3A34($at)
    ctx->r2 = MEM_W(ctx->r1, -0X3A34);
    // 0x80803CB4: addiu       $v1, $v0, 0x8
    ctx->r3 = ADD32(ctx->r2, 0X8);
    // 0x80803CB8: sw          $v1, -0x3A34($at)
    MEM_W(-0X3A34, ctx->r1) = ctx->r3;
    // 0x80803CBC: sw          $t3, 0x4($v0)
    MEM_W(0X4, ctx->r2) = ctx->r11;
    // 0x80803CC0: sw          $t8, 0x0($v0)
    MEM_W(0X0, ctx->r2) = ctx->r24;
    // 0x80803CC4: lw          $v0, -0x3A34($at)
    ctx->r2 = MEM_W(ctx->r1, -0X3A34);
    // 0x80803CC8: addiu       $v1, $v0, 0x8
    ctx->r3 = ADD32(ctx->r2, 0X8);
    // 0x80803CCC: sw          $v1, -0x3A34($at)
    MEM_W(-0X3A34, ctx->r1) = ctx->r3;
    // 0x80803CD0: sw          $a2, 0x4($v0)
    MEM_W(0X4, ctx->r2) = ctx->r6;
    // 0x80803CD4: sw          $t7, 0x0($v0)
    MEM_W(0X0, ctx->r2) = ctx->r15;
    // 0x80803CD8: lw          $v0, -0x3A34($at)
    ctx->r2 = MEM_W(ctx->r1, -0X3A34);
    // 0x80803CDC: addiu       $v1, $v0, 0x8
    ctx->r3 = ADD32(ctx->r2, 0X8);
    // 0x80803CE0: sw          $v1, -0x3A34($at)
    MEM_W(-0X3A34, ctx->r1) = ctx->r3;
    // 0x80803CE4: sw          $a1, 0x4($v0)
    MEM_W(0X4, ctx->r2) = ctx->r5;
    // 0x80803CE8: sw          $s4, 0x0($v0)
    MEM_W(0X0, ctx->r2) = ctx->r20;
    // 0x80803CEC: lw          $v1, -0x3A34($at)
    ctx->r3 = MEM_W(ctx->r1, -0X3A34);
    // 0x80803CF0: addiu       $v0, $v1, 0x8
    ctx->r2 = ADD32(ctx->r3, 0X8);
    // 0x80803CF4: sw          $v0, -0x3A34($at)
    MEM_W(-0X3A34, ctx->r1) = ctx->r2;
    // 0x80803CF8: j           L_80803EC8
    // 0x80803CFC: sw          $s6, 0x0($v1)
    MEM_W(0X0, ctx->r3) = ctx->r22;
        goto L_80803EC8;
    // 0x80803CFC: sw          $s6, 0x0($v1)
    MEM_W(0X0, ctx->r3) = ctx->r22;
L_80803D00:
    // 0x80803D00: sll         $a0, $a2, 2
    ctx->r4 = S32(ctx->r6 << 2);
    // 0x80803D04: sll         $at, $a1, 3
    ctx->r1 = S32(ctx->r5 << 3);
    // 0x80803D08: lui         $v1, 0x8080
    ctx->r3 = S32(0X8080 << 16);
    // 0x80803D0C: lwc1        $f2, 0x6690($v1)
    ctx->f2.u32l = MEM_W(ctx->r3, 0X6690);
    // 0x80803D10: mul.s       $f6, $f0, $f2
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f6.fl = MUL_S(ctx->f0.fl, ctx->f2.fl);
    // 0x80803D14: addu        $v1, $at, $a0
    ctx->r3 = ADD32(ctx->r1, ctx->r4);
    // 0x80803D18: mul.s       $f2, $f4, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f4.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f2.fl = MUL_S(ctx->f4.fl, ctx->f2.fl);
    // 0x80803D1C: lui         $at, 0x8016
    ctx->r1 = S32(0X8016 << 16);
    // 0x80803D20: trunc.w.s   $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    ctx->f0.u32l = TRUNC_W_S(ctx->f0.fl);
    // 0x80803D24: lw          $a2, -0x3A34($at)
    ctx->r6 = MEM_W(ctx->r1, -0X3A34);
    // 0x80803D28: addiu       $t0, $a2, 0x8
    ctx->r8 = ADD32(ctx->r6, 0X8);
    // 0x80803D2C: sw          $t0, -0x3A34($at)
    MEM_W(-0X3A34, ctx->r1) = ctx->r8;
    // 0x80803D30: lui         $t0, 0xFD48
    ctx->r8 = S32(0XFD48 << 16);
    // 0x80803D34: trunc.w.s   $f2, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    ctx->f2.u32l = TRUNC_W_S(ctx->f2.fl);
    // 0x80803D38: addiu       $t2, $v1, 0xFFC
    ctx->r10 = ADD32(ctx->r3, 0XFFC);
    // 0x80803D3C: trunc.w.s   $f6, $f6
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 6);
    ctx->f6.u32l = TRUNC_W_S(ctx->f6.fl);
    // 0x80803D40: mfc1        $t3, $f0
    ctx->r11 = (int32_t)ctx->f0.u32l;
    // 0x80803D44: lui         $v1, 0xFF
    ctx->r3 = S32(0XFF << 16);
    // 0x80803D48: ori         $v1, $v1, 0xC000
    ctx->r3 = ctx->r3 | 0XC000;
    // 0x80803D4C: sll         $t1, $t1, 14
    ctx->r9 = S32(ctx->r9 << 14);
    // 0x80803D50: addu        $t1, $t1, $v1
    ctx->r9 = ADD32(ctx->r9, ctx->r3);
    // 0x80803D54: trunc.w.s   $f0, $f4
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 4);
    ctx->f0.u32l = TRUNC_W_S(ctx->f4.fl);
    // 0x80803D58: sll         $t4, $t3, 14
    ctx->r12 = S32(ctx->r11 << 14);
    // 0x80803D5C: ori         $t0, $t0, 0x27F
    ctx->r8 = ctx->r8 | 0X27F;
    // 0x80803D60: sw          $ra, 0x4($a2)
    MEM_W(0X4, ctx->r6) = ctx->r31;
    // 0x80803D64: sw          $t0, 0x0($a2)
    MEM_W(0X0, ctx->r6) = ctx->r8;
    // 0x80803D68: mfc1        $a2, $f6
    ctx->r6 = (int32_t)ctx->f6.u32l;
    // 0x80803D6C: and         $t0, $t1, $v1
    ctx->r8 = ctx->r9 & ctx->r3;
    // 0x80803D70: andi        $t1, $t2, 0xFFC
    ctx->r9 = ctx->r10 & 0XFFC;
    // 0x80803D74: mfc1        $t2, $f2
    ctx->r10 = (int32_t)ctx->f2.u32l;
    // 0x80803D78: and         $t4, $t4, $v1
    ctx->r12 = ctx->r12 & ctx->r3;
    // 0x80803D7C: sll         $v0, $v0, 14
    ctx->r2 = S32(ctx->r2 << 14);
    // 0x80803D80: mfc1        $t5, $f0
    ctx->r13 = (int32_t)ctx->f0.u32l;
    // 0x80803D84: nop

    // 0x80803D88: sll         $t6, $t5, 2
    ctx->r14 = S32(ctx->r13 << 2);
    // 0x80803D8C: addu        $t3, $t3, $a3
    ctx->r11 = ADD32(ctx->r11, ctx->r7);
    // 0x80803D90: andi        $t6, $t6, 0xFFC
    ctx->r14 = ctx->r14 & 0XFFC;
    // 0x80803D94: lw          $t7, -0x3A34($at)
    ctx->r15 = MEM_W(ctx->r1, -0X3A34);
    // 0x80803D98: and         $v0, $v0, $v1
    ctx->r2 = ctx->r2 & ctx->r3;
    // 0x80803D9C: or          $t4, $t6, $t4
    ctx->r12 = ctx->r14 | ctx->r12;
    // 0x80803DA0: andi        $t2, $t2, 0xFFFF
    ctx->r10 = ctx->r10 & 0XFFFF;
    // 0x80803DA4: lui         $t6, 0x3
    ctx->r14 = S32(0X3 << 16);
    // 0x80803DA8: lui         $t8, 0x708
    ctx->r24 = S32(0X708 << 16);
    // 0x80803DAC: or          $t0, $t1, $t0
    ctx->r8 = ctx->r9 | ctx->r8;
    // 0x80803DB0: sll         $a2, $a2, 16
    ctx->r6 = S32(ctx->r6 << 16);
    // 0x80803DB4: sll         $t1, $t3, 14
    ctx->r9 = S32(ctx->r11 << 14);
    // 0x80803DB8: ori         $t3, $t8, 0x200
    ctx->r11 = ctx->r24 | 0X200;
    // 0x80803DBC: addiu       $t8, $t7, 0x8
    ctx->r24 = ADD32(ctx->r15, 0X8);
    // 0x80803DC0: lui         $t9, 0xF200
    ctx->r25 = S32(0XF200 << 16);
    // 0x80803DC4: lui         $s0, 0xE400
    ctx->r16 = S32(0XE400 << 16);
    // 0x80803DC8: lui         $s2, 0x8
    ctx->r18 = S32(0X8 << 16);
    // 0x80803DCC: lui         $s3, 0xF400
    ctx->r19 = S32(0XF400 << 16);
    // 0x80803DD0: ori         $t6, $t6, 0xFE00
    ctx->r14 = ctx->r14 | 0XFE00;
    // 0x80803DD4: sll         $a3, $a3, 6
    ctx->r7 = S32(ctx->r7 << 6);
    // 0x80803DD8: andi        $a0, $a0, 0xFFC
    ctx->r4 = ctx->r4 & 0XFFC;
    // 0x80803DDC: addiu       $t1, $t1, -0x4000
    ctx->r9 = ADD32(ctx->r9, -0X4000);
    // 0x80803DE0: lui         $s4, 0xE600
    ctx->r20 = S32(0XE600 << 16);
    // 0x80803DE4: or          $s1, $t2, $a2
    ctx->r17 = ctx->r10 | ctx->r6;
    // 0x80803DE8: lui         $a2, 0x700
    ctx->r6 = S32(0X700 << 16);
    // 0x80803DEC: or          $t2, $t4, $s3
    ctx->r10 = ctx->r12 | ctx->r19;
    // 0x80803DF0: ori         $s2, $s2, 0x200
    ctx->r18 = ctx->r18 | 0X200;
    // 0x80803DF4: lui         $s3, 0xE700
    ctx->r19 = S32(0XE700 << 16);
    // 0x80803DF8: or          $t0, $t0, $s0
    ctx->r8 = ctx->r8 | ctx->r16;
    // 0x80803DFC: or          $v0, $a0, $v0
    ctx->r2 = ctx->r4 | ctx->r2;
    // 0x80803E00: or          $a0, $t4, $t9
    ctx->r4 = ctx->r12 | ctx->r25;
    // 0x80803E04: lui         $t4, 0xB400
    ctx->r12 = S32(0XB400 << 16);
    // 0x80803E08: sw          $t8, -0x3A34($at)
    MEM_W(-0X3A34, ctx->r1) = ctx->r24;
    // 0x80803E0C: sw          $t3, 0x4($t7)
    MEM_W(0X4, ctx->r15) = ctx->r11;
    // 0x80803E10: addiu       $a3, $a3, 0x1C0
    ctx->r7 = ADD32(ctx->r7, 0X1C0);
    // 0x80803E14: and         $a3, $a3, $t6
    ctx->r7 = ctx->r7 & ctx->r14;
    // 0x80803E18: lui         $t3, 0xF548
    ctx->r11 = S32(0XF548 << 16);
    // 0x80803E1C: or          $a3, $a3, $t3
    ctx->r7 = ctx->r7 | ctx->r11;
    // 0x80803E20: sw          $a3, 0x0($t7)
    MEM_W(0X0, ctx->r15) = ctx->r7;
    // 0x80803E24: lw          $t3, -0x3A34($at)
    ctx->r11 = MEM_W(ctx->r1, -0X3A34);
    // 0x80803E28: addiu       $t6, $t3, 0x8
    ctx->r14 = ADD32(ctx->r11, 0X8);
    // 0x80803E2C: sw          $t6, -0x3A34($at)
    MEM_W(-0X3A34, ctx->r1) = ctx->r14;
    // 0x80803E30: sw          $s4, 0x0($t3)
    MEM_W(0X0, ctx->r11) = ctx->r20;
    // 0x80803E34: sw          $zero, 0x4($t3)
    MEM_W(0X4, ctx->r11) = 0;
    // 0x80803E38: and         $v1, $t1, $v1
    ctx->r3 = ctx->r9 & ctx->r3;
    // 0x80803E3C: addu        $a1, $a1, $t5
    ctx->r5 = ADD32(ctx->r5, ctx->r13);
    // 0x80803E40: sll         $a1, $a1, 2
    ctx->r5 = S32(ctx->r5 << 2);
    // 0x80803E44: addiu       $a1, $a1, 0xFFC
    ctx->r5 = ADD32(ctx->r5, 0XFFC);
    // 0x80803E48: andi        $a1, $a1, 0xFFC
    ctx->r5 = ctx->r5 & 0XFFC;
    // 0x80803E4C: or          $v1, $a1, $v1
    ctx->r3 = ctx->r5 | ctx->r3;
    // 0x80803E50: or          $a1, $v1, $a2
    ctx->r5 = ctx->r3 | ctx->r6;
    // 0x80803E54: lw          $a2, -0x3A34($at)
    ctx->r6 = MEM_W(ctx->r1, -0X3A34);
    // 0x80803E58: addiu       $t1, $a2, 0x8
    ctx->r9 = ADD32(ctx->r6, 0X8);
    // 0x80803E5C: sw          $t1, -0x3A34($at)
    MEM_W(-0X3A34, ctx->r1) = ctx->r9;
    // 0x80803E60: sw          $a1, 0x4($a2)
    MEM_W(0X4, ctx->r6) = ctx->r5;
    // 0x80803E64: sw          $t2, 0x0($a2)
    MEM_W(0X0, ctx->r6) = ctx->r10;
    // 0x80803E68: lw          $a1, -0x3A34($at)
    ctx->r5 = MEM_W(ctx->r1, -0X3A34);
    // 0x80803E6C: addiu       $a2, $a1, 0x8
    ctx->r6 = ADD32(ctx->r5, 0X8);
    // 0x80803E70: sw          $a2, -0x3A34($at)
    MEM_W(-0X3A34, ctx->r1) = ctx->r6;
    // 0x80803E74: sw          $s3, 0x0($a1)
    MEM_W(0X0, ctx->r5) = ctx->r19;
    // 0x80803E78: sw          $zero, 0x4($a1)
    MEM_W(0X4, ctx->r5) = 0;
    // 0x80803E7C: lw          $a1, -0x3A34($at)
    ctx->r5 = MEM_W(ctx->r1, -0X3A34);
    // 0x80803E80: addiu       $a2, $a1, 0x8
    ctx->r6 = ADD32(ctx->r5, 0X8);
    // 0x80803E84: sw          $a2, -0x3A34($at)
    MEM_W(-0X3A34, ctx->r1) = ctx->r6;
    // 0x80803E88: sw          $s2, 0x4($a1)
    MEM_W(0X4, ctx->r5) = ctx->r18;
    // 0x80803E8C: sw          $a3, 0x0($a1)
    MEM_W(0X0, ctx->r5) = ctx->r7;
    // 0x80803E90: lw          $a1, -0x3A34($at)
    ctx->r5 = MEM_W(ctx->r1, -0X3A34);
    // 0x80803E94: addiu       $a2, $a1, 0x8
    ctx->r6 = ADD32(ctx->r5, 0X8);
    // 0x80803E98: sw          $a2, -0x3A34($at)
    MEM_W(-0X3A34, ctx->r1) = ctx->r6;
    // 0x80803E9C: sw          $v1, 0x4($a1)
    MEM_W(0X4, ctx->r5) = ctx->r3;
    // 0x80803EA0: sw          $a0, 0x0($a1)
    MEM_W(0X0, ctx->r5) = ctx->r4;
    // 0x80803EA4: lw          $v1, -0x3A34($at)
    ctx->r3 = MEM_W(ctx->r1, -0X3A34);
    // 0x80803EA8: addiu       $a0, $v1, 0x8
    ctx->r4 = ADD32(ctx->r3, 0X8);
    // 0x80803EAC: sw          $a0, -0x3A34($at)
    MEM_W(-0X3A34, ctx->r1) = ctx->r4;
    // 0x80803EB0: sw          $v0, 0x4($v1)
    MEM_W(0X4, ctx->r3) = ctx->r2;
    // 0x80803EB4: sw          $t0, 0x0($v1)
    MEM_W(0X0, ctx->r3) = ctx->r8;
    // 0x80803EB8: lw          $v1, -0x3A34($at)
    ctx->r3 = MEM_W(ctx->r1, -0X3A34);
    // 0x80803EBC: addiu       $v0, $v1, 0x8
    ctx->r2 = ADD32(ctx->r3, 0X8);
    // 0x80803EC0: sw          $v0, -0x3A34($at)
    MEM_W(-0X3A34, ctx->r1) = ctx->r2;
    // 0x80803EC4: sw          $t4, 0x0($v1)
    MEM_W(0X0, ctx->r3) = ctx->r12;
L_80803EC8:
    // 0x80803EC8: sw          $s1, 0x4($v1)
    MEM_W(0X4, ctx->r3) = ctx->r17;
    // 0x80803ECC: lui         $at, 0x8016
    ctx->r1 = S32(0X8016 << 16);
    // 0x80803ED0: lw          $v0, -0x3A34($at)
    ctx->r2 = MEM_W(ctx->r1, -0X3A34);
    // 0x80803ED4: addiu       $v1, $v0, 0x8
    ctx->r3 = ADD32(ctx->r2, 0X8);
    // 0x80803ED8: sw          $v1, -0x3A34($at)
    MEM_W(-0X3A34, ctx->r1) = ctx->r3;
    // 0x80803EDC: lui         $at, 0x200
    ctx->r1 = S32(0X200 << 16);
    // 0x80803EE0: ori         $at, $at, 0x200
    ctx->r1 = ctx->r1 | 0X200;
    // 0x80803EE4: sw          $at, 0x4($v0)
    MEM_W(0X4, ctx->r2) = ctx->r1;
    // 0x80803EE8: lui         $at, 0xB300
    ctx->r1 = S32(0XB300 << 16);
    // 0x80803EEC: sw          $at, 0x0($v0)
    MEM_W(0X0, ctx->r2) = ctx->r1;
    // 0x80803EF0: lw          $s0, 0x8($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X8);
    // 0x80803EF4: lw          $s1, 0xC($sp)
    ctx->r17 = MEM_W(ctx->r29, 0XC);
    // 0x80803EF8: lw          $s2, 0x10($sp)
    ctx->r18 = MEM_W(ctx->r29, 0X10);
    // 0x80803EFC: lw          $s3, 0x14($sp)
    ctx->r19 = MEM_W(ctx->r29, 0X14);
    // 0x80803F00: lw          $s4, 0x18($sp)
    ctx->r20 = MEM_W(ctx->r29, 0X18);
    // 0x80803F04: lw          $s5, 0x1C($sp)
    ctx->r21 = MEM_W(ctx->r29, 0X1C);
    // 0x80803F08: lw          $s6, 0x20($sp)
    ctx->r22 = MEM_W(ctx->r29, 0X20);
    // 0x80803F0C: lw          $s7, 0x24($sp)
    ctx->r23 = MEM_W(ctx->r29, 0X24);
    // 0x80803F10: lw          $fp, 0x28($sp)
    ctx->r30 = MEM_W(ctx->r29, 0X28);
    // 0x80803F14: lw          $ra, 0x2C($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X2C);
    // 0x80803F18: jr          $ra
    // 0x80803F1C: addiu       $sp, $sp, 0x30
    ctx->r29 = ADD32(ctx->r29, 0X30);
    return;
    // 0x80803F1C: addiu       $sp, $sp, 0x30
    ctx->r29 = ADD32(ctx->r29, 0X30);
;}
RECOMP_FUNC void func_80022348_22F48(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x80804170: addiu       $sp, $sp, -0x28
    ctx->r29 = ADD32(ctx->r29, -0X28);
    // 0x80804174: sw          $ra, 0x24($sp)
    MEM_W(0X24, ctx->r29) = ctx->r31;
    // 0x80804178: lw          $v0, 0x40($sp)
    ctx->r2 = MEM_W(ctx->r29, 0X40);
    // 0x8080417C: lh          $v1, 0x10($v0)
    ctx->r3 = MEM_H(ctx->r2, 0X10);
    // 0x80804180: blez        $v1, L_8080419C
    if (SIGNED(ctx->r3) <= 0) {
        // 0x80804184: nop
    
            goto L_8080419C;
    }
    // 0x80804184: nop

    // 0x80804188: div         $zero, $a2, $v1
    lo = S32(S64(S32(ctx->r6)) / S64(S32(ctx->r3))); hi = S32(S64(S32(ctx->r6)) % S64(S32(ctx->r3)));
    // 0x8080418C: mfhi        $at
    ctx->r1 = hi;
    // 0x80804190: sra         $a2, $at, 31
    ctx->r6 = S32(SIGNED(ctx->r1) >> 31);
    // 0x80804194: and         $v1, $a2, $v1
    ctx->r3 = ctx->r6 & ctx->r3;
    // 0x80804198: addu        $a2, $v1, $at
    ctx->r6 = ADD32(ctx->r3, ctx->r1);
L_8080419C:
    // 0x8080419C: lh          $v1, 0x12($v0)
    ctx->r3 = MEM_H(ctx->r2, 0X12);
    // 0x808041A0: blez        $v1, L_808041BC
    if (SIGNED(ctx->r3) <= 0) {
        // 0x808041A4: nop
    
            goto L_808041BC;
    }
    // 0x808041A4: nop

    // 0x808041A8: div         $zero, $a3, $v1
    lo = S32(S64(S32(ctx->r7)) / S64(S32(ctx->r3))); hi = S32(S64(S32(ctx->r7)) % S64(S32(ctx->r3)));
    // 0x808041AC: mfhi        $at
    ctx->r1 = hi;
    // 0x808041B0: sra         $a3, $at, 31
    ctx->r7 = S32(SIGNED(ctx->r1) >> 31);
    // 0x808041B4: and         $v1, $a3, $v1
    ctx->r3 = ctx->r7 & ctx->r3;
    // 0x808041B8: addu        $a3, $v1, $at
    ctx->r7 = ADD32(ctx->r3, ctx->r1);
L_808041BC:
    // 0x808041BC: lh          $t1, 0x2E($v0)
    ctx->r9 = MEM_H(ctx->r2, 0X2E);
    // 0x808041C0: slt         $at, $a0, $t1
    ctx->r1 = SIGNED(ctx->r4) < SIGNED(ctx->r9) ? 1 : 0;
    // 0x808041C4: xori        $t2, $at, 0x1
    ctx->r10 = ctx->r1 ^ 0X1;
    // 0x808041C8: lh          $t3, 0x30($v0)
    ctx->r11 = MEM_H(ctx->r2, 0X30);
    // 0x808041CC: slt         $at, $a1, $t3
    ctx->r1 = SIGNED(ctx->r5) < SIGNED(ctx->r11) ? 1 : 0;
    // 0x808041D0: xori        $at, $at, 0x1
    ctx->r1 = ctx->r1 ^ 0X1;
    // 0x808041D4: addiu       $t0, $zero, 0x0
    ctx->r8 = ADD32(0, 0X0);
    // 0x808041D8: bne         $at, $zero, L_808041E4
    if (ctx->r1 != 0) {
        // 0x808041DC: addiu       $v1, $zero, 0x0
        ctx->r3 = ADD32(0, 0X0);
            goto L_808041E4;
    }
    // 0x808041DC: addiu       $v1, $zero, 0x0
    ctx->r3 = ADD32(0, 0X0);
    // 0x808041E0: subu        $v1, $t3, $a1
    ctx->r3 = SUB32(ctx->r11, ctx->r5);
L_808041E4:
    // 0x808041E4: bne         $t2, $zero, L_808041F0
    if (ctx->r10 != 0) {
        // 0x808041E8: nop
    
            goto L_808041F0;
    }
    // 0x808041E8: nop

    // 0x808041EC: subu        $t0, $t1, $a0
    ctx->r8 = SUB32(ctx->r9, ctx->r4);
L_808041F0:
    // 0x808041F0: lw          $t2, 0x38($sp)
    ctx->r10 = MEM_W(ctx->r29, 0X38);
    // 0x808041F4: lw          $t4, 0x3C($sp)
    ctx->r12 = MEM_W(ctx->r29, 0X3C);
    // 0x808041F8: slt         $at, $t1, $a0
    ctx->r1 = SIGNED(ctx->r9) < SIGNED(ctx->r4) ? 1 : 0;
    // 0x808041FC: bne         $at, $zero, L_80804208
    if (ctx->r1 != 0) {
        // 0x80804200: nop
    
            goto L_80804208;
    }
    // 0x80804200: nop

    // 0x80804204: or          $a0, $t1, $zero
    ctx->r4 = ctx->r9 | 0;
L_80804208:
    // 0x80804208: subu        $t1, $t2, $t0
    ctx->r9 = SUB32(ctx->r10, ctx->r8);
    // 0x8080420C: slt         $at, $t3, $a1
    ctx->r1 = SIGNED(ctx->r11) < SIGNED(ctx->r5) ? 1 : 0;
    // 0x80804210: bne         $at, $zero, L_8080421C
    if (ctx->r1 != 0) {
        // 0x80804214: subu        $t2, $t4, $v1
        ctx->r10 = SUB32(ctx->r12, ctx->r3);
            goto L_8080421C;
    }
    // 0x80804214: subu        $t2, $t4, $v1
    ctx->r10 = SUB32(ctx->r12, ctx->r3);
    // 0x80804218: or          $a1, $t3, $zero
    ctx->r5 = ctx->r11 | 0;
L_8080421C:
    // 0x8080421C: addu        $at, $t2, $a1
    ctx->r1 = ADD32(ctx->r10, ctx->r5);
    // 0x80804220: lh          $t5, 0x34($v0)
    ctx->r13 = MEM_H(ctx->r2, 0X34);
    // 0x80804224: slt         $at, $t5, $at
    ctx->r1 = SIGNED(ctx->r13) < SIGNED(ctx->r1) ? 1 : 0;
    // 0x80804228: lh          $t4, 0x32($v0)
    ctx->r12 = MEM_H(ctx->r2, 0X32);
    // 0x8080422C: bne         $at, $zero, L_80804250
    if (ctx->r1 != 0) {
        // 0x80804230: addu        $t3, $t1, $a0
        ctx->r11 = ADD32(ctx->r9, ctx->r4);
            goto L_80804250;
    }
    // 0x80804230: addu        $t3, $t1, $a0
    ctx->r11 = ADD32(ctx->r9, ctx->r4);
    // 0x80804234: slt         $at, $t4, $t3
    ctx->r1 = SIGNED(ctx->r12) < SIGNED(ctx->r11) ? 1 : 0;
    // 0x80804238: bne         $at, $zero, L_8080425C
    if (ctx->r1 != 0) {
        // 0x8080423C: nop
    
            goto L_8080425C;
    }
    // 0x8080423C: nop

L_80804240:
    // 0x80804240: bgtz        $t1, L_80804268
    if (SIGNED(ctx->r9) > 0) {
        // 0x80804244: nop
    
            goto L_80804268;
    }
    // 0x80804244: nop

    // 0x80804248: j           L_80804288
    // 0x8080424C: nop

        goto L_80804288;
    // 0x8080424C: nop

L_80804250:
    // 0x80804250: slt         $at, $t4, $t3
    ctx->r1 = SIGNED(ctx->r12) < SIGNED(ctx->r11) ? 1 : 0;
    // 0x80804254: beq         $at, $zero, L_80804240
    if (ctx->r1 == 0) {
        // 0x80804258: subu        $t2, $t5, $a1
        ctx->r10 = SUB32(ctx->r13, ctx->r5);
            goto L_80804240;
    }
    // 0x80804258: subu        $t2, $t5, $a1
    ctx->r10 = SUB32(ctx->r13, ctx->r5);
L_8080425C:
    // 0x8080425C: subu        $t1, $t4, $a0
    ctx->r9 = SUB32(ctx->r12, ctx->r4);
    // 0x80804260: blez        $t1, L_80804288
    if (SIGNED(ctx->r9) <= 0) {
        // 0x80804264: nop
    
            goto L_80804288;
    }
    // 0x80804264: nop

L_80804268:
    // 0x80804268: blez        $t2, L_80804288
    if (SIGNED(ctx->r10) <= 0) {
        // 0x8080426C: nop
    
            goto L_80804288;
    }
    // 0x8080426C: nop

    // 0x80804270: sw          $v0, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r2;
    // 0x80804274: sw          $t2, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r10;
    // 0x80804278: sw          $t1, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r9;
    // 0x8080427C: addu        $a2, $t0, $a2
    ctx->r6 = ADD32(ctx->r8, ctx->r6);
    // 0x80804280: jal         0x80804294
    // 0x80804284: addu        $a3, $v1, $a3
    ctx->r7 = ADD32(ctx->r3, ctx->r7);
    func_80022500_23100(rdram, ctx);
        goto after_0;
    // 0x80804284: addu        $a3, $v1, $a3
    ctx->r7 = ADD32(ctx->r3, ctx->r7);
    after_0:
L_80804288:
    // 0x80804288: lw          $ra, 0x24($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X24);
    // 0x8080428C: jr          $ra
    // 0x80804290: addiu       $sp, $sp, 0x28
    ctx->r29 = ADD32(ctx->r29, 0X28);
    return;
    // 0x80804290: addiu       $sp, $sp, 0x28
    ctx->r29 = ADD32(ctx->r29, 0X28);
;}
RECOMP_FUNC void func_80022DF4_239F4(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x80804778: addiu       $sp, $sp, -0x40
    ctx->r29 = ADD32(ctx->r29, -0X40);
    // 0x8080477C: sw          $ra, 0x3C($sp)
    MEM_W(0X3C, ctx->r29) = ctx->r31;
    // 0x80804780: sw          $s6, 0x38($sp)
    MEM_W(0X38, ctx->r29) = ctx->r22;
    // 0x80804784: sw          $s5, 0x34($sp)
    MEM_W(0X34, ctx->r29) = ctx->r21;
    // 0x80804788: sw          $s4, 0x30($sp)
    MEM_W(0X30, ctx->r29) = ctx->r20;
    // 0x8080478C: sw          $s3, 0x2C($sp)
    MEM_W(0X2C, ctx->r29) = ctx->r19;
    // 0x80804790: sw          $s2, 0x28($sp)
    MEM_W(0X28, ctx->r29) = ctx->r18;
    // 0x80804794: sw          $s1, 0x24($sp)
    MEM_W(0X24, ctx->r29) = ctx->r17;
    // 0x80804798: sw          $s0, 0x20($sp)
    MEM_W(0X20, ctx->r29) = ctx->r16;
    // 0x8080479C: lw          $s3, 0x50($sp)
    ctx->r19 = MEM_W(ctx->r29, 0X50);
    // 0x808047A0: addu        $at, $s3, $a2
    ctx->r1 = ADD32(ctx->r19, ctx->r6);
    // 0x808047A4: lw          $s4, 0x58($sp)
    ctx->r20 = MEM_W(ctx->r29, 0X58);
    // 0x808047A8: lh          $v0, 0x10($s4)
    ctx->r2 = MEM_H(ctx->r20, 0X10);
    // 0x808047AC: slt         $at, $v0, $at
    ctx->r1 = SIGNED(ctx->r2) < SIGNED(ctx->r1) ? 1 : 0;
    // 0x808047B0: lw          $s5, 0x54($sp)
    ctx->r21 = MEM_W(ctx->r29, 0X54);
    // 0x808047B4: beq         $at, $zero, L_80804808
    if (ctx->r1 == 0) {
        // 0x808047B8: nop
    
            goto L_80804808;
    }
    // 0x808047B8: nop

    // 0x808047BC: sw          $s4, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r20;
    // 0x808047C0: sw          $s5, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r21;
    // 0x808047C4: subu        $s6, $v0, $a2
    ctx->r22 = SUB32(ctx->r2, ctx->r6);
    // 0x808047C8: sw          $s6, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r22;
    // 0x808047CC: or          $s0, $a0, $zero
    ctx->r16 = ctx->r4 | 0;
    // 0x808047D0: or          $s1, $a1, $zero
    ctx->r17 = ctx->r5 | 0;
    // 0x808047D4: jal         0x80804294
    // 0x808047D8: or          $s2, $a3, $zero
    ctx->r18 = ctx->r7 | 0;
    func_80022500_23100(rdram, ctx);
        goto after_0;
    // 0x808047D8: or          $s2, $a3, $zero
    ctx->r18 = ctx->r7 | 0;
    after_0:
    // 0x808047DC: sw          $s4, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r20;
    // 0x808047E0: sw          $s5, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r21;
    // 0x808047E4: subu        $at, $s3, $s6
    ctx->r1 = SUB32(ctx->r19, ctx->r22);
    // 0x808047E8: sw          $at, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r1;
    // 0x808047EC: addu        $a0, $s6, $s0
    ctx->r4 = ADD32(ctx->r22, ctx->r16);
    // 0x808047F0: or          $a1, $s1, $zero
    ctx->r5 = ctx->r17 | 0;
    // 0x808047F4: addiu       $a2, $zero, 0x0
    ctx->r6 = ADD32(0, 0X0);
    // 0x808047F8: jal         0x80804294
    // 0x808047FC: or          $a3, $s2, $zero
    ctx->r7 = ctx->r18 | 0;
    func_80022500_23100(rdram, ctx);
        goto after_1;
    // 0x808047FC: or          $a3, $s2, $zero
    ctx->r7 = ctx->r18 | 0;
    after_1:
    // 0x80804800: j           L_80804818
    // 0x80804804: nop

        goto L_80804818;
    // 0x80804804: nop

L_80804808:
    // 0x80804808: sw          $s4, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r20;
    // 0x8080480C: sw          $s5, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r21;
    // 0x80804810: jal         0x80804294
    // 0x80804814: sw          $s3, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r19;
    func_80022500_23100(rdram, ctx);
        goto after_2;
    // 0x80804814: sw          $s3, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r19;
    after_2:
L_80804818:
    // 0x80804818: lw          $s0, 0x20($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X20);
    // 0x8080481C: lw          $s1, 0x24($sp)
    ctx->r17 = MEM_W(ctx->r29, 0X24);
    // 0x80804820: lw          $s2, 0x28($sp)
    ctx->r18 = MEM_W(ctx->r29, 0X28);
    // 0x80804824: lw          $s3, 0x2C($sp)
    ctx->r19 = MEM_W(ctx->r29, 0X2C);
    // 0x80804828: lw          $s4, 0x30($sp)
    ctx->r20 = MEM_W(ctx->r29, 0X30);
    // 0x8080482C: lw          $s5, 0x34($sp)
    ctx->r21 = MEM_W(ctx->r29, 0X34);
    // 0x80804830: lw          $s6, 0x38($sp)
    ctx->r22 = MEM_W(ctx->r29, 0X38);
    // 0x80804834: lw          $ra, 0x3C($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X3C);
    // 0x80804838: jr          $ra
    // 0x8080483C: addiu       $sp, $sp, 0x40
    ctx->r29 = ADD32(ctx->r29, 0X40);
    return;
    // 0x8080483C: addiu       $sp, $sp, 0x40
    ctx->r29 = ADD32(ctx->r29, 0X40);
;}
RECOMP_FUNC void update_analog_camera(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x80801000: addiu       $sp, $sp, -0x40
    ctx->r29 = ADD32(ctx->r29, -0X40);
    // 0x80801004: sw          $ra, 0x3C($sp)
    MEM_W(0X3C, ctx->r29) = ctx->r31;
    // 0x80801008: sw          $s3, 0x38($sp)
    MEM_W(0X38, ctx->r29) = ctx->r19;
    // 0x8080100C: sw          $s2, 0x34($sp)
    MEM_W(0X34, ctx->r29) = ctx->r18;
    // 0x80801010: sw          $s1, 0x30($sp)
    MEM_W(0X30, ctx->r29) = ctx->r17;
    // 0x80801014: sw          $s0, 0x2C($sp)
    MEM_W(0X2C, ctx->r29) = ctx->r16;
    // 0x80801018: jal         0x8F000050
    // 0x8080101C: nop

    recomp_get_analog_cam_enabled(rdram, ctx);
        goto after_0;
    // 0x8080101C: nop

    after_0:
    // 0x80801020: or          $s0, $v0, $zero
    ctx->r16 = ctx->r2 | 0;
    // 0x80801024: jal         0x80000000
    // 0x80801028: addiu       $a0, $zero, 0xB
    ctx->r4 = ADD32(0, 0XB);
    func_800141C4_14DC4(rdram, ctx);
        goto after_1;
    // 0x80801028: addiu       $a0, $zero, 0xB
    ctx->r4 = ADD32(0, 0XB);
    after_1:
    // 0x8080102C: addiu       $v1, $zero, -0x1
    ctx->r3 = ADD32(0, -0X1);
    // 0x80801030: lui         $at, 0x800C
    ctx->r1 = S32(0X800C << 16);
    // 0x80801034: ori         $at, $at, 0x7AB2
    ctx->r1 = ctx->r1 | 0X7AB2;
    // 0x80801038: lhu         $a0, 0x0($at)
    ctx->r4 = MEM_HU(ctx->r1, 0X0);
    // 0x8080103C: lui         $a1, 0x8089
    ctx->r5 = S32(0X8089 << 16);
    // 0x80801040: sw          $zero, 0x20($sp)
    MEM_W(0X20, ctx->r29) = 0;
    // 0x80801044: lw          $a2, -0x2F50($a1)
    ctx->r6 = MEM_W(ctx->r5, -0X2F50);
    // 0x80801048: beq         $a2, $a0, L_80801080
    if (ctx->r6 == ctx->r4) {
        // 0x8080104C: sw          $zero, 0x1C($sp)
        MEM_W(0X1C, ctx->r29) = 0;
            goto L_80801080;
    }
    // 0x8080104C: sw          $zero, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = 0;
    // 0x80801050: beq         $a2, $v1, L_80801080
    if (ctx->r6 == ctx->r3) {
        // 0x80801054: sw          $a0, -0x2F50($a1)
        MEM_W(-0X2F50, ctx->r5) = ctx->r4;
            goto L_80801080;
    }
    // 0x80801054: sw          $a0, -0x2F50($a1)
    MEM_W(-0X2F50, ctx->r5) = ctx->r4;
    // 0x80801058: lui         $at, 0x8089
    ctx->r1 = S32(0X8089 << 16);
    // 0x8080105C: lui         $a0, 0x8089
    ctx->r4 = S32(0X8089 << 16);
    // 0x80801060: sh          $zero, -0x2EB0($a0)
    MEM_H(-0X2EB0, ctx->r4) = 0;
    // 0x80801064: sh          $zero, -0x2EB4($at)
    MEM_H(-0X2EB4, ctx->r1) = 0;
    // 0x80801068: lui         $at, 0x8089
    ctx->r1 = S32(0X8089 << 16);
    // 0x8080106C: sb          $zero, -0x2D8C($at)
    MEM_B(-0X2D8C, ctx->r1) = 0;
    // 0x80801070: lui         $at, 0x8089
    ctx->r1 = S32(0X8089 << 16);
    // 0x80801074: sw          $zero, -0x2EBC($at)
    MEM_W(-0X2EBC, ctx->r1) = 0;
    // 0x80801078: lui         $at, 0x8089
    ctx->r1 = S32(0X8089 << 16);
    // 0x8080107C: sw          $zero, -0x2EB8($at)
    MEM_W(-0X2EB8, ctx->r1) = 0;
L_80801080:
    // 0x80801080: beq         $s0, $zero, L_80801248
    if (ctx->r16 == 0) {
        // 0x80801084: nop
    
            goto L_80801248;
    }
    // 0x80801084: nop

    // 0x80801088: xor         $at, $v0, $v1
    ctx->r1 = ctx->r2 ^ ctx->r3;
    // 0x8080108C: sltiu       $at, $at, 0x1
    ctx->r1 = ctx->r1 < 0X1 ? 1 : 0;
    // 0x80801090: sltiu       $v0, $v0, 0x1
    ctx->r2 = ctx->r2 < 0X1 ? 1 : 0;
    // 0x80801094: jal         0x8F000058
    // 0x80801098: or          $a0, $v0, $at
    ctx->r4 = ctx->r2 | ctx->r1;
    recomp_set_right_analog_suppressed(rdram, ctx);
        goto after_2;
    // 0x80801098: or          $a0, $v0, $at
    ctx->r4 = ctx->r2 | ctx->r1;
    after_2:
    // 0x8080109C: jal         0x8F000030
    // 0x808010A0: nop

    recomp_time_us(rdram, ctx);
        goto after_3;
    // 0x808010A0: nop

    after_3:
    // 0x808010A4: or          $s0, $v0, $zero
    ctx->r16 = ctx->r2 | 0;
    // 0x808010A8: lui         $at, 0x8089
    ctx->r1 = S32(0X8089 << 16);
    // 0x808010AC: lw          $s3, -0x2EC0($at)
    ctx->r19 = MEM_W(ctx->r1, -0X2EC0);
    // 0x808010B0: sw          $v0, -0x2EC0($at)
    MEM_W(-0X2EC0, ctx->r1) = ctx->r2;
    // 0x808010B4: addiu       $s1, $sp, 0x20
    ctx->r17 = ADD32(ctx->r29, 0X20);
    // 0x808010B8: addiu       $s2, $sp, 0x1C
    ctx->r18 = ADD32(ctx->r29, 0X1C);
    // 0x808010BC: addiu       $a0, $sp, 0x28
    ctx->r4 = ADD32(ctx->r29, 0X28);
    // 0x808010C0: addiu       $a1, $sp, 0x24
    ctx->r5 = ADD32(ctx->r29, 0X24);
    // 0x808010C4: lui         $at, 0x4330
    ctx->r1 = S32(0X4330 << 16);
    // 0x808010C8: jal         0x8F000054
    // 0x808010CC: sw          $at, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r1;
    recomp_get_camera_inputs(rdram, ctx);
        goto after_4;
    // 0x808010CC: sw          $at, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r1;
    after_4:
    // 0x808010D0: or          $a0, $s1, $zero
    ctx->r4 = ctx->r17 | 0;
    // 0x808010D4: jal         0x8F00004C
    // 0x808010D8: or          $a1, $s2, $zero
    ctx->r5 = ctx->r18 | 0;
    recomp_get_analog_inverted_axes(rdram, ctx);
        goto after_5;
    // 0x808010D8: or          $a1, $s2, $zero
    ctx->r5 = ctx->r18 | 0;
    after_5:
    // 0x808010DC: subu        $v0, $s0, $s3
    ctx->r2 = SUB32(ctx->r16, ctx->r19);
    // 0x808010E0: ori         $at, $zero, 0xC350
    ctx->r1 = 0 | 0XC350;
    // 0x808010E4: sltu        $at, $at, $v0
    ctx->r1 = ctx->r1 < ctx->r2 ? 1 : 0;
    // 0x808010E8: beq         $at, $zero, L_808010F4
    if (ctx->r1 == 0) {
        // 0x808010EC: nop
    
            goto L_808010F4;
    }
    // 0x808010EC: nop

    // 0x808010F0: ori         $v0, $zero, 0x80E8
    ctx->r2 = 0 | 0X80E8;
L_808010F4:
    // 0x808010F4: sw          $v0, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r2;
    // 0x808010F8: lw          $at, 0x20($sp)
    ctx->r1 = MEM_W(ctx->r29, 0X20);
    // 0x808010FC: beq         $at, $zero, L_80801110
    if (ctx->r1 == 0) {
        // 0x80801100: ldc1        $f8, 0x10($sp)
        CHECK_FR(ctx, 8);
    ctx->f8.u64 = LD(ctx->r29, 0X10);
            goto L_80801110;
    }
    // 0x80801100: ldc1        $f8, 0x10($sp)
    CHECK_FR(ctx, 8);
    ctx->f8.u64 = LD(ctx->r29, 0X10);
    // 0x80801104: lwc1        $f0, 0x28($sp)
    ctx->f0.u32l = MEM_W(ctx->r29, 0X28);
    // 0x80801108: neg.s       $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = -ctx->f0.fl;
    // 0x8080110C: swc1        $f0, 0x28($sp)
    MEM_W(0X28, ctx->r29) = ctx->f0.u32l;
L_80801110:
    // 0x80801110: mtc1        $zero, $f0
    ctx->f0.u32l = 0;
    // 0x80801114: lwc1        $f6, 0x28($sp)
    ctx->f6.u32l = MEM_W(ctx->r29, 0X28);
    // 0x80801118: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x8080111C: addiu       $v1, $zero, 0x0
    ctx->r3 = ADD32(0, 0X0);
    // 0x80801120: c.eq.s      $f6, $f0
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 0);
    c1cs = ctx->f6.fl == ctx->f0.fl;
    // 0x80801124: nop

    // 0x80801128: bc1f        L_80801134
    if (!c1cs) {
        // 0x8080112C: addiu       $a0, $zero, 0x0
        ctx->r4 = ADD32(0, 0X0);
            goto L_80801134;
    }
    // 0x8080112C: addiu       $a0, $zero, 0x0
    ctx->r4 = ADD32(0, 0X0);
    // 0x80801130: addiu       $a0, $zero, 0x1
    ctx->r4 = ADD32(0, 0X1);
L_80801134:
    // 0x80801134: lwc1        $f4, 0x24($sp)
    ctx->f4.u32l = MEM_W(ctx->r29, 0X24);
    // 0x80801138: c.eq.s      $f4, $f0
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 0);
    c1cs = ctx->f4.fl == ctx->f0.fl;
    // 0x8080113C: nop

    // 0x80801140: bc1f        L_8080114C
    if (!c1cs) {
        // 0x80801144: nop
    
            goto L_8080114C;
    }
    // 0x80801144: nop

    // 0x80801148: addiu       $v1, $zero, 0x1
    ctx->r3 = ADD32(0, 0X1);
L_8080114C:
    // 0x8080114C: and         $v1, $a0, $v1
    ctx->r3 = ctx->r4 & ctx->r3;
    // 0x80801150: lw          $at, 0x1C($sp)
    ctx->r1 = MEM_W(ctx->r29, 0X1C);
    // 0x80801154: sltiu       $at, $at, 0x1
    ctx->r1 = ctx->r1 < 0X1 ? 1 : 0;
    // 0x80801158: bne         $at, $zero, L_80801164
    if (ctx->r1 != 0) {
        // 0x8080115C: mov.s       $f2, $f4
        CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 4);
    ctx->f2.fl = ctx->f4.fl;
            goto L_80801164;
    }
    // 0x8080115C: mov.s       $f2, $f4
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 4);
    ctx->f2.fl = ctx->f4.fl;
    // 0x80801160: neg.s       $f2, $f4
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f4.fl); 
    ctx->f2.fl = -ctx->f4.fl;
L_80801164:
    // 0x80801164: bne         $v1, $v0, L_80801280
    if (ctx->r3 != ctx->r2) {
        // 0x80801168: nop
    
            goto L_80801280;
    }
    // 0x80801168: nop

    // 0x8080116C: lui         $v0, 0x3
    ctx->r2 = S32(0X3 << 16);
    // 0x80801170: lui         $at, 0x8009
    ctx->r1 = S32(0X8009 << 16);
    // 0x80801174: addiu       $v1, $at, -0x3340
    ctx->r3 = ADD32(ctx->r1, -0X3340);
    // 0x80801178: ori         $at, $v0, 0xB07A
    ctx->r1 = ctx->r2 | 0XB07A;
    // 0x8080117C: addu        $at, $v1, $at
    ctx->r1 = ADD32(ctx->r3, ctx->r1);
    // 0x80801180: lhu         $at, 0x0($at)
    ctx->r1 = MEM_HU(ctx->r1, 0X0);
    // 0x80801184: bne         $at, $zero, L_80801320
    if (ctx->r1 != 0) {
        // 0x80801188: nop
    
            goto L_80801320;
    }
    // 0x80801188: nop

    // 0x8080118C: ori         $at, $v0, 0xB08C
    ctx->r1 = ctx->r2 | 0XB08C;
    // 0x80801190: addu        $at, $v1, $at
    ctx->r1 = ADD32(ctx->r3, ctx->r1);
    // 0x80801194: lwc1        $f2, 0x0($at)
    ctx->f2.u32l = MEM_W(ctx->r1, 0X0);
    // 0x80801198: c.eq.s      $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    c1cs = ctx->f2.fl == ctx->f0.fl;
    // 0x8080119C: nop

    // 0x808011A0: bc1f        L_80801320
    if (!c1cs) {
        // 0x808011A4: nop
    
            goto L_80801320;
    }
    // 0x808011A4: nop

    // 0x808011A8: lui         $at, 0x8089
    ctx->r1 = S32(0X8089 << 16);
    // 0x808011AC: lhu         $at, -0x2EB4($at)
    ctx->r1 = MEM_HU(ctx->r1, -0X2EB4);
    // 0x808011B0: lui         $v0, 0x8089
    ctx->r2 = S32(0X8089 << 16);
    // 0x808011B4: lhu         $v0, -0x2EB0($v0)
    ctx->r2 = MEM_HU(ctx->r2, -0X2EB0);
    // 0x808011B8: andi        $v0, $v0, 0xFFFF
    ctx->r2 = ctx->r2 & 0XFFFF;
    // 0x808011BC: or          $at, $at, $v0
    ctx->r1 = ctx->r1 | ctx->r2;
    // 0x808011C0: sltu        $at, $zero, $at
    ctx->r1 = 0 < ctx->r1 ? 1 : 0;
    // 0x808011C4: lui         $v0, 0x8089
    ctx->r2 = S32(0X8089 << 16);
    // 0x808011C8: lbu         $v0, -0x2D8C($v0)
    ctx->r2 = MEM_BU(ctx->r2, -0X2D8C);
    // 0x808011CC: or          $at, $at, $v0
    ctx->r1 = ctx->r1 | ctx->r2;
    // 0x808011D0: andi        $at, $at, 0x1
    ctx->r1 = ctx->r1 & 0X1;
    // 0x808011D4: beq         $at, $zero, L_8080138C
    if (ctx->r1 == 0) {
        // 0x808011D8: nop
    
            goto L_8080138C;
    }
    // 0x808011D8: nop

    // 0x808011DC: lui         $at, 0x8089
    ctx->r1 = S32(0X8089 << 16);
    // 0x808011E0: lw          $v0, -0x2EBC($at)
    ctx->r2 = MEM_W(ctx->r1, -0X2EBC);
    // 0x808011E4: beq         $v0, $zero, L_8080138C
    if (ctx->r2 == 0) {
        // 0x808011E8: nop
    
            goto L_8080138C;
    }
    // 0x808011E8: nop

    // 0x808011EC: subu        $v0, $s0, $v0
    ctx->r2 = SUB32(ctx->r16, ctx->r2);
    // 0x808011F0: srl         $at, $v0, 7
    ctx->r1 = S32(U32(ctx->r2) >> 7);
    // 0x808011F4: sltiu       $at, $at, 0x3D09
    ctx->r1 = ctx->r1 < 0X3D09 ? 1 : 0;
    // 0x808011F8: bne         $at, $zero, L_8080138C
    if (ctx->r1 != 0) {
        // 0x808011FC: nop
    
            goto L_8080138C;
    }
    // 0x808011FC: nop

    // 0x80801200: lui         $at, 0xFFE1
    ctx->r1 = S32(0XFFE1 << 16);
    // 0x80801204: ori         $at, $at, 0x7B80
    ctx->r1 = ctx->r1 | 0X7B80;
    // 0x80801208: addu        $v0, $v0, $at
    ctx->r2 = ADD32(ctx->r2, ctx->r1);
    // 0x8080120C: srl         $at, $v0, 6
    ctx->r1 = S32(U32(ctx->r2) >> 6);
    // 0x80801210: sltiu       $at, $at, 0x3D09
    ctx->r1 = ctx->r1 < 0X3D09 ? 1 : 0;
    // 0x80801214: bne         $at, $zero, L_808013A8
    if (ctx->r1 != 0) {
        // 0x80801218: nop
    
            goto L_808013A8;
    }
    // 0x80801218: nop

    // 0x8080121C: lui         $at, 0x8089
    ctx->r1 = S32(0X8089 << 16);
    // 0x80801220: lui         $v0, 0x8089
    ctx->r2 = S32(0X8089 << 16);
    // 0x80801224: sh          $zero, -0x2EB0($v0)
    MEM_H(-0X2EB0, ctx->r2) = 0;
    // 0x80801228: sh          $zero, -0x2EB4($at)
    MEM_H(-0X2EB4, ctx->r1) = 0;
    // 0x8080122C: lui         $at, 0x8089
    ctx->r1 = S32(0X8089 << 16);
    // 0x80801230: sb          $zero, -0x2D8C($at)
    MEM_B(-0X2D8C, ctx->r1) = 0;
    // 0x80801234: lui         $at, 0x8089
    ctx->r1 = S32(0X8089 << 16);
    // 0x80801238: sw          $zero, -0x2EBC($at)
    MEM_W(-0X2EBC, ctx->r1) = 0;
    // 0x8080123C: lui         $at, 0x8089
    ctx->r1 = S32(0X8089 << 16);
    // 0x80801240: j           L_8080138C
    // 0x80801244: sw          $zero, -0x2EB8($at)
    MEM_W(-0X2EB8, ctx->r1) = 0;
        goto L_8080138C;
    // 0x80801244: sw          $zero, -0x2EB8($at)
    MEM_W(-0X2EB8, ctx->r1) = 0;
L_80801248:
    // 0x80801248: lui         $at, 0x8089
    ctx->r1 = S32(0X8089 << 16);
    // 0x8080124C: lui         $v0, 0x8089
    ctx->r2 = S32(0X8089 << 16);
    // 0x80801250: sh          $zero, -0x2EB0($v0)
    MEM_H(-0X2EB0, ctx->r2) = 0;
    // 0x80801254: sh          $zero, -0x2EB4($at)
    MEM_H(-0X2EB4, ctx->r1) = 0;
    // 0x80801258: lui         $at, 0x8089
    ctx->r1 = S32(0X8089 << 16);
    // 0x8080125C: sb          $zero, -0x2D8C($at)
    MEM_B(-0X2D8C, ctx->r1) = 0;
    // 0x80801260: lui         $at, 0x8089
    ctx->r1 = S32(0X8089 << 16);
    // 0x80801264: sw          $zero, -0x2EBC($at)
    MEM_W(-0X2EBC, ctx->r1) = 0;
    // 0x80801268: lui         $at, 0x8089
    ctx->r1 = S32(0X8089 << 16);
    // 0x8080126C: sw          $zero, -0x2EB8($at)
    MEM_W(-0X2EB8, ctx->r1) = 0;
    // 0x80801270: jal         0x8F000058
    // 0x80801274: addiu       $a0, $zero, 0x0
    ctx->r4 = ADD32(0, 0X0);
    recomp_set_right_analog_suppressed(rdram, ctx);
        goto after_6;
    // 0x80801274: addiu       $a0, $zero, 0x0
    ctx->r4 = ADD32(0, 0X0);
    after_6:
    // 0x80801278: j           L_8080138C
    // 0x8080127C: nop

        goto L_8080138C;
    // 0x8080127C: nop

L_80801280:
    // 0x80801280: lui         $at, 0x8080
    ctx->r1 = S32(0X8080 << 16);
    // 0x80801284: ldc1        $f10, 0x66F8($at)
    CHECK_FR(ctx, 10);
    ctx->f10.u64 = LD(ctx->r1, 0X66F8);
    // 0x80801288: lui         $at, 0x8080
    ctx->r1 = S32(0X8080 << 16);
    // 0x8080128C: sub.d       $f8, $f8, $f10
    CHECK_FR(ctx, 8);
    CHECK_FR(ctx, 8);
    CHECK_FR(ctx, 10);
    NAN_CHECK(ctx->f8.d); NAN_CHECK(ctx->f10.d); 
    ctx->f8.d = ctx->f8.d - ctx->f10.d;
    // 0x80801290: lwc1        $f10, 0x6678($at)
    ctx->f10.u32l = MEM_W(ctx->r1, 0X6678);
    // 0x80801294: cvt.s.d     $f8, $f8
    CHECK_FR(ctx, 8);
    CHECK_FR(ctx, 8);
    NAN_CHECK(ctx->f8.d); 
    ctx->f8.fl = CVT_S_D(ctx->f8.d);
    // 0x80801298: mul.s       $f8, $f8, $f10
    CHECK_FR(ctx, 8);
    CHECK_FR(ctx, 8);
    CHECK_FR(ctx, 10);
    NAN_CHECK(ctx->f8.fl); NAN_CHECK(ctx->f10.fl); 
    ctx->f8.fl = MUL_S(ctx->f8.fl, ctx->f10.fl);
    // 0x8080129C: lui         $at, 0x8089
    ctx->r1 = S32(0X8089 << 16);
    // 0x808012A0: sw          $s0, -0x2EBC($at)
    MEM_W(-0X2EBC, ctx->r1) = ctx->r16;
    // 0x808012A4: lui         $at, 0x8089
    ctx->r1 = S32(0X8089 << 16);
    // 0x808012A8: c.eq.s      $f6, $f0
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 0);
    c1cs = ctx->f6.fl == ctx->f0.fl;
    // 0x808012AC: nop

    // 0x808012B0: bc1t        L_808012F8
    if (c1cs) {
        // 0x808012B4: sw          $zero, -0x2EB8($at)
        MEM_W(-0X2EB8, ctx->r1) = 0;
            goto L_808012F8;
    }
    // 0x808012B4: sw          $zero, -0x2EB8($at)
    MEM_W(-0X2EB8, ctx->r1) = 0;
    // 0x808012B8: c.olt.s     $f6, $f0
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 0);
    c1cs = ctx->f6.fl < ctx->f0.fl;
    // 0x808012BC: nop

    // 0x808012C0: bc1t        L_808012CC
    if (c1cs) {
        // 0x808012C4: mov.s       $f10, $f6
        CHECK_FR(ctx, 10);
    CHECK_FR(ctx, 6);
    ctx->f10.fl = ctx->f6.fl;
            goto L_808012CC;
    }
    // 0x808012C4: mov.s       $f10, $f6
    CHECK_FR(ctx, 10);
    CHECK_FR(ctx, 6);
    ctx->f10.fl = ctx->f6.fl;
    // 0x808012C8: neg.s       $f10, $f6
    CHECK_FR(ctx, 10);
    CHECK_FR(ctx, 6);
    NAN_CHECK(ctx->f6.fl); 
    ctx->f10.fl = -ctx->f6.fl;
L_808012CC:
    // 0x808012CC: mul.s       $f6, $f6, $f10
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 10);
    NAN_CHECK(ctx->f6.fl); NAN_CHECK(ctx->f10.fl); 
    ctx->f6.fl = MUL_S(ctx->f6.fl, ctx->f10.fl);
    // 0x808012D0: lui         $at, 0x8080
    ctx->r1 = S32(0X8080 << 16);
    // 0x808012D4: lwc1        $f10, 0x6684($at)
    ctx->f10.u32l = MEM_W(ctx->r1, 0X6684);
    // 0x808012D8: mul.s       $f6, $f6, $f10
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 10);
    NAN_CHECK(ctx->f6.fl); NAN_CHECK(ctx->f10.fl); 
    ctx->f6.fl = MUL_S(ctx->f6.fl, ctx->f10.fl);
    // 0x808012DC: mul.s       $f6, $f8, $f6
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 8);
    CHECK_FR(ctx, 6);
    NAN_CHECK(ctx->f8.fl); NAN_CHECK(ctx->f6.fl); 
    ctx->f6.fl = MUL_S(ctx->f8.fl, ctx->f6.fl);
    // 0x808012E0: trunc.w.s   $f6, $f6
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 6);
    ctx->f6.u32l = TRUNC_W_S(ctx->f6.fl);
    // 0x808012E4: lui         $at, 0x8089
    ctx->r1 = S32(0X8089 << 16);
    // 0x808012E8: mfc1        $v0, $f6
    ctx->r2 = (int32_t)ctx->f6.u32l;
    // 0x808012EC: lhu         $v1, -0x2EB4($at)
    ctx->r3 = MEM_HU(ctx->r1, -0X2EB4);
    // 0x808012F0: addu        $v0, $v1, $v0
    ctx->r2 = ADD32(ctx->r3, ctx->r2);
    // 0x808012F4: sh          $v0, -0x2EB4($at)
    MEM_H(-0X2EB4, ctx->r1) = ctx->r2;
L_808012F8:
    // 0x808012F8: c.eq.s      $f4, $f0
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 0);
    c1cs = ctx->f4.fl == ctx->f0.fl;
    // 0x808012FC: nop

    // 0x80801300: bc1t        L_8080138C
    if (c1cs) {
        // 0x80801304: nop
    
            goto L_8080138C;
    }
    // 0x80801304: nop

    // 0x80801308: c.olt.s     $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    c1cs = ctx->f2.fl < ctx->f0.fl;
    // 0x8080130C: nop

    // 0x80801310: bc1t        L_80801334
    if (c1cs) {
        // 0x80801314: nop
    
            goto L_80801334;
    }
    // 0x80801314: nop

    // 0x80801318: j           L_80801338
    // 0x8080131C: mov.s       $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    ctx->f0.fl = ctx->f2.fl;
        goto L_80801338;
    // 0x8080131C: mov.s       $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    ctx->f0.fl = ctx->f2.fl;
L_80801320:
    // 0x80801320: lui         $at, 0x8089
    ctx->r1 = S32(0X8089 << 16);
    // 0x80801324: sw          $s0, -0x2EBC($at)
    MEM_W(-0X2EBC, ctx->r1) = ctx->r16;
    // 0x80801328: lui         $at, 0x8089
    ctx->r1 = S32(0X8089 << 16);
    // 0x8080132C: j           L_8080138C
    // 0x80801330: sw          $zero, -0x2EB8($at)
    MEM_W(-0X2EB8, ctx->r1) = 0;
        goto L_8080138C;
    // 0x80801330: sw          $zero, -0x2EB8($at)
    MEM_W(-0X2EB8, ctx->r1) = 0;
L_80801334:
    // 0x80801334: neg.s       $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = -ctx->f2.fl;
L_80801338:
    // 0x80801338: mul.s       $f0, $f2, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = MUL_S(ctx->f2.fl, ctx->f0.fl);
    // 0x8080133C: lui         $at, 0x8080
    ctx->r1 = S32(0X8080 << 16);
    // 0x80801340: lwc1        $f2, 0x66B0($at)
    ctx->f2.u32l = MEM_W(ctx->r1, 0X66B0);
    // 0x80801344: mul.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = MUL_S(ctx->f0.fl, ctx->f2.fl);
    // 0x80801348: mul.s       $f0, $f8, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 8);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f8.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = MUL_S(ctx->f8.fl, ctx->f0.fl);
    // 0x8080134C: trunc.w.s   $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    ctx->f0.u32l = TRUNC_W_S(ctx->f0.fl);
    // 0x80801350: lui         $v0, 0x8089
    ctx->r2 = S32(0X8089 << 16);
    // 0x80801354: lh          $at, -0x2EB0($v0)
    ctx->r1 = MEM_H(ctx->r2, -0X2EB0);
    // 0x80801358: addiu       $a0, $zero, -0x1000
    ctx->r4 = ADD32(0, -0X1000);
    // 0x8080135C: mfc1        $v1, $f0
    ctx->r3 = (int32_t)ctx->f0.u32l;
    // 0x80801360: nop

    // 0x80801364: addu        $v1, $at, $v1
    ctx->r3 = ADD32(ctx->r1, ctx->r3);
    // 0x80801368: slt         $at, $a0, $v1
    ctx->r1 = SIGNED(ctx->r4) < SIGNED(ctx->r3) ? 1 : 0;
    // 0x8080136C: bne         $at, $zero, L_80801378
    if (ctx->r1 != 0) {
        // 0x80801370: nop
    
            goto L_80801378;
    }
    // 0x80801370: nop

    // 0x80801374: addiu       $v1, $zero, -0x1000
    ctx->r3 = ADD32(0, -0X1000);
L_80801378:
    // 0x80801378: slti        $at, $v1, 0x2000
    ctx->r1 = SIGNED(ctx->r3) < 0X2000 ? 1 : 0;
    // 0x8080137C: bne         $at, $zero, L_80801388
    if (ctx->r1 != 0) {
        // 0x80801380: nop
    
            goto L_80801388;
    }
    // 0x80801380: nop

    // 0x80801384: addiu       $v1, $zero, 0x2000
    ctx->r3 = ADD32(0, 0X2000);
L_80801388:
    // 0x80801388: sh          $v1, -0x2EB0($v0)
    MEM_H(-0X2EB0, ctx->r2) = ctx->r3;
L_8080138C:
    // 0x8080138C: lw          $s0, 0x2C($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X2C);
    // 0x80801390: lw          $s1, 0x30($sp)
    ctx->r17 = MEM_W(ctx->r29, 0X30);
    // 0x80801394: lw          $s2, 0x34($sp)
    ctx->r18 = MEM_W(ctx->r29, 0X34);
    // 0x80801398: lw          $s3, 0x38($sp)
    ctx->r19 = MEM_W(ctx->r29, 0X38);
    // 0x8080139C: lw          $ra, 0x3C($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X3C);
    // 0x808013A0: jr          $ra
    // 0x808013A4: addiu       $sp, $sp, 0x40
    ctx->r29 = ADD32(ctx->r29, 0X40);
    return;
    // 0x808013A4: addiu       $sp, $sp, 0x40
    ctx->r29 = ADD32(ctx->r29, 0X40);
L_808013A8:
    // 0x808013A8: lui         $at, 0x8080
    ctx->r1 = S32(0X8080 << 16);
    // 0x808013AC: lwc1        $f0, 0x6678($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X6678);
    // 0x808013B0: mtc1        $v0, $f2
    ctx->f2.u32l = ctx->r2;
    // 0x808013B4: nop

    // 0x808013B8: cvt.s.w     $f2, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    ctx->f2.fl = CVT_S_W(ctx->f2.u32l);
    // 0x808013BC: mul.s       $f0, $f2, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = MUL_S(ctx->f2.fl, ctx->f0.fl);
    // 0x808013C0: lui         $at, 0x8089
    ctx->r1 = S32(0X8089 << 16);
    // 0x808013C4: j           L_8080138C
    // 0x808013C8: swc1        $f0, -0x2EB8($at)
    MEM_W(-0X2EB8, ctx->r1) = ctx->f0.u32l;
        goto L_8080138C;
    // 0x808013C8: swc1        $f0, -0x2EB8($at)
    MEM_W(-0X2EB8, ctx->r1) = ctx->f0.u32l;
;}
RECOMP_FUNC void func_801CE3F0_58A300(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x80804840: addiu       $sp, $sp, -0x58
    ctx->r29 = ADD32(ctx->r29, -0X58);
    // 0x80804844: sdc1        $f26, 0x50($sp)
    CHECK_FR(ctx, 26);
    SD(ctx->f26.u64, 0X50, ctx->r29);
    // 0x80804848: sdc1        $f24, 0x48($sp)
    CHECK_FR(ctx, 24);
    SD(ctx->f24.u64, 0X48, ctx->r29);
    // 0x8080484C: sdc1        $f22, 0x40($sp)
    CHECK_FR(ctx, 22);
    SD(ctx->f22.u64, 0X40, ctx->r29);
    // 0x80804850: sdc1        $f20, 0x38($sp)
    CHECK_FR(ctx, 20);
    SD(ctx->f20.u64, 0X38, ctx->r29);
    // 0x80804854: sw          $ra, 0x34($sp)
    MEM_W(0X34, ctx->r29) = ctx->r31;
    // 0x80804858: sw          $s5, 0x30($sp)
    MEM_W(0X30, ctx->r29) = ctx->r21;
    // 0x8080485C: sw          $s4, 0x2C($sp)
    MEM_W(0X2C, ctx->r29) = ctx->r20;
    // 0x80804860: sw          $s3, 0x28($sp)
    MEM_W(0X28, ctx->r29) = ctx->r19;
    // 0x80804864: sw          $s2, 0x24($sp)
    MEM_W(0X24, ctx->r29) = ctx->r18;
    // 0x80804868: sw          $s1, 0x20($sp)
    MEM_W(0X20, ctx->r29) = ctx->r17;
    // 0x8080486C: sw          $s0, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->r16;
    // 0x80804870: sw          $zero, 0x7C($a0)
    MEM_W(0X7C, ctx->r4) = 0;
    // 0x80804874: sw          $zero, 0x78($a0)
    MEM_W(0X78, ctx->r4) = 0;
    // 0x80804878: sw          $zero, 0x74($a0)
    MEM_W(0X74, ctx->r4) = 0;
    // 0x8080487C: lw          $s2, 0x64($a0)
    ctx->r18 = MEM_W(ctx->r4, 0X64);
    // 0x80804880: lbu         $at, 0x5E($s2)
    ctx->r1 = MEM_BU(ctx->r18, 0X5E);
    // 0x80804884: andi        $at, $at, 0x2
    ctx->r1 = ctx->r1 & 0X2;
    // 0x80804888: bne         $at, $zero, L_80804A78
    if (ctx->r1 != 0) {
        // 0x8080488C: addiu       $v0, $zero, 0x400
        ctx->r2 = ADD32(0, 0X400);
            goto L_80804A78;
    }
    // 0x8080488C: addiu       $v0, $zero, 0x400
    ctx->r2 = ADD32(0, 0X400);
    // 0x80804890: lui         $at, 0x8020
    ctx->r1 = S32(0X8020 << 16);
    // 0x80804894: ori         $at, $at, 0xCA2C
    ctx->r1 = ctx->r1 | 0XCA2C;
    // 0x80804898: lw          $v1, 0x0($at)
    ctx->r3 = MEM_W(ctx->r1, 0X0);
    // 0x8080489C: lwc1        $f0, 0xC($v1)
    ctx->f0.u32l = MEM_W(ctx->r3, 0XC);
    // 0x808048A0: mtc1        $zero, $f26
    ctx->f26.u32l = 0;
    // 0x808048A4: nop

    // 0x808048A8: c.ueq.s     $f0, $f26
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 26);
    c1cs = ctx->f0.fl == ctx->f26.fl;
    // 0x808048AC: nop

    // 0x808048B0: bc1f        L_808048E4
    if (!c1cs) {
        // 0x808048B4: nop
    
            goto L_808048E4;
    }
    // 0x808048B4: nop

    // 0x808048B8: lw          $at, 0x5C($a0)
    ctx->r1 = MEM_W(ctx->r4, 0X5C);
    // 0x808048BC: lbu         $at, 0x1($at)
    ctx->r1 = MEM_BU(ctx->r1, 0X1);
    // 0x808048C0: andi        $at, $at, 0x1
    ctx->r1 = ctx->r1 & 0X1;
    // 0x808048C4: bne         $at, $zero, L_808048E4
    if (ctx->r1 != 0) {
        // 0x808048C8: nop
    
            goto L_808048E4;
    }
    // 0x808048C8: nop

    // 0x808048CC: lui         $at, 0x8020
    ctx->r1 = S32(0X8020 << 16);
    // 0x808048D0: lw          $at, -0x39DC($at)
    ctx->r1 = MEM_W(ctx->r1, -0X39DC);
    // 0x808048D4: sb          $zero, 0xAB($at)
    MEM_B(0XAB, ctx->r1) = 0;
    // 0x808048D8: lw          $at, 0x5C($a0)
    ctx->r1 = MEM_W(ctx->r4, 0X5C);
    // 0x808048DC: j           L_80804A78
    // 0x808048E0: sb          $zero, 0x78($at)
    MEM_B(0X78, ctx->r1) = 0;
        goto L_80804A78;
    // 0x808048E0: sb          $zero, 0x78($at)
    MEM_B(0X78, ctx->r1) = 0;
L_808048E4:
    // 0x808048E4: mtc1        $a1, $f20
    ctx->f20.u32l = ctx->r5;
    // 0x808048E8: lwc1        $f22, 0x14($v1)
    ctx->f22.u32l = MEM_W(ctx->r3, 0X14);
    // 0x808048EC: lwc1        $f2, 0x10($v1)
    ctx->f2.u32l = MEM_W(ctx->r3, 0X10);
    // 0x808048F0: c.eq.s      $f0, $f26
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 26);
    c1cs = ctx->f0.fl == ctx->f26.fl;
    // 0x808048F4: nop

    // 0x808048F8: bc1t        L_80804908
    if (c1cs) {
        // 0x808048FC: neg.s       $f24, $f2
        CHECK_FR(ctx, 24);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f2.fl); 
    ctx->f24.fl = -ctx->f2.fl;
            goto L_80804908;
    }
    // 0x808048FC: neg.s       $f24, $f2
    CHECK_FR(ctx, 24);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f2.fl); 
    ctx->f24.fl = -ctx->f2.fl;
    // 0x80804900: div.s       $f22, $f22, $f0
    CHECK_FR(ctx, 22);
    CHECK_FR(ctx, 22);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f22.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f22.fl = DIV_S(ctx->f22.fl, ctx->f0.fl);
    // 0x80804904: div.s       $f24, $f24, $f0
    CHECK_FR(ctx, 24);
    CHECK_FR(ctx, 24);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f24.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f24.fl = DIV_S(ctx->f24.fl, ctx->f0.fl);
L_80804908:
    // 0x80804908: c.eq.s      $f20, $f26
    CHECK_FR(ctx, 20);
    CHECK_FR(ctx, 26);
    c1cs = ctx->f20.fl == ctx->f26.fl;
    // 0x8080490C: nop

    // 0x80804910: bc1t        L_80804A78
    if (c1cs) {
        // 0x80804914: nop
    
            goto L_80804A78;
    }
    // 0x80804914: nop

    // 0x80804918: or          $s1, $a0, $zero
    ctx->r17 = ctx->r4 | 0;
    // 0x8080491C: jal         0x8F000050
    // 0x80804920: addiu       $s0, $a0, 0x74
    ctx->r16 = ADD32(ctx->r4, 0X74);
    recomp_get_analog_cam_enabled(rdram, ctx);
        goto after_0;
    // 0x80804920: addiu       $s0, $a0, 0x74
    ctx->r16 = ADD32(ctx->r4, 0X74);
    after_0:
    // 0x80804924: beq         $v0, $zero, L_80804A5C
    if (ctx->r2 == 0) {
        // 0x80804928: nop
    
            goto L_80804A5C;
    }
    // 0x80804928: nop

    // 0x8080492C: lui         $at, 0x8089
    ctx->r1 = S32(0X8089 << 16);
    // 0x80804930: lhu         $at, -0x2EB4($at)
    ctx->r1 = MEM_HU(ctx->r1, -0X2EB4);
    // 0x80804934: bne         $at, $zero, L_80804964
    if (ctx->r1 != 0) {
        // 0x80804938: nop
    
            goto L_80804964;
    }
    // 0x80804938: nop

    // 0x8080493C: lui         $at, 0x8089
    ctx->r1 = S32(0X8089 << 16);
    // 0x80804940: lhu         $at, -0x2EB0($at)
    ctx->r1 = MEM_HU(ctx->r1, -0X2EB0);
    // 0x80804944: andi        $at, $at, 0xFFFF
    ctx->r1 = ctx->r1 & 0XFFFF;
    // 0x80804948: bne         $at, $zero, L_80804964
    if (ctx->r1 != 0) {
        // 0x8080494C: nop
    
            goto L_80804964;
    }
    // 0x8080494C: nop

    // 0x80804950: lui         $at, 0x8089
    ctx->r1 = S32(0X8089 << 16);
    // 0x80804954: lbu         $at, -0x2D8C($at)
    ctx->r1 = MEM_BU(ctx->r1, -0X2D8C);
    // 0x80804958: andi        $at, $at, 0x1
    ctx->r1 = ctx->r1 & 0X1;
    // 0x8080495C: beq         $at, $zero, L_80804A5C
    if (ctx->r1 == 0) {
        // 0x80804960: nop
    
            goto L_80804A5C;
    }
    // 0x80804960: nop

L_80804964:
    // 0x80804964: jal         0x80000000
    // 0x80804968: addiu       $a0, $zero, 0xB
    ctx->r4 = ADD32(0, 0XB);
    func_800141C4_14DC4(rdram, ctx);
        goto after_1;
    // 0x80804968: addiu       $a0, $zero, 0xB
    ctx->r4 = ADD32(0, 0XB);
    after_1:
    // 0x8080496C: addiu       $at, $v0, -0x1
    ctx->r1 = ADD32(ctx->r2, -0X1);
    // 0x80804970: sltiu       $at, $at, -0x2
    ctx->r1 = ctx->r1 < -0X2 ? 1 : 0;
    // 0x80804974: bne         $at, $zero, L_8080499C
    if (ctx->r1 != 0) {
        // 0x80804978: nop
    
            goto L_8080499C;
    }
    // 0x80804978: nop

    // 0x8080497C: lui         $at, 0x807F
    ctx->r1 = S32(0X807F << 16);
    // 0x80804980: ori         $at, $at, 0xFFFF
    ctx->r1 = ctx->r1 | 0XFFFF;
    // 0x80804984: lui         $v0, 0x8020
    ctx->r2 = S32(0X8020 << 16);
    // 0x80804988: ori         $v0, $v0, 0xCA2C
    ctx->r2 = ctx->r2 | 0XCA2C;
    // 0x8080498C: lw          $v0, 0x0($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X0);
    // 0x80804990: slt         $at, $at, $v0
    ctx->r1 = SIGNED(ctx->r1) < SIGNED(ctx->r2) ? 1 : 0;
    // 0x80804994: bne         $at, $zero, L_80804A5C
    if (ctx->r1 != 0) {
        // 0x80804998: nop
    
            goto L_80804A5C;
    }
    // 0x80804998: nop

L_8080499C:
    // 0x8080499C: lw          $s4, 0x18($s2)
    ctx->r20 = MEM_W(ctx->r18, 0X18);
    // 0x808049A0: lui         $at, 0x807F
    ctx->r1 = S32(0X807F << 16);
    // 0x808049A4: ori         $at, $at, 0xFFFF
    ctx->r1 = ctx->r1 | 0XFFFF;
    // 0x808049A8: slt         $at, $at, $s4
    ctx->r1 = SIGNED(ctx->r1) < SIGNED(ctx->r20) ? 1 : 0;
    // 0x808049AC: bne         $at, $zero, L_80804A5C
    if (ctx->r1 != 0) {
        // 0x808049B0: nop
    
            goto L_80804A5C;
    }
    // 0x808049B0: nop

    // 0x808049B4: lw          $s5, 0x2C($s4)
    ctx->r21 = MEM_W(ctx->r20, 0X2C);
    // 0x808049B8: bgez        $s5, L_80804A5C
    if (SIGNED(ctx->r21) >= 0) {
        // 0x808049BC: nop
    
            goto L_80804A5C;
    }
    // 0x808049BC: nop

    // 0x808049C0: lui         $at, 0x8FFF
    ctx->r1 = S32(0X8FFF << 16);
    // 0x808049C4: ori         $at, $at, 0xFFFE
    ctx->r1 = ctx->r1 | 0XFFFE;
    // 0x808049C8: and         $s2, $s5, $at
    ctx->r18 = ctx->r21 & ctx->r1;
    // 0x808049CC: srl         $at, $s2, 23
    ctx->r1 = S32(U32(ctx->r18) >> 23);
    // 0x808049D0: sltiu       $at, $at, 0x101
    ctx->r1 = ctx->r1 < 0X101 ? 1 : 0;
    // 0x808049D4: beq         $at, $zero, L_80804A5C
    if (ctx->r1 == 0) {
        // 0x808049D8: nop
    
            goto L_80804A5C;
    }
    // 0x808049D8: nop

    // 0x808049DC: lwc1        $f0, 0x0($s2)
    ctx->f0.u32l = MEM_W(ctx->r18, 0X0);
    // 0x808049E0: c.ueq.s     $f0, $f26
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 26);
    c1cs = ctx->f0.fl == ctx->f26.fl;
    // 0x808049E4: nop

    // 0x808049E8: bc1f        L_80804AAC
    if (!c1cs) {
        // 0x808049EC: nop
    
            goto L_80804AAC;
    }
    // 0x808049EC: nop

    // 0x808049F0: lwc1        $f0, 0x4($s2)
    ctx->f0.u32l = MEM_W(ctx->r18, 0X4);
    // 0x808049F4: c.ueq.s     $f0, $f26
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 26);
    c1cs = ctx->f0.fl == ctx->f26.fl;
    // 0x808049F8: nop

    // 0x808049FC: bc1f        L_80804AAC
    if (!c1cs) {
        // 0x80804A00: nop
    
            goto L_80804AAC;
    }
    // 0x80804A00: nop

    // 0x80804A04: lui         $at, 0x8080
    ctx->r1 = S32(0X8080 << 16);
    // 0x80804A08: lwc1        $f0, 0x667C($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X667C);
    // 0x80804A0C: lwc1        $f2, 0x8($s2)
    ctx->f2.u32l = MEM_W(ctx->r18, 0X8);
    // 0x80804A10: c.ueq.s     $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    c1cs = ctx->f2.fl == ctx->f0.fl;
    // 0x80804A14: nop

    // 0x80804A18: bc1f        L_80804AAC
    if (!c1cs) {
        // 0x80804A1C: nop
    
            goto L_80804AAC;
    }
    // 0x80804A1C: nop

    // 0x80804A20: lwc1        $f0, 0xC($s2)
    ctx->f0.u32l = MEM_W(ctx->r18, 0XC);
    // 0x80804A24: c.ueq.s     $f0, $f26
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 26);
    c1cs = ctx->f0.fl == ctx->f26.fl;
    // 0x80804A28: nop

    // 0x80804A2C: bc1f        L_80804AAC
    if (!c1cs) {
        // 0x80804A30: nop
    
            goto L_80804AAC;
    }
    // 0x80804A30: nop

    // 0x80804A34: lwc1        $f0, 0x10($s2)
    ctx->f0.u32l = MEM_W(ctx->r18, 0X10);
    // 0x80804A38: c.ueq.s     $f0, $f26
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 26);
    c1cs = ctx->f0.fl == ctx->f26.fl;
    // 0x80804A3C: nop

    // 0x80804A40: bc1f        L_80804AAC
    if (!c1cs) {
        // 0x80804A44: nop
    
            goto L_80804AAC;
    }
    // 0x80804A44: nop

    // 0x80804A48: lwc1        $f0, 0x14($s2)
    ctx->f0.u32l = MEM_W(ctx->r18, 0X14);
    // 0x80804A4C: c.eq.s      $f0, $f26
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 26);
    c1cs = ctx->f0.fl == ctx->f26.fl;
    // 0x80804A50: nop

    // 0x80804A54: bc1f        L_80804AAC
    if (!c1cs) {
        // 0x80804A58: nop
    
            goto L_80804AAC;
    }
    // 0x80804A58: nop

L_80804A5C:
    // 0x80804A5C: swc1        $f20, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->f20.u32l;
    // 0x80804A60: mfc1        $a2, $f24
    ctx->r6 = (int32_t)ctx->f24.u32l;
    // 0x80804A64: nop

    // 0x80804A68: mfc1        $a3, $f22
    ctx->r7 = (int32_t)ctx->f22.u32l;
    // 0x80804A6C: or          $a0, $s1, $zero
    ctx->r4 = ctx->r17 | 0;
    // 0x80804A70: jal         0x80000000
    // 0x80804A74: or          $a1, $s0, $zero
    ctx->r5 = ctx->r16 | 0;
    func_801CE4D0_58A3E0(rdram, ctx);
        goto after_2;
    // 0x80804A74: or          $a1, $s0, $zero
    ctx->r5 = ctx->r16 | 0;
    after_2:
L_80804A78:
    // 0x80804A78: lw          $s0, 0x1C($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X1C);
    // 0x80804A7C: lw          $s1, 0x20($sp)
    ctx->r17 = MEM_W(ctx->r29, 0X20);
    // 0x80804A80: lw          $s2, 0x24($sp)
    ctx->r18 = MEM_W(ctx->r29, 0X24);
    // 0x80804A84: lw          $s3, 0x28($sp)
    ctx->r19 = MEM_W(ctx->r29, 0X28);
    // 0x80804A88: lw          $s4, 0x2C($sp)
    ctx->r20 = MEM_W(ctx->r29, 0X2C);
    // 0x80804A8C: lw          $s5, 0x30($sp)
    ctx->r21 = MEM_W(ctx->r29, 0X30);
    // 0x80804A90: lw          $ra, 0x34($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X34);
    // 0x80804A94: ldc1        $f20, 0x38($sp)
    CHECK_FR(ctx, 20);
    ctx->f20.u64 = LD(ctx->r29, 0X38);
    // 0x80804A98: ldc1        $f22, 0x40($sp)
    CHECK_FR(ctx, 22);
    ctx->f22.u64 = LD(ctx->r29, 0X40);
    // 0x80804A9C: ldc1        $f24, 0x48($sp)
    CHECK_FR(ctx, 24);
    ctx->f24.u64 = LD(ctx->r29, 0X48);
    // 0x80804AA0: ldc1        $f26, 0x50($sp)
    CHECK_FR(ctx, 26);
    ctx->f26.u64 = LD(ctx->r29, 0X50);
    // 0x80804AA4: jr          $ra
    // 0x80804AA8: addiu       $sp, $sp, 0x58
    ctx->r29 = ADD32(ctx->r29, 0X58);
    return;
    // 0x80804AA8: addiu       $sp, $sp, 0x58
    ctx->r29 = ADD32(ctx->r29, 0X58);
L_80804AAC:
    // 0x80804AAC: lui         $at, 0x8089
    ctx->r1 = S32(0X8089 << 16);
    // 0x80804AB0: addiu       $v0, $at, -0x2E4C
    ctx->r2 = ADD32(ctx->r1, -0X2E4C);
    // 0x80804AB4: addiu       $v1, $v0, 0x60
    ctx->r3 = ADD32(ctx->r2, 0X60);
    // 0x80804AB8: or          $a0, $s2, $zero
    ctx->r4 = ctx->r18 | 0;
L_80804ABC:
    // 0x80804ABC: lbu         $at, 0x0($a0)
    ctx->r1 = MEM_BU(ctx->r4, 0X0);
    // 0x80804AC0: sb          $at, 0x0($v0)
    MEM_B(0X0, ctx->r2) = ctx->r1;
    // 0x80804AC4: addiu       $v0, $v0, 0x1
    ctx->r2 = ADD32(ctx->r2, 0X1);
    // 0x80804AC8: bne         $v0, $v1, L_80804ABC
    if (ctx->r2 != ctx->r3) {
        // 0x80804ACC: addiu       $a0, $a0, 0x1
        ctx->r4 = ADD32(ctx->r4, 0X1);
            goto L_80804ABC;
    }
    // 0x80804ACC: addiu       $a0, $a0, 0x1
    ctx->r4 = ADD32(ctx->r4, 0X1);
    // 0x80804AD0: lui         $at, 0x8089
    ctx->r1 = S32(0X8089 << 16);
    // 0x80804AD4: addiu       $s3, $at, -0x2E4C
    ctx->r19 = ADD32(ctx->r1, -0X2E4C);
    // 0x80804AD8: or          $a0, $s3, $zero
    ctx->r4 = ctx->r19 | 0;
    // 0x80804ADC: jal         0x80801610
    // 0x80804AE0: addiu       $a1, $zero, 0x1
    ctx->r5 = ADD32(0, 0X1);
    acam_rotate_in_place_00000610(rdram, ctx);
        goto after_3;
    // 0x80804AE0: addiu       $a1, $zero, 0x1
    ctx->r5 = ADD32(0, 0X1);
    after_3:
    // 0x80804AE4: or          $a0, $s3, $zero
    ctx->r4 = ctx->r19 | 0;
    // 0x80804AE8: jal         0x808018A0
    // 0x80804AEC: or          $a1, $s2, $zero
    ctx->r5 = ctx->r18 | 0;
    acam_blend_to_vanilla_000008A0(rdram, ctx);
        goto after_4;
    // 0x80804AEC: or          $a1, $s2, $zero
    ctx->r5 = ctx->r18 | 0;
    after_4:
    // 0x80804AF0: lui         $at, 0x7000
    ctx->r1 = S32(0X7000 << 16);
    // 0x80804AF4: ori         $at, $at, 0x1
    ctx->r1 = ctx->r1 | 0X1;
    // 0x80804AF8: and         $at, $s5, $at
    ctx->r1 = ctx->r21 & ctx->r1;
    // 0x80804AFC: or          $at, $at, $s3
    ctx->r1 = ctx->r1 | ctx->r19;
    // 0x80804B00: sw          $at, 0x2C($s4)
    MEM_W(0X2C, ctx->r20) = ctx->r1;
    // 0x80804B04: mfc1        $a2, $f24
    ctx->r6 = (int32_t)ctx->f24.u32l;
    // 0x80804B08: nop

    // 0x80804B0C: mfc1        $a3, $f22
    ctx->r7 = (int32_t)ctx->f22.u32l;
    // 0x80804B10: swc1        $f20, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->f20.u32l;
    // 0x80804B14: or          $a0, $s1, $zero
    ctx->r4 = ctx->r17 | 0;
    // 0x80804B18: jal         0x80000000
    // 0x80804B1C: or          $a1, $s0, $zero
    ctx->r5 = ctx->r16 | 0;
    func_801CE4D0_58A3E0(rdram, ctx);
        goto after_5;
    // 0x80804B1C: or          $a1, $s0, $zero
    ctx->r5 = ctx->r16 | 0;
    after_5:
    // 0x80804B20: j           L_80804A78
    // 0x80804B24: sw          $s5, 0x2C($s4)
    MEM_W(0X2C, ctx->r20) = ctx->r21;
        goto L_80804A78;
    // 0x80804B24: sw          $s5, 0x2C($s4)
    MEM_W(0X2C, ctx->r20) = ctx->r21;
;}
RECOMP_FUNC void func_801F8644_5B4554(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x80804B28: addiu       $sp, $sp, -0x28
    ctx->r29 = ADD32(ctx->r29, -0X28);
    // 0x80804B2C: sw          $ra, 0x24($sp)
    MEM_W(0X24, ctx->r29) = ctx->r31;
    // 0x80804B30: sw          $s1, 0x20($sp)
    MEM_W(0X20, ctx->r29) = ctx->r17;
    // 0x80804B34: sw          $s0, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->r16;
    // 0x80804B38: or          $s0, $a1, $zero
    ctx->r16 = ctx->r5 | 0;
    // 0x80804B3C: sw          $zero, 0x18($sp)
    MEM_W(0X18, ctx->r29) = 0;
    // 0x80804B40: sw          $zero, 0x14($sp)
    MEM_W(0X14, ctx->r29) = 0;
    // 0x80804B44: addiu       $a0, $sp, 0x18
    ctx->r4 = ADD32(ctx->r29, 0X18);
    // 0x80804B48: jal         0x80801990
    // 0x80804B4C: addiu       $a1, $sp, 0x14
    ctx->r5 = ADD32(ctx->r29, 0X14);
    acam_sky_swap_00000990(rdram, ctx);
        goto after_0;
    // 0x80804B4C: addiu       $a1, $sp, 0x14
    ctx->r5 = ADD32(ctx->r29, 0X14);
    after_0:
    // 0x80804B50: or          $s1, $v0, $zero
    ctx->r17 = ctx->r2 | 0;
    // 0x80804B54: or          $a0, $s0, $zero
    ctx->r4 = ctx->r16 | 0;
    // 0x80804B58: addiu       $a1, $zero, 0x280
    ctx->r5 = ADD32(0, 0X280);
    // 0x80804B5C: jal         0x80000000
    // 0x80804B60: addiu       $a2, $zero, 0x88
    ctx->r6 = ADD32(0, 0X88);
    func_801F8670_5B4580(rdram, ctx);
        goto after_1;
    // 0x80804B60: addiu       $a2, $zero, 0x88
    ctx->r6 = ADD32(0, 0X88);
    after_1:
    // 0x80804B64: beq         $s1, $zero, L_80804B78
    if (ctx->r17 == 0) {
        // 0x80804B68: nop
    
            goto L_80804B78;
    }
    // 0x80804B68: nop

    // 0x80804B6C: lw          $at, 0x14($sp)
    ctx->r1 = MEM_W(ctx->r29, 0X14);
    // 0x80804B70: lw          $v0, 0x18($sp)
    ctx->r2 = MEM_W(ctx->r29, 0X18);
    // 0x80804B74: sw          $at, 0x2C($v0)
    MEM_W(0X2C, ctx->r2) = ctx->r1;
L_80804B78:
    // 0x80804B78: lw          $s0, 0x1C($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X1C);
    // 0x80804B7C: lw          $s1, 0x20($sp)
    ctx->r17 = MEM_W(ctx->r29, 0X20);
    // 0x80804B80: lw          $ra, 0x24($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X24);
    // 0x80804B84: jr          $ra
    // 0x80804B88: addiu       $sp, $sp, 0x28
    ctx->r29 = ADD32(ctx->r29, 0X28);
    return;
    // 0x80804B88: addiu       $sp, $sp, 0x28
    ctx->r29 = ADD32(ctx->r29, 0X28);
;}
RECOMP_FUNC void func_802242DC_68DCBC(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x80804B8C: lbu         $v0, 0x5D($a0)
    ctx->r2 = MEM_BU(ctx->r4, 0X5D);
    // 0x80804B90: addiu       $at, $zero, 0x1
    ctx->r1 = ADD32(0, 0X1);
    // 0x80804B94: beq         $v0, $at, L_80804BEC
    if (ctx->r2 == ctx->r1) {
        // 0x80804B98: nop
    
            goto L_80804BEC;
    }
    // 0x80804B98: nop

    // 0x80804B9C: bne         $v0, $zero, L_80804C4C
    if (ctx->r2 != 0) {
        // 0x80804BA0: nop
    
            goto L_80804C4C;
    }
    // 0x80804BA0: nop

    // 0x80804BA4: lwc1        $f0, 0x64($a0)
    ctx->f0.u32l = MEM_W(ctx->r4, 0X64);
    // 0x80804BA8: lh          $v0, 0x5E($a0)
    ctx->r2 = MEM_H(ctx->r4, 0X5E);
    // 0x80804BAC: blez        $v0, L_80804BD8
    if (SIGNED(ctx->r2) <= 0) {
        // 0x80804BB0: nop
    
            goto L_80804BD8;
    }
    // 0x80804BB0: nop

    // 0x80804BB4: lwc1        $f2, 0x74($a0)
    ctx->f2.u32l = MEM_W(ctx->r4, 0X74);
    // 0x80804BB8: lwc1        $f4, 0x70($a0)
    ctx->f4.u32l = MEM_W(ctx->r4, 0X70);
    // 0x80804BBC: addiu       $at, $v0, -0x1
    ctx->r1 = ADD32(ctx->r2, -0X1);
    // 0x80804BC0: sh          $at, 0x5E($a0)
    MEM_H(0X5E, ctx->r4) = ctx->r1;
    // 0x80804BC4: add.s       $f2, $f4, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f4.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f2.fl = ctx->f4.fl + ctx->f2.fl;
    // 0x80804BC8: swc1        $f2, 0x70($a0)
    MEM_W(0X70, ctx->r4) = ctx->f2.u32l;
    // 0x80804BCC: lwc1        $f2, 0x68($a0)
    ctx->f2.u32l = MEM_W(ctx->r4, 0X68);
    // 0x80804BD0: add.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = ctx->f0.fl + ctx->f2.fl;
    // 0x80804BD4: swc1        $f0, 0x64($a0)
    MEM_W(0X64, ctx->r4) = ctx->f0.u32l;
L_80804BD8:
    // 0x80804BD8: lw          $at, 0x7C($a0)
    ctx->r1 = MEM_W(ctx->r4, 0X7C);
    // 0x80804BDC: swc1        $f0, 0x14($at)
    MEM_W(0X14, ctx->r1) = ctx->f0.u32l;
    // 0x80804BE0: lwc1        $f0, 0x70($a0)
    ctx->f0.u32l = MEM_W(ctx->r4, 0X70);
    // 0x80804BE4: jr          $ra
    // 0x80804BE8: swc1        $f0, 0x18($at)
    MEM_W(0X18, ctx->r1) = ctx->f0.u32l;
    return;
    // 0x80804BE8: swc1        $f0, 0x18($at)
    MEM_W(0X18, ctx->r1) = ctx->f0.u32l;
L_80804BEC:
    // 0x80804BEC: addiu       $sp, $sp, -0x28
    ctx->r29 = ADD32(ctx->r29, -0X28);
    // 0x80804BF0: sw          $ra, 0x24($sp)
    MEM_W(0X24, ctx->r29) = ctx->r31;
    // 0x80804BF4: sw          $s1, 0x20($sp)
    MEM_W(0X20, ctx->r29) = ctx->r17;
    // 0x80804BF8: sw          $s0, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->r16;
    // 0x80804BFC: lw          $s0, 0x7C($a0)
    ctx->r16 = MEM_W(ctx->r4, 0X7C);
    // 0x80804C00: sw          $zero, 0x18($sp)
    MEM_W(0X18, ctx->r29) = 0;
    // 0x80804C04: sw          $zero, 0x14($sp)
    MEM_W(0X14, ctx->r29) = 0;
    // 0x80804C08: addiu       $a0, $sp, 0x18
    ctx->r4 = ADD32(ctx->r29, 0X18);
    // 0x80804C0C: jal         0x80801990
    // 0x80804C10: addiu       $a1, $sp, 0x14
    ctx->r5 = ADD32(ctx->r29, 0X14);
    acam_sky_swap_00000990(rdram, ctx);
        goto after_0;
    // 0x80804C10: addiu       $a1, $sp, 0x14
    ctx->r5 = ADD32(ctx->r29, 0X14);
    after_0:
    // 0x80804C14: or          $s1, $v0, $zero
    ctx->r17 = ctx->r2 | 0;
    // 0x80804C18: lhu         $a1, 0x10($s0)
    ctx->r5 = MEM_HU(ctx->r16, 0X10);
    // 0x80804C1C: lhu         $a2, 0x12($s0)
    ctx->r6 = MEM_HU(ctx->r16, 0X12);
    // 0x80804C20: jal         0x80000000
    // 0x80804C24: or          $a0, $s0, $zero
    ctx->r4 = ctx->r16 | 0;
    func_801F8670_5B4580(rdram, ctx);
        goto after_1;
    // 0x80804C24: or          $a0, $s0, $zero
    ctx->r4 = ctx->r16 | 0;
    after_1:
    // 0x80804C28: beq         $s1, $zero, L_80804C3C
    if (ctx->r17 == 0) {
        // 0x80804C2C: nop
    
            goto L_80804C3C;
    }
    // 0x80804C2C: nop

    // 0x80804C30: lw          $at, 0x14($sp)
    ctx->r1 = MEM_W(ctx->r29, 0X14);
    // 0x80804C34: lw          $v0, 0x18($sp)
    ctx->r2 = MEM_W(ctx->r29, 0X18);
    // 0x80804C38: sw          $at, 0x2C($v0)
    MEM_W(0X2C, ctx->r2) = ctx->r1;
L_80804C3C:
    // 0x80804C3C: lw          $s0, 0x1C($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X1C);
    // 0x80804C40: lw          $s1, 0x20($sp)
    ctx->r17 = MEM_W(ctx->r29, 0X20);
    // 0x80804C44: lw          $ra, 0x24($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X24);
    // 0x80804C48: addiu       $sp, $sp, 0x28
    ctx->r29 = ADD32(ctx->r29, 0X28);
L_80804C4C:
    // 0x80804C4C: jr          $ra
    // 0x80804C50: nop

    return;
    // 0x80804C50: nop

;}
RECOMP_FUNC void func_8000F6E8_102E8(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x80804C54: addiu       $sp, $sp, -0x40
    ctx->r29 = ADD32(ctx->r29, -0X40);
    // 0x80804C58: sdc1        $f20, 0x38($sp)
    CHECK_FR(ctx, 20);
    SD(ctx->f20.u64, 0X38, ctx->r29);
    // 0x80804C5C: sw          $ra, 0x34($sp)
    MEM_W(0X34, ctx->r29) = ctx->r31;
    // 0x80804C60: sw          $s6, 0x30($sp)
    MEM_W(0X30, ctx->r29) = ctx->r22;
    // 0x80804C64: sw          $s5, 0x2C($sp)
    MEM_W(0X2C, ctx->r29) = ctx->r21;
    // 0x80804C68: sw          $s4, 0x28($sp)
    MEM_W(0X28, ctx->r29) = ctx->r20;
    // 0x80804C6C: sw          $s3, 0x24($sp)
    MEM_W(0X24, ctx->r29) = ctx->r19;
    // 0x80804C70: sw          $s2, 0x20($sp)
    MEM_W(0X20, ctx->r29) = ctx->r18;
    // 0x80804C74: sw          $s1, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->r17;
    // 0x80804C78: sw          $s0, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r16;
    // 0x80804C7C: lw          $s3, 0x54($sp)
    ctx->r19 = MEM_W(ctx->r29, 0X54);
    // 0x80804C80: lw          $s2, 0x50($sp)
    ctx->r18 = MEM_W(ctx->r29, 0X50);
    // 0x80804C84: beq         $a1, $zero, L_80804CEC
    if (ctx->r5 == 0) {
        // 0x80804C88: or          $s0, $a0, $zero
        ctx->r16 = ctx->r4 | 0;
            goto L_80804CEC;
    }
    // 0x80804C88: or          $s0, $a0, $zero
    ctx->r16 = ctx->r4 | 0;
    // 0x80804C8C: or          $s1, $a1, $zero
    ctx->r17 = ctx->r5 | 0;
    // 0x80804C90: or          $s4, $a2, $zero
    ctx->r20 = ctx->r6 | 0;
    // 0x80804C94: jal         0x8F000050
    // 0x80804C98: or          $s6, $a3, $zero
    ctx->r22 = ctx->r7 | 0;
    recomp_get_analog_cam_enabled(rdram, ctx);
        goto after_0;
    // 0x80804C98: or          $s6, $a3, $zero
    ctx->r22 = ctx->r7 | 0;
    after_0:
    // 0x80804C9C: beq         $v0, $zero, L_80804CF4
    if (ctx->r2 == 0) {
        // 0x80804CA0: nop
    
            goto L_80804CF4;
    }
    // 0x80804CA0: nop

    // 0x80804CA4: lui         $at, 0x8089
    ctx->r1 = S32(0X8089 << 16);
    // 0x80804CA8: lhu         $at, -0x2EB4($at)
    ctx->r1 = MEM_HU(ctx->r1, -0X2EB4);
    // 0x80804CAC: bne         $at, $zero, L_80804D3C
    if (ctx->r1 != 0) {
        // 0x80804CB0: nop
    
            goto L_80804D3C;
    }
    // 0x80804CB0: nop

    // 0x80804CB4: lui         $at, 0x8089
    ctx->r1 = S32(0X8089 << 16);
    // 0x80804CB8: lhu         $at, -0x2EB0($at)
    ctx->r1 = MEM_HU(ctx->r1, -0X2EB0);
    // 0x80804CBC: andi        $at, $at, 0xFFFF
    ctx->r1 = ctx->r1 & 0XFFFF;
    // 0x80804CC0: bne         $at, $zero, L_80804D3C
    if (ctx->r1 != 0) {
        // 0x80804CC4: nop
    
            goto L_80804D3C;
    }
    // 0x80804CC4: nop

    // 0x80804CC8: lui         $at, 0x8089
    ctx->r1 = S32(0X8089 << 16);
    // 0x80804CCC: lbu         $at, -0x2D8C($at)
    ctx->r1 = MEM_BU(ctx->r1, -0X2D8C);
    // 0x80804CD0: andi        $at, $at, 0x1
    ctx->r1 = ctx->r1 & 0X1;
    // 0x80804CD4: bne         $at, $zero, L_80804D3C
    if (ctx->r1 != 0) {
        // 0x80804CD8: nop
    
            goto L_80804D3C;
    }
    // 0x80804CD8: nop

    // 0x80804CDC: or          $a3, $s6, $zero
    ctx->r7 = ctx->r22 | 0;
    // 0x80804CE0: or          $a2, $s4, $zero
    ctx->r6 = ctx->r20 | 0;
    // 0x80804CE4: j           L_80804D00
    // 0x80804CE8: or          $a1, $s1, $zero
    ctx->r5 = ctx->r17 | 0;
        goto L_80804D00;
    // 0x80804CE8: or          $a1, $s1, $zero
    ctx->r5 = ctx->r17 | 0;
L_80804CEC:
    // 0x80804CEC: j           L_80804D00
    // 0x80804CF0: addiu       $a1, $zero, 0x0
    ctx->r5 = ADD32(0, 0X0);
        goto L_80804D00;
    // 0x80804CF0: addiu       $a1, $zero, 0x0
    ctx->r5 = ADD32(0, 0X0);
L_80804CF4:
    // 0x80804CF4: or          $a3, $s6, $zero
    ctx->r7 = ctx->r22 | 0;
    // 0x80804CF8: or          $a2, $s4, $zero
    ctx->r6 = ctx->r20 | 0;
    // 0x80804CFC: or          $a1, $s1, $zero
    ctx->r5 = ctx->r17 | 0;
L_80804D00:
    // 0x80804D00: sw          $s3, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r19;
    // 0x80804D04: sw          $s2, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r18;
    // 0x80804D08: jal         0x80000000
    // 0x80804D0C: andi        $a0, $s0, 0xFFFF
    ctx->r4 = ctx->r16 & 0XFFFF;
    func_8000FE1C_10A1C(rdram, ctx);
        goto after_1;
    // 0x80804D0C: andi        $a0, $s0, 0xFFFF
    ctx->r4 = ctx->r16 & 0XFFFF;
    after_1:
    // 0x80804D10: lw          $s0, 0x18($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X18);
    // 0x80804D14: lw          $s1, 0x1C($sp)
    ctx->r17 = MEM_W(ctx->r29, 0X1C);
    // 0x80804D18: lw          $s2, 0x20($sp)
    ctx->r18 = MEM_W(ctx->r29, 0X20);
    // 0x80804D1C: lw          $s3, 0x24($sp)
    ctx->r19 = MEM_W(ctx->r29, 0X24);
    // 0x80804D20: lw          $s4, 0x28($sp)
    ctx->r20 = MEM_W(ctx->r29, 0X28);
    // 0x80804D24: lw          $s5, 0x2C($sp)
    ctx->r21 = MEM_W(ctx->r29, 0X2C);
    // 0x80804D28: lw          $s6, 0x30($sp)
    ctx->r22 = MEM_W(ctx->r29, 0X30);
    // 0x80804D2C: lw          $ra, 0x34($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X34);
    // 0x80804D30: ldc1        $f20, 0x38($sp)
    CHECK_FR(ctx, 20);
    ctx->f20.u64 = LD(ctx->r29, 0X38);
    // 0x80804D34: jr          $ra
    // 0x80804D38: addiu       $sp, $sp, 0x40
    ctx->r29 = ADD32(ctx->r29, 0X40);
    return;
    // 0x80804D38: addiu       $sp, $sp, 0x40
    ctx->r29 = ADD32(ctx->r29, 0X40);
L_80804D3C:
    // 0x80804D3C: jal         0x80000000
    // 0x80804D40: addiu       $a0, $zero, 0xB
    ctx->r4 = ADD32(0, 0XB);
    func_800141C4_14DC4(rdram, ctx);
        goto after_2;
    // 0x80804D40: addiu       $a0, $zero, 0xB
    ctx->r4 = ADD32(0, 0XB);
    after_2:
    // 0x80804D44: addiu       $at, $v0, -0x1
    ctx->r1 = ADD32(ctx->r2, -0X1);
    // 0x80804D48: sltiu       $at, $at, -0x2
    ctx->r1 = ctx->r1 < -0X2 ? 1 : 0;
    // 0x80804D4C: bne         $at, $zero, L_80804D84
    if (ctx->r1 != 0) {
        // 0x80804D50: nop
    
            goto L_80804D84;
    }
    // 0x80804D50: nop

    // 0x80804D54: lui         $at, 0x807F
    ctx->r1 = S32(0X807F << 16);
    // 0x80804D58: ori         $at, $at, 0xFFFF
    ctx->r1 = ctx->r1 | 0XFFFF;
    // 0x80804D5C: lui         $v0, 0x8020
    ctx->r2 = S32(0X8020 << 16);
    // 0x80804D60: ori         $v0, $v0, 0xCA2C
    ctx->r2 = ctx->r2 | 0XCA2C;
    // 0x80804D64: lw          $v0, 0x0($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X0);
    // 0x80804D68: slt         $at, $at, $v0
    ctx->r1 = SIGNED(ctx->r1) < SIGNED(ctx->r2) ? 1 : 0;
    // 0x80804D6C: beq         $at, $zero, L_80804D84
    if (ctx->r1 == 0) {
        // 0x80804D70: nop
    
            goto L_80804D84;
    }
    // 0x80804D70: nop

    // 0x80804D74: or          $a3, $s6, $zero
    ctx->r7 = ctx->r22 | 0;
    // 0x80804D78: or          $a2, $s4, $zero
    ctx->r6 = ctx->r20 | 0;
    // 0x80804D7C: j           L_80804D00
    // 0x80804D80: or          $a1, $s1, $zero
    ctx->r5 = ctx->r17 | 0;
        goto L_80804D00;
    // 0x80804D80: or          $a1, $s1, $zero
    ctx->r5 = ctx->r17 | 0;
L_80804D84:
    // 0x80804D84: or          $a3, $s6, $zero
    ctx->r7 = ctx->r22 | 0;
    // 0x80804D88: or          $a2, $s4, $zero
    ctx->r6 = ctx->r20 | 0;
    // 0x80804D8C: bgez        $s1, L_80804D00
    if (SIGNED(ctx->r17) >= 0) {
        // 0x80804D90: or          $a1, $s1, $zero
        ctx->r5 = ctx->r17 | 0;
            goto L_80804D00;
    }
    // 0x80804D90: or          $a1, $s1, $zero
    ctx->r5 = ctx->r17 | 0;
    // 0x80804D94: lui         $at, 0x8FFF
    ctx->r1 = S32(0X8FFF << 16);
    // 0x80804D98: ori         $at, $at, 0xFFFE
    ctx->r1 = ctx->r1 | 0XFFFE;
    // 0x80804D9C: and         $s5, $a1, $at
    ctx->r21 = ctx->r5 & ctx->r1;
    // 0x80804DA0: srl         $at, $s5, 23
    ctx->r1 = S32(U32(ctx->r21) >> 23);
    // 0x80804DA4: sltiu       $at, $at, 0x101
    ctx->r1 = ctx->r1 < 0X101 ? 1 : 0;
    // 0x80804DA8: beq         $at, $zero, L_80804D00
    if (ctx->r1 == 0) {
        // 0x80804DAC: nop
    
            goto L_80804D00;
    }
    // 0x80804DAC: nop

    // 0x80804DB0: lwc1        $f0, 0x0($s5)
    ctx->f0.u32l = MEM_W(ctx->r21, 0X0);
    // 0x80804DB4: mtc1        $zero, $f20
    ctx->f20.u32l = 0;
    // 0x80804DB8: nop

    // 0x80804DBC: c.ueq.s     $f0, $f20
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 20);
    c1cs = ctx->f0.fl == ctx->f20.fl;
    // 0x80804DC0: nop

    // 0x80804DC4: bc1f        L_80804E38
    if (!c1cs) {
        // 0x80804DC8: nop
    
            goto L_80804E38;
    }
    // 0x80804DC8: nop

    // 0x80804DCC: lwc1        $f0, 0x4($s5)
    ctx->f0.u32l = MEM_W(ctx->r21, 0X4);
    // 0x80804DD0: c.ueq.s     $f0, $f20
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 20);
    c1cs = ctx->f0.fl == ctx->f20.fl;
    // 0x80804DD4: nop

    // 0x80804DD8: bc1f        L_80804E38
    if (!c1cs) {
        // 0x80804DDC: nop
    
            goto L_80804E38;
    }
    // 0x80804DDC: nop

    // 0x80804DE0: lui         $at, 0x8080
    ctx->r1 = S32(0X8080 << 16);
    // 0x80804DE4: lwc1        $f0, 0x667C($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X667C);
    // 0x80804DE8: lwc1        $f2, 0x8($s5)
    ctx->f2.u32l = MEM_W(ctx->r21, 0X8);
    // 0x80804DEC: c.ueq.s     $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    c1cs = ctx->f2.fl == ctx->f0.fl;
    // 0x80804DF0: nop

    // 0x80804DF4: bc1f        L_80804E38
    if (!c1cs) {
        // 0x80804DF8: nop
    
            goto L_80804E38;
    }
    // 0x80804DF8: nop

    // 0x80804DFC: lwc1        $f0, 0xC($s5)
    ctx->f0.u32l = MEM_W(ctx->r21, 0XC);
    // 0x80804E00: c.ueq.s     $f0, $f20
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 20);
    c1cs = ctx->f0.fl == ctx->f20.fl;
    // 0x80804E04: nop

    // 0x80804E08: bc1f        L_80804E38
    if (!c1cs) {
        // 0x80804E0C: nop
    
            goto L_80804E38;
    }
    // 0x80804E0C: nop

    // 0x80804E10: lwc1        $f0, 0x10($s5)
    ctx->f0.u32l = MEM_W(ctx->r21, 0X10);
    // 0x80804E14: c.ueq.s     $f0, $f20
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 20);
    c1cs = ctx->f0.fl == ctx->f20.fl;
    // 0x80804E18: nop

    // 0x80804E1C: bc1f        L_80804E38
    if (!c1cs) {
        // 0x80804E20: nop
    
            goto L_80804E38;
    }
    // 0x80804E20: nop

    // 0x80804E24: lwc1        $f0, 0x14($s5)
    ctx->f0.u32l = MEM_W(ctx->r21, 0X14);
    // 0x80804E28: c.eq.s      $f0, $f20
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 20);
    c1cs = ctx->f0.fl == ctx->f20.fl;
    // 0x80804E2C: nop

    // 0x80804E30: bc1t        L_80804D00
    if (c1cs) {
        // 0x80804E34: nop
    
            goto L_80804D00;
    }
    // 0x80804E34: nop

L_80804E38:
    // 0x80804E38: lui         $at, 0x8089
    ctx->r1 = S32(0X8089 << 16);
    // 0x80804E3C: addiu       $v0, $at, -0x2DEC
    ctx->r2 = ADD32(ctx->r1, -0X2DEC);
    // 0x80804E40: addiu       $v1, $v0, 0x60
    ctx->r3 = ADD32(ctx->r2, 0X60);
    // 0x80804E44: or          $a0, $s5, $zero
    ctx->r4 = ctx->r21 | 0;
L_80804E48:
    // 0x80804E48: lbu         $at, 0x0($a0)
    ctx->r1 = MEM_BU(ctx->r4, 0X0);
    // 0x80804E4C: sb          $at, 0x0($v0)
    MEM_B(0X0, ctx->r2) = ctx->r1;
    // 0x80804E50: addiu       $v0, $v0, 0x1
    ctx->r2 = ADD32(ctx->r2, 0X1);
    // 0x80804E54: bne         $v0, $v1, L_80804E48
    if (ctx->r2 != ctx->r3) {
        // 0x80804E58: addiu       $a0, $a0, 0x1
        ctx->r4 = ADD32(ctx->r4, 0X1);
            goto L_80804E48;
    }
    // 0x80804E58: addiu       $a0, $a0, 0x1
    ctx->r4 = ADD32(ctx->r4, 0X1);
    // 0x80804E5C: lui         $at, 0x8089
    ctx->r1 = S32(0X8089 << 16);
    // 0x80804E60: addiu       $s1, $at, -0x2DEC
    ctx->r17 = ADD32(ctx->r1, -0X2DEC);
    // 0x80804E64: or          $a0, $s1, $zero
    ctx->r4 = ctx->r17 | 0;
    // 0x80804E68: jal         0x80801610
    // 0x80804E6C: addiu       $a1, $zero, 0x0
    ctx->r5 = ADD32(0, 0X0);
    acam_rotate_in_place_00000610(rdram, ctx);
        goto after_3;
    // 0x80804E6C: addiu       $a1, $zero, 0x0
    ctx->r5 = ADD32(0, 0X0);
    after_3:
    // 0x80804E70: or          $a1, $s1, $zero
    ctx->r5 = ctx->r17 | 0;
    // 0x80804E74: lui         $at, 0x8089
    ctx->r1 = S32(0X8089 << 16);
    // 0x80804E78: lwc1        $f0, -0x2EB8($at)
    ctx->f0.u32l = MEM_W(ctx->r1, -0X2EB8);
    // 0x80804E7C: c.ole.s     $f0, $f20
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 20);
    c1cs = ctx->f0.fl <= ctx->f20.fl;
    // 0x80804E80: or          $a3, $s6, $zero
    ctx->r7 = ctx->r22 | 0;
    // 0x80804E84: bc1t        L_80804D00
    if (c1cs) {
        // 0x80804E88: or          $a2, $s4, $zero
        ctx->r6 = ctx->r20 | 0;
            goto L_80804D00;
    }
    // 0x80804E88: or          $a2, $s4, $zero
    ctx->r6 = ctx->r20 | 0;
    // 0x80804E8C: lui         $at, 0x8080
    ctx->r1 = S32(0X8080 << 16);
    // 0x80804E90: lwc1        $f2, 0x66C0($at)
    ctx->f2.u32l = MEM_W(ctx->r1, 0X66C0);
    // 0x80804E94: c.ule.s     $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    c1cs = ctx->f0.fl <= ctx->f2.fl;
    // 0x80804E98: nop

    // 0x80804E9C: bc1f        L_80804EA8
    if (!c1cs) {
        // 0x80804EA0: mov.s       $f4, $f2
        CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 2);
    ctx->f4.fl = ctx->f2.fl;
            goto L_80804EA8;
    }
    // 0x80804EA0: mov.s       $f4, $f2
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 2);
    ctx->f4.fl = ctx->f2.fl;
    // 0x80804EA4: mov.s       $f4, $f0
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 0);
    ctx->f4.fl = ctx->f0.fl;
L_80804EA8:
    // 0x80804EA8: add.s       $f0, $f4, $f4
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f4.fl); NAN_CHECK(ctx->f4.fl); 
    ctx->f0.fl = ctx->f4.fl + ctx->f4.fl;
    // 0x80804EAC: lui         $at, 0x8080
    ctx->r1 = S32(0X8080 << 16);
    // 0x80804EB0: lwc1        $f6, 0x6694($at)
    ctx->f6.u32l = MEM_W(ctx->r1, 0X6694);
    // 0x80804EB4: sub.s       $f0, $f6, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f6.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = ctx->f6.fl - ctx->f0.fl;
    // 0x80804EB8: mul.s       $f4, $f4, $f4
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f4.fl); NAN_CHECK(ctx->f4.fl); 
    ctx->f4.fl = MUL_S(ctx->f4.fl, ctx->f4.fl);
    // 0x80804EBC: mul.s       $f0, $f4, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f4.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = MUL_S(ctx->f4.fl, ctx->f0.fl);
    // 0x80804EC0: lwc1        $f4, 0x0($s5)
    ctx->f4.u32l = MEM_W(ctx->r21, 0X0);
    // 0x80804EC4: mul.s       $f4, $f0, $f4
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f4.fl); 
    ctx->f4.fl = MUL_S(ctx->f0.fl, ctx->f4.fl);
    // 0x80804EC8: sub.s       $f2, $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f2.fl = ctx->f2.fl - ctx->f0.fl;
    // 0x80804ECC: lui         $at, 0x8089
    ctx->r1 = S32(0X8089 << 16);
    // 0x80804ED0: lwc1        $f6, -0x2DEC($at)
    ctx->f6.u32l = MEM_W(ctx->r1, -0X2DEC);
    // 0x80804ED4: mul.s       $f6, $f6, $f2
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f6.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f6.fl = MUL_S(ctx->f6.fl, ctx->f2.fl);
    // 0x80804ED8: addiu       $a1, $at, -0x2DEC
    ctx->r5 = ADD32(ctx->r1, -0X2DEC);
    // 0x80804EDC: add.s       $f4, $f6, $f4
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f6.fl); NAN_CHECK(ctx->f4.fl); 
    ctx->f4.fl = ctx->f6.fl + ctx->f4.fl;
    // 0x80804EE0: lwc1        $f6, 0x4($a1)
    ctx->f6.u32l = MEM_W(ctx->r5, 0X4);
    // 0x80804EE4: lwc1        $f8, 0x8($a1)
    ctx->f8.u32l = MEM_W(ctx->r5, 0X8);
    // 0x80804EE8: lwc1        $f10, 0xC($a1)
    ctx->f10.u32l = MEM_W(ctx->r5, 0XC);
    // 0x80804EEC: lwc1        $f12, 0x10($a1)
    ctx->f12.u32l = MEM_W(ctx->r5, 0X10);
    // 0x80804EF0: mul.s       $f12, $f12, $f2
    CHECK_FR(ctx, 12);
    CHECK_FR(ctx, 12);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f12.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f12.fl = MUL_S(ctx->f12.fl, ctx->f2.fl);
    // 0x80804EF4: mul.s       $f10, $f10, $f2
    CHECK_FR(ctx, 10);
    CHECK_FR(ctx, 10);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f10.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f10.fl = MUL_S(ctx->f10.fl, ctx->f2.fl);
    // 0x80804EF8: mul.s       $f8, $f8, $f2
    CHECK_FR(ctx, 8);
    CHECK_FR(ctx, 8);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f8.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f8.fl = MUL_S(ctx->f8.fl, ctx->f2.fl);
    // 0x80804EFC: mul.s       $f6, $f6, $f2
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f6.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f6.fl = MUL_S(ctx->f6.fl, ctx->f2.fl);
    // 0x80804F00: swc1        $f4, -0x2DEC($at)
    MEM_W(-0X2DEC, ctx->r1) = ctx->f4.u32l;
    // 0x80804F04: lwc1        $f4, 0x4($s5)
    ctx->f4.u32l = MEM_W(ctx->r21, 0X4);
    // 0x80804F08: mul.s       $f4, $f0, $f4
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f4.fl); 
    ctx->f4.fl = MUL_S(ctx->f0.fl, ctx->f4.fl);
    // 0x80804F0C: add.s       $f4, $f6, $f4
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f6.fl); NAN_CHECK(ctx->f4.fl); 
    ctx->f4.fl = ctx->f6.fl + ctx->f4.fl;
    // 0x80804F10: swc1        $f4, 0x4($a1)
    MEM_W(0X4, ctx->r5) = ctx->f4.u32l;
    // 0x80804F14: lwc1        $f4, 0x8($s5)
    ctx->f4.u32l = MEM_W(ctx->r21, 0X8);
    // 0x80804F18: mul.s       $f4, $f0, $f4
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f4.fl); 
    ctx->f4.fl = MUL_S(ctx->f0.fl, ctx->f4.fl);
    // 0x80804F1C: add.s       $f4, $f8, $f4
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 8);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f8.fl); NAN_CHECK(ctx->f4.fl); 
    ctx->f4.fl = ctx->f8.fl + ctx->f4.fl;
    // 0x80804F20: swc1        $f4, 0x8($a1)
    MEM_W(0X8, ctx->r5) = ctx->f4.u32l;
    // 0x80804F24: lwc1        $f4, 0xC($s5)
    ctx->f4.u32l = MEM_W(ctx->r21, 0XC);
    // 0x80804F28: mul.s       $f4, $f0, $f4
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f4.fl); 
    ctx->f4.fl = MUL_S(ctx->f0.fl, ctx->f4.fl);
    // 0x80804F2C: add.s       $f4, $f10, $f4
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 10);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f10.fl); NAN_CHECK(ctx->f4.fl); 
    ctx->f4.fl = ctx->f10.fl + ctx->f4.fl;
    // 0x80804F30: swc1        $f4, 0xC($a1)
    MEM_W(0XC, ctx->r5) = ctx->f4.u32l;
    // 0x80804F34: lwc1        $f4, 0x10($s5)
    ctx->f4.u32l = MEM_W(ctx->r21, 0X10);
    // 0x80804F38: mul.s       $f4, $f0, $f4
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f4.fl); 
    ctx->f4.fl = MUL_S(ctx->f0.fl, ctx->f4.fl);
    // 0x80804F3C: add.s       $f4, $f12, $f4
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 12);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f12.fl); NAN_CHECK(ctx->f4.fl); 
    ctx->f4.fl = ctx->f12.fl + ctx->f4.fl;
    // 0x80804F40: swc1        $f4, 0x10($a1)
    MEM_W(0X10, ctx->r5) = ctx->f4.u32l;
    // 0x80804F44: lwc1        $f4, 0x14($s5)
    ctx->f4.u32l = MEM_W(ctx->r21, 0X14);
    // 0x80804F48: mul.s       $f0, $f0, $f4
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f4.fl); 
    ctx->f0.fl = MUL_S(ctx->f0.fl, ctx->f4.fl);
    // 0x80804F4C: lwc1        $f4, 0x14($a1)
    ctx->f4.u32l = MEM_W(ctx->r5, 0X14);
    // 0x80804F50: mul.s       $f2, $f4, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f4.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f2.fl = MUL_S(ctx->f4.fl, ctx->f2.fl);
    // 0x80804F54: add.s       $f0, $f2, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = ctx->f2.fl + ctx->f0.fl;
    // 0x80804F58: j           L_80804D00
    // 0x80804F5C: swc1        $f0, 0x14($a1)
    MEM_W(0X14, ctx->r5) = ctx->f0.u32l;
        goto L_80804D00;
    // 0x80804F5C: swc1        $f0, 0x14($a1)
    MEM_W(0X14, ctx->r5) = ctx->f0.u32l;
;}
RECOMP_FUNC void recomp_on_init(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x80806670: jr          $ra
    // 0x80806674: nop

    return;
    // 0x80806674: nop

;}
RECOMP_FUNC void func_80004170_4D70(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x80804F60: addiu       $sp, $sp, -0x18
    ctx->r29 = ADD32(ctx->r29, -0X18);
    // 0x80804F64: sw          $ra, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r31;
    // 0x80804F68: sw          $s0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r16;
    // 0x80804F6C: jal         0x80806670
    // 0x80804F70: nop

    recomp_trigger_event(rdram, ctx, base_event_index + 0);
        goto after_0;
    // 0x80804F70: nop

    after_0:
    // 0x80804F74: lui         $at, 0x8009
    ctx->r1 = S32(0X8009 << 16);
    // 0x80804F78: addiu       $s0, $at, -0x3340
    ctx->r16 = ADD32(ctx->r1, -0X3340);
    // 0x80804F7C: lui         $at, 0xC
    ctx->r1 = S32(0XC << 16);
    // 0x80804F80: ori         $a1, $at, 0xF908
    ctx->r5 = ctx->r1 | 0XF908;
    // 0x80804F84: jal         0x80000000
    // 0x80804F88: or          $a0, $s0, $zero
    ctx->r4 = ctx->r16 | 0;
    func_800041E0_4DE0(rdram, ctx);
        goto after_1;
    // 0x80804F88: or          $a0, $s0, $zero
    ctx->r4 = ctx->r16 | 0;
    after_1:
    // 0x80804F8C: lui         $at, 0x8016
    ctx->r1 = S32(0X8016 << 16);
    // 0x80804F90: lui         $v0, 0x8016
    ctx->r2 = S32(0X8016 << 16);
    // 0x80804F94: sb          $zero, -0x3A2C($v0)
    MEM_B(-0X3A2C, ctx->r2) = 0;
    // 0x80804F98: sw          $s0, -0x3A38($at)
    MEM_W(-0X3A38, ctx->r1) = ctx->r16;
    // 0x80804F9C: lui         $at, 0x3
    ctx->r1 = S32(0X3 << 16);
    // 0x80804FA0: ori         $at, $at, 0xADC0
    ctx->r1 = ctx->r1 | 0XADC0;
    // 0x80804FA4: addu        $at, $s0, $at
    ctx->r1 = ADD32(ctx->r16, ctx->r1);
    // 0x80804FA8: lui         $v0, 0x1
    ctx->r2 = S32(0X1 << 16);
    // 0x80804FAC: ori         $v0, $v0, 0x2
    ctx->r2 = ctx->r2 | 0X2;
    // 0x80804FB0: sw          $v0, 0x0($at)
    MEM_W(0X0, ctx->r1) = ctx->r2;
    // 0x80804FB4: lw          $s0, 0x10($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X10);
    // 0x80804FB8: lw          $ra, 0x14($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X14);
    // 0x80804FBC: jr          $ra
    // 0x80804FC0: addiu       $sp, $sp, 0x18
    ctx->r29 = ADD32(ctx->r29, 0X18);
    return;
    // 0x80804FC0: addiu       $sp, $sp, 0x18
    ctx->r29 = ADD32(ctx->r29, 0X18);
;}
RECOMP_FUNC void func_800012FC_1EFC(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x80804FC4: addiu       $sp, $sp, -0x18
    ctx->r29 = ADD32(ctx->r29, -0X18);
    // 0x80804FC8: sw          $ra, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r31;
    // 0x80804FCC: sw          $s0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r16;
    // 0x80804FD0: lui         $at, 0x3
    ctx->r1 = S32(0X3 << 16);
    // 0x80804FD4: ori         $at, $at, 0xADCA
    ctx->r1 = ctx->r1 | 0XADCA;
    // 0x80804FD8: lui         $v0, 0x8009
    ctx->r2 = S32(0X8009 << 16);
    // 0x80804FDC: addiu       $v0, $v0, -0x3340
    ctx->r2 = ADD32(ctx->r2, -0X3340);
    // 0x80804FE0: addu        $at, $v0, $at
    ctx->r1 = ADD32(ctx->r2, ctx->r1);
    // 0x80804FE4: lbu         $s0, 0x0($at)
    ctx->r16 = MEM_BU(ctx->r1, 0X0);
    // 0x80804FE8: jal         0x8F00005C
    // 0x80804FEC: nop

    recomp_run_ui_callbacks(rdram, ctx);
        goto after_0;
    // 0x80804FEC: nop

    after_0:
    // 0x80804FF0: jal         0x80801000
    // 0x80804FF4: nop

    update_analog_camera(rdram, ctx);
        goto after_1;
    // 0x80804FF4: nop

    after_1:
    // 0x80804FF8: lui         $at, 0x1000
    ctx->r1 = S32(0X1000 << 16);
    // 0x80804FFC: lui         $v0, 0x52
    ctx->r2 = S32(0X52 << 16);
    // 0x80805000: ori         $v1, $v0, 0x5464
    ctx->r3 = ctx->r2 | 0X5464;
    // 0x80805004: ori         $at, $at, 0x64
    ctx->r1 = ctx->r1 | 0X64;
    // 0x80805008: lui         $v0, 0x8016
    ctx->r2 = S32(0X8016 << 16);
    // 0x8080500C: lw          $a0, -0x3A34($v0)
    ctx->r4 = MEM_W(ctx->r2, -0X3A34);
    // 0x80805010: addiu       $a1, $a0, 0x8
    ctx->r5 = ADD32(ctx->r4, 0X8);
    // 0x80805014: sw          $a1, -0x3A34($v0)
    MEM_W(-0X3A34, ctx->r2) = ctx->r5;
    // 0x80805018: sw          $at, 0x4($a0)
    MEM_W(0X4, ctx->r4) = ctx->r1;
    // 0x8080501C: beq         $s0, $zero, L_8080504C
    if (ctx->r16 == 0) {
        // 0x80805020: sw          $v1, 0x0($a0)
        MEM_W(0X0, ctx->r4) = ctx->r3;
            goto L_8080504C;
    }
    // 0x80805020: sw          $v1, 0x0($a0)
    MEM_W(0X0, ctx->r4) = ctx->r3;
    // 0x80805024: addiu       $at, $zero, 0x3C
    ctx->r1 = ADD32(0, 0X3C);
    // 0x80805028: divu        $zero, $at, $s0
    lo = S32(U32(ctx->r1) / U32(ctx->r16)); hi = S32(U32(ctx->r1) % U32(ctx->r16));
    // 0x8080502C: mflo        $at
    ctx->r1 = lo;
    // 0x80805030: lw          $v1, -0x3A34($v0)
    ctx->r3 = MEM_W(ctx->r2, -0X3A34);
    // 0x80805034: addiu       $a0, $v1, 0x8
    ctx->r4 = ADD32(ctx->r3, 0X8);
    // 0x80805038: sw          $a0, -0x3A34($v0)
    MEM_W(-0X3A34, ctx->r2) = ctx->r4;
    // 0x8080503C: sw          $at, 0x4($v1)
    MEM_W(0X4, ctx->r3) = ctx->r1;
    // 0x80805040: lui         $at, 0x6400
    ctx->r1 = S32(0X6400 << 16);
    // 0x80805044: ori         $at, $at, 0x9
    ctx->r1 = ctx->r1 | 0X9;
    // 0x80805048: sw          $at, 0x0($v1)
    MEM_W(0X0, ctx->r3) = ctx->r1;
L_8080504C:
    // 0x8080504C: lw          $at, -0x3A34($v0)
    ctx->r1 = MEM_W(ctx->r2, -0X3A34);
    // 0x80805050: addiu       $v1, $at, 0x8
    ctx->r3 = ADD32(ctx->r1, 0X8);
    // 0x80805054: sw          $v1, -0x3A34($v0)
    MEM_W(-0X3A34, ctx->r2) = ctx->r3;
    // 0x80805058: lui         $v0, 0x8007
    ctx->r2 = S32(0X8007 << 16);
    // 0x8080505C: addiu       $v0, $v0, -0x2B20
    ctx->r2 = ADD32(ctx->r2, -0X2B20);
    // 0x80805060: sw          $v0, 0x4($at)
    MEM_W(0X4, ctx->r1) = ctx->r2;
    // 0x80805064: lui         $v0, 0x600
    ctx->r2 = S32(0X600 << 16);
    // 0x80805068: sw          $v0, 0x0($at)
    MEM_W(0X0, ctx->r1) = ctx->r2;
    // 0x8080506C: lw          $s0, 0x10($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X10);
    // 0x80805070: lw          $ra, 0x14($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X14);
    // 0x80805074: jr          $ra
    // 0x80805078: addiu       $sp, $sp, 0x18
    ctx->r29 = ADD32(ctx->r29, 0X18);
    return;
    // 0x80805078: addiu       $sp, $sp, 0x18
    ctx->r29 = ADD32(ctx->r29, 0X18);
;}
RECOMP_FUNC void overlay_apply_relocations(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x80801CB0: sltiu       $at, $a0, 0x520
    ctx->r1 = ctx->r4 < 0X520 ? 1 : 0;
    // 0x80801CB4: bne         $at, $zero, L_80801CC4
    if (ctx->r1 != 0) {
        // 0x80801CB8: nop
    
            goto L_80801CC4;
    }
    // 0x80801CB8: nop

L_80801CBC:
    // 0x80801CBC: jr          $ra
    // 0x80801CC0: nop

    return;
    // 0x80801CC0: nop

L_80801CC4:
    // 0x80801CC4: sll         $at, $a0, 2
    ctx->r1 = S32(ctx->r4 << 2);
    // 0x80801CC8: sll         $v0, $a0, 3
    ctx->r2 = S32(ctx->r4 << 3);
    // 0x80801CCC: addu        $at, $v0, $at
    ctx->r1 = ADD32(ctx->r2, ctx->r1);
    // 0x80801CD0: lui         $v0, 0x8080
    ctx->r2 = S32(0X8080 << 16);
    // 0x80801CD4: addiu       $v0, $v0, 0x6748
    ctx->r2 = ADD32(ctx->r2, 0X6748);
    // 0x80801CD8: addu        $v0, $v0, $at
    ctx->r2 = ADD32(ctx->r2, ctx->r1);
    // 0x80801CDC: lw          $v1, 0x0($v0)
    ctx->r3 = MEM_W(ctx->r2, 0X0);
    // 0x80801CE0: beq         $v1, $zero, L_80801CBC
    if (ctx->r3 == 0) {
        // 0x80801CE4: nop
    
            goto L_80801CBC;
    }
    // 0x80801CE4: nop

    // 0x80801CE8: lhu         $a0, 0x4($v0)
    ctx->r4 = MEM_HU(ctx->r2, 0X4);
    // 0x80801CEC: beq         $a0, $zero, L_80801CBC
    if (ctx->r4 == 0) {
        // 0x80801CF0: nop
    
            goto L_80801CBC;
    }
    // 0x80801CF0: nop

    // 0x80801CF4: lw          $v0, 0x8($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X8);
    // 0x80801CF8: beq         $a1, $v0, L_80801CBC
    if (ctx->r5 == ctx->r2) {
        // 0x80801CFC: nop
    
            goto L_80801CBC;
    }
    // 0x80801CFC: nop

    // 0x80801D00: subu        $v0, $a1, $v0
    ctx->r2 = SUB32(ctx->r5, ctx->r2);
    // 0x80801D04: sll         $at, $a0, 3
    ctx->r1 = S32(ctx->r4 << 3);
    // 0x80801D08: addiu       $v1, $v1, 0x4
    ctx->r3 = ADD32(ctx->r3, 0X4);
    // 0x80801D0C: addu        $a0, $v1, $at
    ctx->r4 = ADD32(ctx->r3, ctx->r1);
    // 0x80801D10: j           L_80801D24
    // 0x80801D14: addiu       $a2, $zero, 0x1
    ctx->r6 = ADD32(0, 0X1);
        goto L_80801D24;
    // 0x80801D14: addiu       $a2, $zero, 0x1
    ctx->r6 = ADD32(0, 0X1);
L_80801D18:
    // 0x80801D18: addiu       $v1, $v1, 0x8
    ctx->r3 = ADD32(ctx->r3, 0X8);
    // 0x80801D1C: beq         $v1, $a0, L_80801CBC
    if (ctx->r3 == ctx->r4) {
        // 0x80801D20: nop
    
            goto L_80801CBC;
    }
    // 0x80801D20: nop

L_80801D24:
    // 0x80801D24: lbu         $at, 0x0($v1)
    ctx->r1 = MEM_BU(ctx->r3, 0X0);
    // 0x80801D28: bne         $at, $a2, L_80801D18
    if (ctx->r1 != ctx->r6) {
        // 0x80801D2C: nop
    
            goto L_80801D18;
    }
    // 0x80801D2C: nop

    // 0x80801D30: lw          $at, -0x4($v1)
    ctx->r1 = MEM_W(ctx->r3, -0X4);
    // 0x80801D34: addu        $at, $a1, $at
    ctx->r1 = ADD32(ctx->r5, ctx->r1);
    // 0x80801D38: lw          $a3, 0x0($at)
    ctx->r7 = MEM_W(ctx->r1, 0X0);
    // 0x80801D3C: addu        $a3, $v0, $a3
    ctx->r7 = ADD32(ctx->r2, ctx->r7);
    // 0x80801D40: j           L_80801D18
    // 0x80801D44: sw          $a3, 0x0($at)
    MEM_W(0X0, ctx->r1) = ctx->r7;
        goto L_80801D18;
    // 0x80801D44: sw          $a3, 0x0($at)
    MEM_W(0X0, ctx->r1) = ctx->r7;
;}
RECOMP_FUNC void proutPrintf(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x80801D50: addiu       $sp, $sp, -0x18
    ctx->r29 = ADD32(ctx->r29, -0X18);
    // 0x80801D54: sw          $ra, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r31;
    // 0x80801D58: or          $a0, $a1, $zero
    ctx->r4 = ctx->r5 | 0;
    // 0x80801D5C: jal         0x8F000004
    // 0x80801D60: or          $a1, $a2, $zero
    ctx->r5 = ctx->r6 | 0;
    recomp_puts(rdram, ctx);
        goto after_0;
    // 0x80801D60: or          $a1, $a2, $zero
    ctx->r5 = ctx->r6 | 0;
    after_0:
    // 0x80801D64: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x80801D68: lw          $ra, 0x14($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X14);
    // 0x80801D6C: jr          $ra
    // 0x80801D70: addiu       $sp, $sp, 0x18
    ctx->r29 = ADD32(ctx->r29, 0X18);
    return;
    // 0x80801D70: addiu       $sp, $sp, 0x18
    ctx->r29 = ADD32(ctx->r29, 0X18);
;}
RECOMP_FUNC void recomp_printf(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x80806630: addiu       $sp, $sp, -0x18
    ctx->r29 = ADD32(ctx->r29, -0X18);
    // 0x80806634: sw          $ra, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r31;
    // 0x80806638: or          $at, $a0, $zero
    ctx->r1 = ctx->r4 | 0;
    // 0x8080663C: sw          $a3, 0x24($sp)
    MEM_W(0X24, ctx->r29) = ctx->r7;
    // 0x80806640: sw          $a2, 0x20($sp)
    MEM_W(0X20, ctx->r29) = ctx->r6;
    // 0x80806644: sw          $a1, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->r5;
    // 0x80806648: addiu       $a3, $sp, 0x1C
    ctx->r7 = ADD32(ctx->r29, 0X1C);
    // 0x8080664C: sw          $a3, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r7;
    // 0x80806650: lui         $v0, 0x8080
    ctx->r2 = S32(0X8080 << 16);
    // 0x80806654: addiu       $a0, $v0, 0x1D50
    ctx->r4 = ADD32(ctx->r2, 0X1D50);
    // 0x80806658: addiu       $a1, $zero, 0x0
    ctx->r5 = ADD32(0, 0X0);
    // 0x8080665C: jal         0x80000000
    // 0x80806660: or          $a2, $at, $zero
    ctx->r6 = ctx->r1 | 0;
    _Printf(rdram, ctx);
        goto after_0;
    // 0x80806660: or          $a2, $at, $zero
    ctx->r6 = ctx->r1 | 0;
    after_0:
    // 0x80806664: lw          $ra, 0x14($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X14);
    // 0x80806668: jr          $ra
    // 0x8080666C: addiu       $sp, $sp, 0x18
    ctx->r29 = ADD32(ctx->r29, 0X18);
    return;
    // 0x8080666C: addiu       $sp, $sp, 0x18
    ctx->r29 = ADD32(ctx->r29, 0X18);
;}
RECOMP_FUNC void func_80001C00_2800(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x8080507C: addiu       $v1, $a0, -0x1
    ctx->r3 = ADD32(ctx->r4, -0X1);
    // 0x80805080: sltiu       $at, $v1, 0x51F
    ctx->r1 = ctx->r3 < 0X51F ? 1 : 0;
    // 0x80805084: beq         $at, $zero, L_808051DC
    if (ctx->r1 == 0) {
        // 0x80805088: addiu       $v0, $zero, 0x0
        ctx->r2 = ADD32(0, 0X0);
            goto L_808051DC;
    }
    // 0x80805088: addiu       $v0, $zero, 0x0
    ctx->r2 = ADD32(0, 0X0);
    // 0x8080508C: addiu       $sp, $sp, -0x30
    ctx->r29 = ADD32(ctx->r29, -0X30);
    // 0x80805090: sw          $ra, 0x2C($sp)
    MEM_W(0X2C, ctx->r29) = ctx->r31;
    // 0x80805094: sw          $s6, 0x28($sp)
    MEM_W(0X28, ctx->r29) = ctx->r22;
    // 0x80805098: sw          $s5, 0x24($sp)
    MEM_W(0X24, ctx->r29) = ctx->r21;
    // 0x8080509C: sw          $s4, 0x20($sp)
    MEM_W(0X20, ctx->r29) = ctx->r20;
    // 0x808050A0: sw          $s3, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->r19;
    // 0x808050A4: sw          $s2, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r18;
    // 0x808050A8: sw          $s1, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r17;
    // 0x808050AC: sw          $s0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r16;
    // 0x808050B0: or          $s0, $a1, $zero
    ctx->r16 = ctx->r5 | 0;
    // 0x808050B4: lui         $at, 0x8016
    ctx->r1 = S32(0X8016 << 16);
    // 0x808050B8: lbu         $s4, -0x3A2C($at)
    ctx->r20 = MEM_BU(ctx->r1, -0X3A2C);
    // 0x808050BC: sll         $v0, $v1, 2
    ctx->r2 = S32(ctx->r3 << 2);
    // 0x808050C0: lui         $a1, 0x8005
    ctx->r5 = S32(0X8005 << 16);
    // 0x808050C4: addiu       $a1, $a1, 0x73D8
    ctx->r5 = ADD32(ctx->r5, 0X73D8);
    // 0x808050C8: addu        $s6, $a1, $v0
    ctx->r22 = ADD32(ctx->r5, ctx->r2);
    // 0x808050CC: sll         $v0, $v1, 3
    ctx->r2 = S32(ctx->r3 << 3);
    // 0x808050D0: lui         $v1, 0x8005
    ctx->r3 = S32(0X8005 << 16);
    // 0x808050D4: addiu       $v1, $v1, 0x4ACC
    ctx->r3 = ADD32(ctx->r3, 0X4ACC);
    // 0x808050D8: addu        $v0, $v1, $v0
    ctx->r2 = ADD32(ctx->r3, ctx->r2);
    // 0x808050DC: lw          $v1, 0x0($v0)
    ctx->r3 = MEM_W(ctx->r2, 0X0);
    // 0x808050E0: lw          $v0, 0x4($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X4);
    // 0x808050E4: subu        $v0, $v0, $v1
    ctx->r2 = SUB32(ctx->r2, ctx->r3);
    // 0x808050E8: lw          $v1, 0x0($s6)
    ctx->r3 = MEM_W(ctx->r22, 0X0);
    // 0x808050EC: lui         $a2, 0x7FFF
    ctx->r6 = S32(0X7FFF << 16);
    // 0x808050F0: ori         $a2, $a2, 0xFFFF
    ctx->r6 = ctx->r6 | 0XFFFF;
    // 0x808050F4: addiu       $a3, $zero, 0x1
    ctx->r7 = ADD32(0, 0X1);
    // 0x808050F8: sb          $a3, -0x3A2C($at)
    MEM_B(-0X3A2C, ctx->r1) = ctx->r7;
    // 0x808050FC: and         $s2, $v1, $a2
    ctx->r18 = ctx->r3 & ctx->r6;
    // 0x80805100: sll         $at, $a0, 2
    ctx->r1 = S32(ctx->r4 << 2);
    // 0x80805104: addu        $at, $a1, $at
    ctx->r1 = ADD32(ctx->r5, ctx->r1);
    // 0x80805108: lw          $at, 0x0($at)
    ctx->r1 = MEM_W(ctx->r1, 0X0);
    // 0x8080510C: and         $v1, $at, $a2
    ctx->r3 = ctx->r1 & ctx->r6;
    // 0x80805110: bne         $v1, $s2, L_80805120
    if (ctx->r3 != ctx->r18) {
        // 0x80805114: addu        $v0, $s0, $v0
        ctx->r2 = ADD32(ctx->r16, ctx->r2);
            goto L_80805120;
    }
    // 0x80805114: addu        $v0, $s0, $v0
    ctx->r2 = ADD32(ctx->r16, ctx->r2);
    // 0x80805118: j           L_80805190
    // 0x8080511C: or          $s2, $s0, $zero
    ctx->r18 = ctx->r16 | 0;
        goto L_80805190;
    // 0x8080511C: or          $s2, $s0, $zero
    ctx->r18 = ctx->r16 | 0;
L_80805120:
    // 0x80805120: or          $s1, $a0, $zero
    ctx->r17 = ctx->r4 | 0;
    // 0x80805124: or          $s5, $v0, $zero
    ctx->r21 = ctx->r2 | 0;
    // 0x80805128: subu        $s3, $v1, $s2
    ctx->r19 = SUB32(ctx->r3, ctx->r18);
    // 0x8080512C: or          $a0, $s2, $zero
    ctx->r4 = ctx->r18 | 0;
    // 0x80805130: or          $a1, $s0, $zero
    ctx->r5 = ctx->r16 | 0;
    // 0x80805134: jal         0x8F000038
    // 0x80805138: or          $a2, $s3, $zero
    ctx->r6 = ctx->r19 | 0;
    recomp_load_overlays(rdram, ctx);
        goto after_0;
    // 0x80805138: or          $a2, $s3, $zero
    ctx->r6 = ctx->r19 | 0;
    after_0:
    // 0x8080513C: lw          $at, 0x0($s6)
    ctx->r1 = MEM_W(ctx->r22, 0X0);
    // 0x80805140: bltz        $at, L_8080516C
    if (SIGNED(ctx->r1) < 0) {
        // 0x80805144: nop
    
            goto L_8080516C;
    }
    // 0x80805144: nop

    // 0x80805148: addiu       $at, $s3, 0x1
    ctx->r1 = ADD32(ctx->r19, 0X1);
    // 0x8080514C: addiu       $v0, $zero, -0x2
    ctx->r2 = ADD32(0, -0X2);
    // 0x80805150: and         $s3, $at, $v0
    ctx->r19 = ctx->r1 & ctx->r2;
    // 0x80805154: or          $a0, $s2, $zero
    ctx->r4 = ctx->r18 | 0;
    // 0x80805158: or          $a1, $s0, $zero
    ctx->r5 = ctx->r16 | 0;
    // 0x8080515C: jal         0x80000000
    // 0x80805160: or          $a2, $s3, $zero
    ctx->r6 = ctx->r19 | 0;
    func_80001640_2240(rdram, ctx);
        goto after_1;
    // 0x80805160: or          $a2, $s3, $zero
    ctx->r6 = ctx->r19 | 0;
    after_1:
    // 0x80805164: j           L_80805180
    // 0x80805168: addu        $s2, $s0, $s3
    ctx->r18 = ADD32(ctx->r16, ctx->r19);
        goto L_80805180;
    // 0x80805168: addu        $s2, $s0, $s3
    ctx->r18 = ADD32(ctx->r16, ctx->r19);
L_8080516C:
    // 0x8080516C: or          $a0, $s2, $zero
    ctx->r4 = ctx->r18 | 0;
    // 0x80805170: or          $a1, $s0, $zero
    ctx->r5 = ctx->r16 | 0;
    // 0x80805174: jal         0x80000000
    // 0x80805178: or          $a2, $s3, $zero
    ctx->r6 = ctx->r19 | 0;
    func_80005394_5F94(rdram, ctx);
        goto after_2;
    // 0x80805178: or          $a2, $s3, $zero
    ctx->r6 = ctx->r19 | 0;
    after_2:
    // 0x8080517C: or          $s2, $v0, $zero
    ctx->r18 = ctx->r2 | 0;
L_80805180:
    // 0x80805180: or          $a0, $s1, $zero
    ctx->r4 = ctx->r17 | 0;
    // 0x80805184: jal         0x80801CB0
    // 0x80805188: or          $a1, $s0, $zero
    ctx->r5 = ctx->r16 | 0;
    overlay_apply_relocations(rdram, ctx);
        goto after_3;
    // 0x80805188: or          $a1, $s0, $zero
    ctx->r5 = ctx->r16 | 0;
    after_3:
    // 0x8080518C: or          $v0, $s5, $zero
    ctx->r2 = ctx->r21 | 0;
L_80805190:
    // 0x80805190: lui         $at, 0x8016
    ctx->r1 = S32(0X8016 << 16);
    // 0x80805194: sb          $s4, -0x3A2C($at)
    MEM_B(-0X3A2C, ctx->r1) = ctx->r20;
    // 0x80805198: sltu        $at, $s2, $v0
    ctx->r1 = ctx->r18 < ctx->r2 ? 1 : 0;
    // 0x8080519C: beq         $at, $zero, L_808051B8
    if (ctx->r1 == 0) {
        // 0x808051A0: nop
    
            goto L_808051B8;
    }
    // 0x808051A0: nop

L_808051A4:
    // 0x808051A4: sb          $zero, 0x0($s2)
    MEM_B(0X0, ctx->r18) = 0;
    // 0x808051A8: addiu       $s2, $s2, 0x1
    ctx->r18 = ADD32(ctx->r18, 0X1);
    // 0x808051AC: sltu        $at, $s2, $v0
    ctx->r1 = ctx->r18 < ctx->r2 ? 1 : 0;
    // 0x808051B0: bne         $at, $zero, L_808051A4
    if (ctx->r1 != 0) {
        // 0x808051B4: nop
    
            goto L_808051A4;
    }
    // 0x808051B4: nop

L_808051B8:
    // 0x808051B8: lw          $s0, 0x10($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X10);
    // 0x808051BC: lw          $s1, 0x14($sp)
    ctx->r17 = MEM_W(ctx->r29, 0X14);
    // 0x808051C0: lw          $s2, 0x18($sp)
    ctx->r18 = MEM_W(ctx->r29, 0X18);
    // 0x808051C4: lw          $s3, 0x1C($sp)
    ctx->r19 = MEM_W(ctx->r29, 0X1C);
    // 0x808051C8: lw          $s4, 0x20($sp)
    ctx->r20 = MEM_W(ctx->r29, 0X20);
    // 0x808051CC: lw          $s5, 0x24($sp)
    ctx->r21 = MEM_W(ctx->r29, 0X24);
    // 0x808051D0: lw          $s6, 0x28($sp)
    ctx->r22 = MEM_W(ctx->r29, 0X28);
    // 0x808051D4: lw          $ra, 0x2C($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X2C);
    // 0x808051D8: addiu       $sp, $sp, 0x30
    ctx->r29 = ADD32(ctx->r29, 0X30);
L_808051DC:
    // 0x808051DC: jr          $ra
    // 0x808051E0: nop

    return;
    // 0x808051E0: nop

;}
RECOMP_FUNC void func_8001481C_1541C(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x808051E4: addiu       $sp, $sp, -0x20
    ctx->r29 = ADD32(ctx->r29, -0X20);
    // 0x808051E8: sw          $ra, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->r31;
    // 0x808051EC: sw          $s1, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r17;
    // 0x808051F0: sw          $s0, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r16;
    // 0x808051F4: or          $s0, $a0, $zero
    ctx->r16 = ctx->r4 | 0;
    // 0x808051F8: lw          $a1, 0x2C($a0)
    ctx->r5 = MEM_W(ctx->r4, 0X2C);
    // 0x808051FC: lhu         $a0, 0x28($a0)
    ctx->r4 = MEM_HU(ctx->r4, 0X28);
    // 0x80805200: jal         0x80000000
    // 0x80805204: nop

    func_80001EB0_2AB0(rdram, ctx);
        goto after_0;
    // 0x80805204: nop

    after_0:
    // 0x80805208: lw          $a0, 0x8($s0)
    ctx->r4 = MEM_W(ctx->r16, 0X8);
    // 0x8080520C: beq         $a0, $zero, L_8080525C
    if (ctx->r4 == 0) {
        // 0x80805210: nop
    
            goto L_8080525C;
    }
    // 0x80805210: nop

    // 0x80805214: lhu         $a1, 0x28($s0)
    ctx->r5 = MEM_HU(ctx->r16, 0X28);
    // 0x80805218: jal         0x80000000
    // 0x8080521C: nop

    func_80014840_15440(rdram, ctx);
        goto after_1;
    // 0x8080521C: nop

    after_1:
    // 0x80805220: lhu         $a0, 0x28($s0)
    ctx->r4 = MEM_HU(ctx->r16, 0X28);
    // 0x80805224: jal         0x80000000
    // 0x80805228: or          $s1, $v0, $zero
    ctx->r17 = ctx->r2 | 0;
    func_800141C4_14DC4(rdram, ctx);
        goto after_2;
    // 0x80805228: or          $s1, $v0, $zero
    ctx->r17 = ctx->r2 | 0;
    after_2:
    // 0x8080522C: beq         $s1, $zero, L_8080525C
    if (ctx->r17 == 0) {
        // 0x80805230: nop
    
            goto L_8080525C;
    }
    // 0x80805230: nop

    // 0x80805234: lw          $v1, 0x8($s0)
    ctx->r3 = MEM_W(ctx->r16, 0X8);
    // 0x80805238: beq         $s1, $v1, L_8080525C
    if (ctx->r17 == ctx->r3) {
        // 0x8080523C: nop
    
            goto L_8080525C;
    }
    // 0x8080523C: nop

    // 0x80805240: lui         $at, 0xBFFF
    ctx->r1 = S32(0XBFFF << 16);
    // 0x80805244: ori         $at, $at, 0xFFFF
    ctx->r1 = ctx->r1 | 0XFFFF;
    // 0x80805248: and         $at, $v0, $at
    ctx->r1 = ctx->r2 & ctx->r1;
    // 0x8080524C: addu        $at, $at, $v1
    ctx->r1 = ADD32(ctx->r1, ctx->r3);
    // 0x80805250: lui         $v0, 0xF800
    ctx->r2 = S32(0XF800 << 16);
    // 0x80805254: addu        $at, $at, $v0
    ctx->r1 = ADD32(ctx->r1, ctx->r2);
    // 0x80805258: sw          $at, 0x8($s0)
    MEM_W(0X8, ctx->r16) = ctx->r1;
L_8080525C:
    // 0x8080525C: lw          $a0, 0xC($s0)
    ctx->r4 = MEM_W(ctx->r16, 0XC);
    // 0x80805260: beq         $a0, $zero, L_808052B0
    if (ctx->r4 == 0) {
        // 0x80805264: nop
    
            goto L_808052B0;
    }
    // 0x80805264: nop

    // 0x80805268: lhu         $a1, 0x28($s0)
    ctx->r5 = MEM_HU(ctx->r16, 0X28);
    // 0x8080526C: jal         0x80000000
    // 0x80805270: nop

    func_80014840_15440(rdram, ctx);
        goto after_3;
    // 0x80805270: nop

    after_3:
    // 0x80805274: lhu         $a0, 0x28($s0)
    ctx->r4 = MEM_HU(ctx->r16, 0X28);
    // 0x80805278: jal         0x80000000
    // 0x8080527C: or          $s1, $v0, $zero
    ctx->r17 = ctx->r2 | 0;
    func_800141C4_14DC4(rdram, ctx);
        goto after_4;
    // 0x8080527C: or          $s1, $v0, $zero
    ctx->r17 = ctx->r2 | 0;
    after_4:
    // 0x80805280: beq         $s1, $zero, L_808052B0
    if (ctx->r17 == 0) {
        // 0x80805284: nop
    
            goto L_808052B0;
    }
    // 0x80805284: nop

    // 0x80805288: lw          $v1, 0xC($s0)
    ctx->r3 = MEM_W(ctx->r16, 0XC);
    // 0x8080528C: beq         $s1, $v1, L_808052B0
    if (ctx->r17 == ctx->r3) {
        // 0x80805290: nop
    
            goto L_808052B0;
    }
    // 0x80805290: nop

    // 0x80805294: lui         $at, 0xBFFF
    ctx->r1 = S32(0XBFFF << 16);
    // 0x80805298: ori         $at, $at, 0xFFFF
    ctx->r1 = ctx->r1 | 0XFFFF;
    // 0x8080529C: and         $at, $v0, $at
    ctx->r1 = ctx->r2 & ctx->r1;
    // 0x808052A0: addu        $at, $at, $v1
    ctx->r1 = ADD32(ctx->r1, ctx->r3);
    // 0x808052A4: lui         $v0, 0xF800
    ctx->r2 = S32(0XF800 << 16);
    // 0x808052A8: addu        $at, $at, $v0
    ctx->r1 = ADD32(ctx->r1, ctx->r2);
    // 0x808052AC: sw          $at, 0xC($s0)
    MEM_W(0XC, ctx->r16) = ctx->r1;
L_808052B0:
    // 0x808052B0: lw          $a0, 0x10($s0)
    ctx->r4 = MEM_W(ctx->r16, 0X10);
    // 0x808052B4: beq         $a0, $zero, L_80805304
    if (ctx->r4 == 0) {
        // 0x808052B8: nop
    
            goto L_80805304;
    }
    // 0x808052B8: nop

    // 0x808052BC: lhu         $a1, 0x28($s0)
    ctx->r5 = MEM_HU(ctx->r16, 0X28);
    // 0x808052C0: jal         0x80000000
    // 0x808052C4: nop

    func_80014840_15440(rdram, ctx);
        goto after_5;
    // 0x808052C4: nop

    after_5:
    // 0x808052C8: lhu         $a0, 0x28($s0)
    ctx->r4 = MEM_HU(ctx->r16, 0X28);
    // 0x808052CC: jal         0x80000000
    // 0x808052D0: or          $s1, $v0, $zero
    ctx->r17 = ctx->r2 | 0;
    func_800141C4_14DC4(rdram, ctx);
        goto after_6;
    // 0x808052D0: or          $s1, $v0, $zero
    ctx->r17 = ctx->r2 | 0;
    after_6:
    // 0x808052D4: beq         $s1, $zero, L_80805304
    if (ctx->r17 == 0) {
        // 0x808052D8: nop
    
            goto L_80805304;
    }
    // 0x808052D8: nop

    // 0x808052DC: lw          $v1, 0x10($s0)
    ctx->r3 = MEM_W(ctx->r16, 0X10);
    // 0x808052E0: beq         $s1, $v1, L_80805304
    if (ctx->r17 == ctx->r3) {
        // 0x808052E4: nop
    
            goto L_80805304;
    }
    // 0x808052E4: nop

    // 0x808052E8: lui         $at, 0xBFFF
    ctx->r1 = S32(0XBFFF << 16);
    // 0x808052EC: ori         $at, $at, 0xFFFF
    ctx->r1 = ctx->r1 | 0XFFFF;
    // 0x808052F0: and         $at, $v0, $at
    ctx->r1 = ctx->r2 & ctx->r1;
    // 0x808052F4: addu        $at, $at, $v1
    ctx->r1 = ADD32(ctx->r1, ctx->r3);
    // 0x808052F8: lui         $v0, 0xF800
    ctx->r2 = S32(0XF800 << 16);
    // 0x808052FC: addu        $at, $at, $v0
    ctx->r1 = ADD32(ctx->r1, ctx->r2);
    // 0x80805300: sw          $at, 0x10($s0)
    MEM_W(0X10, ctx->r16) = ctx->r1;
L_80805304:
    // 0x80805304: lw          $s0, 0x14($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X14);
    // 0x80805308: lw          $s1, 0x18($sp)
    ctx->r17 = MEM_W(ctx->r29, 0X18);
    // 0x8080530C: lw          $ra, 0x1C($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X1C);
    // 0x80805310: jr          $ra
    // 0x80805314: addiu       $sp, $sp, 0x20
    ctx->r29 = ADD32(ctx->r29, 0X20);
    return;
    // 0x80805314: addiu       $sp, $sp, 0x20
    ctx->r29 = ADD32(ctx->r29, 0X20);
;}
RECOMP_FUNC void func_8001198C_1258C(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x80805318: addiu       $sp, $sp, -0x18
    ctx->r29 = ADD32(ctx->r29, -0X18);
    // 0x8080531C: sw          $ra, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r31;
    // 0x80805320: jal         0x80000000
    // 0x80805324: addiu       $a0, $zero, 0x3C
    ctx->r4 = ADD32(0, 0X3C);
    func_80013B14_14714(rdram, ctx);
        goto after_0;
    // 0x80805324: addiu       $a0, $zero, 0x3C
    ctx->r4 = ADD32(0, 0X3C);
    after_0:
    // 0x80805328: jal         0x80000000
    // 0x8080532C: addiu       $a0, $zero, 0x3C
    ctx->r4 = ADD32(0, 0X3C);
    func_800141C4_14DC4(rdram, ctx);
        goto after_1;
    // 0x8080532C: addiu       $a0, $zero, 0x3C
    ctx->r4 = ADD32(0, 0X3C);
    after_1:
    // 0x80805330: or          $a1, $v0, $zero
    ctx->r5 = ctx->r2 | 0;
    // 0x80805334: jal         0x80000000
    // 0x80805338: addiu       $a0, $zero, 0x3C
    ctx->r4 = ADD32(0, 0X3C);
    func_80001EB0_2AB0(rdram, ctx);
        goto after_2;
    // 0x80805338: addiu       $a0, $zero, 0x3C
    ctx->r4 = ADD32(0, 0X3C);
    after_2:
    // 0x8080533C: lui         $at, 0x8007
    ctx->r1 = S32(0X8007 << 16);
    // 0x80805340: jal         0x80000000
    // 0x80805344: lw          $a0, -0x2CD8($at)
    ctx->r4 = MEM_W(ctx->r1, -0X2CD8);
    func_080026B8_71FE88(rdram, ctx);
        goto after_3;
    // 0x80805344: lw          $a0, -0x2CD8($at)
    ctx->r4 = MEM_W(ctx->r1, -0X2CD8);
    after_3:
    // 0x80805348: lw          $ra, 0x14($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X14);
    // 0x8080534C: jr          $ra
    // 0x80805350: addiu       $sp, $sp, 0x18
    ctx->r29 = ADD32(ctx->r29, 0X18);
    return;
    // 0x80805350: addiu       $sp, $sp, 0x18
    ctx->r29 = ADD32(ctx->r29, 0X18);
;}
RECOMP_FUNC void func_8003AFB0_3BBB0(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x80805354: lui         $at, 0x801C
    ctx->r1 = S32(0X801C << 16);
    // 0x80805358: lw          $v0, 0x1728($at)
    ctx->r2 = MEM_W(ctx->r1, 0X1728);
    // 0x8080535C: lbu         $at, 0x48($v0)
    ctx->r1 = MEM_BU(ctx->r2, 0X48);
    // 0x80805360: lh          $v1, 0x40($v0)
    ctx->r3 = MEM_H(ctx->r2, 0X40);
    // 0x80805364: addu        $at, $v1, $at
    ctx->r1 = ADD32(ctx->r3, ctx->r1);
    // 0x80805368: lh          $v1, 0x42($v0)
    ctx->r3 = MEM_H(ctx->r2, 0X42);
    // 0x8080536C: addu        $at, $at, $v1
    ctx->r1 = ADD32(ctx->r1, ctx->r3);
    // 0x80805370: lhu         $v1, 0x3A($v0)
    ctx->r3 = MEM_HU(ctx->r2, 0X3A);
    // 0x80805374: mult        $at, $v1
    result = S64(S32(ctx->r1)) * S64(S32(ctx->r3)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x80805378: mflo        $a1
    ctx->r5 = lo;
    // 0x8080537C: lui         $at, 0x7F
    ctx->r1 = S32(0X7F << 16);
    // 0x80805380: ori         $at, $at, 0xFFFF
    ctx->r1 = ctx->r1 | 0XFFFF;
    // 0x80805384: slt         $v1, $at, $a1
    ctx->r3 = SIGNED(ctx->r1) < SIGNED(ctx->r5) ? 1 : 0;
    // 0x80805388: slti        $at, $a1, 0x1
    ctx->r1 = SIGNED(ctx->r5) < 0X1 ? 1 : 0;
    // 0x8080538C: bne         $at, $zero, L_80805398
    if (ctx->r1 != 0) {
        // 0x80805390: addiu       $a0, $zero, 0x0
        ctx->r4 = ADD32(0, 0X0);
            goto L_80805398;
    }
    // 0x80805390: addiu       $a0, $zero, 0x0
    ctx->r4 = ADD32(0, 0X0);
    // 0x80805394: or          $a0, $a1, $zero
    ctx->r4 = ctx->r5 | 0;
L_80805398:
    // 0x80805398: lhu         $a1, 0x4A($v0)
    ctx->r5 = MEM_HU(ctx->r2, 0X4A);
    // 0x8080539C: bne         $v1, $zero, L_808053A8
    if (ctx->r3 != 0) {
        // 0x808053A0: addiu       $a2, $zero, 0x7FFF
        ctx->r6 = ADD32(0, 0X7FFF);
            goto L_808053A8;
    }
    // 0x808053A0: addiu       $a2, $zero, 0x7FFF
    ctx->r6 = ADD32(0, 0X7FFF);
    // 0x808053A4: srl         $a2, $a0, 8
    ctx->r6 = S32(U32(ctx->r4) >> 8);
L_808053A8:
    // 0x808053A8: addiu       $sp, $sp, -0x20
    ctx->r29 = ADD32(ctx->r29, -0X20);
    // 0x808053AC: sw          $ra, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->r31;
    // 0x808053B0: sw          $s1, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r17;
    // 0x808053B4: sw          $s0, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r16;
    // 0x808053B8: mult        $a2, $a1
    result = S64(S32(ctx->r6)) * S64(S32(ctx->r5)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x808053BC: mflo        $at
    ctx->r1 = lo;
    // 0x808053C0: lhu         $a0, 0xAE($v0)
    ctx->r4 = MEM_HU(ctx->r2, 0XAE);
    // 0x808053C4: srl         $s1, $at, 8
    ctx->r17 = S32(U32(ctx->r1) >> 8);
    // 0x808053C8: lbu         $at, 0x6($v0)
    ctx->r1 = MEM_BU(ctx->r2, 0X6);
    // 0x808053CC: andi        $at, $at, 0xFE
    ctx->r1 = ctx->r1 & 0XFE;
    // 0x808053D0: sb          $at, 0x6($v0)
    MEM_B(0X6, ctx->r2) = ctx->r1;
    // 0x808053D4: lui         $at, 0x801C
    ctx->r1 = S32(0X801C << 16);
    // 0x808053D8: lbu         $v1, 0x9D6($at)
    ctx->r3 = MEM_BU(ctx->r1, 0X9D6);
    // 0x808053DC: sltiu       $at, $a0, 0x1
    ctx->r1 = ctx->r4 < 0X1 ? 1 : 0;
    // 0x808053E0: bne         $at, $zero, L_808053F4
    if (ctx->r1 != 0) {
        // 0x808053E4: nop
    
            goto L_808053F4;
    }
    // 0x808053E4: nop

    // 0x808053E8: mult        $s1, $a0
    result = S64(S32(ctx->r17)) * S64(S32(ctx->r4)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x808053EC: mflo        $at
    ctx->r1 = lo;
    // 0x808053F0: srl         $s1, $at, 8
    ctx->r17 = S32(U32(ctx->r1) >> 8);
L_808053F4:
    // 0x808053F4: lw          $at, 0x0($v0)
    ctx->r1 = MEM_W(ctx->r2, 0X0);
    // 0x808053F8: andi        $s0, $at, 0x7FFF
    ctx->r16 = ctx->r1 & 0X7FFF;
    // 0x808053FC: sltiu       $at, $v1, 0x1
    ctx->r1 = ctx->r3 < 0X1 ? 1 : 0;
    // 0x80805400: bne         $at, $zero, L_80805414
    if (ctx->r1 != 0) {
        // 0x80805404: sltiu       $v0, $s0, 0x100
        ctx->r2 = ctx->r16 < 0X100 ? 1 : 0;
            goto L_80805414;
    }
    // 0x80805404: sltiu       $v0, $s0, 0x100
    ctx->r2 = ctx->r16 < 0X100 ? 1 : 0;
    // 0x80805408: mult        $s1, $v1
    result = S64(S32(ctx->r17)) * S64(S32(ctx->r3)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x8080540C: mflo        $at
    ctx->r1 = lo;
    // 0x80805410: srl         $s1, $at, 8
    ctx->r17 = S32(U32(ctx->r1) >> 8);
L_80805414:
    // 0x80805414: beq         $v0, $zero, L_8080546C
    if (ctx->r2 == 0) {
        // 0x80805418: nop
    
            goto L_8080546C;
    }
    // 0x80805418: nop

    // 0x8080541C: lui         $at, 0x801C
    ctx->r1 = S32(0X801C << 16);
    // 0x80805420: lbu         $v0, 0x9D3($at)
    ctx->r2 = MEM_BU(ctx->r1, 0X9D3);
    // 0x80805424: sltiu       $at, $v0, 0x1
    ctx->r1 = ctx->r2 < 0X1 ? 1 : 0;
    // 0x80805428: bne         $at, $zero, L_8080543C
    if (ctx->r1 != 0) {
        // 0x8080542C: nop
    
            goto L_8080543C;
    }
    // 0x8080542C: nop

    // 0x80805430: mult        $s1, $v0
    result = S64(S32(ctx->r17)) * S64(S32(ctx->r2)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x80805434: mflo        $at
    ctx->r1 = lo;
    // 0x80805438: srl         $s1, $at, 8
    ctx->r17 = S32(U32(ctx->r1) >> 8);
L_8080543C:
    // 0x8080543C: lui         $at, 0x801C
    ctx->r1 = S32(0X801C << 16);
    // 0x80805440: lbu         $v0, 0x9DC($at)
    ctx->r2 = MEM_BU(ctx->r1, 0X9DC);
    // 0x80805444: sltiu       $at, $v0, 0x1
    ctx->r1 = ctx->r2 < 0X1 ? 1 : 0;
    // 0x80805448: bne         $at, $zero, L_8080545C
    if (ctx->r1 != 0) {
        // 0x8080544C: nop
    
            goto L_8080545C;
    }
    // 0x8080544C: nop

    // 0x80805450: mult        $s1, $v0
    result = S64(S32(ctx->r17)) * S64(S32(ctx->r2)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x80805454: mflo        $at
    ctx->r1 = lo;
    // 0x80805458: srl         $s1, $at, 8
    ctx->r17 = S32(U32(ctx->r1) >> 8);
L_8080545C:
    // 0x8080545C: jal         0x8F000028
    // 0x80805460: nop

    recomp_get_bgm_volume(rdram, ctx);
        goto after_0;
    // 0x80805460: nop

    after_0:
    // 0x80805464: j           L_80805474
    // 0x80805468: nop

        goto L_80805474;
    // 0x80805468: nop

L_8080546C:
    // 0x8080546C: jal         0x8F00002C
    // 0x80805470: nop

    recomp_get_se_volume(rdram, ctx);
        goto after_1;
    // 0x80805470: nop

    after_1:
L_80805474:
    // 0x80805474: mtc1        $s1, $f2
    ctx->f2.u32l = ctx->r17;
    // 0x80805478: nop

    // 0x8080547C: cvt.s.w     $f2, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    ctx->f2.fl = CVT_S_W(ctx->f2.u32l);
    // 0x80805480: mul.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = MUL_S(ctx->f0.fl, ctx->f2.fl);
    // 0x80805484: trunc.w.s   $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    ctx->f0.u32l = TRUNC_W_S(ctx->f0.fl);
    // 0x80805488: lui         $at, 0x801C
    ctx->r1 = S32(0X801C << 16);
    // 0x8080548C: lbu         $v1, 0x9CF($at)
    ctx->r3 = MEM_BU(ctx->r1, 0X9CF);
    // 0x80805490: lui         $at, 0x801C
    ctx->r1 = S32(0X801C << 16);
    // 0x80805494: lhu         $a0, 0x9E8($at)
    ctx->r4 = MEM_HU(ctx->r1, 0X9E8);
    // 0x80805498: sltiu       $at, $v1, 0x1
    ctx->r1 = ctx->r3 < 0X1 ? 1 : 0;
    // 0x8080549C: bne         $at, $zero, L_808054B0
    if (ctx->r1 != 0) {
        // 0x808054A0: mfc1        $v0, $f0
        ctx->r2 = (int32_t)ctx->f0.u32l;
            goto L_808054B0;
    }
    // 0x808054A0: mfc1        $v0, $f0
    ctx->r2 = (int32_t)ctx->f0.u32l;
    // 0x808054A4: mult        $v1, $v0
    result = S64(S32(ctx->r3)) * S64(S32(ctx->r2)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x808054A8: mflo        $at
    ctx->r1 = lo;
    // 0x808054AC: sra         $v0, $at, 8
    ctx->r2 = S32(SIGNED(ctx->r1) >> 8);
L_808054B0:
    // 0x808054B0: beq         $s0, $a0, L_808054EC
    if (ctx->r16 == ctx->r4) {
        // 0x808054B4: addiu       $v1, $zero, 0x0
        ctx->r3 = ADD32(0, 0X0);
            goto L_808054EC;
    }
    // 0x808054B4: addiu       $v1, $zero, 0x0
    ctx->r3 = ADD32(0, 0X0);
    // 0x808054B8: lui         $at, 0x801C
    ctx->r1 = S32(0X801C << 16);
    // 0x808054BC: addiu       $a0, $at, 0x9E8
    ctx->r4 = ADD32(ctx->r1, 0X9E8);
    // 0x808054C0: lhu         $at, 0x2($a0)
    ctx->r1 = MEM_HU(ctx->r4, 0X2);
    // 0x808054C4: beq         $s0, $at, L_808054EC
    if (ctx->r16 == ctx->r1) {
        // 0x808054C8: addiu       $v1, $zero, 0x1
        ctx->r3 = ADD32(0, 0X1);
            goto L_808054EC;
    }
    // 0x808054C8: addiu       $v1, $zero, 0x1
    ctx->r3 = ADD32(0, 0X1);
    // 0x808054CC: lhu         $at, 0x4($a0)
    ctx->r1 = MEM_HU(ctx->r4, 0X4);
    // 0x808054D0: beq         $s0, $at, L_808054EC
    if (ctx->r16 == ctx->r1) {
        // 0x808054D4: addiu       $v1, $zero, 0x2
        ctx->r3 = ADD32(0, 0X2);
            goto L_808054EC;
    }
    // 0x808054D4: addiu       $v1, $zero, 0x2
    ctx->r3 = ADD32(0, 0X2);
    // 0x808054D8: lui         $at, 0x801C
    ctx->r1 = S32(0X801C << 16);
    // 0x808054DC: addiu       $at, $at, 0x9E8
    ctx->r1 = ADD32(ctx->r1, 0X9E8);
    // 0x808054E0: lhu         $at, 0x6($at)
    ctx->r1 = MEM_HU(ctx->r1, 0X6);
    // 0x808054E4: bne         $s0, $at, L_80805508
    if (ctx->r16 != ctx->r1) {
        // 0x808054E8: addiu       $v1, $zero, 0x3
        ctx->r3 = ADD32(0, 0X3);
            goto L_80805508;
    }
    // 0x808054E8: addiu       $v1, $zero, 0x3
    ctx->r3 = ADD32(0, 0X3);
L_808054EC:
    // 0x808054EC: lui         $at, 0x801C
    ctx->r1 = S32(0X801C << 16);
    // 0x808054F0: addiu       $at, $at, 0x9E0
    ctx->r1 = ADD32(ctx->r1, 0X9E0);
    // 0x808054F4: addu        $at, $at, $v1
    ctx->r1 = ADD32(ctx->r1, ctx->r3);
    // 0x808054F8: lbu         $at, 0x0($at)
    ctx->r1 = MEM_BU(ctx->r1, 0X0);
    // 0x808054FC: mult        $v0, $at
    result = S64(S32(ctx->r2)) * S64(S32(ctx->r1)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x80805500: mflo        $at
    ctx->r1 = lo;
    // 0x80805504: sra         $v0, $at, 8
    ctx->r2 = S32(SIGNED(ctx->r1) >> 8);
L_80805508:
    // 0x80805508: lui         $at, 0x801C
    ctx->r1 = S32(0X801C << 16);
    // 0x8080550C: lw          $v1, 0x1728($at)
    ctx->r3 = MEM_W(ctx->r1, 0X1728);
    // 0x80805510: lhu         $a0, 0x4C($v1)
    ctx->r4 = MEM_HU(ctx->r3, 0X4C);
    // 0x80805514: lh          $at, 0xA8($v1)
    ctx->r1 = MEM_H(ctx->r3, 0XA8);
    // 0x80805518: bne         $v0, $at, L_8080552C
    if (ctx->r2 != ctx->r1) {
        // 0x8080551C: nop
    
            goto L_8080552C;
    }
    // 0x8080551C: nop

    // 0x80805520: lhu         $at, 0xAA($v1)
    ctx->r1 = MEM_HU(ctx->r3, 0XAA);
    // 0x80805524: beq         $a0, $at, L_80805574
    if (ctx->r4 == ctx->r1) {
        // 0x80805528: nop
    
            goto L_80805574;
    }
    // 0x80805528: nop

L_8080552C:
    // 0x8080552C: addiu       $at, $zero, 0x1388
    ctx->r1 = ADD32(0, 0X1388);
    // 0x80805530: mult        $a0, $at
    result = S64(S32(ctx->r4)) * S64(S32(ctx->r1)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x80805534: mflo        $a3
    ctx->r7 = lo;
    // 0x80805538: sh          $a0, 0xAA($v1)
    MEM_H(0XAA, ctx->r3) = ctx->r4;
    // 0x8080553C: sh          $v0, 0xA8($v1)
    MEM_H(0XA8, ctx->r3) = ctx->r2;
    // 0x80805540: lui         $at, 0x801C
    ctx->r1 = S32(0X801C << 16);
    // 0x80805544: lbu         $at, 0x9CC($at)
    ctx->r1 = MEM_BU(ctx->r1, 0X9CC);
    // 0x80805548: sll         $v1, $at, 2
    ctx->r3 = S32(ctx->r1 << 2);
    // 0x8080554C: sll         $at, $at, 5
    ctx->r1 = S32(ctx->r1 << 5);
    // 0x80805550: subu        $at, $at, $v1
    ctx->r1 = SUB32(ctx->r1, ctx->r3);
    // 0x80805554: lui         $v1, 0x801C
    ctx->r3 = S32(0X801C << 16);
    // 0x80805558: addiu       $v1, $v1, 0xA68
    ctx->r3 = ADD32(ctx->r3, 0XA68);
    // 0x8080555C: addu        $a1, $v1, $at
    ctx->r5 = ADD32(ctx->r3, ctx->r1);
    // 0x80805560: lui         $at, 0x8008
    ctx->r1 = S32(0X8008 << 16);
    // 0x80805564: lw          $a0, -0x5DD0($at)
    ctx->r4 = MEM_W(ctx->r1, -0X5DD0);
    // 0x80805568: sll         $at, $v0, 16
    ctx->r1 = S32(ctx->r2 << 16);
    // 0x8080556C: jal         0x80000000
    // 0x80805570: sra         $a2, $at, 16
    ctx->r6 = S32(SIGNED(ctx->r1) >> 16);
    alSynSetVol(rdram, ctx);
        goto after_2;
    // 0x80805570: sra         $a2, $at, 16
    ctx->r6 = S32(SIGNED(ctx->r1) >> 16);
    after_2:
L_80805574:
    // 0x80805574: lw          $s0, 0x14($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X14);
    // 0x80805578: lw          $s1, 0x18($sp)
    ctx->r17 = MEM_W(ctx->r29, 0X18);
    // 0x8080557C: lw          $ra, 0x1C($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X1C);
    // 0x80805580: jr          $ra
    // 0x80805584: addiu       $sp, $sp, 0x20
    ctx->r29 = ADD32(ctx->r29, 0X20);
    return;
    // 0x80805584: addiu       $sp, $sp, 0x20
    ctx->r29 = ADD32(ctx->r29, 0X20);
;}
RECOMP_FUNC void func_8000A5C4_B1C4(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x80805588: lui         $at, 0x8006
    ctx->r1 = S32(0X8006 << 16);
    // 0x8080558C: addiu       $v0, $at, -0x468C
    ctx->r2 = ADD32(ctx->r1, -0X468C);
    // 0x80805590: addiu       $a1, $a0, 0x98
    ctx->r5 = ADD32(ctx->r4, 0X98);
    // 0x80805594: lw          $v1, 0x0($a0)
    ctx->r3 = MEM_W(ctx->r4, 0X0);
    // 0x80805598: or          $a2, $a0, $zero
    ctx->r6 = ctx->r4 | 0;
L_8080559C:
    // 0x8080559C: lbu         $at, 0x0($v0)
    ctx->r1 = MEM_BU(ctx->r2, 0X0);
    // 0x808055A0: sb          $at, 0x0($a2)
    MEM_B(0X0, ctx->r6) = ctx->r1;
    // 0x808055A4: addiu       $a2, $a2, 0x1
    ctx->r6 = ADD32(ctx->r6, 0X1);
    // 0x808055A8: bne         $a2, $a1, L_8080559C
    if (ctx->r6 != ctx->r5) {
        // 0x808055AC: addiu       $v0, $v0, 0x1
        ctx->r2 = ADD32(ctx->r2, 0X1);
            goto L_8080559C;
    }
    // 0x808055AC: addiu       $v0, $v0, 0x1
    ctx->r2 = ADD32(ctx->r2, 0X1);
    // 0x808055B0: sw          $v1, 0x0($a0)
    MEM_W(0X0, ctx->r4) = ctx->r3;
    // 0x808055B4: lbu         $at, 0x5F($a0)
    ctx->r1 = MEM_BU(ctx->r4, 0X5F);
    // 0x808055B8: ori         $at, $at, 0x1
    ctx->r1 = ctx->r1 | 0X1;
    // 0x808055BC: jr          $ra
    // 0x808055C0: sb          $at, 0x5F($a0)
    MEM_B(0X5F, ctx->r4) = ctx->r1;
    return;
    // 0x808055C0: sb          $at, 0x5F($a0)
    MEM_B(0X5F, ctx->r4) = ctx->r1;
;}
RECOMP_FUNC void func_08002414_715384(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x808055C4: addiu       $sp, $sp, -0x28
    ctx->r29 = ADD32(ctx->r29, -0X28);
    // 0x808055C8: sdc1        $f20, 0x20($sp)
    CHECK_FR(ctx, 20);
    SD(ctx->f20.u64, 0X20, ctx->r29);
    // 0x808055CC: sw          $ra, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->r31;
    // 0x808055D0: sw          $s2, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r18;
    // 0x808055D4: sw          $s1, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r17;
    // 0x808055D8: sw          $s0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r16;
    // 0x808055DC: or          $s2, $a2, $zero
    ctx->r18 = ctx->r6 | 0;
    // 0x808055E0: or          $s0, $a1, $zero
    ctx->r16 = ctx->r5 | 0;
    // 0x808055E4: beq         $a1, $zero, L_808055F8
    if (ctx->r5 == 0) {
        // 0x808055E8: or          $s1, $a0, $zero
        ctx->r17 = ctx->r4 | 0;
            goto L_808055F8;
    }
    // 0x808055E8: or          $s1, $a0, $zero
    ctx->r17 = ctx->r4 | 0;
    // 0x808055EC: lbu         $at, 0x5F($s0)
    ctx->r1 = MEM_BU(ctx->r16, 0X5F);
    // 0x808055F0: ori         $at, $at, 0x1
    ctx->r1 = ctx->r1 | 0X1;
    // 0x808055F4: sb          $at, 0x5F($s0)
    MEM_B(0X5F, ctx->r16) = ctx->r1;
L_808055F8:
    // 0x808055F8: jal         0x80000000
    // 0x808055FC: addiu       $a0, $zero, 0x1E
    ctx->r4 = ADD32(0, 0X1E);
    func_802192B4_5D4784(rdram, ctx);
        goto after_0;
    // 0x808055FC: addiu       $a0, $zero, 0x1E
    ctx->r4 = ADD32(0, 0X1E);
    after_0:
    // 0x80805600: sltiu       $at, $s2, 0x6
    ctx->r1 = ctx->r18 < 0X6 ? 1 : 0;
    // 0x80805604: mtc1        $v0, $f0
    ctx->f0.u32l = ctx->r2;
    // 0x80805608: nop

    // 0x8080560C: cvt.d.w     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    ctx->f0.d = CVT_D_W(ctx->f0.u32l);
    // 0x80805610: lwc1        $f2, 0xE0($s1)
    ctx->f2.u32l = MEM_W(ctx->r17, 0XE0);
    // 0x80805614: beq         $at, $zero, L_808057C4
    if (ctx->r1 == 0) {
        // 0x80805618: cvt.d.s     $f2, $f2
        CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f2.fl); 
    ctx->f2.d = CVT_D_S(ctx->f2.fl);
            goto L_808057C4;
    }
    // 0x80805618: cvt.d.s     $f2, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f2.fl); 
    ctx->f2.d = CVT_D_S(ctx->f2.fl);
    // 0x8080561C: sll         $at, $s2, 2
    ctx->r1 = S32(ctx->r18 << 2);
    // 0x80805620: lui         $v0, 0x8089
    ctx->r2 = S32(0X8089 << 16);
    // 0x80805624: addu        $at, $at, $v0
    gpr jr_addend_8080562C = ctx->r1;
    ctx->r1 = ADD32(ctx->r1, ctx->r2);
    // 0x80805628: lw          $at, -0x2F88($at)
    ctx->r1 = ADD32(ctx->r1, -0X2F88);
    // 0x8080562C: jr          $at
    // 0x80805630: nop

    switch (jr_addend_8080562C >> 2) {
        case 0: goto L_80805634; break;
        case 1: goto L_8080572C; break;
        case 2: goto L_808056A4; break;
        case 3: goto L_808056E8; break;
        case 4: goto L_8080566C; break;
        case 5: goto L_80805778; break;
        default: switch_error(__func__, 0x8080562C, 0x8088D078);
    }
    // 0x80805630: nop

L_80805634:
    // 0x80805634: lui         $at, 0x8080
    ctx->r1 = S32(0X8080 << 16);
    // 0x80805638: ldc1        $f4, 0x6718($at)
    CHECK_FR(ctx, 4);
    ctx->f4.u64 = LD(ctx->r1, 0X6718);
    // 0x8080563C: add.d       $f2, $f2, $f4
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f2.d); NAN_CHECK(ctx->f4.d); 
    ctx->f2.d = ctx->f2.d + ctx->f4.d;
    // 0x80805640: add.d       $f0, $f2, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.d); NAN_CHECK(ctx->f0.d); 
    ctx->f0.d = ctx->f2.d + ctx->f0.d;
    // 0x80805644: cvt.s.d     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.d); 
    ctx->f0.fl = CVT_S_D(ctx->f0.d);
    // 0x80805648: swc1        $f0, 0x8($s0)
    MEM_W(0X8, ctx->r16) = ctx->f0.u32l;
    // 0x8080564C: jal         0x80000000
    // 0x80805650: addiu       $a0, $zero, 0x1E
    ctx->r4 = ADD32(0, 0X1E);
    func_802192B4_5D4784(rdram, ctx);
        goto after_1;
    // 0x80805650: addiu       $a0, $zero, 0x1E
    ctx->r4 = ADD32(0, 0X1E);
    after_1:
    // 0x80805654: mtc1        $v0, $f0
    ctx->f0.u32l = ctx->r2;
    // 0x80805658: nop

    // 0x8080565C: cvt.s.w     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    ctx->f0.fl = CVT_S_W(ctx->f0.u32l);
    // 0x80805660: lwc1        $f2, 0xE8($s1)
    ctx->f2.u32l = MEM_W(ctx->r17, 0XE8);
    // 0x80805664: j           L_80805804
    // 0x80805668: add.s       $f0, $f2, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = ctx->f2.fl + ctx->f0.fl;
        goto L_80805804;
    // 0x80805668: add.s       $f0, $f2, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = ctx->f2.fl + ctx->f0.fl;
L_8080566C:
    // 0x8080566C: lui         $at, 0x8080
    ctx->r1 = S32(0X8080 << 16);
    // 0x80805670: ldc1        $f4, 0x6710($at)
    CHECK_FR(ctx, 4);
    ctx->f4.u64 = LD(ctx->r1, 0X6710);
    // 0x80805674: add.d       $f2, $f2, $f4
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f2.d); NAN_CHECK(ctx->f4.d); 
    ctx->f2.d = ctx->f2.d + ctx->f4.d;
    // 0x80805678: add.d       $f0, $f2, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.d); NAN_CHECK(ctx->f0.d); 
    ctx->f0.d = ctx->f2.d + ctx->f0.d;
    // 0x8080567C: cvt.s.d     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.d); 
    ctx->f0.fl = CVT_S_D(ctx->f0.d);
    // 0x80805680: swc1        $f0, 0x8($s0)
    MEM_W(0X8, ctx->r16) = ctx->f0.u32l;
    // 0x80805684: jal         0x80000000
    // 0x80805688: addiu       $a0, $zero, 0x1E
    ctx->r4 = ADD32(0, 0X1E);
    func_802192B4_5D4784(rdram, ctx);
        goto after_2;
    // 0x80805688: addiu       $a0, $zero, 0x1E
    ctx->r4 = ADD32(0, 0X1E);
    after_2:
    // 0x8080568C: mtc1        $v0, $f0
    ctx->f0.u32l = ctx->r2;
    // 0x80805690: nop

    // 0x80805694: cvt.s.w     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    ctx->f0.fl = CVT_S_W(ctx->f0.u32l);
    // 0x80805698: lwc1        $f2, 0xE8($s1)
    ctx->f2.u32l = MEM_W(ctx->r17, 0XE8);
    // 0x8080569C: j           L_80805804
    // 0x808056A0: add.s       $f0, $f2, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = ctx->f2.fl + ctx->f0.fl;
        goto L_80805804;
    // 0x808056A0: add.s       $f0, $f2, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = ctx->f2.fl + ctx->f0.fl;
L_808056A4:
    // 0x808056A4: lui         $at, 0x8080
    ctx->r1 = S32(0X8080 << 16);
    // 0x808056A8: ldc1        $f20, 0x6720($at)
    CHECK_FR(ctx, 20);
    ctx->f20.u64 = LD(ctx->r1, 0X6720);
    // 0x808056AC: add.d       $f2, $f2, $f20
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 20);
    NAN_CHECK(ctx->f2.d); NAN_CHECK(ctx->f20.d); 
    ctx->f2.d = ctx->f2.d + ctx->f20.d;
    // 0x808056B0: add.d       $f0, $f2, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.d); NAN_CHECK(ctx->f0.d); 
    ctx->f0.d = ctx->f2.d + ctx->f0.d;
    // 0x808056B4: cvt.s.d     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.d); 
    ctx->f0.fl = CVT_S_D(ctx->f0.d);
    // 0x808056B8: swc1        $f0, 0x8($s0)
    MEM_W(0X8, ctx->r16) = ctx->f0.u32l;
    // 0x808056BC: jal         0x80000000
    // 0x808056C0: addiu       $a0, $zero, 0x1E
    ctx->r4 = ADD32(0, 0X1E);
    func_802192B4_5D4784(rdram, ctx);
        goto after_3;
    // 0x808056C0: addiu       $a0, $zero, 0x1E
    ctx->r4 = ADD32(0, 0X1E);
    after_3:
    // 0x808056C4: lwc1        $f0, 0xE8($s1)
    ctx->f0.u32l = MEM_W(ctx->r17, 0XE8);
    // 0x808056C8: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x808056CC: add.d       $f0, $f0, $f20
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 20);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f20.d); 
    ctx->f0.d = ctx->f0.d + ctx->f20.d;
    // 0x808056D0: mtc1        $v0, $f2
    ctx->f2.u32l = ctx->r2;
    // 0x808056D4: nop

    // 0x808056D8: cvt.d.w     $f2, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    ctx->f2.d = CVT_D_W(ctx->f2.u32l);
    // 0x808056DC: add.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d + ctx->f2.d;
    // 0x808056E0: j           L_80805804
    // 0x808056E4: cvt.s.d     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.d); 
    ctx->f0.fl = CVT_S_D(ctx->f0.d);
        goto L_80805804;
    // 0x808056E4: cvt.s.d     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.d); 
    ctx->f0.fl = CVT_S_D(ctx->f0.d);
L_808056E8:
    // 0x808056E8: lui         $at, 0x8080
    ctx->r1 = S32(0X8080 << 16);
    // 0x808056EC: ldc1        $f20, 0x6700($at)
    CHECK_FR(ctx, 20);
    ctx->f20.u64 = LD(ctx->r1, 0X6700);
    // 0x808056F0: add.d       $f2, $f2, $f20
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 20);
    NAN_CHECK(ctx->f2.d); NAN_CHECK(ctx->f20.d); 
    ctx->f2.d = ctx->f2.d + ctx->f20.d;
    // 0x808056F4: add.d       $f0, $f2, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.d); NAN_CHECK(ctx->f0.d); 
    ctx->f0.d = ctx->f2.d + ctx->f0.d;
    // 0x808056F8: cvt.s.d     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.d); 
    ctx->f0.fl = CVT_S_D(ctx->f0.d);
    // 0x808056FC: swc1        $f0, 0x8($s0)
    MEM_W(0X8, ctx->r16) = ctx->f0.u32l;
    // 0x80805700: jal         0x80000000
    // 0x80805704: addiu       $a0, $zero, 0x1E
    ctx->r4 = ADD32(0, 0X1E);
    func_802192B4_5D4784(rdram, ctx);
        goto after_4;
    // 0x80805704: addiu       $a0, $zero, 0x1E
    ctx->r4 = ADD32(0, 0X1E);
    after_4:
    // 0x80805708: lwc1        $f0, 0xE8($s1)
    ctx->f0.u32l = MEM_W(ctx->r17, 0XE8);
    // 0x8080570C: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x80805710: add.d       $f0, $f0, $f20
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 20);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f20.d); 
    ctx->f0.d = ctx->f0.d + ctx->f20.d;
    // 0x80805714: mtc1        $v0, $f2
    ctx->f2.u32l = ctx->r2;
    // 0x80805718: nop

    // 0x8080571C: cvt.d.w     $f2, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    ctx->f2.d = CVT_D_W(ctx->f2.u32l);
    // 0x80805720: add.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d + ctx->f2.d;
    // 0x80805724: j           L_80805804
    // 0x80805728: cvt.s.d     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.d); 
    ctx->f0.fl = CVT_S_D(ctx->f0.d);
        goto L_80805804;
    // 0x80805728: cvt.s.d     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.d); 
    ctx->f0.fl = CVT_S_D(ctx->f0.d);
L_8080572C:
    // 0x8080572C: lui         $at, 0x8080
    ctx->r1 = S32(0X8080 << 16);
    // 0x80805730: ldc1        $f4, 0x6720($at)
    CHECK_FR(ctx, 4);
    ctx->f4.u64 = LD(ctx->r1, 0X6720);
    // 0x80805734: add.d       $f2, $f2, $f4
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f2.d); NAN_CHECK(ctx->f4.d); 
    ctx->f2.d = ctx->f2.d + ctx->f4.d;
    // 0x80805738: add.d       $f0, $f2, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.d); NAN_CHECK(ctx->f0.d); 
    ctx->f0.d = ctx->f2.d + ctx->f0.d;
    // 0x8080573C: cvt.s.d     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.d); 
    ctx->f0.fl = CVT_S_D(ctx->f0.d);
    // 0x80805740: swc1        $f0, 0x8($s0)
    MEM_W(0X8, ctx->r16) = ctx->f0.u32l;
    // 0x80805744: jal         0x80000000
    // 0x80805748: addiu       $a0, $zero, 0x1E
    ctx->r4 = ADD32(0, 0X1E);
    func_802192B4_5D4784(rdram, ctx);
        goto after_5;
    // 0x80805748: addiu       $a0, $zero, 0x1E
    ctx->r4 = ADD32(0, 0X1E);
    after_5:
    // 0x8080574C: lui         $at, 0x8080
    ctx->r1 = S32(0X8080 << 16);
    // 0x80805750: ldc1        $f0, 0x6700($at)
    CHECK_FR(ctx, 0);
    ctx->f0.u64 = LD(ctx->r1, 0X6700);
    // 0x80805754: lwc1        $f2, 0xE8($s1)
    ctx->f2.u32l = MEM_W(ctx->r17, 0XE8);
    // 0x80805758: cvt.d.s     $f2, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f2.fl); 
    ctx->f2.d = CVT_D_S(ctx->f2.fl);
    // 0x8080575C: add.d       $f0, $f2, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.d); NAN_CHECK(ctx->f0.d); 
    ctx->f0.d = ctx->f2.d + ctx->f0.d;
    // 0x80805760: mtc1        $v0, $f2
    ctx->f2.u32l = ctx->r2;
    // 0x80805764: nop

    // 0x80805768: cvt.d.w     $f2, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    ctx->f2.d = CVT_D_W(ctx->f2.u32l);
    // 0x8080576C: add.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d + ctx->f2.d;
    // 0x80805770: j           L_80805804
    // 0x80805774: cvt.s.d     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.d); 
    ctx->f0.fl = CVT_S_D(ctx->f0.d);
        goto L_80805804;
    // 0x80805774: cvt.s.d     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.d); 
    ctx->f0.fl = CVT_S_D(ctx->f0.d);
L_80805778:
    // 0x80805778: lui         $at, 0x8080
    ctx->r1 = S32(0X8080 << 16);
    // 0x8080577C: ldc1        $f4, 0x6700($at)
    CHECK_FR(ctx, 4);
    ctx->f4.u64 = LD(ctx->r1, 0X6700);
    // 0x80805780: add.d       $f2, $f2, $f4
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f2.d); NAN_CHECK(ctx->f4.d); 
    ctx->f2.d = ctx->f2.d + ctx->f4.d;
    // 0x80805784: add.d       $f0, $f2, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.d); NAN_CHECK(ctx->f0.d); 
    ctx->f0.d = ctx->f2.d + ctx->f0.d;
    // 0x80805788: cvt.s.d     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.d); 
    ctx->f0.fl = CVT_S_D(ctx->f0.d);
    // 0x8080578C: swc1        $f0, 0x8($s0)
    MEM_W(0X8, ctx->r16) = ctx->f0.u32l;
    // 0x80805790: jal         0x80000000
    // 0x80805794: addiu       $a0, $zero, 0x1E
    ctx->r4 = ADD32(0, 0X1E);
    func_802192B4_5D4784(rdram, ctx);
        goto after_6;
    // 0x80805794: addiu       $a0, $zero, 0x1E
    ctx->r4 = ADD32(0, 0X1E);
    after_6:
    // 0x80805798: lui         $at, 0x8080
    ctx->r1 = S32(0X8080 << 16);
    // 0x8080579C: ldc1        $f0, 0x6720($at)
    CHECK_FR(ctx, 0);
    ctx->f0.u64 = LD(ctx->r1, 0X6720);
    // 0x808057A0: lwc1        $f2, 0xE8($s1)
    ctx->f2.u32l = MEM_W(ctx->r17, 0XE8);
    // 0x808057A4: cvt.d.s     $f2, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f2.fl); 
    ctx->f2.d = CVT_D_S(ctx->f2.fl);
    // 0x808057A8: add.d       $f0, $f2, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.d); NAN_CHECK(ctx->f0.d); 
    ctx->f0.d = ctx->f2.d + ctx->f0.d;
    // 0x808057AC: mtc1        $v0, $f2
    ctx->f2.u32l = ctx->r2;
    // 0x808057B0: nop

    // 0x808057B4: cvt.d.w     $f2, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    ctx->f2.d = CVT_D_W(ctx->f2.u32l);
    // 0x808057B8: add.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d + ctx->f2.d;
    // 0x808057BC: j           L_80805804
    // 0x808057C0: cvt.s.d     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.d); 
    ctx->f0.fl = CVT_S_D(ctx->f0.d);
        goto L_80805804;
    // 0x808057C0: cvt.s.d     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.d); 
    ctx->f0.fl = CVT_S_D(ctx->f0.d);
L_808057C4:
    // 0x808057C4: lui         $at, 0x8080
    ctx->r1 = S32(0X8080 << 16);
    // 0x808057C8: ldc1        $f20, 0x6720($at)
    CHECK_FR(ctx, 20);
    ctx->f20.u64 = LD(ctx->r1, 0X6720);
    // 0x808057CC: add.d       $f2, $f2, $f20
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 20);
    NAN_CHECK(ctx->f2.d); NAN_CHECK(ctx->f20.d); 
    ctx->f2.d = ctx->f2.d + ctx->f20.d;
    // 0x808057D0: add.d       $f0, $f2, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.d); NAN_CHECK(ctx->f0.d); 
    ctx->f0.d = ctx->f2.d + ctx->f0.d;
    // 0x808057D4: cvt.s.d     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.d); 
    ctx->f0.fl = CVT_S_D(ctx->f0.d);
    // 0x808057D8: swc1        $f0, 0x8($s0)
    MEM_W(0X8, ctx->r16) = ctx->f0.u32l;
    // 0x808057DC: jal         0x80000000
    // 0x808057E0: addiu       $a0, $zero, 0x1E
    ctx->r4 = ADD32(0, 0X1E);
    func_802192B4_5D4784(rdram, ctx);
        goto after_7;
    // 0x808057E0: addiu       $a0, $zero, 0x1E
    ctx->r4 = ADD32(0, 0X1E);
    after_7:
    // 0x808057E4: lwc1        $f0, 0xE8($s1)
    ctx->f0.u32l = MEM_W(ctx->r17, 0XE8);
    // 0x808057E8: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x808057EC: add.d       $f0, $f0, $f20
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 20);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f20.d); 
    ctx->f0.d = ctx->f0.d + ctx->f20.d;
    // 0x808057F0: mtc1        $v0, $f2
    ctx->f2.u32l = ctx->r2;
    // 0x808057F4: nop

    // 0x808057F8: cvt.d.w     $f2, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    ctx->f2.d = CVT_D_W(ctx->f2.u32l);
    // 0x808057FC: add.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d + ctx->f2.d;
    // 0x80805800: cvt.s.d     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.d); 
    ctx->f0.fl = CVT_S_D(ctx->f0.d);
L_80805804:
    // 0x80805804: swc1        $f0, 0x10($s0)
    MEM_W(0X10, ctx->r16) = ctx->f0.u32l;
    // 0x80805808: jal         0x80000000
    // 0x8080580C: addiu       $a0, $zero, 0x0
    ctx->r4 = ADD32(0, 0X0);
    func_80023E94_24A94(rdram, ctx);
        goto after_8;
    // 0x8080580C: addiu       $a0, $zero, 0x0
    ctx->r4 = ADD32(0, 0X0);
    after_8:
    // 0x80805810: beq         $v0, $zero, L_8080582C
    if (ctx->r2 == 0) {
        // 0x80805814: nop
    
            goto L_8080582C;
    }
    // 0x80805814: nop

L_80805818:
    // 0x80805818: lui         $at, 0x8080
    ctx->r1 = S32(0X8080 << 16);
    // 0x8080581C: lwc1        $f0, 0x66C8($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X66C8);
    // 0x80805820: lwc1        $f2, 0xE4($s1)
    ctx->f2.u32l = MEM_W(ctx->r17, 0XE4);
    // 0x80805824: j           L_80805848
    // 0x80805828: add.s       $f0, $f2, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = ctx->f2.fl + ctx->f0.fl;
        goto L_80805848;
    // 0x80805828: add.s       $f0, $f2, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = ctx->f2.fl + ctx->f0.fl;
L_8080582C:
    // 0x8080582C: lwc1        $f0, 0xD0($s1)
    ctx->f0.u32l = MEM_W(ctx->r17, 0XD0);
    // 0x80805830: mtc1        $zero, $f2
    ctx->f2.u32l = 0;
    // 0x80805834: nop

    // 0x80805838: c.ueq.s     $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    c1cs = ctx->f0.fl == ctx->f2.fl;
    // 0x8080583C: nop

    // 0x80805840: bc1t        L_80805818
    if (c1cs) {
        // 0x80805844: nop
    
            goto L_80805818;
    }
    // 0x80805844: nop

L_80805848:
    // 0x80805848: swc1        $f0, 0xC($s0)
    MEM_W(0XC, ctx->r16) = ctx->f0.u32l;
    // 0x8080584C: lw          $s0, 0x10($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X10);
    // 0x80805850: lw          $s1, 0x14($sp)
    ctx->r17 = MEM_W(ctx->r29, 0X14);
    // 0x80805854: lw          $s2, 0x18($sp)
    ctx->r18 = MEM_W(ctx->r29, 0X18);
    // 0x80805858: lw          $ra, 0x1C($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X1C);
    // 0x8080585C: ldc1        $f20, 0x20($sp)
    CHECK_FR(ctx, 20);
    ctx->f20.u64 = LD(ctx->r29, 0X20);
    // 0x80805860: jr          $ra
    // 0x80805864: addiu       $sp, $sp, 0x28
    ctx->r29 = ADD32(ctx->r29, 0X28);
    return;
    // 0x80805864: addiu       $sp, $sp, 0x28
    ctx->r29 = ADD32(ctx->r29, 0X28);
;}
RECOMP_FUNC void func_801CBB94_65EA44(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x80805868: addiu       $sp, $sp, -0x18
    ctx->r29 = ADD32(ctx->r29, -0X18);
    // 0x8080586C: sw          $ra, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r31;
    // 0x80805870: sw          $s0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r16;
    // 0x80805874: or          $s0, $a1, $zero
    ctx->r16 = ctx->r5 | 0;
    // 0x80805878: lhu         $at, 0x14($a1)
    ctx->r1 = MEM_HU(ctx->r5, 0X14);
    // 0x8080587C: addiu       $at, $at, 0x40
    ctx->r1 = ADD32(ctx->r1, 0X40);
    // 0x80805880: andi        $at, $at, 0x3FF
    ctx->r1 = ctx->r1 & 0X3FF;
    // 0x80805884: jal         0x80000000
    // 0x80805888: sh          $at, 0x14($a1)
    MEM_H(0X14, ctx->r5) = ctx->r1;
    func_8001136C_11F6C(rdram, ctx);
        goto after_0;
    // 0x80805888: sh          $at, 0x14($a1)
    MEM_H(0X14, ctx->r5) = ctx->r1;
    after_0:
    // 0x8080588C: lbu         $at, 0x5F($s0)
    ctx->r1 = MEM_BU(ctx->r16, 0X5F);
    // 0x80805890: ori         $at, $at, 0x2
    ctx->r1 = ctx->r1 | 0X2;
    // 0x80805894: sb          $at, 0x5F($s0)
    MEM_B(0X5F, ctx->r16) = ctx->r1;
    // 0x80805898: lw          $s0, 0x10($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X10);
    // 0x8080589C: lw          $ra, 0x14($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X14);
    // 0x808058A0: jr          $ra
    // 0x808058A4: addiu       $sp, $sp, 0x18
    ctx->r29 = ADD32(ctx->r29, 0X18);
    return;
    // 0x808058A4: addiu       $sp, $sp, 0x18
    ctx->r29 = ADD32(ctx->r29, 0X18);
;}
RECOMP_FUNC void func_80214530_69BF30(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x808058A8: addiu       $sp, $sp, -0x20
    ctx->r29 = ADD32(ctx->r29, -0X20);
    // 0x808058AC: sw          $ra, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->r31;
    // 0x808058B0: sw          $s1, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r17;
    // 0x808058B4: sw          $s0, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r16;
    // 0x808058B8: or          $s0, $a1, $zero
    ctx->r16 = ctx->r5 | 0;
    // 0x808058BC: lui         $at, 0x8080
    ctx->r1 = S32(0X8080 << 16);
    // 0x808058C0: lwc1        $f12, 0x669C($at)
    ctx->f12.u32l = MEM_W(ctx->r1, 0X669C);
    // 0x808058C4: jal         0x8F000020
    // 0x808058C8: or          $s1, $a0, $zero
    ctx->r17 = ctx->r4 | 0;
    recomp_get_target_aspect_ratio(rdram, ctx);
        goto after_0;
    // 0x808058C8: or          $s1, $a0, $zero
    ctx->r17 = ctx->r4 | 0;
    after_0:
    // 0x808058CC: lui         $at, 0x8089
    ctx->r1 = S32(0X8089 << 16);
    // 0x808058D0: lwc1        $f2, -0x2D20($at)
    ctx->f2.u32l = MEM_W(ctx->r1, -0X2D20);
    // 0x808058D4: c.ueq.s     $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    c1cs = ctx->f0.fl == ctx->f2.fl;
    // 0x808058D8: nop

    // 0x808058DC: bc1t        L_80805904
    if (c1cs) {
        // 0x808058E0: nop
    
            goto L_80805904;
    }
    // 0x808058E0: nop

    // 0x808058E4: mtc1        $zero, $f2
    ctx->f2.u32l = 0;
    // 0x808058E8: nop

    // 0x808058EC: c.eq.s      $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    c1cs = ctx->f0.fl == ctx->f2.fl;
    // 0x808058F0: nop

    // 0x808058F4: bc1f        L_80805928
    if (!c1cs) {
        // 0x808058F8: nop
    
            goto L_80805928;
    }
    // 0x808058F8: nop

    // 0x808058FC: j           L_8080594C
    // 0x80805900: nop

        goto L_8080594C;
    // 0x80805900: nop

L_80805904:
    // 0x80805904: lbu         $at, 0xEF($s1)
    ctx->r1 = MEM_BU(ctx->r17, 0XEF);
    // 0x80805908: bne         $at, $zero, L_8080594C
    if (ctx->r1 != 0) {
        // 0x8080590C: nop
    
            goto L_8080594C;
    }
    // 0x8080590C: nop

    // 0x80805910: mtc1        $zero, $f2
    ctx->f2.u32l = 0;
    // 0x80805914: nop

    // 0x80805918: c.ueq.s     $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    c1cs = ctx->f0.fl == ctx->f2.fl;
    // 0x8080591C: nop

    // 0x80805920: bc1t        L_8080594C
    if (c1cs) {
        // 0x80805924: nop
    
            goto L_8080594C;
    }
    // 0x80805924: nop

L_80805928:
    // 0x80805928: lui         $at, 0x8080
    ctx->r1 = S32(0X8080 << 16);
    // 0x8080592C: lwc1        $f2, 0x669C($at)
    ctx->f2.u32l = MEM_W(ctx->r1, 0X669C);
    // 0x80805930: div.s       $f2, $f0, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f2.fl = DIV_S(ctx->f0.fl, ctx->f2.fl);
    // 0x80805934: swc1        $f2, 0x24($s0)
    MEM_W(0X24, ctx->r16) = ctx->f2.u32l;
    // 0x80805938: swc1        $f2, 0x1C($s0)
    MEM_W(0X1C, ctx->r16) = ctx->f2.u32l;
    // 0x8080593C: lui         $at, 0x8089
    ctx->r1 = S32(0X8089 << 16);
    // 0x80805940: swc1        $f0, -0x2D20($at)
    MEM_W(-0X2D20, ctx->r1) = ctx->f0.u32l;
    // 0x80805944: addiu       $at, $zero, 0x1
    ctx->r1 = ADD32(0, 0X1);
    // 0x80805948: sb          $at, 0xEF($s1)
    MEM_B(0XEF, ctx->r17) = ctx->r1;
L_8080594C:
    // 0x8080594C: lhu         $at, 0x18($s0)
    ctx->r1 = MEM_HU(ctx->r16, 0X18);
    // 0x80805950: addiu       $at, $at, 0x3FE
    ctx->r1 = ADD32(ctx->r1, 0X3FE);
    // 0x80805954: andi        $at, $at, 0x3FF
    ctx->r1 = ctx->r1 & 0X3FF;
    // 0x80805958: sh          $at, 0x18($s0)
    MEM_H(0X18, ctx->r16) = ctx->r1;
    // 0x8080595C: lw          $s0, 0x14($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X14);
    // 0x80805960: lw          $s1, 0x18($sp)
    ctx->r17 = MEM_W(ctx->r29, 0X18);
    // 0x80805964: lw          $ra, 0x1C($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X1C);
    // 0x80805968: jr          $ra
    // 0x8080596C: addiu       $sp, $sp, 0x20
    ctx->r29 = ADD32(ctx->r29, 0X20);
    return;
    // 0x8080596C: addiu       $sp, $sp, 0x20
    ctx->r29 = ADD32(ctx->r29, 0X20);
;}
RECOMP_FUNC void func_801CC710_65F5C0(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x80805970: addiu       $sp, $sp, -0x98
    ctx->r29 = ADD32(ctx->r29, -0X98);
    // 0x80805974: sdc1        $f30, 0x90($sp)
    CHECK_FR(ctx, 30);
    SD(ctx->f30.u64, 0X90, ctx->r29);
    // 0x80805978: sdc1        $f28, 0x88($sp)
    CHECK_FR(ctx, 28);
    SD(ctx->f28.u64, 0X88, ctx->r29);
    // 0x8080597C: sdc1        $f26, 0x80($sp)
    CHECK_FR(ctx, 26);
    SD(ctx->f26.u64, 0X80, ctx->r29);
    // 0x80805980: sdc1        $f24, 0x78($sp)
    CHECK_FR(ctx, 24);
    SD(ctx->f24.u64, 0X78, ctx->r29);
    // 0x80805984: sdc1        $f22, 0x70($sp)
    CHECK_FR(ctx, 22);
    SD(ctx->f22.u64, 0X70, ctx->r29);
    // 0x80805988: sdc1        $f20, 0x68($sp)
    CHECK_FR(ctx, 20);
    SD(ctx->f20.u64, 0X68, ctx->r29);
    // 0x8080598C: sw          $ra, 0x64($sp)
    MEM_W(0X64, ctx->r29) = ctx->r31;
    // 0x80805990: sw          $fp, 0x60($sp)
    MEM_W(0X60, ctx->r29) = ctx->r30;
    // 0x80805994: sw          $s7, 0x5C($sp)
    MEM_W(0X5C, ctx->r29) = ctx->r23;
    // 0x80805998: sw          $s6, 0x58($sp)
    MEM_W(0X58, ctx->r29) = ctx->r22;
    // 0x8080599C: sw          $s5, 0x54($sp)
    MEM_W(0X54, ctx->r29) = ctx->r21;
    // 0x808059A0: sw          $s4, 0x50($sp)
    MEM_W(0X50, ctx->r29) = ctx->r20;
    // 0x808059A4: sw          $s3, 0x4C($sp)
    MEM_W(0X4C, ctx->r29) = ctx->r19;
    // 0x808059A8: sw          $s2, 0x48($sp)
    MEM_W(0X48, ctx->r29) = ctx->r18;
    // 0x808059AC: sw          $s1, 0x44($sp)
    MEM_W(0X44, ctx->r29) = ctx->r17;
    // 0x808059B0: sw          $s0, 0x40($sp)
    MEM_W(0X40, ctx->r29) = ctx->r16;
    // 0x808059B4: or          $s0, $a1, $zero
    ctx->r16 = ctx->r5 | 0;
    // 0x808059B8: lui         $at, 0x8080
    ctx->r1 = S32(0X8080 << 16);
    // 0x808059BC: lwc1        $f12, 0x669C($at)
    ctx->f12.u32l = MEM_W(ctx->r1, 0X669C);
    // 0x808059C0: jal         0x8F000020
    // 0x808059C4: or          $s1, $a0, $zero
    ctx->r17 = ctx->r4 | 0;
    recomp_get_target_aspect_ratio(rdram, ctx);
        goto after_0;
    // 0x808059C4: or          $s1, $a0, $zero
    ctx->r17 = ctx->r4 | 0;
    after_0:
    // 0x808059C8: lw          $s2, 0xD0($s1)
    ctx->r18 = MEM_W(ctx->r17, 0XD0);
    // 0x808059CC: lw          $v1, 0x8($s2)
    ctx->r3 = MEM_W(ctx->r18, 0X8);
    // 0x808059D0: lw          $v0, 0x4($s2)
    ctx->r2 = MEM_W(ctx->r18, 0X4);
    // 0x808059D4: lui         $at, 0x8089
    ctx->r1 = S32(0X8089 << 16);
    // 0x808059D8: lwc1        $f2, -0x2D1C($at)
    ctx->f2.u32l = MEM_W(ctx->r1, -0X2D1C);
    // 0x808059DC: c.ueq.s     $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    c1cs = ctx->f0.fl == ctx->f2.fl;
    // 0x808059E0: nop

    // 0x808059E4: bc1t        L_80805A0C
    if (c1cs) {
        // 0x808059E8: nop
    
            goto L_80805A0C;
    }
    // 0x808059E8: nop

    // 0x808059EC: mtc1        $zero, $f2
    ctx->f2.u32l = 0;
    // 0x808059F0: nop

    // 0x808059F4: c.eq.s      $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    c1cs = ctx->f0.fl == ctx->f2.fl;
    // 0x808059F8: nop

    // 0x808059FC: bc1f        L_80805A30
    if (!c1cs) {
        // 0x80805A00: nop
    
            goto L_80805A30;
    }
    // 0x80805A00: nop

    // 0x80805A04: j           L_80805A60
    // 0x80805A08: nop

        goto L_80805A60;
    // 0x80805A08: nop

L_80805A0C:
    // 0x80805A0C: lbu         $at, 0xEF($s1)
    ctx->r1 = MEM_BU(ctx->r17, 0XEF);
    // 0x80805A10: bne         $at, $zero, L_80805A60
    if (ctx->r1 != 0) {
        // 0x80805A14: nop
    
            goto L_80805A60;
    }
    // 0x80805A14: nop

    // 0x80805A18: mtc1        $zero, $f2
    ctx->f2.u32l = 0;
    // 0x80805A1C: nop

    // 0x80805A20: c.ueq.s     $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    c1cs = ctx->f0.fl == ctx->f2.fl;
    // 0x80805A24: nop

    // 0x80805A28: bc1t        L_80805A60
    if (c1cs) {
        // 0x80805A2C: nop
    
            goto L_80805A60;
    }
    // 0x80805A2C: nop

L_80805A30:
    // 0x80805A30: lui         $at, 0x8080
    ctx->r1 = S32(0X8080 << 16);
    // 0x80805A34: lwc1        $f2, 0x669C($at)
    ctx->f2.u32l = MEM_W(ctx->r1, 0X669C);
    // 0x80805A38: div.s       $f2, $f0, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f2.fl = DIV_S(ctx->f0.fl, ctx->f2.fl);
    // 0x80805A3C: lui         $at, 0x8080
    ctx->r1 = S32(0X8080 << 16);
    // 0x80805A40: lwc1        $f4, 0x6698($at)
    ctx->f4.u32l = MEM_W(ctx->r1, 0X6698);
    // 0x80805A44: mul.s       $f2, $f2, $f4
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f4.fl); 
    ctx->f2.fl = MUL_S(ctx->f2.fl, ctx->f4.fl);
    // 0x80805A48: swc1        $f2, 0x24($s0)
    MEM_W(0X24, ctx->r16) = ctx->f2.u32l;
    // 0x80805A4C: swc1        $f2, 0x1C($s0)
    MEM_W(0X1C, ctx->r16) = ctx->f2.u32l;
    // 0x80805A50: lui         $at, 0x8089
    ctx->r1 = S32(0X8089 << 16);
    // 0x80805A54: swc1        $f0, -0x2D1C($at)
    MEM_W(-0X2D1C, ctx->r1) = ctx->f0.u32l;
    // 0x80805A58: addiu       $at, $zero, 0x1
    ctx->r1 = ADD32(0, 0X1);
    // 0x80805A5C: sb          $at, 0xEF($s1)
    MEM_B(0XEF, ctx->r17) = ctx->r1;
L_80805A60:
    // 0x80805A60: lbu         $at, 0x5F($s0)
    ctx->r1 = MEM_BU(ctx->r16, 0X5F);
    // 0x80805A64: ori         $at, $at, 0x4
    ctx->r1 = ctx->r1 | 0X4;
    // 0x80805A68: sb          $at, 0x5F($s0)
    MEM_B(0X5F, ctx->r16) = ctx->r1;
    // 0x80805A6C: slti        $at, $v1, -0x1
    ctx->r1 = SIGNED(ctx->r3) < -0X1 ? 1 : 0;
    // 0x80805A70: bne         $at, $zero, L_80805C18
    if (ctx->r1 != 0) {
        // 0x80805A74: nop
    
            goto L_80805C18;
    }
    // 0x80805A74: nop

    // 0x80805A78: addiu       $a0, $v0, 0x2
    ctx->r4 = ADD32(ctx->r2, 0X2);
    // 0x80805A7C: addiu       $at, $zero, 0x1
    ctx->r1 = ADD32(0, 0X1);
    // 0x80805A80: slt         $at, $at, $a0
    ctx->r1 = SIGNED(ctx->r1) < SIGNED(ctx->r4) ? 1 : 0;
    // 0x80805A84: bne         $at, $zero, L_80805A94
    if (ctx->r1 != 0) {
        // 0x80805A88: sw          $a0, 0x1C($sp)
        MEM_W(0X1C, ctx->r29) = ctx->r4;
            goto L_80805A94;
    }
    // 0x80805A88: sw          $a0, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->r4;
    // 0x80805A8C: addiu       $at, $zero, 0x1
    ctx->r1 = ADD32(0, 0X1);
    // 0x80805A90: sw          $at, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->r1;
L_80805A94:
    // 0x80805A94: addiu       $at, $v1, 0x1
    ctx->r1 = ADD32(ctx->r3, 0X1);
    // 0x80805A98: sw          $at, 0x24($sp)
    MEM_W(0X24, ctx->r29) = ctx->r1;
    // 0x80805A9C: sll         $at, $v0, 2
    ctx->r1 = S32(ctx->r2 << 2);
    // 0x80805AA0: addiu       $at, $at, 0x8
    ctx->r1 = ADD32(ctx->r1, 0X8);
    // 0x80805AA4: sw          $at, 0x20($sp)
    MEM_W(0X20, ctx->r29) = ctx->r1;
    // 0x80805AA8: addiu       $s3, $zero, 0x0
    ctx->r19 = ADD32(0, 0X0);
    // 0x80805AAC: slti        $s5, $v0, -0x1
    ctx->r21 = SIGNED(ctx->r2) < -0X1 ? 1 : 0;
    // 0x80805AB0: lui         $at, 0x3
    ctx->r1 = S32(0X3 << 16);
    // 0x80805AB4: ori         $s6, $at, 0xADCE
    ctx->r22 = ctx->r1 | 0XADCE;
    // 0x80805AB8: lui         $s7, 0x8016
    ctx->r23 = S32(0X8016 << 16);
    // 0x80805ABC: lui         $at, 0x8080
    ctx->r1 = S32(0X8080 << 16);
    // 0x80805AC0: ldc1        $f26, 0x6738($at)
    CHECK_FR(ctx, 26);
    ctx->f26.u64 = LD(ctx->r1, 0X6738);
    // 0x80805AC4: lui         $fp, 0x801D
    ctx->r30 = S32(0X801D << 16);
    // 0x80805AC8: lui         $at, 0x8080
    ctx->r1 = S32(0X8080 << 16);
    // 0x80805ACC: ldc1        $f24, 0x6708($at)
    CHECK_FR(ctx, 24);
    ctx->f24.u64 = LD(ctx->r1, 0X6708);
    // 0x80805AD0: lui         $at, 0x8080
    ctx->r1 = S32(0X8080 << 16);
    // 0x80805AD4: ldc1        $f22, 0x6730($at)
    CHECK_FR(ctx, 22);
    ctx->f22.u64 = LD(ctx->r1, 0X6730);
    // 0x80805AD8: lui         $at, 0x8080
    ctx->r1 = S32(0X8080 << 16);
    // 0x80805ADC: ldc1        $f30, 0x6740($at)
    CHECK_FR(ctx, 30);
    ctx->f30.u64 = LD(ctx->r1, 0X6740);
    // 0x80805AE0: lui         $at, 0x8080
    ctx->r1 = S32(0X8080 << 16);
    // 0x80805AE4: ldc1        $f2, 0x66F0($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, 0X66F0);
    // 0x80805AE8: lui         $at, 0x8080
    ctx->r1 = S32(0X8080 << 16);
    // 0x80805AEC: lwc1        $f20, 0x66CC($at)
    ctx->f20.u32l = MEM_W(ctx->r1, 0X66CC);
    // 0x80805AF0: addiu       $v0, $zero, 0x0
    ctx->r2 = ADD32(0, 0X0);
    // 0x80805AF4: sdc1        $f2, 0x30($sp)
    CHECK_FR(ctx, 2);
    SD(ctx->f2.u64, 0X30, ctx->r29);
    // 0x80805AF8: j           L_80805B14
    // 0x80805AFC: sdc1        $f30, 0x28($sp)
    CHECK_FR(ctx, 30);
    SD(ctx->f30.u64, 0X28, ctx->r29);
        goto L_80805B14;
    // 0x80805AFC: sdc1        $f30, 0x28($sp)
    CHECK_FR(ctx, 30);
    SD(ctx->f30.u64, 0X28, ctx->r29);
L_80805B00:
    // 0x80805B00: lw          $at, 0x20($sp)
    ctx->r1 = MEM_W(ctx->r29, 0X20);
    // 0x80805B04: addu        $s3, $s3, $at
    ctx->r19 = ADD32(ctx->r19, ctx->r1);
    // 0x80805B08: lw          $at, 0x24($sp)
    ctx->r1 = MEM_W(ctx->r29, 0X24);
    // 0x80805B0C: beq         $s0, $at, L_80805C18
    if (ctx->r16 == ctx->r1) {
        // 0x80805B10: addiu       $v0, $s0, 0x1
        ctx->r2 = ADD32(ctx->r16, 0X1);
            goto L_80805C18;
    }
    // 0x80805B10: addiu       $v0, $s0, 0x1
    ctx->r2 = ADD32(ctx->r16, 0X1);
L_80805B14:
    // 0x80805B14: bne         $s5, $zero, L_80805B00
    if (ctx->r21 != 0) {
        // 0x80805B18: or          $s0, $v0, $zero
        ctx->r16 = ctx->r2 | 0;
            goto L_80805B00;
    }
    // 0x80805B18: or          $s0, $v0, $zero
    ctx->r16 = ctx->r2 | 0;
    // 0x80805B1C: sw          $zero, 0x10($sp)
    MEM_W(0X10, ctx->r29) = 0;
    // 0x80805B20: sw          $zero, 0x14($sp)
    MEM_W(0X14, ctx->r29) = 0;
    // 0x80805B24: ldc1        $f28, 0x10($sp)
    CHECK_FR(ctx, 28);
    ctx->f28.u64 = LD(ctx->r29, 0X10);
    // 0x80805B28: or          $s4, $s3, $zero
    ctx->r20 = ctx->r19 | 0;
    // 0x80805B2C: lw          $s1, 0x1C($sp)
    ctx->r17 = MEM_W(ctx->r29, 0X1C);
L_80805B30:
    // 0x80805B30: lw          $at, -0x3A38($s7)
    ctx->r1 = MEM_W(ctx->r23, -0X3A38);
    // 0x80805B34: addu        $at, $at, $s6
    ctx->r1 = ADD32(ctx->r1, ctx->r22);
    // 0x80805B38: mul.d       $f0, $f28, $f26
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 28);
    CHECK_FR(ctx, 26);
    NAN_CHECK(ctx->f28.d); NAN_CHECK(ctx->f26.d); 
    ctx->f0.d = MUL_D(ctx->f28.d, ctx->f26.d);
    // 0x80805B3C: lhu         $at, 0x0($at)
    ctx->r1 = MEM_HU(ctx->r1, 0X0);
    // 0x80805B40: mtc1        $at, $f30
    ctx->f30.u32l = ctx->r1;
    // 0x80805B44: nop

    // 0x80805B48: cvt.d.w     $f30, $f30
    CHECK_FR(ctx, 30);
    CHECK_FR(ctx, 30);
    ctx->f30.d = CVT_D_W(ctx->f30.u32l);
    // 0x80805B4C: ldc1        $f2, 0x42E0($fp)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r30, 0X42E0);
    // 0x80805B50: mul.d       $f2, $f2, $f30
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 30);
    NAN_CHECK(ctx->f2.d); NAN_CHECK(ctx->f30.d); 
    ctx->f2.d = MUL_D(ctx->f2.d, ctx->f30.d);
    // 0x80805B54: add.d       $f2, $f2, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f2.d); NAN_CHECK(ctx->f2.d); 
    ctx->f2.d = ctx->f2.d + ctx->f2.d;
    // 0x80805B58: add.d       $f0, $f2, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.d); NAN_CHECK(ctx->f0.d); 
    ctx->f0.d = ctx->f2.d + ctx->f0.d;
    // 0x80805B5C: lw          $at, 0x8($s2)
    ctx->r1 = MEM_W(ctx->r18, 0X8);
    // 0x80805B60: subu        $at, $at, $s0
    ctx->r1 = SUB32(ctx->r1, ctx->r16);
    // 0x80805B64: mtc1        $at, $f2
    ctx->f2.u32l = ctx->r1;
    // 0x80805B68: nop

    // 0x80805B6C: cvt.d.w     $f2, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    ctx->f2.d = CVT_D_W(ctx->f2.u32l);
    // 0x80805B70: mul.d       $f2, $f2, $f26
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 26);
    NAN_CHECK(ctx->f2.d); NAN_CHECK(ctx->f26.d); 
    ctx->f2.d = MUL_D(ctx->f2.d, ctx->f26.d);
    // 0x80805B74: add.d       $f0, $f2, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.d); NAN_CHECK(ctx->f0.d); 
    ctx->f0.d = ctx->f2.d + ctx->f0.d;
    // 0x80805B78: add.d       $f0, $f0, $f26
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 26);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f26.d); 
    ctx->f0.d = ctx->f0.d + ctx->f26.d;
    // 0x80805B7C: mul.d       $f0, $f0, $f24
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 24);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f24.d); 
    ctx->f0.d = MUL_D(ctx->f0.d, ctx->f24.d);
    // 0x80805B80: trunc.w.d   $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    ctx->f0.u32l = TRUNC_W_D(ctx->f0.d);
    // 0x80805B84: mfc1        $at, $f0
    ctx->r1 = (int32_t)ctx->f0.u32l;
    // 0x80805B88: jal         0x80000000
    // 0x80805B8C: andi        $a0, $at, 0x3FF
    ctx->r4 = ctx->r1 & 0X3FF;
    func_80003E10_4A10(rdram, ctx);
        goto after_1;
    // 0x80805B8C: andi        $a0, $at, 0x3FF
    ctx->r4 = ctx->r1 & 0X3FF;
    after_1:
    // 0x80805B90: swc1        $f0, 0x3C($sp)
    MEM_W(0X3C, ctx->r29) = ctx->f0.u32l;
    // 0x80805B94: mul.d       $f0, $f28, $f22
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 28);
    CHECK_FR(ctx, 22);
    NAN_CHECK(ctx->f28.d); NAN_CHECK(ctx->f22.d); 
    ctx->f0.d = MUL_D(ctx->f28.d, ctx->f22.d);
    // 0x80805B98: ldc1        $f2, 0x42E0($fp)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r30, 0X42E0);
    // 0x80805B9C: mul.d       $f2, $f2, $f30
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 30);
    NAN_CHECK(ctx->f2.d); NAN_CHECK(ctx->f30.d); 
    ctx->f2.d = MUL_D(ctx->f2.d, ctx->f30.d);
    // 0x80805BA0: ldc1        $f30, 0x28($sp)
    CHECK_FR(ctx, 30);
    ctx->f30.u64 = LD(ctx->r29, 0X28);
    // 0x80805BA4: add.d       $f2, $f2, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f2.d); NAN_CHECK(ctx->f2.d); 
    ctx->f2.d = ctx->f2.d + ctx->f2.d;
    // 0x80805BA8: add.d       $f0, $f2, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.d); NAN_CHECK(ctx->f0.d); 
    ctx->f0.d = ctx->f2.d + ctx->f0.d;
    // 0x80805BAC: lw          $at, 0x8($s2)
    ctx->r1 = MEM_W(ctx->r18, 0X8);
    // 0x80805BB0: subu        $at, $at, $s0
    ctx->r1 = SUB32(ctx->r1, ctx->r16);
    // 0x80805BB4: mtc1        $at, $f2
    ctx->f2.u32l = ctx->r1;
    // 0x80805BB8: nop

    // 0x80805BBC: cvt.d.w     $f2, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    ctx->f2.d = CVT_D_W(ctx->f2.u32l);
    // 0x80805BC0: mul.d       $f2, $f2, $f22
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 22);
    NAN_CHECK(ctx->f2.d); NAN_CHECK(ctx->f22.d); 
    ctx->f2.d = MUL_D(ctx->f2.d, ctx->f22.d);
    // 0x80805BC4: add.d       $f0, $f2, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.d); NAN_CHECK(ctx->f0.d); 
    ctx->f0.d = ctx->f2.d + ctx->f0.d;
    // 0x80805BC8: add.d       $f0, $f0, $f22
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 22);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f22.d); 
    ctx->f0.d = ctx->f0.d + ctx->f22.d;
    // 0x80805BCC: mul.d       $f0, $f0, $f30
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 30);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f30.d); 
    ctx->f0.d = MUL_D(ctx->f0.d, ctx->f30.d);
    // 0x80805BD0: trunc.w.d   $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    ctx->f0.u32l = TRUNC_W_D(ctx->f0.d);
    // 0x80805BD4: mfc1        $at, $f0
    ctx->r1 = (int32_t)ctx->f0.u32l;
    // 0x80805BD8: jal         0x80000000
    // 0x80805BDC: andi        $a0, $at, 0x3FF
    ctx->r4 = ctx->r1 & 0X3FF;
    func_80003E10_4A10(rdram, ctx);
        goto after_2;
    // 0x80805BDC: andi        $a0, $at, 0x3FF
    ctx->r4 = ctx->r1 & 0X3FF;
    after_2:
    // 0x80805BE0: ldc1        $f2, 0x30($sp)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r29, 0X30);
    // 0x80805BE4: add.d       $f28, $f28, $f2
    CHECK_FR(ctx, 28);
    CHECK_FR(ctx, 28);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f28.d); NAN_CHECK(ctx->f2.d); 
    ctx->f28.d = ctx->f28.d + ctx->f2.d;
    // 0x80805BE8: addiu       $at, $s4, 0x4
    ctx->r1 = ADD32(ctx->r20, 0X4);
    // 0x80805BEC: addiu       $s1, $s1, -0x1
    ctx->r17 = ADD32(ctx->r17, -0X1);
    // 0x80805BF0: lwc1        $f10, 0x3C($sp)
    ctx->f10.u32l = MEM_W(ctx->r29, 0X3C);
    // 0x80805BF4: add.s       $f0, $f10, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 10);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f10.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = ctx->f10.fl + ctx->f0.fl;
    // 0x80805BF8: mul.s       $f0, $f0, $f20
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 20);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f20.fl); 
    ctx->f0.fl = MUL_S(ctx->f0.fl, ctx->f20.fl);
    // 0x80805BFC: lw          $v0, 0x58($s2)
    ctx->r2 = MEM_W(ctx->r18, 0X58);
    // 0x80805C00: addu        $v0, $v0, $s4
    ctx->r2 = ADD32(ctx->r2, ctx->r20);
    // 0x80805C04: swc1        $f0, 0x0($v0)
    MEM_W(0X0, ctx->r2) = ctx->f0.u32l;
    // 0x80805C08: bne         $s1, $zero, L_80805B30
    if (ctx->r17 != 0) {
        // 0x80805C0C: or          $s4, $at, $zero
        ctx->r20 = ctx->r1 | 0;
            goto L_80805B30;
    }
    // 0x80805C0C: or          $s4, $at, $zero
    ctx->r20 = ctx->r1 | 0;
    // 0x80805C10: j           L_80805B00
    // 0x80805C14: nop

        goto L_80805B00;
    // 0x80805C14: nop

L_80805C18:
    // 0x80805C18: lw          $s0, 0x40($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X40);
    // 0x80805C1C: lw          $s1, 0x44($sp)
    ctx->r17 = MEM_W(ctx->r29, 0X44);
    // 0x80805C20: lw          $s2, 0x48($sp)
    ctx->r18 = MEM_W(ctx->r29, 0X48);
    // 0x80805C24: lw          $s3, 0x4C($sp)
    ctx->r19 = MEM_W(ctx->r29, 0X4C);
    // 0x80805C28: lw          $s4, 0x50($sp)
    ctx->r20 = MEM_W(ctx->r29, 0X50);
    // 0x80805C2C: lw          $s5, 0x54($sp)
    ctx->r21 = MEM_W(ctx->r29, 0X54);
    // 0x80805C30: lw          $s6, 0x58($sp)
    ctx->r22 = MEM_W(ctx->r29, 0X58);
    // 0x80805C34: lw          $s7, 0x5C($sp)
    ctx->r23 = MEM_W(ctx->r29, 0X5C);
    // 0x80805C38: lw          $fp, 0x60($sp)
    ctx->r30 = MEM_W(ctx->r29, 0X60);
    // 0x80805C3C: lw          $ra, 0x64($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X64);
    // 0x80805C40: ldc1        $f20, 0x68($sp)
    CHECK_FR(ctx, 20);
    ctx->f20.u64 = LD(ctx->r29, 0X68);
    // 0x80805C44: ldc1        $f22, 0x70($sp)
    CHECK_FR(ctx, 22);
    ctx->f22.u64 = LD(ctx->r29, 0X70);
    // 0x80805C48: ldc1        $f24, 0x78($sp)
    CHECK_FR(ctx, 24);
    ctx->f24.u64 = LD(ctx->r29, 0X78);
    // 0x80805C4C: ldc1        $f26, 0x80($sp)
    CHECK_FR(ctx, 26);
    ctx->f26.u64 = LD(ctx->r29, 0X80);
    // 0x80805C50: ldc1        $f28, 0x88($sp)
    CHECK_FR(ctx, 28);
    ctx->f28.u64 = LD(ctx->r29, 0X88);
    // 0x80805C54: ldc1        $f30, 0x90($sp)
    CHECK_FR(ctx, 30);
    ctx->f30.u64 = LD(ctx->r29, 0X90);
    // 0x80805C58: jr          $ra
    // 0x80805C5C: addiu       $sp, $sp, 0x98
    ctx->r29 = ADD32(ctx->r29, 0X98);
    return;
    // 0x80805C5C: addiu       $sp, $sp, 0x98
    ctx->r29 = ADD32(ctx->r29, 0X98);
;}
RECOMP_FUNC void func_80213AC8_672A78(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x80805C60: addiu       $sp, $sp, -0x98
    ctx->r29 = ADD32(ctx->r29, -0X98);
    // 0x80805C64: sdc1        $f30, 0x90($sp)
    CHECK_FR(ctx, 30);
    SD(ctx->f30.u64, 0X90, ctx->r29);
    // 0x80805C68: sdc1        $f28, 0x88($sp)
    CHECK_FR(ctx, 28);
    SD(ctx->f28.u64, 0X88, ctx->r29);
    // 0x80805C6C: sdc1        $f26, 0x80($sp)
    CHECK_FR(ctx, 26);
    SD(ctx->f26.u64, 0X80, ctx->r29);
    // 0x80805C70: sdc1        $f24, 0x78($sp)
    CHECK_FR(ctx, 24);
    SD(ctx->f24.u64, 0X78, ctx->r29);
    // 0x80805C74: sdc1        $f22, 0x70($sp)
    CHECK_FR(ctx, 22);
    SD(ctx->f22.u64, 0X70, ctx->r29);
    // 0x80805C78: sdc1        $f20, 0x68($sp)
    CHECK_FR(ctx, 20);
    SD(ctx->f20.u64, 0X68, ctx->r29);
    // 0x80805C7C: sw          $ra, 0x64($sp)
    MEM_W(0X64, ctx->r29) = ctx->r31;
    // 0x80805C80: sw          $fp, 0x60($sp)
    MEM_W(0X60, ctx->r29) = ctx->r30;
    // 0x80805C84: sw          $s7, 0x5C($sp)
    MEM_W(0X5C, ctx->r29) = ctx->r23;
    // 0x80805C88: sw          $s6, 0x58($sp)
    MEM_W(0X58, ctx->r29) = ctx->r22;
    // 0x80805C8C: sw          $s5, 0x54($sp)
    MEM_W(0X54, ctx->r29) = ctx->r21;
    // 0x80805C90: sw          $s4, 0x50($sp)
    MEM_W(0X50, ctx->r29) = ctx->r20;
    // 0x80805C94: sw          $s3, 0x4C($sp)
    MEM_W(0X4C, ctx->r29) = ctx->r19;
    // 0x80805C98: sw          $s2, 0x48($sp)
    MEM_W(0X48, ctx->r29) = ctx->r18;
    // 0x80805C9C: sw          $s1, 0x44($sp)
    MEM_W(0X44, ctx->r29) = ctx->r17;
    // 0x80805CA0: sw          $s0, 0x40($sp)
    MEM_W(0X40, ctx->r29) = ctx->r16;
    // 0x80805CA4: or          $s0, $a1, $zero
    ctx->r16 = ctx->r5 | 0;
    // 0x80805CA8: lui         $at, 0x8080
    ctx->r1 = S32(0X8080 << 16);
    // 0x80805CAC: lwc1        $f12, 0x669C($at)
    ctx->f12.u32l = MEM_W(ctx->r1, 0X669C);
    // 0x80805CB0: jal         0x8F000020
    // 0x80805CB4: or          $s1, $a0, $zero
    ctx->r17 = ctx->r4 | 0;
    recomp_get_target_aspect_ratio(rdram, ctx);
        goto after_0;
    // 0x80805CB4: or          $s1, $a0, $zero
    ctx->r17 = ctx->r4 | 0;
    after_0:
    // 0x80805CB8: lw          $s2, 0xD0($s1)
    ctx->r18 = MEM_W(ctx->r17, 0XD0);
    // 0x80805CBC: lw          $v1, 0x8($s2)
    ctx->r3 = MEM_W(ctx->r18, 0X8);
    // 0x80805CC0: lw          $v0, 0x4($s2)
    ctx->r2 = MEM_W(ctx->r18, 0X4);
    // 0x80805CC4: lui         $at, 0x8089
    ctx->r1 = S32(0X8089 << 16);
    // 0x80805CC8: lwc1        $f2, -0x2D1C($at)
    ctx->f2.u32l = MEM_W(ctx->r1, -0X2D1C);
    // 0x80805CCC: c.ueq.s     $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    c1cs = ctx->f0.fl == ctx->f2.fl;
    // 0x80805CD0: nop

    // 0x80805CD4: bc1t        L_80805CFC
    if (c1cs) {
        // 0x80805CD8: nop
    
            goto L_80805CFC;
    }
    // 0x80805CD8: nop

    // 0x80805CDC: mtc1        $zero, $f2
    ctx->f2.u32l = 0;
    // 0x80805CE0: nop

    // 0x80805CE4: c.eq.s      $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    c1cs = ctx->f0.fl == ctx->f2.fl;
    // 0x80805CE8: nop

    // 0x80805CEC: bc1f        L_80805D20
    if (!c1cs) {
        // 0x80805CF0: nop
    
            goto L_80805D20;
    }
    // 0x80805CF0: nop

    // 0x80805CF4: j           L_80805D50
    // 0x80805CF8: nop

        goto L_80805D50;
    // 0x80805CF8: nop

L_80805CFC:
    // 0x80805CFC: lbu         $at, 0xEF($s1)
    ctx->r1 = MEM_BU(ctx->r17, 0XEF);
    // 0x80805D00: bne         $at, $zero, L_80805D50
    if (ctx->r1 != 0) {
        // 0x80805D04: nop
    
            goto L_80805D50;
    }
    // 0x80805D04: nop

    // 0x80805D08: mtc1        $zero, $f2
    ctx->f2.u32l = 0;
    // 0x80805D0C: nop

    // 0x80805D10: c.ueq.s     $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    c1cs = ctx->f0.fl == ctx->f2.fl;
    // 0x80805D14: nop

    // 0x80805D18: bc1t        L_80805D50
    if (c1cs) {
        // 0x80805D1C: nop
    
            goto L_80805D50;
    }
    // 0x80805D1C: nop

L_80805D20:
    // 0x80805D20: lui         $at, 0x8080
    ctx->r1 = S32(0X8080 << 16);
    // 0x80805D24: lwc1        $f2, 0x669C($at)
    ctx->f2.u32l = MEM_W(ctx->r1, 0X669C);
    // 0x80805D28: div.s       $f2, $f0, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f2.fl = DIV_S(ctx->f0.fl, ctx->f2.fl);
    // 0x80805D2C: lui         $at, 0x8080
    ctx->r1 = S32(0X8080 << 16);
    // 0x80805D30: lwc1        $f4, 0x6698($at)
    ctx->f4.u32l = MEM_W(ctx->r1, 0X6698);
    // 0x80805D34: mul.s       $f2, $f2, $f4
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f4.fl); 
    ctx->f2.fl = MUL_S(ctx->f2.fl, ctx->f4.fl);
    // 0x80805D38: swc1        $f2, 0x24($s0)
    MEM_W(0X24, ctx->r16) = ctx->f2.u32l;
    // 0x80805D3C: swc1        $f2, 0x1C($s0)
    MEM_W(0X1C, ctx->r16) = ctx->f2.u32l;
    // 0x80805D40: lui         $at, 0x8089
    ctx->r1 = S32(0X8089 << 16);
    // 0x80805D44: swc1        $f0, -0x2D1C($at)
    MEM_W(-0X2D1C, ctx->r1) = ctx->f0.u32l;
    // 0x80805D48: addiu       $at, $zero, 0x1
    ctx->r1 = ADD32(0, 0X1);
    // 0x80805D4C: sb          $at, 0xEF($s1)
    MEM_B(0XEF, ctx->r17) = ctx->r1;
L_80805D50:
    // 0x80805D50: lbu         $at, 0x5F($s0)
    ctx->r1 = MEM_BU(ctx->r16, 0X5F);
    // 0x80805D54: ori         $at, $at, 0x4
    ctx->r1 = ctx->r1 | 0X4;
    // 0x80805D58: sb          $at, 0x5F($s0)
    MEM_B(0X5F, ctx->r16) = ctx->r1;
    // 0x80805D5C: slti        $at, $v1, -0x1
    ctx->r1 = SIGNED(ctx->r3) < -0X1 ? 1 : 0;
    // 0x80805D60: bne         $at, $zero, L_80805F08
    if (ctx->r1 != 0) {
        // 0x80805D64: nop
    
            goto L_80805F08;
    }
    // 0x80805D64: nop

    // 0x80805D68: addiu       $a0, $v0, 0x2
    ctx->r4 = ADD32(ctx->r2, 0X2);
    // 0x80805D6C: addiu       $at, $zero, 0x1
    ctx->r1 = ADD32(0, 0X1);
    // 0x80805D70: slt         $at, $at, $a0
    ctx->r1 = SIGNED(ctx->r1) < SIGNED(ctx->r4) ? 1 : 0;
    // 0x80805D74: bne         $at, $zero, L_80805D84
    if (ctx->r1 != 0) {
        // 0x80805D78: sw          $a0, 0x1C($sp)
        MEM_W(0X1C, ctx->r29) = ctx->r4;
            goto L_80805D84;
    }
    // 0x80805D78: sw          $a0, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->r4;
    // 0x80805D7C: addiu       $at, $zero, 0x1
    ctx->r1 = ADD32(0, 0X1);
    // 0x80805D80: sw          $at, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->r1;
L_80805D84:
    // 0x80805D84: addiu       $at, $v1, 0x1
    ctx->r1 = ADD32(ctx->r3, 0X1);
    // 0x80805D88: sw          $at, 0x24($sp)
    MEM_W(0X24, ctx->r29) = ctx->r1;
    // 0x80805D8C: sll         $at, $v0, 2
    ctx->r1 = S32(ctx->r2 << 2);
    // 0x80805D90: addiu       $at, $at, 0x8
    ctx->r1 = ADD32(ctx->r1, 0X8);
    // 0x80805D94: sw          $at, 0x20($sp)
    MEM_W(0X20, ctx->r29) = ctx->r1;
    // 0x80805D98: addiu       $s3, $zero, 0x0
    ctx->r19 = ADD32(0, 0X0);
    // 0x80805D9C: slti        $s5, $v0, -0x1
    ctx->r21 = SIGNED(ctx->r2) < -0X1 ? 1 : 0;
    // 0x80805DA0: lui         $at, 0x3
    ctx->r1 = S32(0X3 << 16);
    // 0x80805DA4: ori         $s6, $at, 0xADCE
    ctx->r22 = ctx->r1 | 0XADCE;
    // 0x80805DA8: lui         $s7, 0x8016
    ctx->r23 = S32(0X8016 << 16);
    // 0x80805DAC: lui         $at, 0x8080
    ctx->r1 = S32(0X8080 << 16);
    // 0x80805DB0: ldc1        $f26, 0x6738($at)
    CHECK_FR(ctx, 26);
    ctx->f26.u64 = LD(ctx->r1, 0X6738);
    // 0x80805DB4: lui         $fp, 0x8021
    ctx->r30 = S32(0X8021 << 16);
    // 0x80805DB8: lui         $at, 0x8080
    ctx->r1 = S32(0X8080 << 16);
    // 0x80805DBC: ldc1        $f24, 0x6708($at)
    CHECK_FR(ctx, 24);
    ctx->f24.u64 = LD(ctx->r1, 0X6708);
    // 0x80805DC0: lui         $at, 0x8080
    ctx->r1 = S32(0X8080 << 16);
    // 0x80805DC4: ldc1        $f22, 0x6730($at)
    CHECK_FR(ctx, 22);
    ctx->f22.u64 = LD(ctx->r1, 0X6730);
    // 0x80805DC8: lui         $at, 0x8080
    ctx->r1 = S32(0X8080 << 16);
    // 0x80805DCC: ldc1        $f30, 0x6740($at)
    CHECK_FR(ctx, 30);
    ctx->f30.u64 = LD(ctx->r1, 0X6740);
    // 0x80805DD0: lui         $at, 0x8080
    ctx->r1 = S32(0X8080 << 16);
    // 0x80805DD4: ldc1        $f2, 0x66F0($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, 0X66F0);
    // 0x80805DD8: lui         $at, 0x8080
    ctx->r1 = S32(0X8080 << 16);
    // 0x80805DDC: lwc1        $f20, 0x66CC($at)
    ctx->f20.u32l = MEM_W(ctx->r1, 0X66CC);
    // 0x80805DE0: addiu       $v0, $zero, 0x0
    ctx->r2 = ADD32(0, 0X0);
    // 0x80805DE4: sdc1        $f2, 0x30($sp)
    CHECK_FR(ctx, 2);
    SD(ctx->f2.u64, 0X30, ctx->r29);
    // 0x80805DE8: j           L_80805E04
    // 0x80805DEC: sdc1        $f30, 0x28($sp)
    CHECK_FR(ctx, 30);
    SD(ctx->f30.u64, 0X28, ctx->r29);
        goto L_80805E04;
    // 0x80805DEC: sdc1        $f30, 0x28($sp)
    CHECK_FR(ctx, 30);
    SD(ctx->f30.u64, 0X28, ctx->r29);
L_80805DF0:
    // 0x80805DF0: lw          $at, 0x20($sp)
    ctx->r1 = MEM_W(ctx->r29, 0X20);
    // 0x80805DF4: addu        $s3, $s3, $at
    ctx->r19 = ADD32(ctx->r19, ctx->r1);
    // 0x80805DF8: lw          $at, 0x24($sp)
    ctx->r1 = MEM_W(ctx->r29, 0X24);
    // 0x80805DFC: beq         $s0, $at, L_80805F08
    if (ctx->r16 == ctx->r1) {
        // 0x80805E00: addiu       $v0, $s0, 0x1
        ctx->r2 = ADD32(ctx->r16, 0X1);
            goto L_80805F08;
    }
    // 0x80805E00: addiu       $v0, $s0, 0x1
    ctx->r2 = ADD32(ctx->r16, 0X1);
L_80805E04:
    // 0x80805E04: bne         $s5, $zero, L_80805DF0
    if (ctx->r21 != 0) {
        // 0x80805E08: or          $s0, $v0, $zero
        ctx->r16 = ctx->r2 | 0;
            goto L_80805DF0;
    }
    // 0x80805E08: or          $s0, $v0, $zero
    ctx->r16 = ctx->r2 | 0;
    // 0x80805E0C: sw          $zero, 0x10($sp)
    MEM_W(0X10, ctx->r29) = 0;
    // 0x80805E10: sw          $zero, 0x14($sp)
    MEM_W(0X14, ctx->r29) = 0;
    // 0x80805E14: ldc1        $f28, 0x10($sp)
    CHECK_FR(ctx, 28);
    ctx->f28.u64 = LD(ctx->r29, 0X10);
    // 0x80805E18: or          $s4, $s3, $zero
    ctx->r20 = ctx->r19 | 0;
    // 0x80805E1C: lw          $s1, 0x1C($sp)
    ctx->r17 = MEM_W(ctx->r29, 0X1C);
L_80805E20:
    // 0x80805E20: lw          $at, -0x3A38($s7)
    ctx->r1 = MEM_W(ctx->r23, -0X3A38);
    // 0x80805E24: addu        $at, $at, $s6
    ctx->r1 = ADD32(ctx->r1, ctx->r22);
    // 0x80805E28: mul.d       $f0, $f28, $f26
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 28);
    CHECK_FR(ctx, 26);
    NAN_CHECK(ctx->f28.d); NAN_CHECK(ctx->f26.d); 
    ctx->f0.d = MUL_D(ctx->f28.d, ctx->f26.d);
    // 0x80805E2C: lhu         $at, 0x0($at)
    ctx->r1 = MEM_HU(ctx->r1, 0X0);
    // 0x80805E30: mtc1        $at, $f30
    ctx->f30.u32l = ctx->r1;
    // 0x80805E34: nop

    // 0x80805E38: cvt.d.w     $f30, $f30
    CHECK_FR(ctx, 30);
    CHECK_FR(ctx, 30);
    ctx->f30.d = CVT_D_W(ctx->f30.u32l);
    // 0x80805E3C: ldc1        $f2, 0x7938($fp)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r30, 0X7938);
    // 0x80805E40: mul.d       $f2, $f2, $f30
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 30);
    NAN_CHECK(ctx->f2.d); NAN_CHECK(ctx->f30.d); 
    ctx->f2.d = MUL_D(ctx->f2.d, ctx->f30.d);
    // 0x80805E44: add.d       $f2, $f2, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f2.d); NAN_CHECK(ctx->f2.d); 
    ctx->f2.d = ctx->f2.d + ctx->f2.d;
    // 0x80805E48: add.d       $f0, $f2, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.d); NAN_CHECK(ctx->f0.d); 
    ctx->f0.d = ctx->f2.d + ctx->f0.d;
    // 0x80805E4C: lw          $at, 0x8($s2)
    ctx->r1 = MEM_W(ctx->r18, 0X8);
    // 0x80805E50: subu        $at, $at, $s0
    ctx->r1 = SUB32(ctx->r1, ctx->r16);
    // 0x80805E54: mtc1        $at, $f2
    ctx->f2.u32l = ctx->r1;
    // 0x80805E58: nop

    // 0x80805E5C: cvt.d.w     $f2, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    ctx->f2.d = CVT_D_W(ctx->f2.u32l);
    // 0x80805E60: mul.d       $f2, $f2, $f26
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 26);
    NAN_CHECK(ctx->f2.d); NAN_CHECK(ctx->f26.d); 
    ctx->f2.d = MUL_D(ctx->f2.d, ctx->f26.d);
    // 0x80805E64: add.d       $f0, $f2, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.d); NAN_CHECK(ctx->f0.d); 
    ctx->f0.d = ctx->f2.d + ctx->f0.d;
    // 0x80805E68: add.d       $f0, $f0, $f26
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 26);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f26.d); 
    ctx->f0.d = ctx->f0.d + ctx->f26.d;
    // 0x80805E6C: mul.d       $f0, $f0, $f24
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 24);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f24.d); 
    ctx->f0.d = MUL_D(ctx->f0.d, ctx->f24.d);
    // 0x80805E70: trunc.w.d   $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    ctx->f0.u32l = TRUNC_W_D(ctx->f0.d);
    // 0x80805E74: mfc1        $at, $f0
    ctx->r1 = (int32_t)ctx->f0.u32l;
    // 0x80805E78: jal         0x80000000
    // 0x80805E7C: andi        $a0, $at, 0x3FF
    ctx->r4 = ctx->r1 & 0X3FF;
    func_80003E10_4A10(rdram, ctx);
        goto after_1;
    // 0x80805E7C: andi        $a0, $at, 0x3FF
    ctx->r4 = ctx->r1 & 0X3FF;
    after_1:
    // 0x80805E80: swc1        $f0, 0x3C($sp)
    MEM_W(0X3C, ctx->r29) = ctx->f0.u32l;
    // 0x80805E84: mul.d       $f0, $f28, $f22
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 28);
    CHECK_FR(ctx, 22);
    NAN_CHECK(ctx->f28.d); NAN_CHECK(ctx->f22.d); 
    ctx->f0.d = MUL_D(ctx->f28.d, ctx->f22.d);
    // 0x80805E88: ldc1        $f2, 0x7938($fp)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r30, 0X7938);
    // 0x80805E8C: mul.d       $f2, $f2, $f30
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 30);
    NAN_CHECK(ctx->f2.d); NAN_CHECK(ctx->f30.d); 
    ctx->f2.d = MUL_D(ctx->f2.d, ctx->f30.d);
    // 0x80805E90: ldc1        $f30, 0x28($sp)
    CHECK_FR(ctx, 30);
    ctx->f30.u64 = LD(ctx->r29, 0X28);
    // 0x80805E94: add.d       $f2, $f2, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f2.d); NAN_CHECK(ctx->f2.d); 
    ctx->f2.d = ctx->f2.d + ctx->f2.d;
    // 0x80805E98: add.d       $f0, $f2, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.d); NAN_CHECK(ctx->f0.d); 
    ctx->f0.d = ctx->f2.d + ctx->f0.d;
    // 0x80805E9C: lw          $at, 0x8($s2)
    ctx->r1 = MEM_W(ctx->r18, 0X8);
    // 0x80805EA0: subu        $at, $at, $s0
    ctx->r1 = SUB32(ctx->r1, ctx->r16);
    // 0x80805EA4: mtc1        $at, $f2
    ctx->f2.u32l = ctx->r1;
    // 0x80805EA8: nop

    // 0x80805EAC: cvt.d.w     $f2, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    ctx->f2.d = CVT_D_W(ctx->f2.u32l);
    // 0x80805EB0: mul.d       $f2, $f2, $f22
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 22);
    NAN_CHECK(ctx->f2.d); NAN_CHECK(ctx->f22.d); 
    ctx->f2.d = MUL_D(ctx->f2.d, ctx->f22.d);
    // 0x80805EB4: add.d       $f0, $f2, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.d); NAN_CHECK(ctx->f0.d); 
    ctx->f0.d = ctx->f2.d + ctx->f0.d;
    // 0x80805EB8: add.d       $f0, $f0, $f22
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 22);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f22.d); 
    ctx->f0.d = ctx->f0.d + ctx->f22.d;
    // 0x80805EBC: mul.d       $f0, $f0, $f30
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 30);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f30.d); 
    ctx->f0.d = MUL_D(ctx->f0.d, ctx->f30.d);
    // 0x80805EC0: trunc.w.d   $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    ctx->f0.u32l = TRUNC_W_D(ctx->f0.d);
    // 0x80805EC4: mfc1        $at, $f0
    ctx->r1 = (int32_t)ctx->f0.u32l;
    // 0x80805EC8: jal         0x80000000
    // 0x80805ECC: andi        $a0, $at, 0x3FF
    ctx->r4 = ctx->r1 & 0X3FF;
    func_80003E10_4A10(rdram, ctx);
        goto after_2;
    // 0x80805ECC: andi        $a0, $at, 0x3FF
    ctx->r4 = ctx->r1 & 0X3FF;
    after_2:
    // 0x80805ED0: ldc1        $f2, 0x30($sp)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r29, 0X30);
    // 0x80805ED4: add.d       $f28, $f28, $f2
    CHECK_FR(ctx, 28);
    CHECK_FR(ctx, 28);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f28.d); NAN_CHECK(ctx->f2.d); 
    ctx->f28.d = ctx->f28.d + ctx->f2.d;
    // 0x80805ED8: addiu       $at, $s4, 0x4
    ctx->r1 = ADD32(ctx->r20, 0X4);
    // 0x80805EDC: addiu       $s1, $s1, -0x1
    ctx->r17 = ADD32(ctx->r17, -0X1);
    // 0x80805EE0: lwc1        $f10, 0x3C($sp)
    ctx->f10.u32l = MEM_W(ctx->r29, 0X3C);
    // 0x80805EE4: add.s       $f0, $f10, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 10);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f10.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = ctx->f10.fl + ctx->f0.fl;
    // 0x80805EE8: mul.s       $f0, $f0, $f20
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 20);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f20.fl); 
    ctx->f0.fl = MUL_S(ctx->f0.fl, ctx->f20.fl);
    // 0x80805EEC: lw          $v0, 0x58($s2)
    ctx->r2 = MEM_W(ctx->r18, 0X58);
    // 0x80805EF0: addu        $v0, $v0, $s4
    ctx->r2 = ADD32(ctx->r2, ctx->r20);
    // 0x80805EF4: swc1        $f0, 0x0($v0)
    MEM_W(0X0, ctx->r2) = ctx->f0.u32l;
    // 0x80805EF8: bne         $s1, $zero, L_80805E20
    if (ctx->r17 != 0) {
        // 0x80805EFC: or          $s4, $at, $zero
        ctx->r20 = ctx->r1 | 0;
            goto L_80805E20;
    }
    // 0x80805EFC: or          $s4, $at, $zero
    ctx->r20 = ctx->r1 | 0;
    // 0x80805F00: j           L_80805DF0
    // 0x80805F04: nop

        goto L_80805DF0;
    // 0x80805F04: nop

L_80805F08:
    // 0x80805F08: lw          $s0, 0x40($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X40);
    // 0x80805F0C: lw          $s1, 0x44($sp)
    ctx->r17 = MEM_W(ctx->r29, 0X44);
    // 0x80805F10: lw          $s2, 0x48($sp)
    ctx->r18 = MEM_W(ctx->r29, 0X48);
    // 0x80805F14: lw          $s3, 0x4C($sp)
    ctx->r19 = MEM_W(ctx->r29, 0X4C);
    // 0x80805F18: lw          $s4, 0x50($sp)
    ctx->r20 = MEM_W(ctx->r29, 0X50);
    // 0x80805F1C: lw          $s5, 0x54($sp)
    ctx->r21 = MEM_W(ctx->r29, 0X54);
    // 0x80805F20: lw          $s6, 0x58($sp)
    ctx->r22 = MEM_W(ctx->r29, 0X58);
    // 0x80805F24: lw          $s7, 0x5C($sp)
    ctx->r23 = MEM_W(ctx->r29, 0X5C);
    // 0x80805F28: lw          $fp, 0x60($sp)
    ctx->r30 = MEM_W(ctx->r29, 0X60);
    // 0x80805F2C: lw          $ra, 0x64($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X64);
    // 0x80805F30: ldc1        $f20, 0x68($sp)
    CHECK_FR(ctx, 20);
    ctx->f20.u64 = LD(ctx->r29, 0X68);
    // 0x80805F34: ldc1        $f22, 0x70($sp)
    CHECK_FR(ctx, 22);
    ctx->f22.u64 = LD(ctx->r29, 0X70);
    // 0x80805F38: ldc1        $f24, 0x78($sp)
    CHECK_FR(ctx, 24);
    ctx->f24.u64 = LD(ctx->r29, 0X78);
    // 0x80805F3C: ldc1        $f26, 0x80($sp)
    CHECK_FR(ctx, 26);
    ctx->f26.u64 = LD(ctx->r29, 0X80);
    // 0x80805F40: ldc1        $f28, 0x88($sp)
    CHECK_FR(ctx, 28);
    ctx->f28.u64 = LD(ctx->r29, 0X88);
    // 0x80805F44: ldc1        $f30, 0x90($sp)
    CHECK_FR(ctx, 30);
    ctx->f30.u64 = LD(ctx->r29, 0X90);
    // 0x80805F48: jr          $ra
    // 0x80805F4C: addiu       $sp, $sp, 0x98
    ctx->r29 = ADD32(ctx->r29, 0X98);
    return;
    // 0x80805F4C: addiu       $sp, $sp, 0x98
    ctx->r29 = ADD32(ctx->r29, 0X98);
;}
RECOMP_FUNC void func_801DD218_6085F8(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x80805F50: addiu       $sp, $sp, -0x20
    ctx->r29 = ADD32(ctx->r29, -0X20);
    // 0x80805F54: sw          $ra, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r31;
    // 0x80805F58: sw          $a0, 0x20($sp)
    MEM_W(0X20, ctx->r29) = ctx->r4;
    // 0x80805F5C: sw          $a1, 0x24($sp)
    MEM_W(0X24, ctx->r29) = ctx->r5;
    // 0x80805F60: lui         $at, 0x4080
    ctx->r1 = S32(0X4080 << 16);
    // 0x80805F64: mtc1        $at, $f6
    ctx->f6.u32l = ctx->r1;
    // 0x80805F68: lwc1        $f4, 0xA0($a0)
    ctx->f4.u32l = MEM_W(ctx->r4, 0XA0);
    // 0x80805F6C: lui         $at, 0x4120
    ctx->r1 = S32(0X4120 << 16);
    // 0x80805F70: mtc1        $at, $f16
    ctx->f16.u32l = ctx->r1;
    // 0x80805F74: add.s       $f8, $f4, $f6
    CHECK_FR(ctx, 8);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 6);
    NAN_CHECK(ctx->f4.fl); NAN_CHECK(ctx->f6.fl); 
    ctx->f8.fl = ctx->f4.fl + ctx->f6.fl;
    // 0x80805F78: or          $a1, $a0, $zero
    ctx->r5 = ctx->r4 | 0;
    // 0x80805F7C: addiu       $t7, $zero, 0x28
    ctx->r15 = ADD32(0, 0X28);
    // 0x80805F80: swc1        $f8, 0xA0($a0)
    MEM_W(0XA0, ctx->r4) = ctx->f8.u32l;
    // 0x80805F84: lwc1        $f10, 0xA0($a0)
    ctx->f10.u32l = MEM_W(ctx->r4, 0XA0);
    // 0x80805F88: lw          $t6, 0x1C($sp)
    ctx->r14 = MEM_W(ctx->r29, 0X1C);
    // 0x80805F8C: c.le.s      $f16, $f10
    CHECK_FR(ctx, 16);
    CHECK_FR(ctx, 10);
    c1cs = ctx->f16.fl <= ctx->f10.fl;
    // 0x80805F90: nop

    // 0x80805F94: bc1fl       L_80805FB8
    if (!c1cs) {
        // 0x80805F98: lui         $at, 0x41F0
        ctx->r1 = S32(0X41F0 << 16);
            goto L_80805FB8;
    }
    goto skip_0;
    // 0x80805F98: lui         $at, 0x41F0
    ctx->r1 = S32(0X41F0 << 16);
    skip_0:
    // 0x80805F9C: sw          $t7, 0x7C($a0)
    MEM_W(0X7C, ctx->r4) = ctx->r15;
    // 0x80805FA0: lui         $a0, 0x801E
    ctx->r4 = S32(0X801E << 16);
    // 0x80805FA4: addiu       $a0, $a0, -0x30E8
    ctx->r4 = ADD32(ctx->r4, -0X30E8);
    // 0x80805FA8: jal         0x80000000
    // 0x80805FAC: sw          $a1, 0x20($sp)
    MEM_W(0X20, ctx->r29) = ctx->r5;
    func_8003521C_35E1C(rdram, ctx);
        goto after_0;
    // 0x80805FAC: sw          $a1, 0x20($sp)
    MEM_W(0X20, ctx->r29) = ctx->r5;
    after_0:
    // 0x80805FB0: lw          $a1, 0x20($sp)
    ctx->r5 = MEM_W(ctx->r29, 0X20);
    // 0x80805FB4: lui         $at, 0x41F0
    ctx->r1 = S32(0X41F0 << 16);
L_80805FB8:
    // 0x80805FB8: mtc1        $at, $f0
    ctx->f0.u32l = ctx->r1;
    // 0x80805FBC: lui         $at, 0x40A0
    ctx->r1 = S32(0X40A0 << 16);
    // 0x80805FC0: mtc1        $at, $f4
    ctx->f4.u32l = ctx->r1;
    // 0x80805FC4: lwc1        $f18, 0x9C($a1)
    ctx->f18.u32l = MEM_W(ctx->r5, 0X9C);
    // 0x80805FC8: lui         $at, 0xC20C
    ctx->r1 = S32(0XC20C << 16);
    // 0x80805FCC: sub.s       $f6, $f18, $f4
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 18);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f18.fl); NAN_CHECK(ctx->f4.fl); 
    ctx->f6.fl = ctx->f18.fl - ctx->f4.fl;
    // 0x80805FD0: swc1        $f6, 0x9C($a1)
    MEM_W(0X9C, ctx->r5) = ctx->f6.u32l;
    // 0x80805FD4: lwc1        $f8, 0x9C($a1)
    ctx->f8.u32l = MEM_W(ctx->r5, 0X9C);
    // 0x80805FD8: c.le.s      $f8, $f0
    CHECK_FR(ctx, 8);
    CHECK_FR(ctx, 0);
    c1cs = ctx->f8.fl <= ctx->f0.fl;
    // 0x80805FDC: nop

    // 0x80805FE0: bc1fl       L_80805FF0
    if (!c1cs) {
        // 0x80805FE4: lw          $t8, 0x94($a1)
        ctx->r24 = MEM_W(ctx->r5, 0X94);
            goto L_80805FF0;
    }
    goto skip_1;
    // 0x80805FE4: lw          $t8, 0x94($a1)
    ctx->r24 = MEM_W(ctx->r5, 0X94);
    skip_1:
    // 0x80805FE8: swc1        $f0, 0x9C($a1)
    MEM_W(0X9C, ctx->r5) = ctx->f0.u32l;
    // 0x80805FEC: lw          $t8, 0x94($a1)
    ctx->r24 = MEM_W(ctx->r5, 0X94);
L_80805FF0:
    // 0x80805FF0: bnel        $t8, $zero, L_80806034
    if (ctx->r24 != 0) {
        // 0x80805FF4: mtc1        $at, $f0
        ctx->f0.u32l = ctx->r1;
            goto L_80806034;
    }
    goto skip_2;
    // 0x80805FF4: mtc1        $at, $f0
    ctx->f0.u32l = ctx->r1;
    skip_2:
    // 0x80805FF8: lui         $at, 0x420C
    ctx->r1 = S32(0X420C << 16);
    // 0x80805FFC: mtc1        $at, $f0
    ctx->f0.u32l = ctx->r1;
    // 0x80806000: lui         $at, 0x3F80
    ctx->r1 = S32(0X3F80 << 16);
    // 0x80806004: mtc1        $at, $f16
    ctx->f16.u32l = ctx->r1;
    // 0x80806008: lwc1        $f10, 0x98($a1)
    ctx->f10.u32l = MEM_W(ctx->r5, 0X98);
    // 0x8080600C: sub.s       $f18, $f10, $f16
    CHECK_FR(ctx, 18);
    CHECK_FR(ctx, 10);
    CHECK_FR(ctx, 16);
    NAN_CHECK(ctx->f10.fl); NAN_CHECK(ctx->f16.fl); 
    ctx->f18.fl = ctx->f10.fl - ctx->f16.fl;
    // 0x80806010: swc1        $f18, 0x98($a1)
    MEM_W(0X98, ctx->r5) = ctx->f18.u32l;
    // 0x80806014: lwc1        $f4, 0x98($a1)
    ctx->f4.u32l = MEM_W(ctx->r5, 0X98);
    // 0x80806018: c.le.s      $f4, $f0
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 0);
    c1cs = ctx->f4.fl <= ctx->f0.fl;
    // 0x8080601C: nop

    // 0x80806020: bc1f        L_80806060
    if (!c1cs) {
        // 0x80806024: nop
    
            goto L_80806060;
    }
    // 0x80806024: nop

    // 0x80806028: b           L_80806060
    // 0x8080602C: swc1        $f0, 0x98($a1)
    MEM_W(0X98, ctx->r5) = ctx->f0.u32l;
        goto L_80806060;
    // 0x8080602C: swc1        $f0, 0x98($a1)
    MEM_W(0X98, ctx->r5) = ctx->f0.u32l;
    // 0x80806030: mtc1        $at, $f0
    ctx->f0.u32l = ctx->r1;
L_80806034:
    // 0x80806034: lui         $at, 0x3F80
    ctx->r1 = S32(0X3F80 << 16);
    // 0x80806038: mtc1        $at, $f8
    ctx->f8.u32l = ctx->r1;
    // 0x8080603C: lwc1        $f6, 0x98($a1)
    ctx->f6.u32l = MEM_W(ctx->r5, 0X98);
    // 0x80806040: add.s       $f10, $f6, $f8
    CHECK_FR(ctx, 10);
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 8);
    NAN_CHECK(ctx->f6.fl); NAN_CHECK(ctx->f8.fl); 
    ctx->f10.fl = ctx->f6.fl + ctx->f8.fl;
    // 0x80806044: swc1        $f10, 0x98($a1)
    MEM_W(0X98, ctx->r5) = ctx->f10.u32l;
    // 0x80806048: lwc1        $f16, 0x98($a1)
    ctx->f16.u32l = MEM_W(ctx->r5, 0X98);
    // 0x8080604C: c.le.s      $f0, $f16
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 16);
    c1cs = ctx->f0.fl <= ctx->f16.fl;
    // 0x80806050: nop

    // 0x80806054: bc1f        L_80806060
    if (!c1cs) {
        // 0x80806058: nop
    
            goto L_80806060;
    }
    // 0x80806058: nop

    // 0x8080605C: swc1        $f0, 0x98($a1)
    MEM_W(0X98, ctx->r5) = ctx->f0.u32l;
L_80806060:
    // 0x80806060: jal         0x80000000
    // 0x80806064: or          $a0, $a1, $zero
    ctx->r4 = ctx->r5 | 0;
    func_801DD3DC_6087BC(rdram, ctx);
        goto after_1;
    // 0x80806064: or          $a0, $a1, $zero
    ctx->r4 = ctx->r5 | 0;
    after_1:
    // 0x80806068: lw          $ra, 0x14($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X14);
    // 0x8080606C: addiu       $sp, $sp, 0x20
    ctx->r29 = ADD32(ctx->r29, 0X20);
    // 0x80806070: jr          $ra
    // 0x80806074: nop

    return;
    // 0x80806074: nop

    // 0x80806078: jr          $ra
    // 0x8080607C: nop

    return;
    // 0x8080607C: nop

;}
RECOMP_FUNC void func_801DD134_608514(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x80806080: addiu       $sp, $sp, -0x20
    ctx->r29 = ADD32(ctx->r29, -0X20);
    // 0x80806084: sw          $ra, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r31;
    // 0x80806088: sw          $a1, 0x24($sp)
    MEM_W(0X24, ctx->r29) = ctx->r5;
    // 0x8080608C: lw          $t6, 0x7C($a0)
    ctx->r14 = MEM_W(ctx->r4, 0X7C);
    // 0x80806090: lui         $at, 0x40A0
    ctx->r1 = S32(0X40A0 << 16);
    // 0x80806094: beql        $t6, $zero, L_808060E0
    if (ctx->r14 == 0) {
        // 0x80806098: mtc1        $at, $f0
        ctx->f0.u32l = ctx->r1;
            goto L_808060E0;
    }
    goto skip_0;
    // 0x80806098: mtc1        $at, $f0
    ctx->f0.u32l = ctx->r1;
    skip_0:
    // 0x8080609C: lui         $at, 0x4170
    ctx->r1 = S32(0X4170 << 16);
    // 0x808060A0: mtc1        $at, $f0
    ctx->f0.u32l = ctx->r1;
    // 0x808060A4: lwc1        $f4, 0x9C($a0)
    ctx->f4.u32l = MEM_W(ctx->r4, 0X9C);
    // 0x808060A8: lw          $t7, 0x94($a0)
    ctx->r15 = MEM_W(ctx->r4, 0X94);
    // 0x808060AC: sub.s       $f6, $f4, $f0
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f4.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f6.fl = ctx->f4.fl - ctx->f0.fl;
    // 0x808060B0: bne         $t7, $zero, L_808060C8
    if (ctx->r15 != 0) {
        // 0x808060B4: swc1        $f6, 0x9C($a0)
        MEM_W(0X9C, ctx->r4) = ctx->f6.u32l;
            goto L_808060C8;
    }
    // 0x808060B4: swc1        $f6, 0x9C($a0)
    MEM_W(0X9C, ctx->r4) = ctx->f6.u32l;
    // 0x808060B8: lwc1        $f8, 0x98($a0)
    ctx->f8.u32l = MEM_W(ctx->r4, 0X98);
    // 0x808060BC: sub.s       $f10, $f8, $f0
    CHECK_FR(ctx, 10);
    CHECK_FR(ctx, 8);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f8.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f10.fl = ctx->f8.fl - ctx->f0.fl;
    // 0x808060C0: b           L_808060D4
    // 0x808060C4: swc1        $f10, 0x98($a0)
    MEM_W(0X98, ctx->r4) = ctx->f10.u32l;
        goto L_808060D4;
    // 0x808060C4: swc1        $f10, 0x98($a0)
    MEM_W(0X98, ctx->r4) = ctx->f10.u32l;
L_808060C8:
    // 0x808060C8: lwc1        $f16, 0x98($a0)
    ctx->f16.u32l = MEM_W(ctx->r4, 0X98);
    // 0x808060CC: add.s       $f18, $f16, $f0
    CHECK_FR(ctx, 18);
    CHECK_FR(ctx, 16);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f16.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f18.fl = ctx->f16.fl + ctx->f0.fl;
    // 0x808060D0: swc1        $f18, 0x98($a0)
    MEM_W(0X98, ctx->r4) = ctx->f18.u32l;
L_808060D4:
    // 0x808060D4: lw          $v0, 0x1C($sp)
    ctx->r2 = MEM_W(ctx->r29, 0X1C);
    // 0x808060D8: b           L_80806110
    // 0x808060DC: mtc1        $at, $f0
    ctx->f0.u32l = ctx->r1;
        goto L_80806110;
    // 0x808060DC: mtc1        $at, $f0
    ctx->f0.u32l = ctx->r1;
L_808060E0:
    // 0x808060E0: lwc1        $f4, 0x9C($a0)
    ctx->f4.u32l = MEM_W(ctx->r4, 0X9C);
    // 0x808060E4: lw          $t8, 0x94($a0)
    ctx->r24 = MEM_W(ctx->r4, 0X94);
    // 0x808060E8: sub.s       $f6, $f4, $f0
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f4.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f6.fl = ctx->f4.fl - ctx->f0.fl;
    // 0x808060EC: bne         $t8, $zero, L_80806104
    if (ctx->r24 != 0) {
        // 0x808060F0: swc1        $f6, 0x9C($a0)
        MEM_W(0X9C, ctx->r4) = ctx->f6.u32l;
            goto L_80806104;
    }
    // 0x808060F0: swc1        $f6, 0x9C($a0)
    MEM_W(0X9C, ctx->r4) = ctx->f6.u32l;
    // 0x808060F4: lwc1        $f8, 0x98($a0)
    ctx->f8.u32l = MEM_W(ctx->r4, 0X98);
    // 0x808060F8: sub.s       $f10, $f8, $f0
    CHECK_FR(ctx, 10);
    CHECK_FR(ctx, 8);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f8.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f10.fl = ctx->f8.fl - ctx->f0.fl;
    // 0x808060FC: b           L_80806110
    // 0x80806100: swc1        $f10, 0x98($a0)
    MEM_W(0X98, ctx->r4) = ctx->f10.u32l;
        goto L_80806110;
    // 0x80806100: swc1        $f10, 0x98($a0)
    MEM_W(0X98, ctx->r4) = ctx->f10.u32l;
L_80806104:
    // 0x80806104: lwc1        $f16, 0x98($a0)
    ctx->f16.u32l = MEM_W(ctx->r4, 0X98);
    // 0x80806108: add.s       $f18, $f16, $f0
    CHECK_FR(ctx, 18);
    CHECK_FR(ctx, 16);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f16.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f18.fl = ctx->f16.fl + ctx->f0.fl;
    // 0x8080610C: swc1        $f18, 0x98($a0)
    MEM_W(0X98, ctx->r4) = ctx->f18.u32l;
L_80806110:
    // 0x80806110: mtc1        $zero, $f4
    ctx->f4.u32l = 0;
    // 0x80806114: lwc1        $f6, 0x9C($a0)
    ctx->f6.u32l = MEM_W(ctx->r4, 0X9C);
    // 0x80806118: lui         $v0, 0x8021
    ctx->r2 = S32(0X8021 << 16);
    // 0x8080611C: c.le.s      $f6, $f4
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 4);
    c1cs = ctx->f6.fl <= ctx->f4.fl;
    // 0x80806120: nop

    // 0x80806124: bc1f        L_80806148
    if (!c1cs) {
        // 0x80806128: nop
    
            goto L_80806148;
    }
    // 0x80806128: nop

    // 0x8080612C: lw          $v0, -0x1130($v0)
    ctx->r2 = MEM_W(ctx->r2, -0X1130);
    // 0x80806130: addiu       $v0, $v0, 0x140
    ctx->r2 = ADD32(ctx->r2, 0X140);
    // 0x80806134: sb          $zero, 0xC($v0)
    MEM_B(0XC, ctx->r2) = 0;
    // 0x80806138: jal         0x80000000
    // 0x8080613C: sb          $zero, 0xD($v0)
    MEM_B(0XD, ctx->r2) = 0;
    func_80034ED4_35AD4(rdram, ctx);
        goto after_0;
    // 0x8080613C: sb          $zero, 0xD($v0)
    MEM_B(0XD, ctx->r2) = 0;
    after_0:
    // 0x80806140: b           L_80806154
    // 0x80806144: lw          $ra, 0x14($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X14);
        goto L_80806154;
    // 0x80806144: lw          $ra, 0x14($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X14);
L_80806148:
    // 0x80806148: jal         0x80000000
    // 0x8080614C: nop

    func_801DD3DC_6087BC(rdram, ctx);
        goto after_1;
    // 0x8080614C: nop

    after_1:
    // 0x80806150: lw          $ra, 0x14($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X14);
L_80806154:
    // 0x80806154: addiu       $sp, $sp, 0x20
    ctx->r29 = ADD32(ctx->r29, 0X20);
    // 0x80806158: jr          $ra
    // 0x8080615C: nop

    return;
    // 0x8080615C: nop

;}
RECOMP_FUNC void func_801EBF48_5A7E58(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x80806160: addiu       $sp, $sp, -0xE0
    ctx->r29 = ADD32(ctx->r29, -0XE0);
    // 0x80806164: sw          $ra, 0x3C($sp)
    MEM_W(0X3C, ctx->r29) = ctx->r31;
    // 0x80806168: sw          $s2, 0x38($sp)
    MEM_W(0X38, ctx->r29) = ctx->r18;
    // 0x8080616C: sw          $s1, 0x34($sp)
    MEM_W(0X34, ctx->r29) = ctx->r17;
    // 0x80806170: sw          $s0, 0x30($sp)
    MEM_W(0X30, ctx->r29) = ctx->r16;
    // 0x80806174: sw          $a1, 0xE4($sp)
    MEM_W(0XE4, ctx->r29) = ctx->r5;
    // 0x80806178: sw          $a2, 0xE8($sp)
    MEM_W(0XE8, ctx->r29) = ctx->r6;
    // 0x8080617C: sw          $a3, 0xEC($sp)
    MEM_W(0XEC, ctx->r29) = ctx->r7;
    // 0x80806180: lw          $s0, 0x18($a0)
    ctx->r16 = MEM_W(ctx->r4, 0X18);
    // 0x80806184: lw          $v1, 0x5C($a0)
    ctx->r3 = MEM_W(ctx->r4, 0X5C);
    // 0x80806188: or          $s1, $a0, $zero
    ctx->r17 = ctx->r4 | 0;
    // 0x8080618C: lw          $t6, 0x0($s0)
    ctx->r14 = MEM_W(ctx->r16, 0X0);
    // 0x80806190: lw          $s2, 0x18($v1)
    ctx->r18 = MEM_W(ctx->r3, 0X18);
    // 0x80806194: lw          $t7, 0x0($t6)
    ctx->r15 = MEM_W(ctx->r14, 0X0);
    // 0x80806198: sw          $t7, 0xCC($sp)
    MEM_W(0XCC, ctx->r29) = ctx->r15;
    // 0x8080619C: lbu         $t8, 0x60($a0)
    ctx->r24 = MEM_BU(ctx->r4, 0X60);
    // 0x808061A0: sltiu       $at, $t8, 0x5
    ctx->r1 = ctx->r24 < 0X5 ? 1 : 0;
    // 0x808061A4: beq         $at, $zero, L_80806618
    if (ctx->r1 == 0) {
        // 0x808061A8: sll         $t8, $t8, 2
        ctx->r24 = S32(ctx->r24 << 2);
            goto L_80806618;
    }
    // 0x808061A8: sll         $t8, $t8, 2
    ctx->r24 = S32(ctx->r24 << 2);
    // 0x808061AC: lui         $at, 0x8089
    ctx->r1 = S32(0X8089 << 16);
    // 0x808061B0: addu        $at, $at, $t8
    gpr jr_addend_808061B8 = ctx->r24;
    ctx->r1 = ADD32(ctx->r1, ctx->r24);
    // 0x808061B4: lw          $t8, -0x2F70($at)
    ctx->r24 = ADD32(ctx->r1, -0X2F70);
    // 0x808061B8: jr          $t8
    // 0x808061BC: nop

    switch (jr_addend_808061B8 >> 2) {
        case 0: goto L_808061C0; break;
        case 1: goto L_808062B0; break;
        case 2: goto L_8080644C; break;
        case 3: goto L_808064A0; break;
        case 4: goto L_8080656C; break;
        default: switch_error(__func__, 0x808061B8, 0x8088D090);
    }
    // 0x808061BC: nop

L_808061C0:
    // 0x808061C0: addiu       $a0, $zero, -0x1
    ctx->r4 = ADD32(0, -0X1);
    // 0x808061C4: jal         0x80000000
    // 0x808061C8: sw          $v1, 0xD4($sp)
    MEM_W(0XD4, ctx->r29) = ctx->r3;
    func_801DCCF0_598C00(rdram, ctx);
        goto after_0;
    // 0x808061C8: sw          $v1, 0xD4($sp)
    MEM_W(0XD4, ctx->r29) = ctx->r3;
    after_0:
    // 0x808061CC: or          $a0, $s2, $zero
    ctx->r4 = ctx->r18 | 0;
    // 0x808061D0: jal         0x80000000
    // 0x808061D4: or          $a1, $s0, $zero
    ctx->r5 = ctx->r16 | 0;
    func_801EE28C_5AA19C(rdram, ctx);
        goto after_1;
    // 0x808061D4: or          $a1, $s0, $zero
    ctx->r5 = ctx->r16 | 0;
    after_1:
    // 0x808061D8: lwc1        $f4, 0xEC($sp)
    ctx->f4.u32l = MEM_W(ctx->r29, 0XEC);
    // 0x808061DC: or          $a0, $s2, $zero
    ctx->r4 = ctx->r18 | 0;
    // 0x808061E0: or          $a1, $s0, $zero
    ctx->r5 = ctx->r16 | 0;
    // 0x808061E4: lw          $a2, 0xE4($sp)
    ctx->r6 = MEM_W(ctx->r29, 0XE4);
    // 0x808061E8: lw          $a3, 0xE8($sp)
    ctx->r7 = MEM_W(ctx->r29, 0XE8);
    // 0x808061EC: jal         0x80000000
    // 0x808061F0: swc1        $f4, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->f4.u32l;
    func_801EE530_5AA440(rdram, ctx);
        goto after_2;
    // 0x808061F0: swc1        $f4, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->f4.u32l;
    after_2:
    // 0x808061F4: addiu       $t9, $zero, 0x1E
    ctx->r25 = ADD32(0, 0X1E);
    // 0x808061F8: sw          $t9, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r25;
    // 0x808061FC: or          $a0, $s1, $zero
    ctx->r4 = ctx->r17 | 0;
    // 0x80806200: addiu       $a1, $zero, 0x2
    ctx->r5 = ADD32(0, 0X2);
    // 0x80806204: addiu       $a2, $zero, -0x1
    ctx->r6 = ADD32(0, -0X1);
    // 0x80806208: addiu       $a3, $zero, 0x1C
    ctx->r7 = ADD32(0, 0X1C);
    // 0x8080620C: sw          $zero, 0x14($sp)
    MEM_W(0X14, ctx->r29) = 0;
    // 0x80806210: jal         0x80000000
    // 0x80806214: sw          $zero, 0x18($sp)
    MEM_W(0X18, ctx->r29) = 0;
    func_801EE228_5AA138(rdram, ctx);
        goto after_3;
    // 0x80806214: sw          $zero, 0x18($sp)
    MEM_W(0X18, ctx->r29) = 0;
    after_3:
    // 0x80806218: lw          $v1, 0xD4($sp)
    ctx->r3 = MEM_W(ctx->r29, 0XD4);
    // 0x8080621C: lui         $at, 0x40A0
    ctx->r1 = S32(0X40A0 << 16);
    // 0x80806220: mtc1        $at, $f10
    ctx->f10.u32l = ctx->r1;
    // 0x80806224: lwc1        $f6, 0x68($v1)
    ctx->f6.u32l = MEM_W(ctx->r3, 0X68);
    // 0x80806228: lui         $at, 0x4040
    ctx->r1 = S32(0X4040 << 16);
    // 0x8080622C: mtc1        $at, $f4
    ctx->f4.u32l = ctx->r1;
    // 0x80806230: swc1        $f6, 0xBC($sp)
    MEM_W(0XBC, ctx->r29) = ctx->f6.u32l;
    // 0x80806234: lwc1        $f8, 0x6C($v1)
    ctx->f8.u32l = MEM_W(ctx->r3, 0X6C);
    // 0x80806238: addiu       $t1, $sp, 0xB8
    ctx->r9 = ADD32(ctx->r29, 0XB8);
    // 0x8080623C: addiu       $t2, $sp, 0xB4
    ctx->r10 = ADD32(ctx->r29, 0XB4);
    // 0x80806240: add.s       $f16, $f8, $f10
    CHECK_FR(ctx, 16);
    CHECK_FR(ctx, 8);
    CHECK_FR(ctx, 10);
    NAN_CHECK(ctx->f8.fl); NAN_CHECK(ctx->f10.fl); 
    ctx->f16.fl = ctx->f8.fl + ctx->f10.fl;
    // 0x80806244: addiu       $a3, $sp, 0xBC
    ctx->r7 = ADD32(ctx->r29, 0XBC);
    // 0x80806248: swc1        $f16, 0xB8($sp)
    MEM_W(0XB8, ctx->r29) = ctx->f16.u32l;
    // 0x8080624C: lwc1        $f18, 0x70($v1)
    ctx->f18.u32l = MEM_W(ctx->r3, 0X70);
    // 0x80806250: add.s       $f6, $f18, $f4
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 18);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f18.fl); NAN_CHECK(ctx->f4.fl); 
    ctx->f6.fl = ctx->f18.fl + ctx->f4.fl;
    // 0x80806254: swc1        $f6, 0xB4($sp)
    MEM_W(0XB4, ctx->r29) = ctx->f6.u32l;
    // 0x80806258: lhu         $a2, 0x18($s2)
    ctx->r6 = MEM_HU(ctx->r18, 0X18);
    // 0x8080625C: lhu         $a1, 0x16($s2)
    ctx->r5 = MEM_HU(ctx->r18, 0X16);
    // 0x80806260: lhu         $a0, 0x14($s2)
    ctx->r4 = MEM_HU(ctx->r18, 0X14);
    // 0x80806264: sw          $t2, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r10;
    // 0x80806268: jal         0x80000000
    // 0x8080626C: sw          $t1, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r9;
    func_80033898_34498(rdram, ctx);
        goto after_4;
    // 0x8080626C: sw          $t1, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r9;
    after_4:
    // 0x80806270: lwc1        $f8, 0xBC($sp)
    ctx->f8.u32l = MEM_W(ctx->r29, 0XBC);
    // 0x80806274: lbu         $t4, 0x60($s1)
    ctx->r12 = MEM_BU(ctx->r17, 0X60);
    // 0x80806278: addiu       $t3, $zero, 0x5A
    ctx->r11 = ADD32(0, 0X5A);
    // 0x8080627C: swc1        $f8, 0x6C($s1)
    MEM_W(0X6C, ctx->r17) = ctx->f8.u32l;
    // 0x80806280: lwc1        $f10, 0xB8($sp)
    ctx->f10.u32l = MEM_W(ctx->r29, 0XB8);
    // 0x80806284: addiu       $t5, $t4, 0x1
    ctx->r13 = ADD32(ctx->r12, 0X1);
    // 0x80806288: or          $a0, $s0, $zero
    ctx->r4 = ctx->r16 | 0;
    // 0x8080628C: swc1        $f10, 0x70($s1)
    MEM_W(0X70, ctx->r17) = ctx->f10.u32l;
    // 0x80806290: lwc1        $f16, 0xB4($sp)
    ctx->f16.u32l = MEM_W(ctx->r29, 0XB4);
    // 0x80806294: sh          $t3, 0x62($s1)
    MEM_H(0X62, ctx->r17) = ctx->r11;
    // 0x80806298: sb          $t5, 0x60($s1)
    MEM_B(0X60, ctx->r17) = ctx->r13;
    // 0x8080629C: swc1        $f16, 0x74($s1)
    MEM_W(0X74, ctx->r17) = ctx->f16.u32l;
    // 0x808062A0: jal         0x80000000
    // 0x808062A4: lw          $a1, 0xCC($sp)
    ctx->r5 = MEM_W(ctx->r29, 0XCC);
    func_801EE160_5AA070(rdram, ctx);
        goto after_5;
    // 0x808062A4: lw          $a1, 0xCC($sp)
    ctx->r5 = MEM_W(ctx->r29, 0XCC);
    after_5:
    // 0x808062A8: b           L_8080661C
    // 0x808062AC: lw          $ra, 0x3C($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X3C);
        goto L_8080661C;
    // 0x808062AC: lw          $ra, 0x3C($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X3C);
L_808062B0:
    // 0x808062B0: lhu         $t6, 0x62($s1)
    ctx->r14 = MEM_HU(ctx->r17, 0X62);
    // 0x808062B4: addiu       $t9, $zero, 0x1
    ctx->r25 = ADD32(0, 0X1);
    // 0x808062B8: lui         $at, 0x8021
    ctx->r1 = S32(0X8021 << 16);
    // 0x808062BC: addiu       $t7, $t6, -0x1
    ctx->r15 = ADD32(ctx->r14, -0X1);
    // 0x808062C0: andi        $t8, $t7, 0xFFFF
    ctx->r24 = ctx->r15 & 0XFFFF;
    // 0x808062C4: bgtz        $t8, L_808062D4
    if (SIGNED(ctx->r24) > 0) {
        // 0x808062C8: sh          $t7, 0x62($s1)
        MEM_H(0X62, ctx->r17) = ctx->r15;
            goto L_808062D4;
    }
    // 0x808062C8: sh          $t7, 0x62($s1)
    MEM_H(0X62, ctx->r17) = ctx->r15;
    // 0x808062CC: b           L_80806618
    // 0x808062D0: sb          $t9, 0x65($s1)
    MEM_B(0X65, ctx->r17) = ctx->r25;
        goto L_80806618;
    // 0x808062D0: sb          $t9, 0x65($s1)
    MEM_B(0X65, ctx->r17) = ctx->r25;
L_808062D4:
    // 0x808062D4: lwc1        $f18, 0x70($s1)
    ctx->f18.u32l = MEM_W(ctx->r17, 0X70);
    // 0x808062D8: lwc1        $f4, -0x458C($at)
    ctx->f4.u32l = MEM_W(ctx->r1, -0X458C);
    // 0x808062DC: lwc1        $f10, 0x6C($s1)
    ctx->f10.u32l = MEM_W(ctx->r17, 0X6C);
    // 0x808062E0: add.s       $f6, $f18, $f4
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 18);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f18.fl); NAN_CHECK(ctx->f4.fl); 
    ctx->f6.fl = ctx->f18.fl + ctx->f4.fl;
    // 0x808062E4: swc1        $f6, 0x70($s1)
    MEM_W(0X70, ctx->r17) = ctx->f6.u32l;
    // 0x808062E8: lwc1        $f8, 0x8($s0)
    ctx->f8.u32l = MEM_W(ctx->r16, 0X8);
    // 0x808062EC: lwc1        $f18, 0xC($s0)
    ctx->f18.u32l = MEM_W(ctx->r16, 0XC);
    // 0x808062F0: add.s       $f16, $f8, $f10
    CHECK_FR(ctx, 16);
    CHECK_FR(ctx, 8);
    CHECK_FR(ctx, 10);
    NAN_CHECK(ctx->f8.fl); NAN_CHECK(ctx->f10.fl); 
    ctx->f16.fl = ctx->f8.fl + ctx->f10.fl;
    // 0x808062F4: lwc1        $f8, 0x10($s0)
    ctx->f8.u32l = MEM_W(ctx->r16, 0X10);
    // 0x808062F8: swc1        $f16, 0x8($s0)
    MEM_W(0X8, ctx->r16) = ctx->f16.u32l;
    // 0x808062FC: lwc1        $f4, 0x70($s1)
    ctx->f4.u32l = MEM_W(ctx->r17, 0X70);
    // 0x80806300: add.s       $f6, $f18, $f4
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 18);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f18.fl); NAN_CHECK(ctx->f4.fl); 
    ctx->f6.fl = ctx->f18.fl + ctx->f4.fl;
    // 0x80806304: swc1        $f6, 0xC($s0)
    MEM_W(0XC, ctx->r16) = ctx->f6.u32l;
    // 0x80806308: lwc1        $f10, 0x74($s1)
    ctx->f10.u32l = MEM_W(ctx->r17, 0X74);
    // 0x8080630C: add.s       $f16, $f8, $f10
    CHECK_FR(ctx, 16);
    CHECK_FR(ctx, 8);
    CHECK_FR(ctx, 10);
    NAN_CHECK(ctx->f8.fl); NAN_CHECK(ctx->f10.fl); 
    ctx->f16.fl = ctx->f8.fl + ctx->f10.fl;
    // 0x80806310: swc1        $f16, 0x10($s0)
    MEM_W(0X10, ctx->r16) = ctx->f16.u32l;
    // 0x80806314: lw          $t1, 0x34($s1)
    ctx->r9 = MEM_W(ctx->r17, 0X34);
    // 0x80806318: beql        $t1, $zero, L_80806334
    if (ctx->r9 == 0) {
        // 0x8080631C: lwc1        $f18, 0x6C($s1)
        ctx->f18.u32l = MEM_W(ctx->r17, 0X6C);
            goto L_80806334;
    }
    goto skip_0;
    // 0x8080631C: lwc1        $f18, 0x6C($s1)
    ctx->f18.u32l = MEM_W(ctx->r17, 0X6C);
    skip_0:
    // 0x80806320: lbu         $t2, 0x60($s1)
    ctx->r10 = MEM_BU(ctx->r17, 0X60);
    // 0x80806324: addiu       $t3, $t2, 0x1
    ctx->r11 = ADD32(ctx->r10, 0X1);
    // 0x80806328: b           L_80806618
    // 0x8080632C: sb          $t3, 0x60($s1)
    MEM_B(0X60, ctx->r17) = ctx->r11;
        goto L_80806618;
    // 0x8080632C: sb          $t3, 0x60($s1)
    MEM_B(0X60, ctx->r17) = ctx->r11;
    // 0x80806330: lwc1        $f18, 0x6C($s1)
    ctx->f18.u32l = MEM_W(ctx->r17, 0X6C);
L_80806334:
    // 0x80806334: addiu       $a0, $sp, 0x60
    ctx->r4 = ADD32(ctx->r29, 0X60);
    // 0x80806338: swc1        $f18, 0x60($sp)
    MEM_W(0X60, ctx->r29) = ctx->f18.u32l;
    // 0x8080633C: lwc1        $f4, 0x70($s1)
    ctx->f4.u32l = MEM_W(ctx->r17, 0X70);
    // 0x80806340: swc1        $f4, 0x64($sp)
    MEM_W(0X64, ctx->r29) = ctx->f4.u32l;
    // 0x80806344: lwc1        $f6, 0x74($s1)
    ctx->f6.u32l = MEM_W(ctx->r17, 0X74);
    // 0x80806348: jal         0x80000000
    // 0x8080634C: swc1        $f6, 0x68($sp)
    MEM_W(0X68, ctx->r29) = ctx->f6.u32l;
    func_8001D394_1DF94(rdram, ctx);
        goto after_6;
    // 0x8080634C: swc1        $f6, 0x68($sp)
    MEM_W(0X68, ctx->r29) = ctx->f6.u32l;
    after_6:
    // 0x80806350: lui         $at, 0x41F0
    ctx->r1 = S32(0X41F0 << 16);
    // 0x80806354: mtc1        $at, $f0
    ctx->f0.u32l = ctx->r1;
    // 0x80806358: lwc1        $f10, 0x1C($s0)
    ctx->f10.u32l = MEM_W(ctx->r16, 0X1C);
    // 0x8080635C: lwc1        $f8, 0x60($sp)
    ctx->f8.u32l = MEM_W(ctx->r29, 0X60);
    // 0x80806360: lwc1        $f4, 0x64($sp)
    ctx->f4.u32l = MEM_W(ctx->r29, 0X64);
    // 0x80806364: mul.s       $f16, $f0, $f10
    CHECK_FR(ctx, 16);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 10);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f10.fl); 
    ctx->f16.fl = MUL_S(ctx->f0.fl, ctx->f10.fl);
    // 0x80806368: addiu       $a0, $sp, 0x6C
    ctx->r4 = ADD32(ctx->r29, 0X6C);
    // 0x8080636C: mul.s       $f18, $f8, $f16
    CHECK_FR(ctx, 18);
    CHECK_FR(ctx, 8);
    CHECK_FR(ctx, 16);
    NAN_CHECK(ctx->f8.fl); NAN_CHECK(ctx->f16.fl); 
    ctx->f18.fl = MUL_S(ctx->f8.fl, ctx->f16.fl);
    // 0x80806370: lwc1        $f16, 0x68($sp)
    ctx->f16.u32l = MEM_W(ctx->r29, 0X68);
    // 0x80806374: swc1        $f18, 0x60($sp)
    MEM_W(0X60, ctx->r29) = ctx->f18.u32l;
    // 0x80806378: lwc1        $f6, 0x20($s0)
    ctx->f6.u32l = MEM_W(ctx->r16, 0X20);
    // 0x8080637C: mul.s       $f10, $f0, $f6
    CHECK_FR(ctx, 10);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 6);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f6.fl); 
    ctx->f10.fl = MUL_S(ctx->f0.fl, ctx->f6.fl);
    // 0x80806380: nop

    // 0x80806384: mul.s       $f8, $f4, $f10
    CHECK_FR(ctx, 8);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 10);
    NAN_CHECK(ctx->f4.fl); NAN_CHECK(ctx->f10.fl); 
    ctx->f8.fl = MUL_S(ctx->f4.fl, ctx->f10.fl);
    // 0x80806388: swc1        $f8, 0x64($sp)
    MEM_W(0X64, ctx->r29) = ctx->f8.u32l;
    // 0x8080638C: lwc1        $f6, 0x24($s0)
    ctx->f6.u32l = MEM_W(ctx->r16, 0X24);
    // 0x80806390: mul.s       $f4, $f0, $f6
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 6);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f6.fl); 
    ctx->f4.fl = MUL_S(ctx->f0.fl, ctx->f6.fl);
    // 0x80806394: nop

    // 0x80806398: mul.s       $f10, $f16, $f4
    CHECK_FR(ctx, 10);
    CHECK_FR(ctx, 16);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f16.fl); NAN_CHECK(ctx->f4.fl); 
    ctx->f10.fl = MUL_S(ctx->f16.fl, ctx->f4.fl);
    // 0x8080639C: swc1        $f10, 0x68($sp)
    MEM_W(0X68, ctx->r29) = ctx->f10.u32l;
    // 0x808063A0: lwc1        $f6, 0x8($s0)
    ctx->f6.u32l = MEM_W(ctx->r16, 0X8);
    // 0x808063A4: add.s       $f16, $f18, $f6
    CHECK_FR(ctx, 16);
    CHECK_FR(ctx, 18);
    CHECK_FR(ctx, 6);
    NAN_CHECK(ctx->f18.fl); NAN_CHECK(ctx->f6.fl); 
    ctx->f16.fl = ctx->f18.fl + ctx->f6.fl;
    // 0x808063A8: swc1        $f16, 0x60($sp)
    MEM_W(0X60, ctx->r29) = ctx->f16.u32l;
    // 0x808063AC: lwc1        $f4, 0xC($s0)
    ctx->f4.u32l = MEM_W(ctx->r16, 0XC);
    // 0x808063B0: mfc1        $a1, $f16
    ctx->r5 = (int32_t)ctx->f16.u32l;
    // 0x808063B4: add.s       $f18, $f8, $f4
    CHECK_FR(ctx, 18);
    CHECK_FR(ctx, 8);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f8.fl); NAN_CHECK(ctx->f4.fl); 
    ctx->f18.fl = ctx->f8.fl + ctx->f4.fl;
    // 0x808063B8: swc1        $f18, 0x64($sp)
    MEM_W(0X64, ctx->r29) = ctx->f18.u32l;
    // 0x808063BC: lwc1        $f6, 0x10($s0)
    ctx->f6.u32l = MEM_W(ctx->r16, 0X10);
    // 0x808063C0: mfc1        $a2, $f18
    ctx->r6 = (int32_t)ctx->f18.u32l;
    // 0x808063C4: add.s       $f8, $f10, $f6
    CHECK_FR(ctx, 8);
    CHECK_FR(ctx, 10);
    CHECK_FR(ctx, 6);
    NAN_CHECK(ctx->f10.fl); NAN_CHECK(ctx->f6.fl); 
    ctx->f8.fl = ctx->f10.fl + ctx->f6.fl;
    // 0x808063C8: swc1        $f8, 0x68($sp)
    MEM_W(0X68, ctx->r29) = ctx->f8.u32l;
    // 0x808063CC: lwc1        $f4, 0x6C($s1)
    ctx->f4.u32l = MEM_W(ctx->r17, 0X6C);
    // 0x808063D0: mfc1        $a3, $f8
    ctx->r7 = (int32_t)ctx->f8.u32l;
    // 0x808063D4: swc1        $f4, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->f4.u32l;
    // 0x808063D8: lwc1        $f10, 0x70($s1)
    ctx->f10.u32l = MEM_W(ctx->r17, 0X70);
    // 0x808063DC: swc1        $f10, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->f10.u32l;
    // 0x808063E0: lwc1        $f6, 0x74($s1)
    ctx->f6.u32l = MEM_W(ctx->r17, 0X74);
    // 0x808063E4: jal         0x80000000
    // 0x808063E8: swc1        $f6, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->f6.u32l;
    func_8002A458_2B058(rdram, ctx);
        goto after_7;
    // 0x808063E8: swc1        $f6, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->f6.u32l;
    after_7:
    // 0x808063EC: lh          $t4, 0xA4($sp)
    ctx->r12 = MEM_H(ctx->r29, 0XA4);
    // 0x808063F0: addiu       $at, $zero, 0x7FFF
    ctx->r1 = ADD32(0, 0X7FFF);
    // 0x808063F4: lwc1        $f18, 0x84($sp)
    ctx->f18.u32l = MEM_W(ctx->r29, 0X84);
    // 0x808063F8: bne         $t4, $at, L_8080643C
    if (ctx->r12 != ctx->r1) {
        // 0x808063FC: or          $a0, $s0, $zero
        ctx->r4 = ctx->r16 | 0;
            goto L_8080643C;
    }
    // 0x808063FC: or          $a0, $s0, $zero
    ctx->r4 = ctx->r16 | 0;
    // 0x80806400: lwc1        $f16, 0x8($s0)
    ctx->f16.u32l = MEM_W(ctx->r16, 0X8);
    // 0x80806404: lwc1        $f4, 0xC($s0)
    ctx->f4.u32l = MEM_W(ctx->r16, 0XC);
    // 0x80806408: add.s       $f8, $f16, $f18
    CHECK_FR(ctx, 8);
    CHECK_FR(ctx, 16);
    CHECK_FR(ctx, 18);
    NAN_CHECK(ctx->f16.fl); NAN_CHECK(ctx->f18.fl); 
    ctx->f8.fl = ctx->f16.fl + ctx->f18.fl;
    // 0x8080640C: lwc1        $f16, 0x10($s0)
    ctx->f16.u32l = MEM_W(ctx->r16, 0X10);
    // 0x80806410: swc1        $f8, 0x8($s0)
    MEM_W(0X8, ctx->r16) = ctx->f8.u32l;
    // 0x80806414: lwc1        $f10, 0x88($sp)
    ctx->f10.u32l = MEM_W(ctx->r29, 0X88);
    // 0x80806418: add.s       $f6, $f4, $f10
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 10);
    NAN_CHECK(ctx->f4.fl); NAN_CHECK(ctx->f10.fl); 
    ctx->f6.fl = ctx->f4.fl + ctx->f10.fl;
    // 0x8080641C: swc1        $f6, 0xC($s0)
    MEM_W(0XC, ctx->r16) = ctx->f6.u32l;
    // 0x80806420: lwc1        $f18, 0x8C($sp)
    ctx->f18.u32l = MEM_W(ctx->r29, 0X8C);
    // 0x80806424: add.s       $f8, $f16, $f18
    CHECK_FR(ctx, 8);
    CHECK_FR(ctx, 16);
    CHECK_FR(ctx, 18);
    NAN_CHECK(ctx->f16.fl); NAN_CHECK(ctx->f18.fl); 
    ctx->f8.fl = ctx->f16.fl + ctx->f18.fl;
    // 0x80806428: swc1        $f8, 0x10($s0)
    MEM_W(0X10, ctx->r16) = ctx->f8.u32l;
    // 0x8080642C: lbu         $t5, 0x60($s1)
    ctx->r13 = MEM_BU(ctx->r17, 0X60);
    // 0x80806430: addiu       $t6, $t5, 0x1
    ctx->r14 = ADD32(ctx->r13, 0X1);
    // 0x80806434: b           L_80806618
    // 0x80806438: sb          $t6, 0x60($s1)
    MEM_B(0X60, ctx->r17) = ctx->r14;
        goto L_80806618;
    // 0x80806438: sb          $t6, 0x60($s1)
    MEM_B(0X60, ctx->r17) = ctx->r14;
L_8080643C:
    // 0x8080643C: jal         0x80000000
    // 0x80806440: lw          $a1, 0xCC($sp)
    ctx->r5 = MEM_W(ctx->r29, 0XCC);
    func_801EE160_5AA070(rdram, ctx);
        goto after_8;
    // 0x80806440: lw          $a1, 0xCC($sp)
    ctx->r5 = MEM_W(ctx->r29, 0XCC);
    after_8:
    // 0x80806444: b           L_8080661C
    // 0x80806448: lw          $ra, 0x3C($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X3C);
        goto L_8080661C;
    // 0x80806448: lw          $ra, 0x3C($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X3C);
L_8080644C:
    // 0x8080644C: lui         $t7, 0x8020
    ctx->r15 = S32(0X8020 << 16);
    // 0x80806450: lw          $t7, -0x39D8($t7)
    ctx->r15 = MEM_W(ctx->r15, -0X39D8);
    // 0x80806454: addiu       $a0, $zero, 0x104
    ctx->r4 = ADD32(0, 0X104);
    // 0x80806458: or          $a2, $s0, $zero
    ctx->r6 = ctx->r16 | 0;
    // 0x8080645C: lui         $a3, 0x43FA
    ctx->r7 = S32(0X43FA << 16);
    // 0x80806460: lui         $a1, 0x8021
    ctx->r5 = S32(0X8021 << 16);
    // 0x80806464: jal         0x80000000
    // 0x80806468: addiu       $a1, $a1, -0x3410
    ctx->r5 = ADD32(ctx->r5, -0X3410);
    func_8000F420_10020(rdram, ctx);
        goto after_9;
    // 0x80806468: addiu       $a1, $a1, -0x3410
    ctx->r5 = ADD32(ctx->r5, -0X3410);
    after_9:
    // 0x8080646C: jal         0x80000000
    // 0x80806470: or          $a0, $s1, $zero
    ctx->r4 = ctx->r17 | 0;
    func_801EC414_5A8324(rdram, ctx);
        goto after_10;
    // 0x80806470: or          $a0, $s1, $zero
    ctx->r4 = ctx->r17 | 0;
    after_10:
    // 0x80806474: lw          $t9, 0xCC($sp)
    ctx->r25 = MEM_W(ctx->r29, 0XCC);
    // 0x80806478: addiu       $t8, $zero, 0x1
    ctx->r24 = ADD32(0, 0X1);
    // 0x8080647C: mtc1        $zero, $f4
    ctx->f4.u32l = 0;
    // 0x80806480: sb          $t8, 0x64($t9)
    MEM_B(0X64, ctx->r25) = ctx->r24;
    // 0x80806484: lbu         $t2, 0x60($s1)
    ctx->r10 = MEM_BU(ctx->r17, 0X60);
    // 0x80806488: addiu       $t1, $zero, 0x64
    ctx->r9 = ADD32(0, 0X64);
    // 0x8080648C: sh          $t1, 0x4E($s1)
    MEM_H(0X4E, ctx->r17) = ctx->r9;
    // 0x80806490: addiu       $t3, $t2, 0x1
    ctx->r11 = ADD32(ctx->r10, 0X1);
    // 0x80806494: sb          $t3, 0x60($s1)
    MEM_B(0X60, ctx->r17) = ctx->r11;
    // 0x80806498: b           L_80806618
    // 0x8080649C: swc1        $f4, 0x9C($s1)
    MEM_W(0X9C, ctx->r17) = ctx->f4.u32l;
        goto L_80806618;
    // 0x8080649C: swc1        $f4, 0x9C($s1)
    MEM_W(0X9C, ctx->r17) = ctx->f4.u32l;
L_808064A0:
    // 0x808064A0: lui         $at, 0x8021
    ctx->r1 = S32(0X8021 << 16);
    // 0x808064A4: lwc1        $f14, -0x4588($at)
    ctx->f14.u32l = MEM_W(ctx->r1, -0X4588);
    // 0x808064A8: lui         $at, 0x8021
    ctx->r1 = S32(0X8021 << 16);
    // 0x808064AC: lwc1        $f6, -0x4584($at)
    ctx->f6.u32l = MEM_W(ctx->r1, -0X4584);
    // 0x808064B0: lwc1        $f10, 0x9C($s1)
    ctx->f10.u32l = MEM_W(ctx->r17, 0X9C);
    // 0x808064B4: lui         $at, 0x8021
    ctx->r1 = S32(0X8021 << 16);
    // 0x808064B8: addiu       $s2, $s1, 0xA0
    ctx->r18 = ADD32(ctx->r17, 0XA0);
    // 0x808064BC: add.s       $f16, $f10, $f6
    CHECK_FR(ctx, 16);
    CHECK_FR(ctx, 10);
    CHECK_FR(ctx, 6);
    NAN_CHECK(ctx->f10.fl); NAN_CHECK(ctx->f6.fl); 
    ctx->f16.fl = ctx->f10.fl + ctx->f6.fl;
    // 0x808064C0: swc1        $f16, 0x9C($s1)
    MEM_W(0X9C, ctx->r17) = ctx->f16.u32l;
    // 0x808064C4: lwc1        $f2, 0x9C($s1)
    ctx->f2.u32l = MEM_W(ctx->r17, 0X9C);
    // 0x808064C8: lwc1        $f8, -0x4580($at)
    ctx->f8.u32l = MEM_W(ctx->r1, -0X4580);
    // 0x808064CC: lwc1        $f18, 0x1C($s0)
    ctx->f18.u32l = MEM_W(ctx->r16, 0X1C);
    // 0x808064D0: mul.s       $f12, $f2, $f2
    CHECK_FR(ctx, 12);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f12.fl = MUL_S(ctx->f2.fl, ctx->f2.fl);
    // 0x808064D4: nop

    // 0x808064D8: mul.s       $f4, $f8, $f12
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 8);
    CHECK_FR(ctx, 12);
    NAN_CHECK(ctx->f8.fl); NAN_CHECK(ctx->f12.fl); 
    ctx->f4.fl = MUL_S(ctx->f8.fl, ctx->f12.fl);
    // 0x808064DC: add.s       $f10, $f18, $f4
    CHECK_FR(ctx, 10);
    CHECK_FR(ctx, 18);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f18.fl); NAN_CHECK(ctx->f4.fl); 
    ctx->f10.fl = ctx->f18.fl + ctx->f4.fl;
    // 0x808064E0: swc1        $f10, 0x1C($s0)
    MEM_W(0X1C, ctx->r16) = ctx->f10.u32l;
    // 0x808064E4: lwc1        $f0, 0x1C($s0)
    ctx->f0.u32l = MEM_W(ctx->r16, 0X1C);
    // 0x808064E8: c.lt.s      $f14, $f0
    CHECK_FR(ctx, 14);
    CHECK_FR(ctx, 0);
    c1cs = ctx->f14.fl < ctx->f0.fl;
    // 0x808064EC: nop

    // 0x808064F0: bc1f        L_8080650C
    if (!c1cs) {
        // 0x808064F4: nop
    
            goto L_8080650C;
    }
    // 0x808064F4: nop

    // 0x808064F8: swc1        $f14, 0x1C($s0)
    MEM_W(0X1C, ctx->r16) = ctx->f14.u32l;
    // 0x808064FC: lbu         $t4, 0x60($s1)
    ctx->r12 = MEM_BU(ctx->r17, 0X60);
    // 0x80806500: addiu       $t5, $t4, 0x1
    ctx->r13 = ADD32(ctx->r12, 0X1);
    // 0x80806504: sb          $t5, 0x60($s1)
    MEM_B(0X60, ctx->r17) = ctx->r13;
    // 0x80806508: lwc1        $f0, 0x1C($s0)
    ctx->f0.u32l = MEM_W(ctx->r16, 0X1C);
L_8080650C:
    // 0x8080650C: lw          $v0, 0x0($s0)
    ctx->r2 = MEM_W(ctx->r16, 0X0);
    // 0x80806510: swc1        $f0, 0x24($s0)
    MEM_W(0X24, ctx->r16) = ctx->f0.u32l;
    // 0x80806514: swc1        $f0, 0x20($s0)
    MEM_W(0X20, ctx->r16) = ctx->f0.u32l;
    // 0x80806518: swc1        $f0, 0x1C($v0)
    MEM_W(0X1C, ctx->r2) = ctx->f0.u32l;
    // 0x8080651C: swc1        $f0, 0x20($v0)
    MEM_W(0X20, ctx->r2) = ctx->f0.u32l;
    // 0x80806520: swc1        $f0, 0x24($v0)
    MEM_W(0X24, ctx->r2) = ctx->f0.u32l;
    // 0x80806524: sw          $zero, 0x14($sp)
    MEM_W(0X14, ctx->r29) = 0;
    // 0x80806528: sw          $zero, 0x10($sp)
    MEM_W(0X10, ctx->r29) = 0;
    // 0x8080652C: lbu         $t6, 0x1($s2)
    ctx->r14 = MEM_BU(ctx->r18, 0X1);
    // 0x80806530: lui         $a2, 0x8020
    ctx->r6 = S32(0X8020 << 16);
    // 0x80806534: addiu       $a2, $a2, 0x49C0
    ctx->r6 = ADD32(ctx->r6, 0X49C0);
    // 0x80806538: sw          $t6, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r14;
    // 0x8080653C: lbu         $t7, 0x2($s2)
    ctx->r15 = MEM_BU(ctx->r18, 0X2);
    // 0x80806540: or          $a0, $zero, $zero
    ctx->r4 = 0 | 0;
    // 0x80806544: addiu       $a1, $s1, 0xA8
    ctx->r5 = ADD32(ctx->r17, 0XA8);
    // 0x80806548: sw          $t7, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->r15;
    // 0x8080654C: lbu         $t8, 0x3($s2)
    ctx->r24 = MEM_BU(ctx->r18, 0X3);
    // 0x80806550: or          $a3, $zero, $zero
    ctx->r7 = 0 | 0;
    // 0x80806554: sw          $t8, 0x20($sp)
    MEM_W(0X20, ctx->r29) = ctx->r24;
    // 0x80806558: lbu         $t9, 0x0($s2)
    ctx->r25 = MEM_BU(ctx->r18, 0X0);
    // 0x8080655C: jal         0x80000000
    // 0x80806560: sw          $t9, 0x24($sp)
    MEM_W(0X24, ctx->r29) = ctx->r25;
    func_801DC554_598464(rdram, ctx);
        goto after_11;
    // 0x80806560: sw          $t9, 0x24($sp)
    MEM_W(0X24, ctx->r29) = ctx->r25;
    after_11:
    // 0x80806564: b           L_8080661C
    // 0x80806568: lw          $ra, 0x3C($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X3C);
        goto L_8080661C;
    // 0x80806568: lw          $ra, 0x3C($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X3C);
L_8080656C:
    // 0x8080656C: addiu       $s2, $s1, 0xA0
    ctx->r18 = ADD32(ctx->r17, 0XA0);
    // 0x80806570: or          $a0, $s2, $zero
    ctx->r4 = ctx->r18 | 0;
    // 0x80806574: addiu       $a1, $zero, 0x18
    ctx->r5 = ADD32(0, 0X18);
    // 0x80806578: jal         0x80000000
    // 0x8080657C: or          $a2, $zero, $zero
    ctx->r6 = 0 | 0;
    func_801EE330_5AA240(rdram, ctx);
        goto after_12;
    // 0x8080657C: or          $a2, $zero, $zero
    ctx->r6 = 0 | 0;
    after_12:
    // 0x80806580: beq         $v0, $zero, L_80806598
    if (ctx->r2 == 0) {
        // 0x80806584: lui         $at, 0x8021
        ctx->r1 = S32(0X8021 << 16);
            goto L_80806598;
    }
    // 0x80806584: lui         $at, 0x8021
    ctx->r1 = S32(0X8021 << 16);
    // 0x80806588: addiu       $t1, $zero, 0x1
    ctx->r9 = ADD32(0, 0X1);
    // 0x8080658C: sb          $t1, 0x65($s1)
    MEM_B(0X65, ctx->r17) = ctx->r9;
    // 0x80806590: b           L_808065DC
    // 0x80806594: lbu         $t0, 0x1($s2)
    ctx->r8 = MEM_BU(ctx->r18, 0X1);
        goto L_808065DC;
    // 0x80806594: lbu         $t0, 0x1($s2)
    ctx->r8 = MEM_BU(ctx->r18, 0X1);
L_80806598:
    // 0x80806598: lwc1        $f6, 0x1C($s0)
    ctx->f6.u32l = MEM_W(ctx->r16, 0X1C);
    // 0x8080659C: lwc1        $f16, -0x457C($at)
    ctx->f16.u32l = MEM_W(ctx->r1, -0X457C);
    // 0x808065A0: lw          $v0, 0x0($s0)
    ctx->r2 = MEM_W(ctx->r16, 0X0);
    // 0x808065A4: add.s       $f8, $f6, $f16
    CHECK_FR(ctx, 8);
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 16);
    NAN_CHECK(ctx->f6.fl); NAN_CHECK(ctx->f16.fl); 
    ctx->f8.fl = ctx->f6.fl + ctx->f16.fl;
    // 0x808065A8: swc1        $f8, 0x1C($s0)
    MEM_W(0X1C, ctx->r16) = ctx->f8.u32l;
    // 0x808065AC: lwc1        $f2, 0x1C($s0)
    ctx->f2.u32l = MEM_W(ctx->r16, 0X1C);
    // 0x808065B0: swc1        $f2, 0x24($s0)
    MEM_W(0X24, ctx->r16) = ctx->f2.u32l;
    // 0x808065B4: swc1        $f2, 0x20($s0)
    MEM_W(0X20, ctx->r16) = ctx->f2.u32l;
    // 0x808065B8: swc1        $f2, 0x1C($v0)
    MEM_W(0X1C, ctx->r2) = ctx->f2.u32l;
    // 0x808065BC: swc1        $f2, 0x20($v0)
    MEM_W(0X20, ctx->r2) = ctx->f2.u32l;
    // 0x808065C0: swc1        $f2, 0x24($v0)
    MEM_W(0X24, ctx->r2) = ctx->f2.u32l;
    // 0x808065C4: lbu         $t2, 0x1($s2)
    ctx->r10 = MEM_BU(ctx->r18, 0X1);
    // 0x808065C8: addiu       $t3, $t2, -0xC
    ctx->r11 = ADD32(ctx->r10, -0XC);
    // 0x808065CC: andi        $t0, $t3, 0xFF
    ctx->r8 = ctx->r11 & 0XFF;
    // 0x808065D0: sb          $t0, 0x3($s2)
    MEM_B(0X3, ctx->r18) = ctx->r8;
    // 0x808065D4: sb          $t0, 0x2($s2)
    MEM_B(0X2, ctx->r18) = ctx->r8;
    // 0x808065D8: sb          $t3, 0x1($s2)
    MEM_B(0X1, ctx->r18) = ctx->r11;
L_808065DC:
    // 0x808065DC: sw          $zero, 0x10($sp)
    MEM_W(0X10, ctx->r29) = 0;
    // 0x808065E0: sw          $zero, 0x14($sp)
    MEM_W(0X14, ctx->r29) = 0;
    // 0x808065E4: sw          $t0, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r8;
    // 0x808065E8: lbu         $t4, 0x2($s2)
    ctx->r12 = MEM_BU(ctx->r18, 0X2);
    // 0x808065EC: lui         $a2, 0x8020
    ctx->r6 = S32(0X8020 << 16);
    // 0x808065F0: addiu       $a2, $a2, 0x49C0
    ctx->r6 = ADD32(ctx->r6, 0X49C0);
    // 0x808065F4: sw          $t4, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->r12;
    // 0x808065F8: lbu         $t5, 0x3($s2)
    ctx->r13 = MEM_BU(ctx->r18, 0X3);
    // 0x808065FC: or          $a0, $zero, $zero
    ctx->r4 = 0 | 0;
    // 0x80806600: addiu       $a1, $s1, 0xA8
    ctx->r5 = ADD32(ctx->r17, 0XA8);
    // 0x80806604: sw          $t5, 0x20($sp)
    MEM_W(0X20, ctx->r29) = ctx->r13;
    // 0x80806608: lbu         $t6, 0x0($s2)
    ctx->r14 = MEM_BU(ctx->r18, 0X0);
    // 0x8080660C: or          $a3, $zero, $zero
    ctx->r7 = 0 | 0;
    // 0x80806610: jal         0x80000000
    // 0x80806614: sw          $t6, 0x24($sp)
    MEM_W(0X24, ctx->r29) = ctx->r14;
    func_801DC554_598464(rdram, ctx);
        goto after_13;
    // 0x80806614: sw          $t6, 0x24($sp)
    MEM_W(0X24, ctx->r29) = ctx->r14;
    after_13:
L_80806618:
    // 0x80806618: lw          $ra, 0x3C($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X3C);
L_8080661C:
    // 0x8080661C: lw          $s0, 0x30($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X30);
    // 0x80806620: lw          $s1, 0x34($sp)
    ctx->r17 = MEM_W(ctx->r29, 0X34);
    // 0x80806624: lw          $s2, 0x38($sp)
    ctx->r18 = MEM_W(ctx->r29, 0X38);
    // 0x80806628: jr          $ra
    // 0x8080662C: addiu       $sp, $sp, 0xE0
    ctx->r29 = ADD32(ctx->r29, 0XE0);
    return;
    // 0x8080662C: addiu       $sp, $sp, 0xE0
    ctx->r29 = ADD32(ctx->r29, 0XE0);
;}
