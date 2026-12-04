#include "recomp.h"
#include "funcs.h"

extern uint32_t builtin_base_event_index;
#define base_event_index builtin_base_event_index

RECOMP_FUNC void acam_rotate_in_place_00000454(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x80801454: addiu       $sp, $sp, -0x50
    ctx->r29 = ADD32(ctx->r29, -0X50);
    // 0x80801458: sdc1        $f30, 0x48($sp)
    CHECK_FR(ctx, 30);
    SD(ctx->f30.u64, 0X48, ctx->r29);
    // 0x8080145C: sdc1        $f28, 0x40($sp)
    CHECK_FR(ctx, 28);
    SD(ctx->f28.u64, 0X40, ctx->r29);
    // 0x80801460: sdc1        $f26, 0x38($sp)
    CHECK_FR(ctx, 26);
    SD(ctx->f26.u64, 0X38, ctx->r29);
    // 0x80801464: sdc1        $f24, 0x30($sp)
    CHECK_FR(ctx, 24);
    SD(ctx->f24.u64, 0X30, ctx->r29);
    // 0x80801468: sdc1        $f22, 0x28($sp)
    CHECK_FR(ctx, 22);
    SD(ctx->f22.u64, 0X28, ctx->r29);
    // 0x8080146C: sdc1        $f20, 0x20($sp)
    CHECK_FR(ctx, 20);
    SD(ctx->f20.u64, 0X20, ctx->r29);
    // 0x80801470: sw          $ra, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->r31;
    // 0x80801474: sw          $s1, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r17;
    // 0x80801478: sw          $s0, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r16;
    // 0x8080147C: lwc1        $f0, 0x14($a0)
    ctx->f0.u32l = MEM_W(ctx->r4, 0X14);
    // 0x80801480: lwc1        $f2, 0x8($a0)
    ctx->f2.u32l = MEM_W(ctx->r4, 0X8);
    // 0x80801484: sub.s       $f0, $f2, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = ctx->f2.fl - ctx->f0.fl;
    // 0x80801488: mul.s       $f4, $f0, $f0
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f4.fl = MUL_S(ctx->f0.fl, ctx->f0.fl);
    // 0x8080148C: lwc1        $f2, 0xC($a0)
    ctx->f2.u32l = MEM_W(ctx->r4, 0XC);
    // 0x80801490: lwc1        $f6, 0x0($a0)
    ctx->f6.u32l = MEM_W(ctx->r4, 0X0);
    // 0x80801494: sub.s       $f2, $f6, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f6.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f2.fl = ctx->f6.fl - ctx->f2.fl;
    // 0x80801498: mul.s       $f6, $f2, $f2
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f6.fl = MUL_S(ctx->f2.fl, ctx->f2.fl);
    // 0x8080149C: add.s       $f4, $f6, $f4
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f6.fl); NAN_CHECK(ctx->f4.fl); 
    ctx->f4.fl = ctx->f6.fl + ctx->f4.fl;
    // 0x808014A0: sqrt.s      $f26, $f4
    CHECK_FR(ctx, 26);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f4.fl); 
    ctx->f26.fl = sqrtf(ctx->f4.fl);
    // 0x808014A4: lwc1        $f4, 0x10($a0)
    ctx->f4.u32l = MEM_W(ctx->r4, 0X10);
    // 0x808014A8: lwc1        $f6, 0x4($a0)
    ctx->f6.u32l = MEM_W(ctx->r4, 0X4);
    // 0x808014AC: lui         $at, 0x8089
    ctx->r1 = S32(0X8089 << 16);
    // 0x808014B0: lbu         $at, -0x3254($at)
    ctx->r1 = MEM_BU(ctx->r1, -0X3254);
    // 0x808014B4: bne         $at, $zero, L_80801500
    if (ctx->r1 != 0) {
        // 0x808014B8: or          $s0, $a0, $zero
        ctx->r16 = ctx->r4 | 0;
            goto L_80801500;
    }
    // 0x808014B8: or          $s0, $a0, $zero
    ctx->r16 = ctx->r4 | 0;
    // 0x808014BC: beq         $a1, $zero, L_808016B8
    if (ctx->r5 == 0) {
        // 0x808014C0: nop
    
            goto L_808016B8;
    }
    // 0x808014C0: nop

    // 0x808014C4: lui         $at, 0x8080
    ctx->r1 = S32(0X8080 << 16);
    // 0x808014C8: lwc1        $f8, 0x61FC($at)
    ctx->f8.u32l = MEM_W(ctx->r1, 0X61FC);
    // 0x808014CC: c.olt.s     $f26, $f8
    CHECK_FR(ctx, 26);
    CHECK_FR(ctx, 8);
    c1cs = ctx->f26.fl < ctx->f8.fl;
    // 0x808014D0: nop

    // 0x808014D4: bc1t        L_808016B8
    if (c1cs) {
        // 0x808014D8: nop
    
            goto L_808016B8;
    }
    // 0x808014D8: nop

    // 0x808014DC: lui         $at, 0x8089
    ctx->r1 = S32(0X8089 << 16);
    // 0x808014E0: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x808014E4: sb          $v0, -0x3254($at)
    MEM_B(-0X3254, ctx->r1) = ctx->r2;
    // 0x808014E8: div.s       $f0, $f0, $f26
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 26);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f26.fl); 
    ctx->f0.fl = DIV_S(ctx->f0.fl, ctx->f26.fl);
    // 0x808014EC: lui         $at, 0x8089
    ctx->r1 = S32(0X8089 << 16);
    // 0x808014F0: swc1        $f0, -0x324C($at)
    MEM_W(-0X324C, ctx->r1) = ctx->f0.u32l;
    // 0x808014F4: div.s       $f0, $f2, $f26
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 26);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f26.fl); 
    ctx->f0.fl = DIV_S(ctx->f2.fl, ctx->f26.fl);
    // 0x808014F8: lui         $at, 0x8089
    ctx->r1 = S32(0X8089 << 16);
    // 0x808014FC: swc1        $f0, -0x3250($at)
    MEM_W(-0X3250, ctx->r1) = ctx->f0.u32l;
L_80801500:
    // 0x80801500: sub.s       $f22, $f6, $f4
    CHECK_FR(ctx, 22);
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f6.fl); NAN_CHECK(ctx->f4.fl); 
    ctx->f22.fl = ctx->f6.fl - ctx->f4.fl;
    // 0x80801504: lui         $s1, 0x8089
    ctx->r17 = S32(0X8089 << 16);
    // 0x80801508: lhu         $at, -0x337C($s1)
    ctx->r1 = MEM_HU(ctx->r17, -0X337C);
    // 0x8080150C: jal         0x80000000
    // 0x80801510: srl         $a0, $at, 6
    ctx->r4 = S32(U32(ctx->r1) >> 6);
    func_80003E10_4A10(rdram, ctx);
        goto after_0;
    // 0x80801510: srl         $a0, $at, 6
    ctx->r4 = S32(U32(ctx->r1) >> 6);
    after_0:
    // 0x80801514: mov.s       $f20, $f0
    CHECK_FR(ctx, 20);
    CHECK_FR(ctx, 0);
    ctx->f20.fl = ctx->f0.fl;
    // 0x80801518: lhu         $at, -0x337C($s1)
    ctx->r1 = MEM_HU(ctx->r17, -0X337C);
    // 0x8080151C: srl         $at, $at, 6
    ctx->r1 = S32(U32(ctx->r1) >> 6);
    // 0x80801520: addiu       $at, $at, 0x100
    ctx->r1 = ADD32(ctx->r1, 0X100);
    // 0x80801524: jal         0x80000000
    // 0x80801528: andi        $a0, $at, 0x3FF
    ctx->r4 = ctx->r1 & 0X3FF;
    func_80003E10_4A10(rdram, ctx);
        goto after_1;
    // 0x80801528: andi        $a0, $at, 0x3FF
    ctx->r4 = ctx->r1 & 0X3FF;
    after_1:
    // 0x8080152C: lui         $at, 0x8089
    ctx->r1 = S32(0X8089 << 16);
    // 0x80801530: lui         $v0, 0x8089
    ctx->r2 = S32(0X8089 << 16);
    // 0x80801534: lui         $v1, 0x8089
    ctx->r3 = S32(0X8089 << 16);
    // 0x80801538: lwc1        $f2, -0x324C($v1)
    ctx->f2.u32l = MEM_W(ctx->r3, -0X324C);
    // 0x8080153C: mul.s       $f4, $f0, $f2
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f4.fl = MUL_S(ctx->f0.fl, ctx->f2.fl);
    // 0x80801540: lwc1        $f6, -0x3250($v0)
    ctx->f6.u32l = MEM_W(ctx->r2, -0X3250);
    // 0x80801544: mul.s       $f8, $f6, $f20
    CHECK_FR(ctx, 8);
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 20);
    NAN_CHECK(ctx->f6.fl); NAN_CHECK(ctx->f20.fl); 
    ctx->f8.fl = MUL_S(ctx->f6.fl, ctx->f20.fl);
    // 0x80801548: add.s       $f4, $f8, $f4
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 8);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f8.fl); NAN_CHECK(ctx->f4.fl); 
    ctx->f4.fl = ctx->f8.fl + ctx->f4.fl;
    // 0x8080154C: mul.s       $f24, $f26, $f4
    CHECK_FR(ctx, 24);
    CHECK_FR(ctx, 26);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f26.fl); NAN_CHECK(ctx->f4.fl); 
    ctx->f24.fl = MUL_S(ctx->f26.fl, ctx->f4.fl);
    // 0x80801550: mul.s       $f2, $f2, $f20
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 20);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f20.fl); 
    ctx->f2.fl = MUL_S(ctx->f2.fl, ctx->f20.fl);
    // 0x80801554: mul.s       $f0, $f6, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f6.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = MUL_S(ctx->f6.fl, ctx->f0.fl);
    // 0x80801558: sub.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = ctx->f0.fl - ctx->f2.fl;
    // 0x8080155C: lhu         $v0, -0x3378($at)
    ctx->r2 = MEM_HU(ctx->r1, -0X3378);
    // 0x80801560: beq         $v0, $zero, L_80801690
    if (ctx->r2 == 0) {
        // 0x80801564: mul.s       $f20, $f26, $f0
        CHECK_FR(ctx, 20);
    CHECK_FR(ctx, 26);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f26.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f20.fl = MUL_S(ctx->f26.fl, ctx->f0.fl);
            goto L_80801690;
    }
    // 0x80801564: mul.s       $f20, $f26, $f0
    CHECK_FR(ctx, 20);
    CHECK_FR(ctx, 26);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f26.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f20.fl = MUL_S(ctx->f26.fl, ctx->f0.fl);
    // 0x80801568: mul.s       $f0, $f24, $f24
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 24);
    CHECK_FR(ctx, 24);
    NAN_CHECK(ctx->f24.fl); NAN_CHECK(ctx->f24.fl); 
    ctx->f0.fl = MUL_S(ctx->f24.fl, ctx->f24.fl);
    // 0x8080156C: mul.s       $f2, $f20, $f20
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 20);
    CHECK_FR(ctx, 20);
    NAN_CHECK(ctx->f20.fl); NAN_CHECK(ctx->f20.fl); 
    ctx->f2.fl = MUL_S(ctx->f20.fl, ctx->f20.fl);
    // 0x80801570: add.s       $f0, $f2, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = ctx->f2.fl + ctx->f0.fl;
    // 0x80801574: sqrt.s      $f26, $f0
    CHECK_FR(ctx, 26);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f26.fl = sqrtf(ctx->f0.fl);
    // 0x80801578: lui         $at, 0x8080
    ctx->r1 = S32(0X8080 << 16);
    // 0x8080157C: lwc1        $f0, 0x61FC($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X61FC);
    // 0x80801580: c.ole.s     $f26, $f0
    CHECK_FR(ctx, 26);
    CHECK_FR(ctx, 0);
    c1cs = ctx->f26.fl <= ctx->f0.fl;
    // 0x80801584: nop

    // 0x80801588: bc1t        L_80801690
    if (c1cs) {
        // 0x8080158C: nop
    
            goto L_80801690;
    }
    // 0x8080158C: nop

    // 0x80801590: jal         0x80000000
    // 0x80801594: srl         $a0, $v0, 6
    ctx->r4 = S32(U32(ctx->r2) >> 6);
    func_80003E10_4A10(rdram, ctx);
        goto after_2;
    // 0x80801594: srl         $a0, $v0, 6
    ctx->r4 = S32(U32(ctx->r2) >> 6);
    after_2:
    // 0x80801598: lui         $at, 0x8089
    ctx->r1 = S32(0X8089 << 16);
    // 0x8080159C: lhu         $at, -0x3378($at)
    ctx->r1 = MEM_HU(ctx->r1, -0X3378);
    // 0x808015A0: mul.s       $f28, $f22, $f0
    CHECK_FR(ctx, 28);
    CHECK_FR(ctx, 22);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f22.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f28.fl = MUL_S(ctx->f22.fl, ctx->f0.fl);
    // 0x808015A4: mul.s       $f30, $f26, $f0
    CHECK_FR(ctx, 30);
    CHECK_FR(ctx, 26);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f26.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f30.fl = MUL_S(ctx->f26.fl, ctx->f0.fl);
    // 0x808015A8: srl         $at, $at, 6
    ctx->r1 = S32(U32(ctx->r1) >> 6);
    // 0x808015AC: addiu       $at, $at, 0x100
    ctx->r1 = ADD32(ctx->r1, 0X100);
    // 0x808015B0: jal         0x80000000
    // 0x808015B4: andi        $a0, $at, 0x3FF
    ctx->r4 = ctx->r1 & 0X3FF;
    func_80003E10_4A10(rdram, ctx);
        goto after_3;
    // 0x808015B4: andi        $a0, $at, 0x3FF
    ctx->r4 = ctx->r1 & 0X3FF;
    after_3:
    // 0x808015B8: lui         $at, 0x8080
    ctx->r1 = S32(0X8080 << 16);
    // 0x808015BC: lwc1        $f4, 0x61F8($at)
    ctx->f4.u32l = MEM_W(ctx->r1, 0X61F8);
    // 0x808015C0: mul.s       $f2, $f22, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 22);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f22.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f2.fl = MUL_S(ctx->f22.fl, ctx->f0.fl);
    // 0x808015C4: add.s       $f22, $f30, $f2
    CHECK_FR(ctx, 22);
    CHECK_FR(ctx, 30);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f30.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f22.fl = ctx->f30.fl + ctx->f2.fl;
    // 0x808015C8: mul.s       $f2, $f22, $f22
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 22);
    CHECK_FR(ctx, 22);
    NAN_CHECK(ctx->f22.fl); NAN_CHECK(ctx->f22.fl); 
    ctx->f2.fl = MUL_S(ctx->f22.fl, ctx->f22.fl);
    // 0x808015CC: mul.s       $f0, $f26, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 26);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f26.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = MUL_S(ctx->f26.fl, ctx->f0.fl);
    // 0x808015D0: sub.s       $f0, $f0, $f28
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 28);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f28.fl); 
    ctx->f0.fl = ctx->f0.fl - ctx->f28.fl;
    // 0x808015D4: mul.s       $f6, $f0, $f0
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f6.fl = MUL_S(ctx->f0.fl, ctx->f0.fl);
    // 0x808015D8: add.s       $f2, $f6, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f6.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f2.fl = ctx->f6.fl + ctx->f2.fl;
    // 0x808015DC: sqrt.s      $f2, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f2.fl); 
    ctx->f2.fl = sqrtf(ctx->f2.fl);
    // 0x808015E0: mul.s       $f4, $f2, $f4
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f4.fl); 
    ctx->f4.fl = MUL_S(ctx->f2.fl, ctx->f4.fl);
    // 0x808015E4: c.ult.s     $f0, $f4
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 4);
    c1cs = ctx->f0.fl < ctx->f4.fl;
    // 0x808015E8: nop

    // 0x808015EC: bc1f        L_80801620
    if (!c1cs) {
        // 0x808015F0: nop
    
            goto L_80801620;
    }
    // 0x808015F0: nop

    // 0x808015F4: mtc1        $zero, $f6
    ctx->f6.u32l = 0;
    // 0x808015F8: nop

    // 0x808015FC: c.ole.s     $f22, $f6
    CHECK_FR(ctx, 22);
    CHECK_FR(ctx, 6);
    c1cs = ctx->f22.fl <= ctx->f6.fl;
    // 0x80801600: nop

    // 0x80801604: bc1t        L_80801658
    if (c1cs) {
        // 0x80801608: nop
    
            goto L_80801658;
    }
    // 0x80801608: nop

    // 0x8080160C: lui         $at, 0x8080
    ctx->r1 = S32(0X8080 << 16);
    // 0x80801610: lwc1        $f0, 0x61DC($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X61DC);
    // 0x80801614: mul.s       $f22, $f2, $f0
    CHECK_FR(ctx, 22);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f22.fl = MUL_S(ctx->f2.fl, ctx->f0.fl);
    // 0x80801618: j           L_80801684
    // 0x8080161C: mov.s       $f0, $f4
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 4);
    ctx->f0.fl = ctx->f4.fl;
        goto L_80801684;
    // 0x8080161C: mov.s       $f0, $f4
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 4);
    ctx->f0.fl = ctx->f4.fl;
L_80801620:
    // 0x80801620: lui         $at, 0x8080
    ctx->r1 = S32(0X8080 << 16);
    // 0x80801624: lwc1        $f4, 0x61C0($at)
    ctx->f4.u32l = MEM_W(ctx->r1, 0X61C0);
    // 0x80801628: mul.s       $f4, $f0, $f4
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f4.fl); 
    ctx->f4.fl = MUL_S(ctx->f0.fl, ctx->f4.fl);
    // 0x8080162C: c.ult.s     $f22, $f4
    CHECK_FR(ctx, 22);
    CHECK_FR(ctx, 4);
    c1cs = ctx->f22.fl < ctx->f4.fl;
    // 0x80801630: nop

    // 0x80801634: bc1f        L_80801684
    if (!c1cs) {
        // 0x80801638: nop
    
            goto L_80801684;
    }
    // 0x80801638: nop

    // 0x8080163C: lui         $at, 0x8080
    ctx->r1 = S32(0X8080 << 16);
    // 0x80801640: lwc1        $f0, 0x61E4($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X61E4);
    // 0x80801644: mul.s       $f22, $f2, $f0
    CHECK_FR(ctx, 22);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f22.fl = MUL_S(ctx->f2.fl, ctx->f0.fl);
    // 0x80801648: lui         $at, 0x8080
    ctx->r1 = S32(0X8080 << 16);
    // 0x8080164C: lwc1        $f0, 0x6200($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X6200);
    // 0x80801650: j           L_80801684
    // 0x80801654: mul.s       $f0, $f2, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = MUL_S(ctx->f2.fl, ctx->f0.fl);
        goto L_80801684;
    // 0x80801654: mul.s       $f0, $f2, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = MUL_S(ctx->f2.fl, ctx->f0.fl);
L_80801658:
    // 0x80801658: lui         $at, 0x8080
    ctx->r1 = S32(0X8080 << 16);
    // 0x8080165C: lwc1        $f4, 0x61E4($at)
    ctx->f4.u32l = MEM_W(ctx->r1, 0X61E4);
    // 0x80801660: mul.s       $f4, $f2, $f4
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f4.fl); 
    ctx->f4.fl = MUL_S(ctx->f2.fl, ctx->f4.fl);
    // 0x80801664: c.ult.s     $f22, $f4
    CHECK_FR(ctx, 22);
    CHECK_FR(ctx, 4);
    c1cs = ctx->f22.fl < ctx->f4.fl;
    // 0x80801668: nop

    // 0x8080166C: bc1f        L_80801684
    if (!c1cs) {
        // 0x80801670: nop
    
            goto L_80801684;
    }
    // 0x80801670: nop

    // 0x80801674: lui         $at, 0x8080
    ctx->r1 = S32(0X8080 << 16);
    // 0x80801678: lwc1        $f0, 0x6200($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X6200);
    // 0x8080167C: mul.s       $f0, $f2, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = MUL_S(ctx->f2.fl, ctx->f0.fl);
    // 0x80801680: mov.s       $f22, $f4
    CHECK_FR(ctx, 22);
    CHECK_FR(ctx, 4);
    ctx->f22.fl = ctx->f4.fl;
L_80801684:
    // 0x80801684: div.s       $f0, $f0, $f26
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 26);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f26.fl); 
    ctx->f0.fl = DIV_S(ctx->f0.fl, ctx->f26.fl);
    // 0x80801688: mul.s       $f24, $f24, $f0
    CHECK_FR(ctx, 24);
    CHECK_FR(ctx, 24);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f24.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f24.fl = MUL_S(ctx->f24.fl, ctx->f0.fl);
    // 0x8080168C: mul.s       $f20, $f20, $f0
    CHECK_FR(ctx, 20);
    CHECK_FR(ctx, 20);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f20.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f20.fl = MUL_S(ctx->f20.fl, ctx->f0.fl);
L_80801690:
    // 0x80801690: lwc1        $f0, 0xC($s0)
    ctx->f0.u32l = MEM_W(ctx->r16, 0XC);
    // 0x80801694: add.s       $f0, $f20, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 20);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f20.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = ctx->f20.fl + ctx->f0.fl;
    // 0x80801698: sh          $zero, 0x18($s0)
    MEM_H(0X18, ctx->r16) = 0;
    // 0x8080169C: swc1        $f0, 0x0($s0)
    MEM_W(0X0, ctx->r16) = ctx->f0.u32l;
    // 0x808016A0: lwc1        $f0, 0x10($s0)
    ctx->f0.u32l = MEM_W(ctx->r16, 0X10);
    // 0x808016A4: add.s       $f0, $f22, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 22);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f22.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = ctx->f22.fl + ctx->f0.fl;
    // 0x808016A8: swc1        $f0, 0x4($s0)
    MEM_W(0X4, ctx->r16) = ctx->f0.u32l;
    // 0x808016AC: lwc1        $f0, 0x14($s0)
    ctx->f0.u32l = MEM_W(ctx->r16, 0X14);
    // 0x808016B0: add.s       $f0, $f24, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 24);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f24.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = ctx->f24.fl + ctx->f0.fl;
    // 0x808016B4: swc1        $f0, 0x8($s0)
    MEM_W(0X8, ctx->r16) = ctx->f0.u32l;
L_808016B8:
    // 0x808016B8: lw          $s0, 0x14($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X14);
    // 0x808016BC: lw          $s1, 0x18($sp)
    ctx->r17 = MEM_W(ctx->r29, 0X18);
    // 0x808016C0: lw          $ra, 0x1C($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X1C);
    // 0x808016C4: ldc1        $f20, 0x20($sp)
    CHECK_FR(ctx, 20);
    ctx->f20.u64 = LD(ctx->r29, 0X20);
    // 0x808016C8: ldc1        $f22, 0x28($sp)
    CHECK_FR(ctx, 22);
    ctx->f22.u64 = LD(ctx->r29, 0X28);
    // 0x808016CC: ldc1        $f24, 0x30($sp)
    CHECK_FR(ctx, 24);
    ctx->f24.u64 = LD(ctx->r29, 0X30);
    // 0x808016D0: ldc1        $f26, 0x38($sp)
    CHECK_FR(ctx, 26);
    ctx->f26.u64 = LD(ctx->r29, 0X38);
    // 0x808016D4: ldc1        $f28, 0x40($sp)
    CHECK_FR(ctx, 28);
    ctx->f28.u64 = LD(ctx->r29, 0X40);
    // 0x808016D8: ldc1        $f30, 0x48($sp)
    CHECK_FR(ctx, 30);
    ctx->f30.u64 = LD(ctx->r29, 0X48);
    // 0x808016DC: jr          $ra
    // 0x808016E0: addiu       $sp, $sp, 0x50
    ctx->r29 = ADD32(ctx->r29, 0X50);
    return;
    // 0x808016E0: addiu       $sp, $sp, 0x50
    ctx->r29 = ADD32(ctx->r29, 0X50);
;}
RECOMP_FUNC void acam_sky_swap_000006E4(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x808016E4: addiu       $sp, $sp, -0x28
    ctx->r29 = ADD32(ctx->r29, -0X28);
    // 0x808016E8: sw          $ra, 0x24($sp)
    MEM_W(0X24, ctx->r29) = ctx->r31;
    // 0x808016EC: sw          $s4, 0x20($sp)
    MEM_W(0X20, ctx->r29) = ctx->r20;
    // 0x808016F0: sw          $s3, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->r19;
    // 0x808016F4: sw          $s2, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r18;
    // 0x808016F8: sw          $s1, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r17;
    // 0x808016FC: sw          $s0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r16;
    // 0x80801700: or          $s0, $a1, $zero
    ctx->r16 = ctx->r5 | 0;
    // 0x80801704: jal         0x8F000050
    // 0x80801708: or          $s1, $a0, $zero
    ctx->r17 = ctx->r4 | 0;
    recomp_get_analog_cam_enabled(rdram, ctx);
        goto after_0;
    // 0x80801708: or          $s1, $a0, $zero
    ctx->r17 = ctx->r4 | 0;
    after_0:
    // 0x8080170C: or          $at, $v0, $zero
    ctx->r1 = ctx->r2 | 0;
    // 0x80801710: beq         $at, $zero, L_808018DC
    if (ctx->r1 == 0) {
        // 0x80801714: addiu       $v0, $zero, 0x0
        ctx->r2 = ADD32(0, 0X0);
            goto L_808018DC;
    }
    // 0x80801714: addiu       $v0, $zero, 0x0
    ctx->r2 = ADD32(0, 0X0);
    // 0x80801718: lui         $at, 0x8089
    ctx->r1 = S32(0X8089 << 16);
    // 0x8080171C: lhu         $at, -0x337C($at)
    ctx->r1 = MEM_HU(ctx->r1, -0X337C);
    // 0x80801720: bne         $at, $zero, L_80801750
    if (ctx->r1 != 0) {
        // 0x80801724: nop
    
            goto L_80801750;
    }
    // 0x80801724: nop

    // 0x80801728: lui         $at, 0x8089
    ctx->r1 = S32(0X8089 << 16);
    // 0x8080172C: lhu         $at, -0x3378($at)
    ctx->r1 = MEM_HU(ctx->r1, -0X3378);
    // 0x80801730: andi        $at, $at, 0xFFFF
    ctx->r1 = ctx->r1 & 0XFFFF;
    // 0x80801734: bne         $at, $zero, L_80801750
    if (ctx->r1 != 0) {
        // 0x80801738: nop
    
            goto L_80801750;
    }
    // 0x80801738: nop

    // 0x8080173C: lui         $at, 0x8089
    ctx->r1 = S32(0X8089 << 16);
    // 0x80801740: lbu         $at, -0x3254($at)
    ctx->r1 = MEM_BU(ctx->r1, -0X3254);
    // 0x80801744: andi        $at, $at, 0x1
    ctx->r1 = ctx->r1 & 0X1;
    // 0x80801748: beq         $at, $zero, L_808018DC
    if (ctx->r1 == 0) {
        // 0x8080174C: nop
    
            goto L_808018DC;
    }
    // 0x8080174C: nop

L_80801750:
    // 0x80801750: jal         0x80000000
    // 0x80801754: addiu       $a0, $zero, 0xB
    ctx->r4 = ADD32(0, 0XB);
    func_800141C4_14DC4(rdram, ctx);
        goto after_1;
    // 0x80801754: addiu       $a0, $zero, 0xB
    ctx->r4 = ADD32(0, 0XB);
    after_1:
    // 0x80801758: addiu       $at, $v0, -0x1
    ctx->r1 = ADD32(ctx->r2, -0X1);
    // 0x8080175C: sltiu       $at, $at, -0x2
    ctx->r1 = ctx->r1 < -0X2 ? 1 : 0;
    // 0x80801760: beq         $at, $zero, L_808018D8
    if (ctx->r1 == 0) {
        // 0x80801764: nop
    
            goto L_808018D8;
    }
    // 0x80801764: nop

    // 0x80801768: lui         $at, 0x807F
    ctx->r1 = S32(0X807F << 16);
    // 0x8080176C: ori         $at, $at, 0xFFFF
    ctx->r1 = ctx->r1 | 0XFFFF;
    // 0x80801770: lui         $v0, 0x8020
    ctx->r2 = S32(0X8020 << 16);
    // 0x80801774: ori         $v0, $v0, 0xCA2C
    ctx->r2 = ctx->r2 | 0XCA2C;
    // 0x80801778: lw          $v0, 0x0($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X0);
    // 0x8080177C: slt         $at, $at, $v0
    ctx->r1 = SIGNED(ctx->r1) < SIGNED(ctx->r2) ? 1 : 0;
    // 0x80801780: bne         $at, $zero, L_808018DC
    if (ctx->r1 != 0) {
        // 0x80801784: addiu       $v0, $zero, 0x0
        ctx->r2 = ADD32(0, 0X0);
            goto L_808018DC;
    }
    // 0x80801784: addiu       $v0, $zero, 0x0
    ctx->r2 = ADD32(0, 0X0);
    // 0x80801788: lui         $at, 0x8020
    ctx->r1 = S32(0X8020 << 16);
    // 0x8080178C: lw          $v1, -0x39FC($at)
    ctx->r3 = MEM_W(ctx->r1, -0X39FC);
    // 0x80801790: bgez        $v1, L_808018DC
    if (SIGNED(ctx->r3) >= 0) {
        // 0x80801794: nop
    
            goto L_808018DC;
    }
    // 0x80801794: nop

    // 0x80801798: srl         $at, $v1, 23
    ctx->r1 = S32(U32(ctx->r3) >> 23);
    // 0x8080179C: sltiu       $at, $at, 0x101
    ctx->r1 = ctx->r1 < 0X101 ? 1 : 0;
    // 0x808017A0: beq         $at, $zero, L_808018DC
    if (ctx->r1 == 0) {
        // 0x808017A4: nop
    
            goto L_808018DC;
    }
    // 0x808017A4: nop

    // 0x808017A8: lw          $v1, 0x64($v1)
    ctx->r3 = MEM_W(ctx->r3, 0X64);
    // 0x808017AC: lui         $at, 0x807F
    ctx->r1 = S32(0X807F << 16);
    // 0x808017B0: ori         $a0, $at, 0xFFFF
    ctx->r4 = ctx->r1 | 0XFFFF;
    // 0x808017B4: slt         $at, $a0, $v1
    ctx->r1 = SIGNED(ctx->r4) < SIGNED(ctx->r3) ? 1 : 0;
    // 0x808017B8: bne         $at, $zero, L_808018DC
    if (ctx->r1 != 0) {
        // 0x808017BC: nop
    
            goto L_808018DC;
    }
    // 0x808017BC: nop

    // 0x808017C0: lw          $s3, 0x18($v1)
    ctx->r19 = MEM_W(ctx->r3, 0X18);
    // 0x808017C4: slt         $at, $a0, $s3
    ctx->r1 = SIGNED(ctx->r4) < SIGNED(ctx->r19) ? 1 : 0;
    // 0x808017C8: bne         $at, $zero, L_808018DC
    if (ctx->r1 != 0) {
        // 0x808017CC: nop
    
            goto L_808018DC;
    }
    // 0x808017CC: nop

    // 0x808017D0: lw          $s4, 0x2C($s3)
    ctx->r20 = MEM_W(ctx->r19, 0X2C);
    // 0x808017D4: bgez        $s4, L_808018DC
    if (SIGNED(ctx->r20) >= 0) {
        // 0x808017D8: nop
    
            goto L_808018DC;
    }
    // 0x808017D8: nop

    // 0x808017DC: lui         $at, 0x8FFF
    ctx->r1 = S32(0X8FFF << 16);
    // 0x808017E0: ori         $at, $at, 0xFFFE
    ctx->r1 = ctx->r1 | 0XFFFE;
    // 0x808017E4: and         $v1, $s4, $at
    ctx->r3 = ctx->r20 & ctx->r1;
    // 0x808017E8: srl         $at, $v1, 23
    ctx->r1 = S32(U32(ctx->r3) >> 23);
    // 0x808017EC: sltiu       $at, $at, 0x101
    ctx->r1 = ctx->r1 < 0X101 ? 1 : 0;
    // 0x808017F0: beq         $at, $zero, L_808018DC
    if (ctx->r1 == 0) {
        // 0x808017F4: nop
    
            goto L_808018DC;
    }
    // 0x808017F4: nop

    // 0x808017F8: lwc1        $f2, 0x0($v1)
    ctx->f2.u32l = MEM_W(ctx->r3, 0X0);
    // 0x808017FC: mtc1        $zero, $f0
    ctx->f0.u32l = 0;
    // 0x80801800: nop

    // 0x80801804: c.ueq.s     $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    c1cs = ctx->f2.fl == ctx->f0.fl;
    // 0x80801808: nop

    // 0x8080180C: bc1f        L_80801880
    if (!c1cs) {
        // 0x80801810: nop
    
            goto L_80801880;
    }
    // 0x80801810: nop

    // 0x80801814: lwc1        $f2, 0x4($v1)
    ctx->f2.u32l = MEM_W(ctx->r3, 0X4);
    // 0x80801818: c.ueq.s     $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    c1cs = ctx->f2.fl == ctx->f0.fl;
    // 0x8080181C: nop

    // 0x80801820: bc1f        L_80801880
    if (!c1cs) {
        // 0x80801824: nop
    
            goto L_80801880;
    }
    // 0x80801824: nop

    // 0x80801828: lui         $at, 0x8080
    ctx->r1 = S32(0X8080 << 16);
    // 0x8080182C: lwc1        $f2, 0x61BC($at)
    ctx->f2.u32l = MEM_W(ctx->r1, 0X61BC);
    // 0x80801830: lwc1        $f4, 0x8($v1)
    ctx->f4.u32l = MEM_W(ctx->r3, 0X8);
    // 0x80801834: c.ueq.s     $f4, $f2
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 2);
    c1cs = ctx->f4.fl == ctx->f2.fl;
    // 0x80801838: nop

    // 0x8080183C: bc1f        L_80801880
    if (!c1cs) {
        // 0x80801840: nop
    
            goto L_80801880;
    }
    // 0x80801840: nop

    // 0x80801844: lwc1        $f2, 0xC($v1)
    ctx->f2.u32l = MEM_W(ctx->r3, 0XC);
    // 0x80801848: c.ueq.s     $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    c1cs = ctx->f2.fl == ctx->f0.fl;
    // 0x8080184C: nop

    // 0x80801850: bc1f        L_80801880
    if (!c1cs) {
        // 0x80801854: nop
    
            goto L_80801880;
    }
    // 0x80801854: nop

    // 0x80801858: lwc1        $f2, 0x10($v1)
    ctx->f2.u32l = MEM_W(ctx->r3, 0X10);
    // 0x8080185C: c.ueq.s     $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    c1cs = ctx->f2.fl == ctx->f0.fl;
    // 0x80801860: nop

    // 0x80801864: bc1f        L_80801880
    if (!c1cs) {
        // 0x80801868: nop
    
            goto L_80801880;
    }
    // 0x80801868: nop

    // 0x8080186C: lwc1        $f2, 0x14($v1)
    ctx->f2.u32l = MEM_W(ctx->r3, 0X14);
    // 0x80801870: c.eq.s      $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    c1cs = ctx->f2.fl == ctx->f0.fl;
    // 0x80801874: nop

    // 0x80801878: bc1t        L_808018DC
    if (c1cs) {
        // 0x8080187C: nop
    
            goto L_808018DC;
    }
    // 0x8080187C: nop

L_80801880:
    // 0x80801880: lui         $at, 0x8089
    ctx->r1 = S32(0X8089 << 16);
    // 0x80801884: addiu       $v0, $at, -0x3248
    ctx->r2 = ADD32(ctx->r1, -0X3248);
    // 0x80801888: addiu       $a0, $v0, 0x60
    ctx->r4 = ADD32(ctx->r2, 0X60);
L_8080188C:
    // 0x8080188C: lbu         $at, 0x0($v1)
    ctx->r1 = MEM_BU(ctx->r3, 0X0);
    // 0x80801890: sb          $at, 0x0($v0)
    MEM_B(0X0, ctx->r2) = ctx->r1;
    // 0x80801894: addiu       $v0, $v0, 0x1
    ctx->r2 = ADD32(ctx->r2, 0X1);
    // 0x80801898: bne         $v0, $a0, L_8080188C
    if (ctx->r2 != ctx->r4) {
        // 0x8080189C: addiu       $v1, $v1, 0x1
        ctx->r3 = ADD32(ctx->r3, 0X1);
            goto L_8080188C;
    }
    // 0x8080189C: addiu       $v1, $v1, 0x1
    ctx->r3 = ADD32(ctx->r3, 0X1);
    // 0x808018A0: lui         $at, 0x8089
    ctx->r1 = S32(0X8089 << 16);
    // 0x808018A4: addiu       $s2, $at, -0x3248
    ctx->r18 = ADD32(ctx->r1, -0X3248);
    // 0x808018A8: or          $a0, $s2, $zero
    ctx->r4 = ctx->r18 | 0;
    // 0x808018AC: jal         0x80801454
    // 0x808018B0: addiu       $a1, $zero, 0x1
    ctx->r5 = ADD32(0, 0X1);
    acam_rotate_in_place_00000454(rdram, ctx);
        goto after_2;
    // 0x808018B0: addiu       $a1, $zero, 0x1
    ctx->r5 = ADD32(0, 0X1);
    after_2:
    // 0x808018B4: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x808018B8: lui         $at, 0x7000
    ctx->r1 = S32(0X7000 << 16);
    // 0x808018BC: ori         $at, $at, 0x1
    ctx->r1 = ctx->r1 | 0X1;
    // 0x808018C0: and         $at, $s4, $at
    ctx->r1 = ctx->r20 & ctx->r1;
    // 0x808018C4: or          $at, $at, $s2
    ctx->r1 = ctx->r1 | ctx->r18;
    // 0x808018C8: sw          $at, 0x2C($s3)
    MEM_W(0X2C, ctx->r19) = ctx->r1;
    // 0x808018CC: sw          $s3, 0x0($s1)
    MEM_W(0X0, ctx->r17) = ctx->r19;
    // 0x808018D0: j           L_808018DC
    // 0x808018D4: sw          $s4, 0x0($s0)
    MEM_W(0X0, ctx->r16) = ctx->r20;
        goto L_808018DC;
    // 0x808018D4: sw          $s4, 0x0($s0)
    MEM_W(0X0, ctx->r16) = ctx->r20;
L_808018D8:
    // 0x808018D8: addiu       $v0, $zero, 0x0
    ctx->r2 = ADD32(0, 0X0);
L_808018DC:
    // 0x808018DC: lw          $s0, 0x10($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X10);
    // 0x808018E0: lw          $s1, 0x14($sp)
    ctx->r17 = MEM_W(ctx->r29, 0X14);
    // 0x808018E4: lw          $s2, 0x18($sp)
    ctx->r18 = MEM_W(ctx->r29, 0X18);
    // 0x808018E8: lw          $s3, 0x1C($sp)
    ctx->r19 = MEM_W(ctx->r29, 0X1C);
    // 0x808018EC: lw          $s4, 0x20($sp)
    ctx->r20 = MEM_W(ctx->r29, 0X20);
    // 0x808018F0: lw          $ra, 0x24($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X24);
    // 0x808018F4: jr          $ra
    // 0x808018F8: addiu       $sp, $sp, 0x28
    ctx->r29 = ADD32(ctx->r29, 0X28);
    return;
    // 0x808018F8: addiu       $sp, $sp, 0x28
    ctx->r29 = ADD32(ctx->r29, 0X28);
;}
RECOMP_FUNC void func_80016C44_17844(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x808019D0: lbu         $v1, 0x5F($a0)
    ctx->r3 = MEM_BU(ctx->r4, 0X5F);
    // 0x808019D4: andi        $at, $v1, 0xF8
    ctx->r1 = ctx->r3 & 0XF8;
    // 0x808019D8: sb          $at, 0x5F($a0)
    MEM_B(0X5F, ctx->r4) = ctx->r1;
    // 0x808019DC: lbu         $at, 0x64($a0)
    ctx->r1 = MEM_BU(ctx->r4, 0X64);
    // 0x808019E0: andi        $at, $at, 0x1
    ctx->r1 = ctx->r1 & 0X1;
    // 0x808019E4: bne         $at, $zero, L_80801BC0
    if (ctx->r1 != 0) {
        // 0x808019E8: addiu       $v0, $zero, 0x0
        ctx->r2 = ADD32(0, 0X0);
            goto L_80801BC0;
    }
    // 0x808019E8: addiu       $v0, $zero, 0x0
    ctx->r2 = ADD32(0, 0X0);
    // 0x808019EC: lb          $at, 0x65($a0)
    ctx->r1 = MEM_B(ctx->r4, 0X65);
    // 0x808019F0: bltz        $at, L_80801BC0
    if (SIGNED(ctx->r1) < 0) {
        // 0x808019F4: nop
    
            goto L_80801BC0;
    }
    // 0x808019F4: nop

    // 0x808019F8: lui         $at, 0x8017
    ctx->r1 = S32(0X8017 << 16);
    // 0x808019FC: sw          $a0, -0x7B60($at)
    MEM_W(-0X7B60, ctx->r1) = ctx->r4;
    // 0x80801A00: lhu         $a2, 0x14($a0)
    ctx->r6 = MEM_HU(ctx->r4, 0X14);
    // 0x80801A04: ori         $a1, $zero, 0x8000
    ctx->r5 = 0 | 0X8000;
    // 0x80801A08: bne         $a2, $a1, L_80801B3C
    if (ctx->r6 != ctx->r5) {
        // 0x80801A0C: nop
    
            goto L_80801B3C;
    }
    // 0x80801A0C: nop

    // 0x80801A10: lhu         $a2, 0x16($a0)
    ctx->r6 = MEM_HU(ctx->r4, 0X16);
    // 0x80801A14: bne         $a2, $a1, L_80801B50
    if (ctx->r6 != ctx->r5) {
        // 0x80801A18: nop
    
            goto L_80801B50;
    }
    // 0x80801A18: nop

L_80801A1C:
    // 0x80801A1C: lhu         $a2, 0x18($a0)
    ctx->r6 = MEM_HU(ctx->r4, 0X18);
    // 0x80801A20: beq         $a2, $a1, L_80801A30
    if (ctx->r6 == ctx->r5) {
        // 0x80801A24: nop
    
            goto L_80801A30;
    }
    // 0x80801A24: nop

L_80801A28:
    // 0x80801A28: andi        $at, $a2, 0x3FF
    ctx->r1 = ctx->r6 & 0X3FF;
    // 0x80801A2C: sh          $at, 0x18($a0)
    MEM_H(0X18, ctx->r4) = ctx->r1;
L_80801A30:
    // 0x80801A30: addiu       $sp, $sp, -0x40
    ctx->r29 = ADD32(ctx->r29, -0X40);
    // 0x80801A34: sdc1        $f20, 0x38($sp)
    CHECK_FR(ctx, 20);
    SD(ctx->f20.u64, 0X38, ctx->r29);
    // 0x80801A38: sw          $ra, 0x34($sp)
    MEM_W(0X34, ctx->r29) = ctx->r31;
    // 0x80801A3C: sw          $fp, 0x30($sp)
    MEM_W(0X30, ctx->r29) = ctx->r30;
    // 0x80801A40: sw          $s7, 0x2C($sp)
    MEM_W(0X2C, ctx->r29) = ctx->r23;
    // 0x80801A44: sw          $s6, 0x28($sp)
    MEM_W(0X28, ctx->r29) = ctx->r22;
    // 0x80801A48: sw          $s5, 0x24($sp)
    MEM_W(0X24, ctx->r29) = ctx->r21;
    // 0x80801A4C: sw          $s4, 0x20($sp)
    MEM_W(0X20, ctx->r29) = ctx->r20;
    // 0x80801A50: sw          $s3, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->r19;
    // 0x80801A54: sw          $s2, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r18;
    // 0x80801A58: sw          $s1, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r17;
    // 0x80801A5C: sw          $s0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r16;
    // 0x80801A60: lui         $at, 0x8FFF
    ctx->r1 = S32(0X8FFF << 16);
    // 0x80801A64: ori         $at, $at, 0xFFFE
    ctx->r1 = ctx->r1 | 0XFFFE;
    // 0x80801A68: lw          $s2, 0x2C($a0)
    ctx->r18 = MEM_W(ctx->r4, 0X2C);
    // 0x80801A6C: and         $s0, $s2, $at
    ctx->r16 = ctx->r18 & ctx->r1;
    // 0x80801A70: beq         $s0, $zero, L_80801B6C
    if (ctx->r16 == 0) {
        // 0x80801A74: nop
    
            goto L_80801B6C;
    }
    // 0x80801A74: nop

    // 0x80801A78: lui         $at, 0x8016
    ctx->r1 = S32(0X8016 << 16);
    // 0x80801A7C: lw          $a1, -0x3A34($at)
    ctx->r5 = MEM_W(ctx->r1, -0X3A34);
    // 0x80801A80: addiu       $a2, $a1, 0x10
    ctx->r6 = ADD32(ctx->r5, 0X10);
    // 0x80801A84: andi        $a3, $s2, 0x1
    ctx->r7 = ctx->r18 & 0X1;
    // 0x80801A88: xori        $t0, $a3, 0x1
    ctx->r8 = ctx->r7 ^ 0X1;
    // 0x80801A8C: lui         $t1, 0x8017
    ctx->r9 = S32(0X8017 << 16);
    // 0x80801A90: lui         $t2, 0x8017
    ctx->r10 = S32(0X8017 << 16);
    // 0x80801A94: sb          $a3, -0x7AD4($t2)
    MEM_B(-0X7AD4, ctx->r10) = ctx->r7;
    // 0x80801A98: sb          $t0, -0x7AD3($t1)
    MEM_B(-0X7AD3, ctx->r9) = ctx->r8;
    // 0x80801A9C: sw          $a2, -0x3A34($at)
    MEM_W(-0X3A34, ctx->r1) = ctx->r6;
    // 0x80801AA0: lui         $at, 0x8017
    ctx->r1 = S32(0X8017 << 16);
    // 0x80801AA4: sw          $zero, -0x7ADC($at)
    MEM_W(-0X7ADC, ctx->r1) = 0;
    // 0x80801AA8: lui         $a2, 0x8
    ctx->r6 = S32(0X8 << 16);
    // 0x80801AAC: ori         $a2, $a2, 0x1
    ctx->r6 = ctx->r6 | 0X1;
    // 0x80801AB0: lui         $a3, 0x6400
    ctx->r7 = S32(0X6400 << 16);
    // 0x80801AB4: sw          $a2, 0x8($a1)
    MEM_W(0X8, ctx->r5) = ctx->r6;
    // 0x80801AB8: sw          $a0, 0x4($a1)
    MEM_W(0X4, ctx->r5) = ctx->r4;
    // 0x80801ABC: ori         $a2, $a3, 0xC
    ctx->r6 = ctx->r7 | 0XC;
    // 0x80801AC0: sw          $a2, 0x0($a1)
    MEM_W(0X0, ctx->r5) = ctx->r6;
    // 0x80801AC4: sw          $zero, 0xC($a1)
    MEM_W(0XC, ctx->r5) = 0;
    // 0x80801AC8: lui         $a1, 0x7000
    ctx->r5 = S32(0X7000 << 16);
    // 0x80801ACC: and         $s1, $s2, $a1
    ctx->r17 = ctx->r18 & ctx->r5;
    // 0x80801AD0: srl         $a1, $s1, 28
    ctx->r5 = S32(U32(ctx->r17) >> 28);
    // 0x80801AD4: sll         $a1, $a1, 2
    ctx->r5 = S32(ctx->r5 << 2);
    // 0x80801AD8: lui         $a2, 0x8080
    ctx->r6 = S32(0X8080 << 16);
    // 0x80801ADC: addu        $a1, $a1, $a2
    gpr jr_addend_80801AE4 = ctx->r5;
    ctx->r5 = ADD32(ctx->r5, ctx->r6);
    // 0x80801AE0: lw          $a1, 0x620C($a1)
    ctx->r5 = ADD32(ctx->r5, 0X620C);
    // 0x80801AE4: jr          $a1
    // 0x80801AE8: andi        $s4, $v1, 0x1
    ctx->r20 = ctx->r3 & 0X1;
    switch (jr_addend_80801AE4 >> 2) {
        case 0: goto L_80801AEC; break;
        case 1: goto L_80801AEC; break;
        case 2: goto L_80801C18; break;
        case 3: goto L_80801D40; break;
        case 4: goto L_80801BC8; break;
        case 5: goto L_80801D8C; break;
        case 6: goto L_80801DCC; break;
        case 7: goto L_80801D80; break;
        default: switch_error(__func__, 0x80801AE4, 0x8080620C);
    }
    // 0x80801AE8: andi        $s4, $v1, 0x1
    ctx->r20 = ctx->r3 & 0X1;
L_80801AEC:
    // 0x80801AEC: lui         $at, 0x8089
    ctx->r1 = S32(0X8089 << 16);
    // 0x80801AF0: sb          $s4, -0x33EC($at)
    MEM_B(-0X33EC, ctx->r1) = ctx->r20;
    // 0x80801AF4: lui         $at, 0x8089
    ctx->r1 = S32(0X8089 << 16);
    // 0x80801AF8: sw          $a0, -0x33F0($at)
    MEM_W(-0X33F0, ctx->r1) = ctx->r4;
    // 0x80801AFC: lui         $at, 0x8FFF
    ctx->r1 = S32(0X8FFF << 16);
    // 0x80801B00: ori         $at, $at, 0xFFFF
    ctx->r1 = ctx->r1 | 0XFFFF;
    // 0x80801B04: slt         $at, $s0, $at
    ctx->r1 = SIGNED(ctx->r16) < SIGNED(ctx->r1) ? 1 : 0;
    // 0x80801B08: bne         $at, $zero, L_80801E3C
    if (ctx->r1 != 0) {
        // 0x80801B0C: nop
    
            goto L_80801E3C;
    }
    // 0x80801B0C: nop

    // 0x80801B10: lui         $at, 0x800
    ctx->r1 = S32(0X800 << 16);
    // 0x80801B14: sltu        $at, $at, $s0
    ctx->r1 = ctx->r1 < ctx->r16 ? 1 : 0;
    // 0x80801B18: lui         $v1, 0x8017
    ctx->r3 = S32(0X8017 << 16);
    // 0x80801B1C: bne         $at, $zero, L_80801E1C
    if (ctx->r1 != 0) {
        // 0x80801B20: lw          $v1, -0x7B60($v1)
        ctx->r3 = MEM_W(ctx->r3, -0X7B60);
            goto L_80801E1C;
    }
    // 0x80801B20: lw          $v1, -0x7B60($v1)
    ctx->r3 = MEM_W(ctx->r3, -0X7B60);
    // 0x80801B24: lui         $at, 0x80FF
    ctx->r1 = S32(0X80FF << 16);
    // 0x80801B28: ori         $at, $at, 0xFFFE
    ctx->r1 = ctx->r1 | 0XFFFE;
    // 0x80801B2C: and         $at, $s2, $at
    ctx->r1 = ctx->r18 & ctx->r1;
    // 0x80801B30: lw          $v1, 0x38($v1)
    ctx->r3 = MEM_W(ctx->r3, 0X38);
    // 0x80801B34: j           L_80801E3C
    // 0x80801B38: addu        $s0, $v1, $at
    ctx->r16 = ADD32(ctx->r3, ctx->r1);
        goto L_80801E3C;
    // 0x80801B38: addu        $s0, $v1, $at
    ctx->r16 = ADD32(ctx->r3, ctx->r1);
L_80801B3C:
    // 0x80801B3C: andi        $at, $a2, 0x3FF
    ctx->r1 = ctx->r6 & 0X3FF;
    // 0x80801B40: sh          $at, 0x14($a0)
    MEM_H(0X14, ctx->r4) = ctx->r1;
    // 0x80801B44: lhu         $a2, 0x16($a0)
    ctx->r6 = MEM_HU(ctx->r4, 0X16);
    // 0x80801B48: beq         $a2, $a1, L_80801A1C
    if (ctx->r6 == ctx->r5) {
        // 0x80801B4C: nop
    
            goto L_80801A1C;
    }
    // 0x80801B4C: nop

L_80801B50:
    // 0x80801B50: andi        $at, $a2, 0x3FF
    ctx->r1 = ctx->r6 & 0X3FF;
    // 0x80801B54: sh          $at, 0x16($a0)
    MEM_H(0X16, ctx->r4) = ctx->r1;
    // 0x80801B58: lhu         $a2, 0x18($a0)
    ctx->r6 = MEM_HU(ctx->r4, 0X18);
    // 0x80801B5C: beq         $a2, $a1, L_80801A30
    if (ctx->r6 == ctx->r5) {
        // 0x80801B60: nop
    
            goto L_80801A30;
    }
    // 0x80801B60: nop

    // 0x80801B64: j           L_80801A28
    // 0x80801B68: nop

        goto L_80801A28;
    // 0x80801B68: nop

L_80801B6C:
    // 0x80801B6C: lw          $at, 0x74($a0)
    ctx->r1 = MEM_W(ctx->r4, 0X74);
    // 0x80801B70: bne         $at, $zero, L_80801B84
    if (ctx->r1 != 0) {
        // 0x80801B74: nop
    
            goto L_80801B84;
    }
    // 0x80801B74: nop

    // 0x80801B78: lw          $at, 0x78($a0)
    ctx->r1 = MEM_W(ctx->r4, 0X78);
    // 0x80801B7C: beq         $at, $zero, L_80801B90
    if (ctx->r1 == 0) {
        // 0x80801B80: nop
    
            goto L_80801B90;
    }
    // 0x80801B80: nop

L_80801B84:
    // 0x80801B84: jal         0x80000000
    // 0x80801B88: nop

    func_800364FC_370FC(rdram, ctx);
        goto after_0;
    // 0x80801B88: nop

    after_0:
    // 0x80801B8C: addiu       $v0, $zero, 0x0
    ctx->r2 = ADD32(0, 0X0);
L_80801B90:
    // 0x80801B90: lw          $s0, 0x10($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X10);
    // 0x80801B94: lw          $s1, 0x14($sp)
    ctx->r17 = MEM_W(ctx->r29, 0X14);
    // 0x80801B98: lw          $s2, 0x18($sp)
    ctx->r18 = MEM_W(ctx->r29, 0X18);
    // 0x80801B9C: lw          $s3, 0x1C($sp)
    ctx->r19 = MEM_W(ctx->r29, 0X1C);
    // 0x80801BA0: lw          $s4, 0x20($sp)
    ctx->r20 = MEM_W(ctx->r29, 0X20);
    // 0x80801BA4: lw          $s5, 0x24($sp)
    ctx->r21 = MEM_W(ctx->r29, 0X24);
    // 0x80801BA8: lw          $s6, 0x28($sp)
    ctx->r22 = MEM_W(ctx->r29, 0X28);
    // 0x80801BAC: lw          $s7, 0x2C($sp)
    ctx->r23 = MEM_W(ctx->r29, 0X2C);
    // 0x80801BB0: lw          $fp, 0x30($sp)
    ctx->r30 = MEM_W(ctx->r29, 0X30);
    // 0x80801BB4: lw          $ra, 0x34($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X34);
    // 0x80801BB8: ldc1        $f20, 0x38($sp)
    CHECK_FR(ctx, 20);
    ctx->f20.u64 = LD(ctx->r29, 0X38);
    // 0x80801BBC: addiu       $sp, $sp, 0x40
    ctx->r29 = ADD32(ctx->r29, 0X40);
L_80801BC0:
    // 0x80801BC0: jr          $ra
    // 0x80801BC4: nop

    return;
    // 0x80801BC4: nop

L_80801BC8:
    // 0x80801BC8: bne         $s4, $zero, L_80802330
    if (ctx->r20 != 0) {
        // 0x80801BCC: nop
    
            goto L_80802330;
    }
    // 0x80801BCC: nop

    // 0x80801BD0: andi        $at, $v1, 0x4
    ctx->r1 = ctx->r3 & 0X4;
    // 0x80801BD4: bne         $at, $zero, L_80801EE0
    if (ctx->r1 != 0) {
        // 0x80801BD8: nop
    
            goto L_80801EE0;
    }
    // 0x80801BD8: nop

    // 0x80801BDC: andi        $at, $v1, 0x2
    ctx->r1 = ctx->r3 & 0X2;
    // 0x80801BE0: lui         $v1, 0x8016
    ctx->r3 = S32(0X8016 << 16);
    // 0x80801BE4: lw          $v0, -0x3A34($v1)
    ctx->r2 = MEM_W(ctx->r3, -0X3A34);
    // 0x80801BE8: addiu       $a1, $v0, 0x10
    ctx->r5 = ADD32(ctx->r2, 0X10);
    // 0x80801BEC: sw          $a1, -0x3A34($v1)
    MEM_W(-0X3A34, ctx->r3) = ctx->r5;
    // 0x80801BF0: sw          $a0, 0x4($v0)
    MEM_W(0X4, ctx->r2) = ctx->r4;
    // 0x80801BF4: lui         $v1, 0x6400
    ctx->r3 = S32(0X6400 << 16);
    // 0x80801BF8: ori         $v1, $v1, 0xC
    ctx->r3 = ctx->r3 | 0XC;
    // 0x80801BFC: bne         $at, $zero, L_80802320
    if (ctx->r1 != 0) {
        // 0x80801C00: sw          $v1, 0x0($v0)
        MEM_W(0X0, ctx->r2) = ctx->r3;
            goto L_80802320;
    }
    // 0x80801C00: sw          $v1, 0x0($v0)
    MEM_W(0X0, ctx->r2) = ctx->r3;
    // 0x80801C04: lui         $at, 0x208
    ctx->r1 = S32(0X208 << 16);
    // 0x80801C08: ori         $at, $at, 0x8AAD
    ctx->r1 = ctx->r1 | 0X8AAD;
    // 0x80801C0C: sw          $at, 0x8($v0)
    MEM_W(0X8, ctx->r2) = ctx->r1;
    // 0x80801C10: j           L_80802330
    // 0x80801C14: sw          $zero, 0xC($v0)
    MEM_W(0XC, ctx->r2) = 0;
        goto L_80802330;
    // 0x80801C14: sw          $zero, 0xC($v0)
    MEM_W(0XC, ctx->r2) = 0;
L_80801C18:
    // 0x80801C18: bne         $s4, $zero, L_80801C50
    if (ctx->r20 != 0) {
        // 0x80801C1C: nop
    
            goto L_80801C50;
    }
    // 0x80801C1C: nop

    // 0x80801C20: lui         $at, 0x8016
    ctx->r1 = S32(0X8016 << 16);
    // 0x80801C24: lw          $v0, -0x3A34($at)
    ctx->r2 = MEM_W(ctx->r1, -0X3A34);
    // 0x80801C28: addiu       $v1, $v0, 0x10
    ctx->r3 = ADD32(ctx->r2, 0X10);
    // 0x80801C2C: sw          $v1, -0x3A34($at)
    MEM_W(-0X3A34, ctx->r1) = ctx->r3;
    // 0x80801C30: lui         $at, 0x208
    ctx->r1 = S32(0X208 << 16);
    // 0x80801C34: ori         $at, $at, 0x8AAB
    ctx->r1 = ctx->r1 | 0X8AAB;
    // 0x80801C38: sw          $at, 0x8($v0)
    MEM_W(0X8, ctx->r2) = ctx->r1;
    // 0x80801C3C: sw          $a0, 0x4($v0)
    MEM_W(0X4, ctx->r2) = ctx->r4;
    // 0x80801C40: lui         $at, 0x6400
    ctx->r1 = S32(0X6400 << 16);
    // 0x80801C44: ori         $at, $at, 0xC
    ctx->r1 = ctx->r1 | 0XC;
    // 0x80801C48: sw          $at, 0x0($v0)
    MEM_W(0X0, ctx->r2) = ctx->r1;
    // 0x80801C4C: sw          $zero, 0xC($v0)
    MEM_W(0XC, ctx->r2) = 0;
L_80801C50:
    // 0x80801C50: lui         $at, 0x8080
    ctx->r1 = S32(0X8080 << 16);
    // 0x80801C54: lwc1        $f20, 0x61D8($at)
    ctx->f20.u32l = MEM_W(ctx->r1, 0X61D8);
    // 0x80801C58: jal         0x8F000020
    // 0x80801C5C: mov.s       $f12, $f20
    CHECK_FR(ctx, 12);
    CHECK_FR(ctx, 20);
    ctx->f12.fl = ctx->f20.fl;
    recomp_get_target_aspect_ratio(rdram, ctx);
        goto after_1;
    // 0x80801C5C: mov.s       $f12, $f20
    CHECK_FR(ctx, 12);
    CHECK_FR(ctx, 20);
    ctx->f12.fl = ctx->f20.fl;
    after_1:
    // 0x80801C60: c.eq.s      $f0, $f20
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 20);
    c1cs = ctx->f0.fl == ctx->f20.fl;
    // 0x80801C64: nop

    // 0x80801C68: bc1t        L_80801D0C
    if (c1cs) {
        // 0x80801C6C: nop
    
            goto L_80801D0C;
    }
    // 0x80801C6C: nop

    // 0x80801C70: lui         $at, 0x8089
    ctx->r1 = S32(0X8089 << 16);
    // 0x80801C74: addiu       $v0, $at, -0x33E0
    ctx->r2 = ADD32(ctx->r1, -0X33E0);
    // 0x80801C78: addiu       $v1, $v0, 0x60
    ctx->r3 = ADD32(ctx->r2, 0X60);
L_80801C7C:
    // 0x80801C7C: lbu         $at, 0x0($s0)
    ctx->r1 = MEM_BU(ctx->r16, 0X0);
    // 0x80801C80: sb          $at, 0x0($v0)
    MEM_B(0X0, ctx->r2) = ctx->r1;
    // 0x80801C84: addiu       $v0, $v0, 0x1
    ctx->r2 = ADD32(ctx->r2, 0X1);
    // 0x80801C88: bne         $v0, $v1, L_80801C7C
    if (ctx->r2 != ctx->r3) {
        // 0x80801C8C: addiu       $s0, $s0, 0x1
        ctx->r16 = ADD32(ctx->r16, 0X1);
            goto L_80801C7C;
    }
    // 0x80801C8C: addiu       $s0, $s0, 0x1
    ctx->r16 = ADD32(ctx->r16, 0X1);
    // 0x80801C90: lui         $at, 0x8089
    ctx->r1 = S32(0X8089 << 16);
    // 0x80801C94: addiu       $v0, $at, -0x33E0
    ctx->r2 = ADD32(ctx->r1, -0X33E0);
    // 0x80801C98: lhu         $at, 0x48($v0)
    ctx->r1 = MEM_HU(ctx->r2, 0X48);
    // 0x80801C9C: addiu       $v1, $zero, 0x8
    ctx->r3 = ADD32(0, 0X8);
    // 0x80801CA0: bne         $at, $v1, L_80801CAC
    if (ctx->r1 != ctx->r3) {
        // 0x80801CA4: nop
    
            goto L_80801CAC;
    }
    // 0x80801CA4: nop

    // 0x80801CA8: sh          $zero, 0x48($v0)
    MEM_H(0X48, ctx->r2) = 0;
L_80801CAC:
    // 0x80801CAC: lhu         $at, 0x4A($v0)
    ctx->r1 = MEM_HU(ctx->r2, 0X4A);
    // 0x80801CB0: addiu       $v0, $zero, 0x10
    ctx->r2 = ADD32(0, 0X10);
    // 0x80801CB4: bne         $at, $v0, L_80801CC8
    if (ctx->r1 != ctx->r2) {
        // 0x80801CB8: nop
    
            goto L_80801CC8;
    }
    // 0x80801CB8: nop

    // 0x80801CBC: lui         $at, 0x8089
    ctx->r1 = S32(0X8089 << 16);
    // 0x80801CC0: addiu       $at, $at, -0x33E0
    ctx->r1 = ADD32(ctx->r1, -0X33E0);
    // 0x80801CC4: sh          $zero, 0x4A($at)
    MEM_H(0X4A, ctx->r1) = 0;
L_80801CC8:
    // 0x80801CC8: lui         $v0, 0x8089
    ctx->r2 = S32(0X8089 << 16);
    // 0x80801CCC: addiu       $s0, $v0, -0x33E0
    ctx->r16 = ADD32(ctx->r2, -0X33E0);
    // 0x80801CD0: lhu         $at, 0x4C($s0)
    ctx->r1 = MEM_HU(ctx->r16, 0X4C);
    // 0x80801CD4: addiu       $v1, $zero, 0x138
    ctx->r3 = ADD32(0, 0X138);
    // 0x80801CD8: bne         $at, $v1, L_80801CEC
    if (ctx->r1 != ctx->r3) {
        // 0x80801CDC: nop
    
            goto L_80801CEC;
    }
    // 0x80801CDC: nop

    // 0x80801CE0: addiu       $at, $v0, -0x33E0
    ctx->r1 = ADD32(ctx->r2, -0X33E0);
    // 0x80801CE4: addiu       $v0, $zero, 0x140
    ctx->r2 = ADD32(0, 0X140);
    // 0x80801CE8: sh          $v0, 0x4C($at)
    MEM_H(0X4C, ctx->r1) = ctx->r2;
L_80801CEC:
    // 0x80801CEC: lhu         $at, 0x4E($s0)
    ctx->r1 = MEM_HU(ctx->r16, 0X4E);
    // 0x80801CF0: addiu       $v0, $zero, 0xE0
    ctx->r2 = ADD32(0, 0XE0);
    // 0x80801CF4: bne         $at, $v0, L_80801D0C
    if (ctx->r1 != ctx->r2) {
        // 0x80801CF8: nop
    
            goto L_80801D0C;
    }
    // 0x80801CF8: nop

    // 0x80801CFC: lui         $at, 0x8089
    ctx->r1 = S32(0X8089 << 16);
    // 0x80801D00: addiu       $s0, $at, -0x33E0
    ctx->r16 = ADD32(ctx->r1, -0X33E0);
    // 0x80801D04: addiu       $at, $zero, 0xF0
    ctx->r1 = ADD32(0, 0XF0);
    // 0x80801D08: sh          $at, 0x4E($s0)
    MEM_H(0X4E, ctx->r16) = ctx->r1;
L_80801D0C:
    // 0x80801D0C: bltz        $s0, L_80801F34
    if (SIGNED(ctx->r16) < 0) {
        // 0x80801D10: or          $s1, $s0, $zero
        ctx->r17 = ctx->r16 | 0;
            goto L_80801F34;
    }
    // 0x80801D10: or          $s1, $s0, $zero
    ctx->r17 = ctx->r16 | 0;
    // 0x80801D14: lui         $at, 0x800
    ctx->r1 = S32(0X800 << 16);
    // 0x80801D18: sltu        $at, $at, $s0
    ctx->r1 = ctx->r1 < ctx->r16 ? 1 : 0;
    // 0x80801D1C: lui         $v0, 0x8017
    ctx->r2 = S32(0X8017 << 16);
    // 0x80801D20: bne         $at, $zero, L_80801F14
    if (ctx->r1 != 0) {
        // 0x80801D24: lw          $v0, -0x7B60($v0)
        ctx->r2 = MEM_W(ctx->r2, -0X7B60);
            goto L_80801F14;
    }
    // 0x80801D24: lw          $v0, -0x7B60($v0)
    ctx->r2 = MEM_W(ctx->r2, -0X7B60);
    // 0x80801D28: lui         $at, 0x80FF
    ctx->r1 = S32(0X80FF << 16);
    // 0x80801D2C: ori         $at, $at, 0xFFFE
    ctx->r1 = ctx->r1 | 0XFFFE;
    // 0x80801D30: and         $at, $s2, $at
    ctx->r1 = ctx->r18 & ctx->r1;
    // 0x80801D34: lw          $v0, 0x38($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X38);
    // 0x80801D38: j           L_80801F34
    // 0x80801D3C: addu        $s1, $v0, $at
    ctx->r17 = ADD32(ctx->r2, ctx->r1);
        goto L_80801F34;
    // 0x80801D3C: addu        $s1, $v0, $at
    ctx->r17 = ADD32(ctx->r2, ctx->r1);
L_80801D40:
    // 0x80801D40: lui         $at, 0x8FFF
    ctx->r1 = S32(0X8FFF << 16);
    // 0x80801D44: ori         $at, $at, 0xFFFF
    ctx->r1 = ctx->r1 | 0XFFFF;
    // 0x80801D48: slt         $at, $s0, $at
    ctx->r1 = SIGNED(ctx->r16) < SIGNED(ctx->r1) ? 1 : 0;
    // 0x80801D4C: bne         $at, $zero, L_80801FE0
    if (ctx->r1 != 0) {
        // 0x80801D50: or          $a0, $s0, $zero
        ctx->r4 = ctx->r16 | 0;
            goto L_80801FE0;
    }
    // 0x80801D50: or          $a0, $s0, $zero
    ctx->r4 = ctx->r16 | 0;
    // 0x80801D54: lui         $at, 0x800
    ctx->r1 = S32(0X800 << 16);
    // 0x80801D58: sltu        $at, $at, $s0
    ctx->r1 = ctx->r1 < ctx->r16 ? 1 : 0;
    // 0x80801D5C: lui         $v0, 0x8017
    ctx->r2 = S32(0X8017 << 16);
    // 0x80801D60: bne         $at, $zero, L_80801FC0
    if (ctx->r1 != 0) {
        // 0x80801D64: lw          $v0, -0x7B60($v0)
        ctx->r2 = MEM_W(ctx->r2, -0X7B60);
            goto L_80801FC0;
    }
    // 0x80801D64: lw          $v0, -0x7B60($v0)
    ctx->r2 = MEM_W(ctx->r2, -0X7B60);
    // 0x80801D68: lui         $at, 0x80FF
    ctx->r1 = S32(0X80FF << 16);
    // 0x80801D6C: ori         $at, $at, 0xFFFE
    ctx->r1 = ctx->r1 | 0XFFFE;
    // 0x80801D70: and         $at, $s2, $at
    ctx->r1 = ctx->r18 & ctx->r1;
    // 0x80801D74: lw          $v0, 0x38($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X38);
    // 0x80801D78: j           L_80801FE0
    // 0x80801D7C: addu        $a0, $v0, $at
    ctx->r4 = ADD32(ctx->r2, ctx->r1);
        goto L_80801FE0;
    // 0x80801D7C: addu        $a0, $v0, $at
    ctx->r4 = ADD32(ctx->r2, ctx->r1);
L_80801D80:
    // 0x80801D80: sw          $zero, -0x7ADC($at)
    MEM_W(-0X7ADC, ctx->r1) = 0;
    // 0x80801D84: j           L_80801B90
    // 0x80801D88: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
        goto L_80801B90;
    // 0x80801D88: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
L_80801D8C:
    // 0x80801D8C: lui         $at, 0x8FFF
    ctx->r1 = S32(0X8FFF << 16);
    // 0x80801D90: ori         $at, $at, 0xFFFF
    ctx->r1 = ctx->r1 | 0XFFFF;
    // 0x80801D94: slt         $at, $s0, $at
    ctx->r1 = SIGNED(ctx->r16) < SIGNED(ctx->r1) ? 1 : 0;
    // 0x80801D98: bne         $at, $zero, L_80802014
    if (ctx->r1 != 0) {
        // 0x80801D9C: or          $a0, $s0, $zero
        ctx->r4 = ctx->r16 | 0;
            goto L_80802014;
    }
    // 0x80801D9C: or          $a0, $s0, $zero
    ctx->r4 = ctx->r16 | 0;
    // 0x80801DA0: lui         $at, 0x800
    ctx->r1 = S32(0X800 << 16);
    // 0x80801DA4: sltu        $at, $at, $s0
    ctx->r1 = ctx->r1 < ctx->r16 ? 1 : 0;
    // 0x80801DA8: lui         $v0, 0x8017
    ctx->r2 = S32(0X8017 << 16);
    // 0x80801DAC: bne         $at, $zero, L_80801FF4
    if (ctx->r1 != 0) {
        // 0x80801DB0: lw          $v0, -0x7B60($v0)
        ctx->r2 = MEM_W(ctx->r2, -0X7B60);
            goto L_80801FF4;
    }
    // 0x80801DB0: lw          $v0, -0x7B60($v0)
    ctx->r2 = MEM_W(ctx->r2, -0X7B60);
    // 0x80801DB4: lui         $at, 0x80FF
    ctx->r1 = S32(0X80FF << 16);
    // 0x80801DB8: ori         $at, $at, 0xFFFE
    ctx->r1 = ctx->r1 | 0XFFFE;
    // 0x80801DBC: and         $at, $s2, $at
    ctx->r1 = ctx->r18 & ctx->r1;
    // 0x80801DC0: lw          $v0, 0x38($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X38);
    // 0x80801DC4: j           L_80802014
    // 0x80801DC8: addu        $a0, $v0, $at
    ctx->r4 = ADD32(ctx->r2, ctx->r1);
        goto L_80802014;
    // 0x80801DC8: addu        $a0, $v0, $at
    ctx->r4 = ADD32(ctx->r2, ctx->r1);
L_80801DCC:
    // 0x80801DCC: lui         $at, 0x8089
    ctx->r1 = S32(0X8089 << 16);
    // 0x80801DD0: sb          $s4, -0x33E4($at)
    MEM_B(-0X33E4, ctx->r1) = ctx->r20;
    // 0x80801DD4: lui         $at, 0x8089
    ctx->r1 = S32(0X8089 << 16);
    // 0x80801DD8: sw          $a0, -0x33E8($at)
    MEM_W(-0X33E8, ctx->r1) = ctx->r4;
    // 0x80801DDC: lui         $at, 0x8FFF
    ctx->r1 = S32(0X8FFF << 16);
    // 0x80801DE0: ori         $at, $at, 0xFFFF
    ctx->r1 = ctx->r1 | 0XFFFF;
    // 0x80801DE4: slt         $at, $s0, $at
    ctx->r1 = SIGNED(ctx->r16) < SIGNED(ctx->r1) ? 1 : 0;
    // 0x80801DE8: bne         $at, $zero, L_80802048
    if (ctx->r1 != 0) {
        // 0x80801DEC: or          $s1, $s0, $zero
        ctx->r17 = ctx->r16 | 0;
            goto L_80802048;
    }
    // 0x80801DEC: or          $s1, $s0, $zero
    ctx->r17 = ctx->r16 | 0;
    // 0x80801DF0: lui         $at, 0x800
    ctx->r1 = S32(0X800 << 16);
    // 0x80801DF4: sltu        $at, $at, $s0
    ctx->r1 = ctx->r1 < ctx->r16 ? 1 : 0;
    // 0x80801DF8: lui         $v1, 0x8017
    ctx->r3 = S32(0X8017 << 16);
    // 0x80801DFC: bne         $at, $zero, L_80802028
    if (ctx->r1 != 0) {
        // 0x80801E00: lw          $v1, -0x7B60($v1)
        ctx->r3 = MEM_W(ctx->r3, -0X7B60);
            goto L_80802028;
    }
    // 0x80801E00: lw          $v1, -0x7B60($v1)
    ctx->r3 = MEM_W(ctx->r3, -0X7B60);
    // 0x80801E04: lui         $at, 0x80FF
    ctx->r1 = S32(0X80FF << 16);
    // 0x80801E08: ori         $at, $at, 0xFFFE
    ctx->r1 = ctx->r1 | 0XFFFE;
    // 0x80801E0C: and         $at, $s2, $at
    ctx->r1 = ctx->r18 & ctx->r1;
    // 0x80801E10: lw          $v1, 0x38($v1)
    ctx->r3 = MEM_W(ctx->r3, 0X38);
    // 0x80801E14: j           L_80802048
    // 0x80801E18: addu        $s1, $v1, $at
    ctx->r17 = ADD32(ctx->r3, ctx->r1);
        goto L_80802048;
    // 0x80801E18: addu        $s1, $v1, $at
    ctx->r17 = ADD32(ctx->r3, ctx->r1);
L_80801E1C:
    // 0x80801E1C: lui         $at, 0x80FF
    ctx->r1 = S32(0X80FF << 16);
    // 0x80801E20: ori         $at, $at, 0xFFFE
    ctx->r1 = ctx->r1 | 0XFFFE;
    // 0x80801E24: and         $at, $s2, $at
    ctx->r1 = ctx->r18 & ctx->r1;
    // 0x80801E28: srl         $a0, $s2, 21
    ctx->r4 = S32(U32(ctx->r18) >> 21);
    // 0x80801E2C: andi        $a0, $a0, 0x78
    ctx->r4 = ctx->r4 & 0X78;
    // 0x80801E30: addu        $v1, $v1, $a0
    ctx->r3 = ADD32(ctx->r3, ctx->r4);
    // 0x80801E34: lw          $v1, -0x8($v1)
    ctx->r3 = MEM_W(ctx->r3, -0X8);
    // 0x80801E38: addu        $s0, $v1, $at
    ctx->r16 = ADD32(ctx->r3, ctx->r1);
L_80801E3C:
    // 0x80801E3C: lw          $s3, 0x0($s0)
    ctx->r19 = MEM_W(ctx->r16, 0X0);
    // 0x80801E40: beq         $s3, $zero, L_80801EC4
    if (ctx->r19 == 0) {
        // 0x80801E44: nop
    
            goto L_80801EC4;
    }
    // 0x80801E44: nop

    // 0x80801E48: srl         $at, $s3, 31
    ctx->r1 = S32(U32(ctx->r19) >> 31);
    // 0x80801E4C: lui         $v0, 0x8017
    ctx->r2 = S32(0X8017 << 16);
    // 0x80801E50: sw          $at, -0x7AE4($v0)
    MEM_W(-0X7AE4, ctx->r2) = ctx->r1;
    // 0x80801E54: andi        $at, $s3, 0xFF
    ctx->r1 = ctx->r19 & 0XFF;
    // 0x80801E58: mtc1        $at, $f0
    ctx->f0.u32l = ctx->r1;
    // 0x80801E5C: nop

    // 0x80801E60: cvt.s.w     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    ctx->f0.fl = CVT_S_W(ctx->f0.u32l);
    // 0x80801E64: lui         $at, 0x8017
    ctx->r1 = S32(0X8017 << 16);
    // 0x80801E68: swc1        $f0, -0x7AE8($at)
    MEM_W(-0X7AE8, ctx->r1) = ctx->f0.u32l;
    // 0x80801E6C: lui         $at, 0x8017
    ctx->r1 = S32(0X8017 << 16);
    // 0x80801E70: lw          $a1, -0x7B60($at)
    ctx->r5 = MEM_W(ctx->r1, -0X7B60);
    // 0x80801E74: lwc1        $f0, 0x28($a1)
    ctx->f0.u32l = MEM_W(ctx->r5, 0X28);
    // 0x80801E78: lui         $at, 0x8017
    ctx->r1 = S32(0X8017 << 16);
    // 0x80801E7C: swc1        $f0, -0x7AF0($at)
    MEM_W(-0X7AF0, ctx->r1) = ctx->f0.u32l;
    // 0x80801E80: lw          $v0, 0x4($s0)
    ctx->r2 = MEM_W(ctx->r16, 0X4);
    // 0x80801E84: lui         $at, 0x8017
    ctx->r1 = S32(0X8017 << 16);
    // 0x80801E88: beq         $v0, $zero, L_80801ED8
    if (ctx->r2 == 0) {
        // 0x80801E8C: sw          $v0, -0x7B10($at)
        MEM_W(-0X7B10, ctx->r1) = ctx->r2;
            goto L_80801ED8;
    }
    // 0x80801E8C: sw          $v0, -0x7B10($at)
    MEM_W(-0X7B10, ctx->r1) = ctx->r2;
    // 0x80801E90: lui         $at, 0x8017
    ctx->r1 = S32(0X8017 << 16);
    // 0x80801E94: bltz        $v0, L_80802120
    if (SIGNED(ctx->r2) < 0) {
        // 0x80801E98: sw          $v0, -0x7AE0($at)
        MEM_W(-0X7AE0, ctx->r1) = ctx->r2;
            goto L_80802120;
    }
    // 0x80801E98: sw          $v0, -0x7AE0($at)
    MEM_W(-0X7AE0, ctx->r1) = ctx->r2;
    // 0x80801E9C: lui         $at, 0x800
    ctx->r1 = S32(0X800 << 16);
    // 0x80801EA0: sltu        $at, $at, $v0
    ctx->r1 = ctx->r1 < ctx->r2 ? 1 : 0;
    // 0x80801EA4: bne         $at, $zero, L_808020F8
    if (ctx->r1 != 0) {
        // 0x80801EA8: nop
    
            goto L_808020F8;
    }
    // 0x80801EA8: nop

    // 0x80801EAC: lui         $at, 0x80FF
    ctx->r1 = S32(0X80FF << 16);
    // 0x80801EB0: ori         $at, $at, 0xFFFF
    ctx->r1 = ctx->r1 | 0XFFFF;
    // 0x80801EB4: and         $at, $v0, $at
    ctx->r1 = ctx->r2 & ctx->r1;
    // 0x80801EB8: lw          $v0, 0x38($a1)
    ctx->r2 = MEM_W(ctx->r5, 0X38);
    // 0x80801EBC: j           L_80802118
    // 0x80801EC0: addu        $v0, $at, $v0
    ctx->r2 = ADD32(ctx->r1, ctx->r2);
        goto L_80802118;
    // 0x80801EC0: addu        $v0, $at, $v0
    ctx->r2 = ADD32(ctx->r1, ctx->r2);
L_80801EC4:
    // 0x80801EC4: lui         $at, 0x8017
    ctx->r1 = S32(0X8017 << 16);
    // 0x80801EC8: sw          $s0, -0x7B10($at)
    MEM_W(-0X7B10, ctx->r1) = ctx->r16;
    // 0x80801ECC: lui         $at, 0x8017
    ctx->r1 = S32(0X8017 << 16);
    // 0x80801ED0: j           L_80801B90
    // 0x80801ED4: sw          $zero, -0x7ADC($at)
    MEM_W(-0X7ADC, ctx->r1) = 0;
        goto L_80801B90;
    // 0x80801ED4: sw          $zero, -0x7ADC($at)
    MEM_W(-0X7ADC, ctx->r1) = 0;
L_80801ED8:
    // 0x80801ED8: j           L_80802118
    // 0x80801EDC: addiu       $v0, $zero, 0x0
    ctx->r2 = ADD32(0, 0X0);
        goto L_80802118;
    // 0x80801EDC: addiu       $v0, $zero, 0x0
    ctx->r2 = ADD32(0, 0X0);
L_80801EE0:
    // 0x80801EE0: lui         $at, 0x8016
    ctx->r1 = S32(0X8016 << 16);
    // 0x80801EE4: lw          $v0, -0x3A34($at)
    ctx->r2 = MEM_W(ctx->r1, -0X3A34);
    // 0x80801EE8: addiu       $v1, $v0, 0x10
    ctx->r3 = ADD32(ctx->r2, 0X10);
    // 0x80801EEC: sw          $v1, -0x3A34($at)
    MEM_W(-0X3A34, ctx->r1) = ctx->r3;
    // 0x80801EF0: lui         $at, 0x248
    ctx->r1 = S32(0X248 << 16);
    // 0x80801EF4: ori         $at, $at, 0xAAAD
    ctx->r1 = ctx->r1 | 0XAAAD;
    // 0x80801EF8: sw          $at, 0x8($v0)
    MEM_W(0X8, ctx->r2) = ctx->r1;
    // 0x80801EFC: sw          $a0, 0x4($v0)
    MEM_W(0X4, ctx->r2) = ctx->r4;
    // 0x80801F00: lui         $at, 0x6400
    ctx->r1 = S32(0X6400 << 16);
    // 0x80801F04: ori         $at, $at, 0xC
    ctx->r1 = ctx->r1 | 0XC;
    // 0x80801F08: sw          $at, 0x0($v0)
    MEM_W(0X0, ctx->r2) = ctx->r1;
    // 0x80801F0C: j           L_80802330
    // 0x80801F10: sw          $zero, 0xC($v0)
    MEM_W(0XC, ctx->r2) = 0;
        goto L_80802330;
    // 0x80801F10: sw          $zero, 0xC($v0)
    MEM_W(0XC, ctx->r2) = 0;
L_80801F14:
    // 0x80801F14: lui         $at, 0x80FF
    ctx->r1 = S32(0X80FF << 16);
    // 0x80801F18: ori         $at, $at, 0xFFFE
    ctx->r1 = ctx->r1 | 0XFFFE;
    // 0x80801F1C: and         $at, $s2, $at
    ctx->r1 = ctx->r18 & ctx->r1;
    // 0x80801F20: srl         $v1, $s0, 21
    ctx->r3 = S32(U32(ctx->r16) >> 21);
    // 0x80801F24: andi        $v1, $v1, 0x78
    ctx->r3 = ctx->r3 & 0X78;
    // 0x80801F28: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x80801F2C: lw          $v0, -0x8($v0)
    ctx->r2 = MEM_W(ctx->r2, -0X8);
    // 0x80801F30: addu        $s1, $v0, $at
    ctx->r17 = ADD32(ctx->r2, ctx->r1);
L_80801F34:
    // 0x80801F34: jal         0x808012E4
    // 0x80801F38: or          $a0, $s1, $zero
    ctx->r4 = ctx->r17 | 0;
    apply_analog_camera(rdram, ctx);
        goto after_2;
    // 0x80801F38: or          $a0, $s1, $zero
    ctx->r4 = ctx->r17 | 0;
    after_2:
    // 0x80801F3C: or          $s2, $v0, $zero
    ctx->r18 = ctx->r2 | 0;
    // 0x80801F40: lui         $at, 0x8017
    ctx->r1 = S32(0X8017 << 16);
    // 0x80801F44: lw          $a1, -0x7B60($at)
    ctx->r5 = MEM_W(ctx->r1, -0X7B60);
    // 0x80801F48: lui         $at, 0x8017
    ctx->r1 = S32(0X8017 << 16);
    // 0x80801F4C: addiu       $s3, $at, -0x7B50
    ctx->r19 = ADD32(ctx->r1, -0X7B50);
    // 0x80801F50: jal         0x80000000
    // 0x80801F54: or          $a0, $s3, $zero
    ctx->r4 = ctx->r19 | 0;
    func_8001E380_1EF80(rdram, ctx);
        goto after_3;
    // 0x80801F54: or          $a0, $s3, $zero
    ctx->r4 = ctx->r19 | 0;
    after_3:
    // 0x80801F58: xor         $at, $s2, $s1
    ctx->r1 = ctx->r18 ^ ctx->r17;
    // 0x80801F5C: sltiu       $s5, $at, 0x1
    ctx->r21 = ctx->r1 < 0X1 ? 1 : 0;
    // 0x80801F60: bne         $s5, $zero, L_80801F6C
    if (ctx->r21 != 0) {
        // 0x80801F64: nop
    
            goto L_80801F6C;
    }
    // 0x80801F64: nop

    // 0x80801F68: or          $s0, $s2, $zero
    ctx->r16 = ctx->r18 | 0;
L_80801F6C:
    // 0x80801F6C: or          $a0, $s0, $zero
    ctx->r4 = ctx->r16 | 0;
    // 0x80801F70: jal         0x80000000
    // 0x80801F74: or          $a1, $s3, $zero
    ctx->r5 = ctx->r19 | 0;
    func_80017D8C_1898C(rdram, ctx);
        goto after_4;
    // 0x80801F74: or          $a1, $s3, $zero
    ctx->r5 = ctx->r19 | 0;
    after_4:
    // 0x80801F78: lui         $at, 0x8017
    ctx->r1 = S32(0X8017 << 16);
    // 0x80801F7C: bne         $s5, $zero, L_80801F88
    if (ctx->r21 != 0) {
        // 0x80801F80: sw          $s0, -0x7B10($at)
        MEM_W(-0X7B10, ctx->r1) = ctx->r16;
            goto L_80801F88;
    }
    // 0x80801F80: sw          $s0, -0x7B10($at)
    MEM_W(-0X7B10, ctx->r1) = ctx->r16;
    // 0x80801F84: or          $s1, $s2, $zero
    ctx->r17 = ctx->r18 | 0;
L_80801F88:
    // 0x80801F88: jal         0x80000000
    // 0x80801F8C: or          $a0, $s1, $zero
    ctx->r4 = ctx->r17 | 0;
    func_8001B6D4_1C2D4(rdram, ctx);
        goto after_5;
    // 0x80801F8C: or          $a0, $s1, $zero
    ctx->r4 = ctx->r17 | 0;
    after_5:
    // 0x80801F90: bne         $s4, $zero, L_80801B90
    if (ctx->r20 != 0) {
        // 0x80801F94: addiu       $v0, $zero, 0x1
        ctx->r2 = ADD32(0, 0X1);
            goto L_80801B90;
    }
    // 0x80801F94: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x80801F98: lui         $at, 0x8016
    ctx->r1 = S32(0X8016 << 16);
    // 0x80801F9C: lw          $v1, -0x3A34($at)
    ctx->r3 = MEM_W(ctx->r1, -0X3A34);
    // 0x80801FA0: addiu       $a0, $v1, 0x8
    ctx->r4 = ADD32(ctx->r3, 0X8);
    // 0x80801FA4: sw          $a0, -0x3A34($at)
    MEM_W(-0X3A34, ctx->r1) = ctx->r4;
    // 0x80801FA8: addiu       $at, $zero, 0x101
    ctx->r1 = ADD32(0, 0X101);
    // 0x80801FAC: sw          $at, 0x4($v1)
    MEM_W(0X4, ctx->r3) = ctx->r1;
    // 0x80801FB0: lui         $at, 0x6400
    ctx->r1 = S32(0X6400 << 16);
    // 0x80801FB4: ori         $at, $at, 0xD
    ctx->r1 = ctx->r1 | 0XD;
    // 0x80801FB8: j           L_80801B90
    // 0x80801FBC: sw          $at, 0x0($v1)
    MEM_W(0X0, ctx->r3) = ctx->r1;
        goto L_80801B90;
    // 0x80801FBC: sw          $at, 0x0($v1)
    MEM_W(0X0, ctx->r3) = ctx->r1;
L_80801FC0:
    // 0x80801FC0: lui         $at, 0x80FF
    ctx->r1 = S32(0X80FF << 16);
    // 0x80801FC4: ori         $at, $at, 0xFFFE
    ctx->r1 = ctx->r1 | 0XFFFE;
    // 0x80801FC8: and         $at, $s2, $at
    ctx->r1 = ctx->r18 & ctx->r1;
    // 0x80801FCC: srl         $v1, $s2, 21
    ctx->r3 = S32(U32(ctx->r18) >> 21);
    // 0x80801FD0: andi        $v1, $v1, 0x78
    ctx->r3 = ctx->r3 & 0X78;
    // 0x80801FD4: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x80801FD8: lw          $v0, -0x8($v0)
    ctx->r2 = MEM_W(ctx->r2, -0X8);
    // 0x80801FDC: addu        $a0, $v0, $at
    ctx->r4 = ADD32(ctx->r2, ctx->r1);
L_80801FE0:
    // 0x80801FE0: lui         $at, 0x8017
    ctx->r1 = S32(0X8017 << 16);
    // 0x80801FE4: jal         0x80000000
    // 0x80801FE8: sw          $s0, -0x7B10($at)
    MEM_W(-0X7B10, ctx->r1) = ctx->r16;
    func_800185C8_191C8(rdram, ctx);
        goto after_6;
    // 0x80801FE8: sw          $s0, -0x7B10($at)
    MEM_W(-0X7B10, ctx->r1) = ctx->r16;
    after_6:
    // 0x80801FEC: j           L_80801B90
    // 0x80801FF0: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
        goto L_80801B90;
    // 0x80801FF0: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
L_80801FF4:
    // 0x80801FF4: lui         $at, 0x80FF
    ctx->r1 = S32(0X80FF << 16);
    // 0x80801FF8: ori         $at, $at, 0xFFFE
    ctx->r1 = ctx->r1 | 0XFFFE;
    // 0x80801FFC: and         $at, $s2, $at
    ctx->r1 = ctx->r18 & ctx->r1;
    // 0x80802000: srl         $v1, $s2, 21
    ctx->r3 = S32(U32(ctx->r18) >> 21);
    // 0x80802004: andi        $v1, $v1, 0x78
    ctx->r3 = ctx->r3 & 0X78;
    // 0x80802008: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x8080200C: lw          $v0, -0x8($v0)
    ctx->r2 = MEM_W(ctx->r2, -0X8);
    // 0x80802010: addu        $a0, $v0, $at
    ctx->r4 = ADD32(ctx->r2, ctx->r1);
L_80802014:
    // 0x80802014: lui         $at, 0x8017
    ctx->r1 = S32(0X8017 << 16);
    // 0x80802018: jal         0x80000000
    // 0x8080201C: sw          $s0, -0x7B10($at)
    MEM_W(-0X7B10, ctx->r1) = ctx->r16;
    func_800184B4_190B4(rdram, ctx);
        goto after_7;
    // 0x8080201C: sw          $s0, -0x7B10($at)
    MEM_W(-0X7B10, ctx->r1) = ctx->r16;
    after_7:
    // 0x80802020: j           L_80801B90
    // 0x80802024: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
        goto L_80801B90;
    // 0x80802024: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
L_80802028:
    // 0x80802028: lui         $at, 0x80FF
    ctx->r1 = S32(0X80FF << 16);
    // 0x8080202C: ori         $at, $at, 0xFFFE
    ctx->r1 = ctx->r1 | 0XFFFE;
    // 0x80802030: and         $at, $s2, $at
    ctx->r1 = ctx->r18 & ctx->r1;
    // 0x80802034: srl         $a0, $s2, 21
    ctx->r4 = S32(U32(ctx->r18) >> 21);
    // 0x80802038: andi        $a0, $a0, 0x78
    ctx->r4 = ctx->r4 & 0X78;
    // 0x8080203C: addu        $v1, $v1, $a0
    ctx->r3 = ADD32(ctx->r3, ctx->r4);
    // 0x80802040: lw          $v1, -0x8($v1)
    ctx->r3 = MEM_W(ctx->r3, -0X8);
    // 0x80802044: addu        $s1, $v1, $at
    ctx->r17 = ADD32(ctx->r3, ctx->r1);
L_80802048:
    // 0x80802048: lw          $v1, 0x0($s1)
    ctx->r3 = MEM_W(ctx->r17, 0X0);
    // 0x8080204C: beq         $v1, $zero, L_808020DC
    if (ctx->r3 == 0) {
        // 0x80802050: nop
    
            goto L_808020DC;
    }
    // 0x80802050: nop

    // 0x80802054: srl         $at, $v1, 31
    ctx->r1 = S32(U32(ctx->r3) >> 31);
    // 0x80802058: lui         $v0, 0x8017
    ctx->r2 = S32(0X8017 << 16);
    // 0x8080205C: sw          $at, -0x7AE4($v0)
    MEM_W(-0X7AE4, ctx->r2) = ctx->r1;
    // 0x80802060: andi        $at, $v1, 0xFF
    ctx->r1 = ctx->r3 & 0XFF;
    // 0x80802064: mtc1        $at, $f0
    ctx->f0.u32l = ctx->r1;
    // 0x80802068: nop

    // 0x8080206C: cvt.s.w     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    ctx->f0.fl = CVT_S_W(ctx->f0.u32l);
    // 0x80802070: lui         $at, 0x8017
    ctx->r1 = S32(0X8017 << 16);
    // 0x80802074: swc1        $f0, -0x7AE8($at)
    MEM_W(-0X7AE8, ctx->r1) = ctx->f0.u32l;
    // 0x80802078: lui         $at, 0x8017
    ctx->r1 = S32(0X8017 << 16);
    // 0x8080207C: lw          $v0, -0x7B60($at)
    ctx->r2 = MEM_W(ctx->r1, -0X7B60);
    // 0x80802080: lwc1        $f0, 0x28($v0)
    ctx->f0.u32l = MEM_W(ctx->r2, 0X28);
    // 0x80802084: lui         $at, 0x8017
    ctx->r1 = S32(0X8017 << 16);
    // 0x80802088: swc1        $f0, -0x7AF0($at)
    MEM_W(-0X7AF0, ctx->r1) = ctx->f0.u32l;
    // 0x8080208C: lwc1        $f0, 0x70($v0)
    ctx->f0.u32l = MEM_W(ctx->r2, 0X70);
    // 0x80802090: lui         $at, 0x8017
    ctx->r1 = S32(0X8017 << 16);
    // 0x80802094: lui         $v1, 0x8017
    ctx->r3 = S32(0X8017 << 16);
    // 0x80802098: swc1        $f0, -0x7AEC($v1)
    MEM_W(-0X7AEC, ctx->r3) = ctx->f0.u32l;
    // 0x8080209C: lw          $v1, 0x4($s1)
    ctx->r3 = MEM_W(ctx->r17, 0X4);
    // 0x808020A0: beq         $v1, $zero, L_808020F0
    if (ctx->r3 == 0) {
        // 0x808020A4: sw          $v1, -0x7B10($at)
        MEM_W(-0X7B10, ctx->r1) = ctx->r3;
            goto L_808020F0;
    }
    // 0x808020A4: sw          $v1, -0x7B10($at)
    MEM_W(-0X7B10, ctx->r1) = ctx->r3;
    // 0x808020A8: lui         $at, 0x8017
    ctx->r1 = S32(0X8017 << 16);
    // 0x808020AC: bltz        $v1, L_808023CC
    if (SIGNED(ctx->r3) < 0) {
        // 0x808020B0: sw          $v1, -0x7AE0($at)
        MEM_W(-0X7AE0, ctx->r1) = ctx->r3;
            goto L_808023CC;
    }
    // 0x808020B0: sw          $v1, -0x7AE0($at)
    MEM_W(-0X7AE0, ctx->r1) = ctx->r3;
    // 0x808020B4: lui         $at, 0x800
    ctx->r1 = S32(0X800 << 16);
    // 0x808020B8: sltu        $at, $at, $v1
    ctx->r1 = ctx->r1 < ctx->r3 ? 1 : 0;
    // 0x808020BC: bne         $at, $zero, L_808023A4
    if (ctx->r1 != 0) {
        // 0x808020C0: nop
    
            goto L_808023A4;
    }
    // 0x808020C0: nop

    // 0x808020C4: lui         $at, 0x80FF
    ctx->r1 = S32(0X80FF << 16);
    // 0x808020C8: ori         $at, $at, 0xFFFF
    ctx->r1 = ctx->r1 | 0XFFFF;
    // 0x808020CC: and         $at, $v1, $at
    ctx->r1 = ctx->r3 & ctx->r1;
    // 0x808020D0: lw          $v0, 0x38($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X38);
    // 0x808020D4: j           L_808023C4
    // 0x808020D8: addu        $v0, $at, $v0
    ctx->r2 = ADD32(ctx->r1, ctx->r2);
        goto L_808023C4;
    // 0x808020D8: addu        $v0, $at, $v0
    ctx->r2 = ADD32(ctx->r1, ctx->r2);
L_808020DC:
    // 0x808020DC: lui         $at, 0x8017
    ctx->r1 = S32(0X8017 << 16);
    // 0x808020E0: sw          $s0, -0x7B10($at)
    MEM_W(-0X7B10, ctx->r1) = ctx->r16;
    // 0x808020E4: lui         $at, 0x8017
    ctx->r1 = S32(0X8017 << 16);
    // 0x808020E8: j           L_80801B90
    // 0x808020EC: sw          $zero, -0x7ADC($at)
    MEM_W(-0X7ADC, ctx->r1) = 0;
        goto L_80801B90;
    // 0x808020EC: sw          $zero, -0x7ADC($at)
    MEM_W(-0X7ADC, ctx->r1) = 0;
L_808020F0:
    // 0x808020F0: j           L_808023C4
    // 0x808020F4: addiu       $v0, $zero, 0x0
    ctx->r2 = ADD32(0, 0X0);
        goto L_808023C4;
    // 0x808020F4: addiu       $v0, $zero, 0x0
    ctx->r2 = ADD32(0, 0X0);
L_808020F8:
    // 0x808020F8: lui         $at, 0x80FF
    ctx->r1 = S32(0X80FF << 16);
    // 0x808020FC: ori         $at, $at, 0xFFFF
    ctx->r1 = ctx->r1 | 0XFFFF;
    // 0x80802100: and         $at, $v0, $at
    ctx->r1 = ctx->r2 & ctx->r1;
    // 0x80802104: srl         $v0, $v0, 21
    ctx->r2 = S32(U32(ctx->r2) >> 21);
    // 0x80802108: andi        $v0, $v0, 0x78
    ctx->r2 = ctx->r2 & 0X78;
    // 0x8080210C: addu        $v0, $a1, $v0
    ctx->r2 = ADD32(ctx->r5, ctx->r2);
    // 0x80802110: lw          $v0, -0x8($v0)
    ctx->r2 = MEM_W(ctx->r2, -0X8);
    // 0x80802114: addu        $v0, $at, $v0
    ctx->r2 = ADD32(ctx->r1, ctx->r2);
L_80802118:
    // 0x80802118: lui         $at, 0x8017
    ctx->r1 = S32(0X8017 << 16);
    // 0x8080211C: sw          $v0, -0x7AE0($at)
    MEM_W(-0X7AE0, ctx->r1) = ctx->r2;
L_80802120:
    // 0x80802120: srl         $at, $s3, 28
    ctx->r1 = S32(U32(ctx->r19) >> 28);
    // 0x80802124: andi        $s4, $at, 0x7
    ctx->r20 = ctx->r1 & 0X7;
    // 0x80802128: beq         $s4, $zero, L_808021C0
    if (ctx->r20 == 0) {
        // 0x8080212C: addiu       $s2, $s0, 0x8
        ctx->r18 = ADD32(ctx->r16, 0X8);
            goto L_808021C0;
    }
    // 0x8080212C: addiu       $s2, $s0, 0x8
    ctx->r18 = ADD32(ctx->r16, 0X8);
    // 0x80802130: lui         $at, 0x8017
    ctx->r1 = S32(0X8017 << 16);
    // 0x80802134: addiu       $s0, $at, -0x7B50
    ctx->r16 = ADD32(ctx->r1, -0X7B50);
    // 0x80802138: jal         0x80000000
    // 0x8080213C: or          $a0, $s0, $zero
    ctx->r4 = ctx->r16 | 0;
    func_8001E380_1EF80(rdram, ctx);
        goto after_8;
    // 0x8080213C: or          $a0, $s0, $zero
    ctx->r4 = ctx->r16 | 0;
    after_8:
    // 0x80802140: lui         $s5, 0x8017
    ctx->r21 = S32(0X8017 << 16);
    // 0x80802144: lui         $at, 0x800
    ctx->r1 = S32(0X800 << 16);
    // 0x80802148: ori         $s6, $at, 0x1
    ctx->r22 = ctx->r1 | 0X1;
    // 0x8080214C: lui         $s7, 0x8017
    ctx->r23 = S32(0X8017 << 16);
    // 0x80802150: lui         $at, 0x80FF
    ctx->r1 = S32(0X80FF << 16);
    // 0x80802154: ori         $fp, $at, 0xFFFF
    ctx->r30 = ctx->r1 | 0XFFFF;
L_80802158:
    // 0x80802158: lw          $a0, 0x0($s2)
    ctx->r4 = MEM_W(ctx->r18, 0X0);
    // 0x8080215C: sw          $a0, -0x7B10($s5)
    MEM_W(-0X7B10, ctx->r21) = ctx->r4;
    // 0x80802160: beq         $a0, $zero, L_80801B90
    if (ctx->r4 == 0) {
        // 0x80802164: addiu       $v0, $zero, 0x0
        ctx->r2 = ADD32(0, 0X0);
            goto L_80801B90;
    }
    // 0x80802164: addiu       $v0, $zero, 0x0
    ctx->r2 = ADD32(0, 0X0);
    // 0x80802168: bltz        $a0, L_808021A4
    if (SIGNED(ctx->r4) < 0) {
        // 0x8080216C: nop
    
            goto L_808021A4;
    }
    // 0x8080216C: nop

    // 0x80802170: sltu        $at, $a0, $s6
    ctx->r1 = ctx->r4 < ctx->r22 ? 1 : 0;
    // 0x80802174: bne         $at, $zero, L_80802190
    if (ctx->r1 != 0) {
        // 0x80802178: lw          $v1, -0x7B60($s7)
        ctx->r3 = MEM_W(ctx->r23, -0X7B60);
            goto L_80802190;
    }
    // 0x80802178: lw          $v1, -0x7B60($s7)
    ctx->r3 = MEM_W(ctx->r23, -0X7B60);
    // 0x8080217C: srl         $at, $a0, 21
    ctx->r1 = S32(U32(ctx->r4) >> 21);
    // 0x80802180: andi        $at, $at, 0x78
    ctx->r1 = ctx->r1 & 0X78;
    // 0x80802184: addu        $at, $v1, $at
    ctx->r1 = ADD32(ctx->r3, ctx->r1);
    // 0x80802188: j           L_80802194
    // 0x8080218C: addiu       $v1, $at, -0x8
    ctx->r3 = ADD32(ctx->r1, -0X8);
        goto L_80802194;
    // 0x8080218C: addiu       $v1, $at, -0x8
    ctx->r3 = ADD32(ctx->r1, -0X8);
L_80802190:
    // 0x80802190: addiu       $v1, $v1, 0x38
    ctx->r3 = ADD32(ctx->r3, 0X38);
L_80802194:
    // 0x80802194: lw          $at, 0x0($v1)
    ctx->r1 = MEM_W(ctx->r3, 0X0);
    // 0x80802198: and         $v1, $a0, $fp
    ctx->r3 = ctx->r4 & ctx->r30;
    // 0x8080219C: addu        $at, $v1, $at
    ctx->r1 = ADD32(ctx->r3, ctx->r1);
    // 0x808021A0: lw          $a0, 0x0($at)
    ctx->r4 = MEM_W(ctx->r1, 0X0);
L_808021A4:
    // 0x808021A4: beq         $a0, $zero, L_80801B90
    if (ctx->r4 == 0) {
        // 0x808021A8: nop
    
            goto L_80801B90;
    }
    // 0x808021A8: nop

    // 0x808021AC: addiu       $s4, $s4, -0x1
    ctx->r20 = ADD32(ctx->r20, -0X1);
    // 0x808021B0: jal         0x80000000
    // 0x808021B4: or          $a1, $s0, $zero
    ctx->r5 = ctx->r16 | 0;
    func_800176F0_182F0(rdram, ctx);
        goto after_9;
    // 0x808021B4: or          $a1, $s0, $zero
    ctx->r5 = ctx->r16 | 0;
    after_9:
    // 0x808021B8: bne         $s4, $zero, L_80802158
    if (ctx->r20 != 0) {
        // 0x808021BC: addiu       $s2, $s2, 0x4
        ctx->r18 = ADD32(ctx->r18, 0X4);
            goto L_80802158;
    }
    // 0x808021BC: addiu       $s2, $s2, 0x4
    ctx->r18 = ADD32(ctx->r18, 0X4);
L_808021C0:
    // 0x808021C0: srl         $at, $s3, 24
    ctx->r1 = S32(U32(ctx->r19) >> 24);
    // 0x808021C4: andi        $s0, $at, 0xF
    ctx->r16 = ctx->r1 & 0XF;
    // 0x808021C8: beq         $s0, $zero, L_8080224C
    if (ctx->r16 == 0) {
        // 0x808021CC: nop
    
            goto L_8080224C;
    }
    // 0x808021CC: nop

    // 0x808021D0: lui         $s4, 0x8017
    ctx->r20 = S32(0X8017 << 16);
    // 0x808021D4: lui         $at, 0x800
    ctx->r1 = S32(0X800 << 16);
    // 0x808021D8: ori         $s5, $at, 0x1
    ctx->r21 = ctx->r1 | 0X1;
    // 0x808021DC: lui         $s6, 0x8017
    ctx->r22 = S32(0X8017 << 16);
    // 0x808021E0: lui         $at, 0x80FF
    ctx->r1 = S32(0X80FF << 16);
    // 0x808021E4: ori         $s7, $at, 0xFFFF
    ctx->r23 = ctx->r1 | 0XFFFF;
L_808021E8:
    // 0x808021E8: lw          $a0, 0x0($s2)
    ctx->r4 = MEM_W(ctx->r18, 0X0);
    // 0x808021EC: sw          $a0, -0x7B10($s4)
    MEM_W(-0X7B10, ctx->r20) = ctx->r4;
    // 0x808021F0: beq         $a0, $zero, L_80801B90
    if (ctx->r4 == 0) {
        // 0x808021F4: addiu       $v0, $zero, 0x0
        ctx->r2 = ADD32(0, 0X0);
            goto L_80801B90;
    }
    // 0x808021F4: addiu       $v0, $zero, 0x0
    ctx->r2 = ADD32(0, 0X0);
    // 0x808021F8: bltz        $a0, L_80802234
    if (SIGNED(ctx->r4) < 0) {
        // 0x808021FC: nop
    
            goto L_80802234;
    }
    // 0x808021FC: nop

    // 0x80802200: sltu        $at, $a0, $s5
    ctx->r1 = ctx->r4 < ctx->r21 ? 1 : 0;
    // 0x80802204: bne         $at, $zero, L_80802220
    if (ctx->r1 != 0) {
        // 0x80802208: lw          $v1, -0x7B60($s6)
        ctx->r3 = MEM_W(ctx->r22, -0X7B60);
            goto L_80802220;
    }
    // 0x80802208: lw          $v1, -0x7B60($s6)
    ctx->r3 = MEM_W(ctx->r22, -0X7B60);
    // 0x8080220C: srl         $at, $a0, 21
    ctx->r1 = S32(U32(ctx->r4) >> 21);
    // 0x80802210: andi        $at, $at, 0x78
    ctx->r1 = ctx->r1 & 0X78;
    // 0x80802214: addu        $at, $v1, $at
    ctx->r1 = ADD32(ctx->r3, ctx->r1);
    // 0x80802218: j           L_80802224
    // 0x8080221C: addiu       $v1, $at, -0x8
    ctx->r3 = ADD32(ctx->r1, -0X8);
        goto L_80802224;
    // 0x8080221C: addiu       $v1, $at, -0x8
    ctx->r3 = ADD32(ctx->r1, -0X8);
L_80802220:
    // 0x80802220: addiu       $v1, $v1, 0x38
    ctx->r3 = ADD32(ctx->r3, 0X38);
L_80802224:
    // 0x80802224: lw          $at, 0x0($v1)
    ctx->r1 = MEM_W(ctx->r3, 0X0);
    // 0x80802228: and         $v1, $a0, $s7
    ctx->r3 = ctx->r4 & ctx->r23;
    // 0x8080222C: addu        $at, $v1, $at
    ctx->r1 = ADD32(ctx->r3, ctx->r1);
    // 0x80802230: lw          $a0, 0x0($at)
    ctx->r4 = MEM_W(ctx->r1, 0X0);
L_80802234:
    // 0x80802234: beq         $a0, $zero, L_80801B90
    if (ctx->r4 == 0) {
        // 0x80802238: nop
    
            goto L_80801B90;
    }
    // 0x80802238: nop

    // 0x8080223C: jal         0x80000000
    // 0x80802240: addiu       $s0, $s0, -0x1
    ctx->r16 = ADD32(ctx->r16, -0X1);
    func_800182DC_18EDC(rdram, ctx);
        goto after_10;
    // 0x80802240: addiu       $s0, $s0, -0x1
    ctx->r16 = ADD32(ctx->r16, -0X1);
    after_10:
    // 0x80802244: bne         $s0, $zero, L_808021E8
    if (ctx->r16 != 0) {
        // 0x80802248: addiu       $s2, $s2, 0x4
        ctx->r18 = ADD32(ctx->r18, 0X4);
            goto L_808021E8;
    }
    // 0x80802248: addiu       $s2, $s2, 0x4
    ctx->r18 = ADD32(ctx->r18, 0X4);
L_8080224C:
    // 0x8080224C: srl         $at, $s3, 8
    ctx->r1 = S32(U32(ctx->r19) >> 8);
    // 0x80802250: andi        $s0, $at, 0x7FFF
    ctx->r16 = ctx->r1 & 0X7FFF;
    // 0x80802254: beq         $s0, $zero, L_80801B90
    if (ctx->r16 == 0) {
        // 0x80802258: addiu       $v0, $zero, 0x1
        ctx->r2 = ADD32(0, 0X1);
            goto L_80801B90;
    }
    // 0x80802258: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x8080225C: jal         0x80000000
    // 0x80802260: nop

    func_80016AA4_176A4(rdram, ctx);
        goto after_11;
    // 0x80802260: nop

    after_11:
    // 0x80802264: lui         $s3, 0x8017
    ctx->r19 = S32(0X8017 << 16);
    // 0x80802268: jal         0x80000000
    // 0x8080226C: lw          $a0, -0x7B60($s3)
    ctx->r4 = MEM_W(ctx->r19, -0X7B60);
    func_80019D40_1A940(rdram, ctx);
        goto after_12;
    // 0x8080226C: lw          $a0, -0x7B60($s3)
    ctx->r4 = MEM_W(ctx->r19, -0X7B60);
    after_12:
    // 0x80802270: lui         $s4, 0x8017
    ctx->r20 = S32(0X8017 << 16);
    // 0x80802274: lui         $at, 0x800
    ctx->r1 = S32(0X800 << 16);
    // 0x80802278: ori         $s5, $at, 0x1
    ctx->r21 = ctx->r1 | 0X1;
    // 0x8080227C: lui         $at, 0x80FF
    ctx->r1 = S32(0X80FF << 16);
    // 0x80802280: j           L_80802298
    // 0x80802284: ori         $s6, $at, 0xFFFF
    ctx->r22 = ctx->r1 | 0XFFFF;
        goto L_80802298;
    // 0x80802284: ori         $s6, $at, 0xFFFF
    ctx->r22 = ctx->r1 | 0XFFFF;
L_80802288:
    // 0x80802288: addiu       $s2, $s2, 0x4
    ctx->r18 = ADD32(ctx->r18, 0X4);
L_8080228C:
    // 0x8080228C: addiu       $s0, $s0, -0x1
    ctx->r16 = ADD32(ctx->r16, -0X1);
    // 0x80802290: beq         $s0, $zero, L_808022FC
    if (ctx->r16 == 0) {
        // 0x80802294: nop
    
            goto L_808022FC;
    }
    // 0x80802294: nop

L_80802298:
    // 0x80802298: lw          $a0, 0x0($s2)
    ctx->r4 = MEM_W(ctx->r18, 0X0);
    // 0x8080229C: beq         $a0, $zero, L_80802288
    if (ctx->r4 == 0) {
        // 0x808022A0: sw          $a0, -0x7B10($s4)
        MEM_W(-0X7B10, ctx->r20) = ctx->r4;
            goto L_80802288;
    }
    // 0x808022A0: sw          $a0, -0x7B10($s4)
    MEM_W(-0X7B10, ctx->r20) = ctx->r4;
    // 0x808022A4: bltz        $a0, L_808022CC
    if (SIGNED(ctx->r4) < 0) {
        // 0x808022A8: nop
    
            goto L_808022CC;
    }
    // 0x808022A8: nop

    // 0x808022AC: sltu        $at, $a0, $s5
    ctx->r1 = ctx->r4 < ctx->r21 ? 1 : 0;
    // 0x808022B0: bne         $at, $zero, L_808022D4
    if (ctx->r1 != 0) {
        // 0x808022B4: lw          $v0, -0x7B60($s3)
        ctx->r2 = MEM_W(ctx->r19, -0X7B60);
            goto L_808022D4;
    }
    // 0x808022B4: lw          $v0, -0x7B60($s3)
    ctx->r2 = MEM_W(ctx->r19, -0X7B60);
    // 0x808022B8: srl         $at, $a0, 21
    ctx->r1 = S32(U32(ctx->r4) >> 21);
    // 0x808022BC: andi        $at, $at, 0x78
    ctx->r1 = ctx->r1 & 0X78;
    // 0x808022C0: addu        $at, $v0, $at
    ctx->r1 = ADD32(ctx->r2, ctx->r1);
    // 0x808022C4: j           L_808022D8
    // 0x808022C8: addiu       $v0, $at, -0x8
    ctx->r2 = ADD32(ctx->r1, -0X8);
        goto L_808022D8;
    // 0x808022C8: addiu       $v0, $at, -0x8
    ctx->r2 = ADD32(ctx->r1, -0X8);
L_808022CC:
    // 0x808022CC: j           L_808022EC
    // 0x808022D0: addiu       $s2, $s2, 0x4
    ctx->r18 = ADD32(ctx->r18, 0X4);
        goto L_808022EC;
    // 0x808022D0: addiu       $s2, $s2, 0x4
    ctx->r18 = ADD32(ctx->r18, 0X4);
L_808022D4:
    // 0x808022D4: addiu       $v0, $v0, 0x38
    ctx->r2 = ADD32(ctx->r2, 0X38);
L_808022D8:
    // 0x808022D8: lw          $at, 0x0($v0)
    ctx->r1 = MEM_W(ctx->r2, 0X0);
    // 0x808022DC: and         $v0, $a0, $s6
    ctx->r2 = ctx->r4 & ctx->r22;
    // 0x808022E0: addu        $a0, $v0, $at
    ctx->r4 = ADD32(ctx->r2, ctx->r1);
    // 0x808022E4: beq         $a0, $zero, L_8080228C
    if (ctx->r4 == 0) {
        // 0x808022E8: addiu       $s2, $s2, 0x4
        ctx->r18 = ADD32(ctx->r18, 0X4);
            goto L_8080228C;
    }
    // 0x808022E8: addiu       $s2, $s2, 0x4
    ctx->r18 = ADD32(ctx->r18, 0X4);
L_808022EC:
    // 0x808022EC: jal         0x80000000
    // 0x808022F0: or          $a1, $s1, $zero
    ctx->r5 = ctx->r17 | 0;
    func_80018718_19318(rdram, ctx);
        goto after_13;
    // 0x808022F0: or          $a1, $s1, $zero
    ctx->r5 = ctx->r17 | 0;
    after_13:
    // 0x808022F4: j           L_8080228C
    // 0x808022F8: nop

        goto L_8080228C;
    // 0x808022F8: nop

L_808022FC:
    // 0x808022FC: lui         $at, 0x8016
    ctx->r1 = S32(0X8016 << 16);
    // 0x80802300: lw          $v0, -0x3A34($at)
    ctx->r2 = MEM_W(ctx->r1, -0X3A34);
    // 0x80802304: addiu       $v1, $v0, 0x8
    ctx->r3 = ADD32(ctx->r2, 0X8);
    // 0x80802308: sw          $v1, -0x3A34($at)
    MEM_W(-0X3A34, ctx->r1) = ctx->r3;
    // 0x8080230C: lui         $at, 0xBD00
    ctx->r1 = S32(0XBD00 << 16);
    // 0x80802310: sw          $at, 0x0($v0)
    MEM_W(0X0, ctx->r2) = ctx->r1;
    // 0x80802314: sw          $zero, 0x4($v0)
    MEM_W(0X4, ctx->r2) = 0;
    // 0x80802318: j           L_80801B90
    // 0x8080231C: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
        goto L_80801B90;
    // 0x8080231C: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
L_80802320:
    // 0x80802320: lui         $at, 0x248
    ctx->r1 = S32(0X248 << 16);
    // 0x80802324: ori         $at, $at, 0x2AA5
    ctx->r1 = ctx->r1 | 0X2AA5;
    // 0x80802328: sw          $at, 0x8($v0)
    MEM_W(0X8, ctx->r2) = ctx->r1;
    // 0x8080232C: sw          $zero, 0xC($v0)
    MEM_W(0XC, ctx->r2) = 0;
L_80802330:
    // 0x80802330: jal         0x80000000
    // 0x80802334: nop

    func_80016AA4_176A4(rdram, ctx);
        goto after_14;
    // 0x80802334: nop

    after_14:
    // 0x80802338: lui         $s0, 0x8017
    ctx->r16 = S32(0X8017 << 16);
    // 0x8080233C: jal         0x80000000
    // 0x80802340: lw          $a0, -0x7B60($s0)
    ctx->r4 = MEM_W(ctx->r16, -0X7B60);
    func_80019D40_1A940(rdram, ctx);
        goto after_15;
    // 0x80802340: lw          $a0, -0x7B60($s0)
    ctx->r4 = MEM_W(ctx->r16, -0X7B60);
    after_15:
    // 0x80802344: lui         $at, 0x8FFF
    ctx->r1 = S32(0X8FFF << 16);
    // 0x80802348: ori         $at, $at, 0xFFFE
    ctx->r1 = ctx->r1 | 0XFFFE;
    // 0x8080234C: lw          $v0, -0x7B60($s0)
    ctx->r2 = MEM_W(ctx->r16, -0X7B60);
    // 0x80802350: lw          $v0, 0x2C($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X2C);
    // 0x80802354: jal         0x80000000
    // 0x80802358: and         $a0, $v0, $at
    ctx->r4 = ctx->r2 & ctx->r1;
    func_800196F0_1A2F0(rdram, ctx);
        goto after_16;
    // 0x80802358: and         $a0, $v0, $at
    ctx->r4 = ctx->r2 & ctx->r1;
    after_16:
    // 0x8080235C: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x80802360: lui         $at, 0xBD00
    ctx->r1 = S32(0XBD00 << 16);
    // 0x80802364: lui         $v1, 0x8016
    ctx->r3 = S32(0X8016 << 16);
    // 0x80802368: lw          $a0, -0x3A34($v1)
    ctx->r4 = MEM_W(ctx->r3, -0X3A34);
    // 0x8080236C: addiu       $a1, $a0, 0x8
    ctx->r5 = ADD32(ctx->r4, 0X8);
    // 0x80802370: sw          $a1, -0x3A34($v1)
    MEM_W(-0X3A34, ctx->r3) = ctx->r5;
    // 0x80802374: sw          $at, 0x0($a0)
    MEM_W(0X0, ctx->r4) = ctx->r1;
    // 0x80802378: bne         $s4, $zero, L_80801B90
    if (ctx->r20 != 0) {
        // 0x8080237C: sw          $zero, 0x4($a0)
        MEM_W(0X4, ctx->r4) = 0;
            goto L_80801B90;
    }
    // 0x8080237C: sw          $zero, 0x4($a0)
    MEM_W(0X4, ctx->r4) = 0;
    // 0x80802380: lw          $at, -0x3A34($v1)
    ctx->r1 = MEM_W(ctx->r3, -0X3A34);
    // 0x80802384: addiu       $v0, $at, 0x8
    ctx->r2 = ADD32(ctx->r1, 0X8);
    // 0x80802388: sw          $v0, -0x3A34($v1)
    MEM_W(-0X3A34, ctx->r3) = ctx->r2;
    // 0x8080238C: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x80802390: sw          $v0, 0x4($at)
    MEM_W(0X4, ctx->r1) = ctx->r2;
    // 0x80802394: lui         $v1, 0x6400
    ctx->r3 = S32(0X6400 << 16);
    // 0x80802398: ori         $v1, $v1, 0xD
    ctx->r3 = ctx->r3 | 0XD;
    // 0x8080239C: j           L_80801B90
    // 0x808023A0: sw          $v1, 0x0($at)
    MEM_W(0X0, ctx->r1) = ctx->r3;
        goto L_80801B90;
    // 0x808023A0: sw          $v1, 0x0($at)
    MEM_W(0X0, ctx->r1) = ctx->r3;
L_808023A4:
    // 0x808023A4: lui         $at, 0x80FF
    ctx->r1 = S32(0X80FF << 16);
    // 0x808023A8: ori         $at, $at, 0xFFFF
    ctx->r1 = ctx->r1 | 0XFFFF;
    // 0x808023AC: and         $at, $v1, $at
    ctx->r1 = ctx->r3 & ctx->r1;
    // 0x808023B0: srl         $v1, $v1, 21
    ctx->r3 = S32(U32(ctx->r3) >> 21);
    // 0x808023B4: andi        $v1, $v1, 0x78
    ctx->r3 = ctx->r3 & 0X78;
    // 0x808023B8: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x808023BC: lw          $v0, -0x8($v0)
    ctx->r2 = MEM_W(ctx->r2, -0X8);
    // 0x808023C0: addu        $v0, $at, $v0
    ctx->r2 = ADD32(ctx->r1, ctx->r2);
L_808023C4:
    // 0x808023C4: lui         $at, 0x8017
    ctx->r1 = S32(0X8017 << 16);
    // 0x808023C8: sw          $v0, -0x7AE0($at)
    MEM_W(-0X7AE0, ctx->r1) = ctx->r2;
L_808023CC:
    // 0x808023CC: jal         0x80000000
    // 0x808023D0: nop

    func_80016AA4_176A4(rdram, ctx);
        goto after_17;
    // 0x808023D0: nop

    after_17:
    // 0x808023D4: lui         $s0, 0x8017
    ctx->r16 = S32(0X8017 << 16);
    // 0x808023D8: jal         0x80000000
    // 0x808023DC: lw          $a0, -0x7B60($s0)
    ctx->r4 = MEM_W(ctx->r16, -0X7B60);
    func_80019D40_1A940(rdram, ctx);
        goto after_18;
    // 0x808023DC: lw          $a0, -0x7B60($s0)
    ctx->r4 = MEM_W(ctx->r16, -0X7B60);
    after_18:
    // 0x808023E0: lui         $at, 0x8017
    ctx->r1 = S32(0X8017 << 16);
    // 0x808023E4: lw          $at, -0x7AE4($at)
    ctx->r1 = MEM_W(ctx->r1, -0X7AE4);
    // 0x808023E8: beq         $at, $zero, L_80802470
    if (ctx->r1 == 0) {
        // 0x808023EC: nop
    
            goto L_80802470;
    }
    // 0x808023EC: nop

    // 0x808023F0: lw          $a0, 0x8($s1)
    ctx->r4 = MEM_W(ctx->r17, 0X8);
    // 0x808023F4: lui         $at, 0x8017
    ctx->r1 = S32(0X8017 << 16);
    // 0x808023F8: beq         $a0, $zero, L_80802434
    if (ctx->r4 == 0) {
        // 0x808023FC: sw          $a0, -0x7B10($at)
        MEM_W(-0X7B10, ctx->r1) = ctx->r4;
            goto L_80802434;
    }
    // 0x808023FC: sw          $a0, -0x7B10($at)
    MEM_W(-0X7B10, ctx->r1) = ctx->r4;
    // 0x80802400: bltz        $a0, L_8080245C
    if (SIGNED(ctx->r4) < 0) {
        // 0x80802404: nop
    
            goto L_8080245C;
    }
    // 0x80802404: nop

    // 0x80802408: lui         $at, 0x800
    ctx->r1 = S32(0X800 << 16);
    // 0x8080240C: sltu        $at, $at, $a0
    ctx->r1 = ctx->r1 < ctx->r4 ? 1 : 0;
    // 0x80802410: lui         $v0, 0x8017
    ctx->r2 = S32(0X8017 << 16);
    // 0x80802414: bne         $at, $zero, L_8080243C
    if (ctx->r1 != 0) {
        // 0x80802418: lw          $v0, -0x7B60($v0)
        ctx->r2 = MEM_W(ctx->r2, -0X7B60);
            goto L_8080243C;
    }
    // 0x80802418: lw          $v0, -0x7B60($v0)
    ctx->r2 = MEM_W(ctx->r2, -0X7B60);
    // 0x8080241C: lui         $at, 0x80FF
    ctx->r1 = S32(0X80FF << 16);
    // 0x80802420: ori         $at, $at, 0xFFFF
    ctx->r1 = ctx->r1 | 0XFFFF;
    // 0x80802424: and         $at, $a0, $at
    ctx->r1 = ctx->r4 & ctx->r1;
    // 0x80802428: lw          $v0, 0x38($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X38);
    // 0x8080242C: j           L_8080245C
    // 0x80802430: addu        $a0, $at, $v0
    ctx->r4 = ADD32(ctx->r1, ctx->r2);
        goto L_8080245C;
    // 0x80802430: addu        $a0, $at, $v0
    ctx->r4 = ADD32(ctx->r1, ctx->r2);
L_80802434:
    // 0x80802434: j           L_8080245C
    // 0x80802438: addiu       $a0, $zero, 0x0
    ctx->r4 = ADD32(0, 0X0);
        goto L_8080245C;
    // 0x80802438: addiu       $a0, $zero, 0x0
    ctx->r4 = ADD32(0, 0X0);
L_8080243C:
    // 0x8080243C: lui         $at, 0x80FF
    ctx->r1 = S32(0X80FF << 16);
    // 0x80802440: ori         $at, $at, 0xFFFF
    ctx->r1 = ctx->r1 | 0XFFFF;
    // 0x80802444: and         $at, $a0, $at
    ctx->r1 = ctx->r4 & ctx->r1;
    // 0x80802448: srl         $v1, $a0, 21
    ctx->r3 = S32(U32(ctx->r4) >> 21);
    // 0x8080244C: andi        $v1, $v1, 0x78
    ctx->r3 = ctx->r3 & 0X78;
    // 0x80802450: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x80802454: lw          $v0, -0x8($v0)
    ctx->r2 = MEM_W(ctx->r2, -0X8);
    // 0x80802458: addu        $a0, $at, $v0
    ctx->r4 = ADD32(ctx->r1, ctx->r2);
L_8080245C:
    // 0x8080245C: lui         $at, 0x8017
    ctx->r1 = S32(0X8017 << 16);
    // 0x80802460: lw          $at, -0x7B60($at)
    ctx->r1 = MEM_W(ctx->r1, -0X7B60);
    // 0x80802464: lw          $a2, 0x78($at)
    ctx->r6 = MEM_W(ctx->r1, 0X78);
    // 0x80802468: jal         0x80000000
    // 0x8080246C: lui         $a1, 0x6000
    ctx->r5 = S32(0X6000 << 16);
    func_80018B28_19728(rdram, ctx);
        goto after_19;
    // 0x8080246C: lui         $a1, 0x6000
    ctx->r5 = S32(0X6000 << 16);
    after_19:
L_80802470:
    // 0x80802470: lw          $v0, -0x7B60($s0)
    ctx->r2 = MEM_W(ctx->r16, -0X7B60);
    // 0x80802474: lwc1        $f0, 0x70($v0)
    ctx->f0.u32l = MEM_W(ctx->r2, 0X70);
    // 0x80802478: mtc1        $zero, $f2
    ctx->f2.u32l = 0;
    // 0x8080247C: nop

    // 0x80802480: c.eq.s      $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    c1cs = ctx->f0.fl == ctx->f2.fl;
    // 0x80802484: nop

    // 0x80802488: bc1t        L_808024A0
    if (c1cs) {
        // 0x8080248C: nop
    
            goto L_808024A0;
    }
    // 0x8080248C: nop

    // 0x80802490: lui         $at, 0x8080
    ctx->r1 = S32(0X8080 << 16);
    // 0x80802494: lwc1        $f2, 0x61F0($at)
    ctx->f2.u32l = MEM_W(ctx->r1, 0X61F0);
    // 0x80802498: add.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = ctx->f0.fl + ctx->f2.fl;
    // 0x8080249C: swc1        $f0, 0x70($v0)
    MEM_W(0X70, ctx->r2) = ctx->f0.u32l;
L_808024A0:
    // 0x808024A0: lui         $at, 0x8016
    ctx->r1 = S32(0X8016 << 16);
    // 0x808024A4: lw          $v0, -0x3A34($at)
    ctx->r2 = MEM_W(ctx->r1, -0X3A34);
    // 0x808024A8: addiu       $v1, $v0, 0x8
    ctx->r3 = ADD32(ctx->r2, 0X8);
    // 0x808024AC: sw          $v1, -0x3A34($at)
    MEM_W(-0X3A34, ctx->r1) = ctx->r3;
    // 0x808024B0: lui         $at, 0xBD00
    ctx->r1 = S32(0XBD00 << 16);
    // 0x808024B4: sw          $at, 0x0($v0)
    MEM_W(0X0, ctx->r2) = ctx->r1;
    // 0x808024B8: sw          $zero, 0x4($v0)
    MEM_W(0X4, ctx->r2) = 0;
    // 0x808024BC: j           L_80801B90
    // 0x808024C0: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
        goto L_80801B90;
    // 0x808024C0: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
;}
RECOMP_FUNC void apply_analog_camera(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x808012E4: addiu       $sp, $sp, -0x18
    ctx->r29 = ADD32(ctx->r29, -0X18);
    // 0x808012E8: sw          $ra, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r31;
    // 0x808012EC: sw          $s0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r16;
    // 0x808012F0: beq         $a0, $zero, L_8080143C
    if (ctx->r4 == 0) {
        // 0x808012F4: nop
    
            goto L_8080143C;
    }
    // 0x808012F4: nop

    // 0x808012F8: jal         0x8F000050
    // 0x808012FC: or          $s0, $a0, $zero
    ctx->r16 = ctx->r4 | 0;
    recomp_get_analog_cam_enabled(rdram, ctx);
        goto after_0;
    // 0x808012FC: or          $s0, $a0, $zero
    ctx->r16 = ctx->r4 | 0;
    after_0:
    // 0x80801300: beq         $v0, $zero, L_80801440
    if (ctx->r2 == 0) {
        // 0x80801304: nop
    
            goto L_80801440;
    }
    // 0x80801304: nop

    // 0x80801308: jal         0x80000000
    // 0x8080130C: addiu       $a0, $zero, 0xB
    ctx->r4 = ADD32(0, 0XB);
    func_800141C4_14DC4(rdram, ctx);
        goto after_1;
    // 0x8080130C: addiu       $a0, $zero, 0xB
    ctx->r4 = ADD32(0, 0XB);
    after_1:
    // 0x80801310: addiu       $at, $v0, -0x1
    ctx->r1 = ADD32(ctx->r2, -0X1);
    // 0x80801314: sltiu       $at, $at, -0x2
    ctx->r1 = ctx->r1 < -0X2 ? 1 : 0;
    // 0x80801318: beq         $at, $zero, L_80801440
    if (ctx->r1 == 0) {
        // 0x8080131C: nop
    
            goto L_80801440;
    }
    // 0x8080131C: nop

    // 0x80801320: lui         $at, 0x807F
    ctx->r1 = S32(0X807F << 16);
    // 0x80801324: ori         $at, $at, 0xFFFF
    ctx->r1 = ctx->r1 | 0XFFFF;
    // 0x80801328: lui         $v0, 0x8020
    ctx->r2 = S32(0X8020 << 16);
    // 0x8080132C: ori         $v0, $v0, 0xCA2C
    ctx->r2 = ctx->r2 | 0XCA2C;
    // 0x80801330: lw          $v0, 0x0($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X0);
    // 0x80801334: slt         $at, $at, $v0
    ctx->r1 = SIGNED(ctx->r1) < SIGNED(ctx->r2) ? 1 : 0;
    // 0x80801338: bne         $at, $zero, L_80801440
    if (ctx->r1 != 0) {
        // 0x8080133C: nop
    
            goto L_80801440;
    }
    // 0x8080133C: nop

    // 0x80801340: lwc1        $f2, 0x0($s0)
    ctx->f2.u32l = MEM_W(ctx->r16, 0X0);
    // 0x80801344: mtc1        $zero, $f0
    ctx->f0.u32l = 0;
    // 0x80801348: nop

    // 0x8080134C: c.ueq.s     $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    c1cs = ctx->f2.fl == ctx->f0.fl;
    // 0x80801350: nop

    // 0x80801354: bc1f        L_808013C8
    if (!c1cs) {
        // 0x80801358: nop
    
            goto L_808013C8;
    }
    // 0x80801358: nop

    // 0x8080135C: lwc1        $f2, 0x4($s0)
    ctx->f2.u32l = MEM_W(ctx->r16, 0X4);
    // 0x80801360: c.ueq.s     $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    c1cs = ctx->f2.fl == ctx->f0.fl;
    // 0x80801364: nop

    // 0x80801368: bc1f        L_808013C8
    if (!c1cs) {
        // 0x8080136C: nop
    
            goto L_808013C8;
    }
    // 0x8080136C: nop

    // 0x80801370: lui         $at, 0x8080
    ctx->r1 = S32(0X8080 << 16);
    // 0x80801374: lwc1        $f2, 0x61BC($at)
    ctx->f2.u32l = MEM_W(ctx->r1, 0X61BC);
    // 0x80801378: lwc1        $f4, 0x8($s0)
    ctx->f4.u32l = MEM_W(ctx->r16, 0X8);
    // 0x8080137C: c.ueq.s     $f4, $f2
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 2);
    c1cs = ctx->f4.fl == ctx->f2.fl;
    // 0x80801380: nop

    // 0x80801384: bc1f        L_808013C8
    if (!c1cs) {
        // 0x80801388: nop
    
            goto L_808013C8;
    }
    // 0x80801388: nop

    // 0x8080138C: lwc1        $f2, 0xC($s0)
    ctx->f2.u32l = MEM_W(ctx->r16, 0XC);
    // 0x80801390: c.ueq.s     $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    c1cs = ctx->f2.fl == ctx->f0.fl;
    // 0x80801394: nop

    // 0x80801398: bc1f        L_808013C8
    if (!c1cs) {
        // 0x8080139C: nop
    
            goto L_808013C8;
    }
    // 0x8080139C: nop

    // 0x808013A0: lwc1        $f2, 0x10($s0)
    ctx->f2.u32l = MEM_W(ctx->r16, 0X10);
    // 0x808013A4: c.ueq.s     $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    c1cs = ctx->f2.fl == ctx->f0.fl;
    // 0x808013A8: nop

    // 0x808013AC: bc1f        L_808013C8
    if (!c1cs) {
        // 0x808013B0: nop
    
            goto L_808013C8;
    }
    // 0x808013B0: nop

    // 0x808013B4: lwc1        $f2, 0x14($s0)
    ctx->f2.u32l = MEM_W(ctx->r16, 0X14);
    // 0x808013B8: c.eq.s      $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    c1cs = ctx->f2.fl == ctx->f0.fl;
    // 0x808013BC: nop

    // 0x808013C0: bc1t        L_80801440
    if (c1cs) {
        // 0x808013C4: nop
    
            goto L_80801440;
    }
    // 0x808013C4: nop

L_808013C8:
    // 0x808013C8: lui         $at, 0x8089
    ctx->r1 = S32(0X8089 << 16);
    // 0x808013CC: lhu         $at, -0x337C($at)
    ctx->r1 = MEM_HU(ctx->r1, -0X337C);
    // 0x808013D0: bne         $at, $zero, L_80801400
    if (ctx->r1 != 0) {
        // 0x808013D4: nop
    
            goto L_80801400;
    }
    // 0x808013D4: nop

    // 0x808013D8: lui         $at, 0x8089
    ctx->r1 = S32(0X8089 << 16);
    // 0x808013DC: lhu         $at, -0x3378($at)
    ctx->r1 = MEM_HU(ctx->r1, -0X3378);
    // 0x808013E0: andi        $at, $at, 0xFFFF
    ctx->r1 = ctx->r1 & 0XFFFF;
    // 0x808013E4: bne         $at, $zero, L_80801400
    if (ctx->r1 != 0) {
        // 0x808013E8: nop
    
            goto L_80801400;
    }
    // 0x808013E8: nop

    // 0x808013EC: lui         $at, 0x8089
    ctx->r1 = S32(0X8089 << 16);
    // 0x808013F0: lbu         $at, -0x3254($at)
    ctx->r1 = MEM_BU(ctx->r1, -0X3254);
    // 0x808013F4: andi        $at, $at, 0x1
    ctx->r1 = ctx->r1 & 0X1;
    // 0x808013F8: beq         $at, $zero, L_80801440
    if (ctx->r1 == 0) {
        // 0x808013FC: nop
    
            goto L_80801440;
    }
    // 0x808013FC: nop

L_80801400:
    // 0x80801400: lui         $at, 0x8089
    ctx->r1 = S32(0X8089 << 16);
    // 0x80801404: addiu       $v0, $at, -0x3374
    ctx->r2 = ADD32(ctx->r1, -0X3374);
    // 0x80801408: addiu       $v1, $v0, 0x60
    ctx->r3 = ADD32(ctx->r2, 0X60);
L_8080140C:
    // 0x8080140C: lbu         $at, 0x0($s0)
    ctx->r1 = MEM_BU(ctx->r16, 0X0);
    // 0x80801410: sb          $at, 0x0($v0)
    MEM_B(0X0, ctx->r2) = ctx->r1;
    // 0x80801414: addiu       $v0, $v0, 0x1
    ctx->r2 = ADD32(ctx->r2, 0X1);
    // 0x80801418: bne         $v0, $v1, L_8080140C
    if (ctx->r2 != ctx->r3) {
        // 0x8080141C: addiu       $s0, $s0, 0x1
        ctx->r16 = ADD32(ctx->r16, 0X1);
            goto L_8080140C;
    }
    // 0x8080141C: addiu       $s0, $s0, 0x1
    ctx->r16 = ADD32(ctx->r16, 0X1);
    // 0x80801420: lui         $at, 0x8089
    ctx->r1 = S32(0X8089 << 16);
    // 0x80801424: addiu       $s0, $at, -0x3374
    ctx->r16 = ADD32(ctx->r1, -0X3374);
    // 0x80801428: or          $a0, $s0, $zero
    ctx->r4 = ctx->r16 | 0;
    // 0x8080142C: jal         0x80801454
    // 0x80801430: addiu       $a1, $zero, 0x1
    ctx->r5 = ADD32(0, 0X1);
    acam_rotate_in_place_00000454(rdram, ctx);
        goto after_2;
    // 0x80801430: addiu       $a1, $zero, 0x1
    ctx->r5 = ADD32(0, 0X1);
    after_2:
    // 0x80801434: j           L_80801440
    // 0x80801438: nop

        goto L_80801440;
    // 0x80801438: nop

L_8080143C:
    // 0x8080143C: addiu       $s0, $zero, 0x0
    ctx->r16 = ADD32(0, 0X0);
L_80801440:
    // 0x80801440: or          $v0, $s0, $zero
    ctx->r2 = ctx->r16 | 0;
    // 0x80801444: lw          $s0, 0x10($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X10);
    // 0x80801448: lw          $ra, 0x14($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X14);
    // 0x8080144C: jr          $ra
    // 0x80801450: addiu       $sp, $sp, 0x18
    ctx->r29 = ADD32(ctx->r29, 0X18);
    return;
    // 0x80801450: addiu       $sp, $sp, 0x18
    ctx->r29 = ADD32(ctx->r29, 0X18);
;}
RECOMP_FUNC void func_80018908_19508(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x808024C4: addiu       $sp, $sp, -0x48
    ctx->r29 = ADD32(ctx->r29, -0X48);
    // 0x808024C8: sw          $ra, 0x44($sp)
    MEM_W(0X44, ctx->r29) = ctx->r31;
    // 0x808024CC: sw          $fp, 0x40($sp)
    MEM_W(0X40, ctx->r29) = ctx->r30;
    // 0x808024D0: sw          $s7, 0x3C($sp)
    MEM_W(0X3C, ctx->r29) = ctx->r23;
    // 0x808024D4: sw          $s6, 0x38($sp)
    MEM_W(0X38, ctx->r29) = ctx->r22;
    // 0x808024D8: sw          $s5, 0x34($sp)
    MEM_W(0X34, ctx->r29) = ctx->r21;
    // 0x808024DC: sw          $s4, 0x30($sp)
    MEM_W(0X30, ctx->r29) = ctx->r20;
    // 0x808024E0: sw          $s3, 0x2C($sp)
    MEM_W(0X2C, ctx->r29) = ctx->r19;
    // 0x808024E4: sw          $s2, 0x28($sp)
    MEM_W(0X28, ctx->r29) = ctx->r18;
    // 0x808024E8: sw          $s1, 0x24($sp)
    MEM_W(0X24, ctx->r29) = ctx->r17;
    // 0x808024EC: sw          $s0, 0x20($sp)
    MEM_W(0X20, ctx->r29) = ctx->r16;
    // 0x808024F0: or          $s0, $a0, $zero
    ctx->r16 = ctx->r4 | 0;
    // 0x808024F4: lui         $at, 0x85EB
    ctx->r1 = S32(0X85EB << 16);
    // 0x808024F8: ori         $s3, $at, 0xCA6B
    ctx->r19 = ctx->r1 | 0XCA6B;
    // 0x808024FC: lui         $at, 0xC2B2
    ctx->r1 = S32(0XC2B2 << 16);
    // 0x80802500: ori         $s4, $at, 0xAE35
    ctx->r20 = ctx->r1 | 0XAE35;
    // 0x80802504: lui         $s5, 0x8016
    ctx->r21 = S32(0X8016 << 16);
    // 0x80802508: lui         $at, 0x6400
    ctx->r1 = S32(0X6400 << 16);
    // 0x8080250C: ori         $v0, $at, 0xC
    ctx->r2 = ctx->r1 | 0XC;
    // 0x80802510: sw          $v0, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->r2;
    // 0x80802514: lui         $v0, 0x208
    ctx->r2 = S32(0X208 << 16);
    // 0x80802518: ori         $v0, $v0, 0x8AAD
    ctx->r2 = ctx->r2 | 0X8AAD;
    // 0x8080251C: sw          $v0, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r2;
    // 0x80802520: lui         $v0, 0x8FFF
    ctx->r2 = S32(0X8FFF << 16);
    // 0x80802524: ori         $s2, $v0, 0xFFFF
    ctx->r18 = ctx->r2 | 0XFFFF;
    // 0x80802528: lui         $s6, 0x8017
    ctx->r22 = S32(0X8017 << 16);
    // 0x8080252C: ori         $s7, $at, 0xD
    ctx->r23 = ctx->r1 | 0XD;
    // 0x80802530: lui         $at, 0xFF
    ctx->r1 = S32(0XFF << 16);
    // 0x80802534: ori         $at, $at, 0xFFFF
    ctx->r1 = ctx->r1 | 0XFFFF;
    // 0x80802538: j           L_80802558
    // 0x8080253C: sw          $at, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r1;
        goto L_80802558;
    // 0x8080253C: sw          $at, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r1;
L_80802540:
    // 0x80802540: lb          $at, 0x5($s0)
    ctx->r1 = MEM_B(ctx->r16, 0X5);
    // 0x80802544: sll         $v0, $at, 3
    ctx->r2 = S32(ctx->r1 << 3);
    // 0x80802548: sll         $v1, $at, 4
    ctx->r3 = S32(ctx->r1 << 4);
    // 0x8080254C: addu        $v0, $v1, $v0
    ctx->r2 = ADD32(ctx->r3, ctx->r2);
    // 0x80802550: beq         $at, $zero, L_80802810
    if (ctx->r1 == 0) {
        // 0x80802554: addu        $s0, $s0, $v0
        ctx->r16 = ADD32(ctx->r16, ctx->r2);
            goto L_80802810;
    }
    // 0x80802554: addu        $s0, $s0, $v0
    ctx->r16 = ADD32(ctx->r16, ctx->r2);
L_80802558:
    // 0x80802558: lui         $at, 0x8089
    ctx->r1 = S32(0X8089 << 16);
    // 0x8080255C: lbu         $s1, -0x33EC($at)
    ctx->r17 = MEM_BU(ctx->r1, -0X33EC);
    // 0x80802560: bne         $s1, $zero, L_80802614
    if (ctx->r17 != 0) {
        // 0x80802564: nop
    
            goto L_80802614;
    }
    // 0x80802564: nop

    // 0x80802568: lui         $at, 0x8089
    ctx->r1 = S32(0X8089 << 16);
    // 0x8080256C: lw          $at, -0x33F0($at)
    ctx->r1 = MEM_W(ctx->r1, -0X33F0);
    // 0x80802570: srl         $v0, $at, 16
    ctx->r2 = S32(U32(ctx->r1) >> 16);
    // 0x80802574: xor         $v0, $v0, $at
    ctx->r2 = ctx->r2 ^ ctx->r1;
    // 0x80802578: mult        $v0, $s3
    result = S64(S32(ctx->r2)) * S64(S32(ctx->r19)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x8080257C: mflo        $v0
    ctx->r2 = lo;
    // 0x80802580: sll         $at, $at, 16
    ctx->r1 = S32(ctx->r1 << 16);
    // 0x80802584: lw          $v1, 0x0($s0)
    ctx->r3 = MEM_W(ctx->r16, 0X0);
    // 0x80802588: srl         $a0, $v1, 16
    ctx->r4 = S32(U32(ctx->r3) >> 16);
    // 0x8080258C: or          $at, $a0, $at
    ctx->r1 = ctx->r4 | ctx->r1;
    // 0x80802590: xor         $at, $at, $v1
    ctx->r1 = ctx->r1 ^ ctx->r3;
    // 0x80802594: multu       $at, $s3
    result = U64(U32(ctx->r1)) * U64(U32(ctx->r19)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x80802598: mfhi        $at
    ctx->r1 = hi;
    // 0x8080259C: mflo        $v1
    ctx->r3 = lo;
    // 0x808025A0: addu        $at, $at, $v0
    ctx->r1 = ADD32(ctx->r1, ctx->r2);
    // 0x808025A4: srl         $v0, $at, 13
    ctx->r2 = S32(U32(ctx->r1) >> 13);
    // 0x808025A8: xor         $v0, $v0, $at
    ctx->r2 = ctx->r2 ^ ctx->r1;
    // 0x808025AC: mult        $v0, $s4
    result = S64(S32(ctx->r2)) * S64(S32(ctx->r20)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x808025B0: mflo        $v0
    ctx->r2 = lo;
    // 0x808025B4: sll         $at, $at, 19
    ctx->r1 = S32(ctx->r1 << 19);
    // 0x808025B8: srl         $a0, $v1, 13
    ctx->r4 = S32(U32(ctx->r3) >> 13);
    // 0x808025BC: or          $at, $a0, $at
    ctx->r1 = ctx->r4 | ctx->r1;
    // 0x808025C0: mult        $at, $s4
    result = S64(S32(ctx->r1)) * S64(S32(ctx->r20)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x808025C4: mflo        $a0
    ctx->r4 = lo;
    // 0x808025C8: xor         $at, $at, $v1
    ctx->r1 = ctx->r1 ^ ctx->r3;
    // 0x808025CC: multu       $at, $s4
    result = U64(U32(ctx->r1)) * U64(U32(ctx->r20)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x808025D0: mflo        $at
    ctx->r1 = lo;
    // 0x808025D4: mfhi        $a1
    ctx->r5 = hi;
    // 0x808025D8: lw          $a2, -0x3A34($s5)
    ctx->r6 = MEM_W(ctx->r21, -0X3A34);
    // 0x808025DC: addiu       $a3, $a2, 0x10
    ctx->r7 = ADD32(ctx->r6, 0X10);
    // 0x808025E0: sw          $a3, -0x3A34($s5)
    MEM_W(-0X3A34, ctx->r21) = ctx->r7;
    // 0x808025E4: lw          $a3, 0x18($sp)
    ctx->r7 = MEM_W(ctx->r29, 0X18);
    // 0x808025E8: sw          $a3, 0x8($a2)
    MEM_W(0X8, ctx->r6) = ctx->r7;
    // 0x808025EC: lw          $a3, 0x1C($sp)
    ctx->r7 = MEM_W(ctx->r29, 0X1C);
    // 0x808025F0: sw          $a3, 0x0($a2)
    MEM_W(0X0, ctx->r6) = ctx->r7;
    // 0x808025F4: sw          $zero, 0xC($a2)
    MEM_W(0XC, ctx->r6) = 0;
    // 0x808025F8: addu        $v0, $a1, $v0
    ctx->r2 = ADD32(ctx->r5, ctx->r2);
    // 0x808025FC: sll         $v0, $v0, 16
    ctx->r2 = S32(ctx->r2 << 16);
    // 0x80802600: srl         $at, $at, 16
    ctx->r1 = S32(U32(ctx->r1) >> 16);
    // 0x80802604: or          $at, $at, $v0
    ctx->r1 = ctx->r1 | ctx->r2;
    // 0x80802608: xor         $at, $a0, $at
    ctx->r1 = ctx->r4 ^ ctx->r1;
    // 0x8080260C: xor         $at, $at, $v1
    ctx->r1 = ctx->r1 ^ ctx->r3;
    // 0x80802610: sw          $at, 0x4($a2)
    MEM_W(0X4, ctx->r6) = ctx->r1;
L_80802614:
    // 0x80802614: or          $a0, $s0, $zero
    ctx->r4 = ctx->r16 | 0;
    // 0x80802618: jal         0x80000000
    // 0x8080261C: addiu       $a1, $zero, 0x0
    ctx->r5 = ADD32(0, 0X0);
    func_800192D0_19ED0(rdram, ctx);
        goto after_0;
    // 0x8080261C: addiu       $a1, $zero, 0x0
    ctx->r5 = ADD32(0, 0X0);
    after_0:
    // 0x80802620: lw          $v0, 0x0($s0)
    ctx->r2 = MEM_W(ctx->r16, 0X0);
    // 0x80802624: lui         $at, 0x1000
    ctx->r1 = S32(0X1000 << 16);
    // 0x80802628: and         $at, $v0, $at
    ctx->r1 = ctx->r2 & ctx->r1;
    // 0x8080262C: bne         $at, $zero, L_80802650
    if (ctx->r1 != 0) {
        // 0x80802630: nop
    
            goto L_80802650;
    }
    // 0x80802630: nop

    // 0x80802634: and         $a0, $v0, $s2
    ctx->r4 = ctx->r2 & ctx->r18;
    // 0x80802638: beq         $a0, $zero, L_808026DC
    if (ctx->r4 == 0) {
        // 0x8080263C: nop
    
            goto L_808026DC;
    }
    // 0x8080263C: nop

    // 0x80802640: jal         0x80000000
    // 0x80802644: nop

    func_800196F0_1A2F0(rdram, ctx);
        goto after_1;
    // 0x80802644: nop

    after_1:
    // 0x80802648: j           L_808026DC
    // 0x8080264C: nop

        goto L_808026DC;
    // 0x8080264C: nop

L_80802650:
    // 0x80802650: bltz        $v0, L_8080267C
    if (SIGNED(ctx->r2) < 0) {
        // 0x80802654: or          $v1, $v0, $zero
        ctx->r3 = ctx->r2 | 0;
            goto L_8080267C;
    }
    // 0x80802654: or          $v1, $v0, $zero
    ctx->r3 = ctx->r2 | 0;
    // 0x80802658: lw          $at, 0x14($sp)
    ctx->r1 = MEM_W(ctx->r29, 0X14);
    // 0x8080265C: and         $at, $v0, $at
    ctx->r1 = ctx->r2 & ctx->r1;
    // 0x80802660: lui         $v1, 0x8017
    ctx->r3 = S32(0X8017 << 16);
    // 0x80802664: lw          $v1, -0x7B60($v1)
    ctx->r3 = MEM_W(ctx->r3, -0X7B60);
    // 0x80802668: srl         $a0, $v0, 21
    ctx->r4 = S32(U32(ctx->r2) >> 21);
    // 0x8080266C: andi        $a0, $a0, 0x78
    ctx->r4 = ctx->r4 & 0X78;
    // 0x80802670: addu        $v1, $v1, $a0
    ctx->r3 = ADD32(ctx->r3, ctx->r4);
    // 0x80802674: lw          $v1, -0x8($v1)
    ctx->r3 = MEM_W(ctx->r3, -0X8);
    // 0x80802678: addu        $v1, $at, $v1
    ctx->r3 = ADD32(ctx->r1, ctx->r3);
L_8080267C:
    // 0x8080267C: lui         $at, 0x8017
    ctx->r1 = S32(0X8017 << 16);
    // 0x80802680: sw          $v0, -0x7B10($at)
    MEM_W(-0X7B10, ctx->r1) = ctx->r2;
    // 0x80802684: and         $fp, $v1, $s2
    ctx->r30 = ctx->r3 & ctx->r18;
    // 0x80802688: lw          $a0, 0x0($fp)
    ctx->r4 = MEM_W(ctx->r30, 0X0);
    // 0x8080268C: beq         $a0, $zero, L_8080269C
    if (ctx->r4 == 0) {
        // 0x80802690: nop
    
            goto L_8080269C;
    }
    // 0x80802690: nop

    // 0x80802694: jal         0x80000000
    // 0x80802698: nop

    func_800196F0_1A2F0(rdram, ctx);
        goto after_2;
    // 0x80802698: nop

    after_2:
L_8080269C:
    // 0x8080269C: lb          $v0, 0x4($fp)
    ctx->r2 = MEM_B(ctx->r30, 0X4);
    // 0x808026A0: beq         $v0, $zero, L_808026BC
    if (ctx->r2 == 0) {
        // 0x808026A4: nop
    
            goto L_808026BC;
    }
    // 0x808026A4: nop

    // 0x808026A8: sll         $at, $v0, 3
    ctx->r1 = S32(ctx->r2 << 3);
    // 0x808026AC: sll         $v0, $v0, 4
    ctx->r2 = S32(ctx->r2 << 4);
    // 0x808026B0: addu        $at, $v0, $at
    ctx->r1 = ADD32(ctx->r2, ctx->r1);
    // 0x808026B4: jal         0x808024C4
    // 0x808026B8: addu        $a0, $fp, $at
    ctx->r4 = ADD32(ctx->r30, ctx->r1);
    func_80018908_19508(rdram, ctx);
        goto after_3;
    // 0x808026B8: addu        $a0, $fp, $at
    ctx->r4 = ADD32(ctx->r30, ctx->r1);
    after_3:
L_808026BC:
    // 0x808026BC: lb          $v0, 0x5($fp)
    ctx->r2 = MEM_B(ctx->r30, 0X5);
    // 0x808026C0: beq         $v0, $zero, L_808026DC
    if (ctx->r2 == 0) {
        // 0x808026C4: nop
    
            goto L_808026DC;
    }
    // 0x808026C4: nop

    // 0x808026C8: sll         $at, $v0, 3
    ctx->r1 = S32(ctx->r2 << 3);
    // 0x808026CC: sll         $v0, $v0, 4
    ctx->r2 = S32(ctx->r2 << 4);
    // 0x808026D0: addu        $at, $v0, $at
    ctx->r1 = ADD32(ctx->r2, ctx->r1);
    // 0x808026D4: jal         0x808024C4
    // 0x808026D8: addu        $a0, $fp, $at
    ctx->r4 = ADD32(ctx->r30, ctx->r1);
    func_80018908_19508(rdram, ctx);
        goto after_4;
    // 0x808026D8: addu        $a0, $fp, $at
    ctx->r4 = ADD32(ctx->r30, ctx->r1);
    after_4:
L_808026DC:
    // 0x808026DC: lhu         $at, 0xC($s0)
    ctx->r1 = MEM_HU(ctx->r16, 0XC);
    // 0x808026E0: lhu         $v0, 0xE($s0)
    ctx->r2 = MEM_HU(ctx->r16, 0XE);
    // 0x808026E4: or          $at, $v0, $at
    ctx->r1 = ctx->r2 | ctx->r1;
    // 0x808026E8: lhu         $v0, 0x10($s0)
    ctx->r2 = MEM_HU(ctx->r16, 0X10);
    // 0x808026EC: or          $at, $at, $v0
    ctx->r1 = ctx->r1 | ctx->r2;
    // 0x808026F0: andi        $at, $at, 0x4000
    ctx->r1 = ctx->r1 & 0X4000;
    // 0x808026F4: bne         $at, $zero, L_80802720
    if (ctx->r1 != 0) {
        // 0x808026F8: nop
    
            goto L_80802720;
    }
    // 0x808026F8: nop

    // 0x808026FC: lw          $at, -0x7AE4($s6)
    ctx->r1 = MEM_W(ctx->r22, -0X7AE4);
    // 0x80802700: bne         $at, $zero, L_8080277C
    if (ctx->r1 != 0) {
        // 0x80802704: nop
    
            goto L_8080277C;
    }
    // 0x80802704: nop

    // 0x80802708: jal         0x80000000
    // 0x8080270C: nop

    func_800196A4_1A2A4(rdram, ctx);
        goto after_5;
    // 0x8080270C: nop

    after_5:
    // 0x80802710: bne         $s1, $zero, L_80802744
    if (ctx->r17 != 0) {
        // 0x80802714: nop
    
            goto L_80802744;
    }
    // 0x80802714: nop

    // 0x80802718: j           L_808027D0
    // 0x8080271C: nop

        goto L_808027D0;
    // 0x8080271C: nop

L_80802720:
    // 0x80802720: jal         0x80000000
    // 0x80802724: nop

    func_800196A4_1A2A4(rdram, ctx);
        goto after_6;
    // 0x80802724: nop

    after_6:
    // 0x80802728: beq         $s1, $zero, L_80802758
    if (ctx->r17 == 0) {
        // 0x8080272C: nop
    
            goto L_80802758;
    }
    // 0x8080272C: nop

    // 0x80802730: lw          $at, -0x7AE4($s6)
    ctx->r1 = MEM_W(ctx->r22, -0X7AE4);
    // 0x80802734: bne         $at, $zero, L_8080277C
    if (ctx->r1 != 0) {
        // 0x80802738: nop
    
            goto L_8080277C;
    }
    // 0x80802738: nop

    // 0x8080273C: jal         0x80000000
    // 0x80802740: nop

    func_800196A4_1A2A4(rdram, ctx);
        goto after_7;
    // 0x80802740: nop

    after_7:
L_80802744:
    // 0x80802744: lb          $v0, 0x4($s0)
    ctx->r2 = MEM_B(ctx->r16, 0X4);
    // 0x80802748: bne         $v0, $zero, L_808027F4
    if (ctx->r2 != 0) {
        // 0x8080274C: nop
    
            goto L_808027F4;
    }
    // 0x8080274C: nop

    // 0x80802750: j           L_80802540
    // 0x80802754: nop

        goto L_80802540;
    // 0x80802754: nop

L_80802758:
    // 0x80802758: lw          $at, -0x3A34($s5)
    ctx->r1 = MEM_W(ctx->r21, -0X3A34);
    // 0x8080275C: addiu       $v0, $at, 0x8
    ctx->r2 = ADD32(ctx->r1, 0X8);
    // 0x80802760: sw          $v0, -0x3A34($s5)
    MEM_W(-0X3A34, ctx->r21) = ctx->r2;
    // 0x80802764: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x80802768: sw          $v0, 0x4($at)
    MEM_W(0X4, ctx->r1) = ctx->r2;
    // 0x8080276C: sw          $s7, 0x0($at)
    MEM_W(0X0, ctx->r1) = ctx->r23;
    // 0x80802770: lw          $at, -0x7AE4($s6)
    ctx->r1 = MEM_W(ctx->r22, -0X7AE4);
    // 0x80802774: beq         $at, $zero, L_808027C8
    if (ctx->r1 == 0) {
        // 0x80802778: nop
    
            goto L_808027C8;
    }
    // 0x80802778: nop

L_8080277C:
    // 0x8080277C: lb          $v0, 0x4($s0)
    ctx->r2 = MEM_B(ctx->r16, 0X4);
    // 0x80802780: beq         $v0, $zero, L_8080279C
    if (ctx->r2 == 0) {
        // 0x80802784: nop
    
            goto L_8080279C;
    }
    // 0x80802784: nop

    // 0x80802788: sll         $at, $v0, 3
    ctx->r1 = S32(ctx->r2 << 3);
    // 0x8080278C: sll         $v0, $v0, 4
    ctx->r2 = S32(ctx->r2 << 4);
    // 0x80802790: addu        $at, $v0, $at
    ctx->r1 = ADD32(ctx->r2, ctx->r1);
    // 0x80802794: jal         0x808024C4
    // 0x80802798: addu        $a0, $s0, $at
    ctx->r4 = ADD32(ctx->r16, ctx->r1);
    func_80018908_19508(rdram, ctx);
        goto after_8;
    // 0x80802798: addu        $a0, $s0, $at
    ctx->r4 = ADD32(ctx->r16, ctx->r1);
    after_8:
L_8080279C:
    // 0x8080279C: jal         0x80000000
    // 0x808027A0: nop

    func_800196A4_1A2A4(rdram, ctx);
        goto after_9;
    // 0x808027A0: nop

    after_9:
    // 0x808027A4: bne         $s1, $zero, L_80802540
    if (ctx->r17 != 0) {
        // 0x808027A8: nop
    
            goto L_80802540;
    }
    // 0x808027A8: nop

    // 0x808027AC: lw          $at, -0x3A34($s5)
    ctx->r1 = MEM_W(ctx->r21, -0X3A34);
    // 0x808027B0: addiu       $v0, $at, 0x8
    ctx->r2 = ADD32(ctx->r1, 0X8);
    // 0x808027B4: sw          $v0, -0x3A34($s5)
    MEM_W(-0X3A34, ctx->r21) = ctx->r2;
    // 0x808027B8: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x808027BC: sw          $v0, 0x4($at)
    MEM_W(0X4, ctx->r1) = ctx->r2;
    // 0x808027C0: j           L_80802540
    // 0x808027C4: sw          $s7, 0x0($at)
    MEM_W(0X0, ctx->r1) = ctx->r23;
        goto L_80802540;
    // 0x808027C4: sw          $s7, 0x0($at)
    MEM_W(0X0, ctx->r1) = ctx->r23;
L_808027C8:
    // 0x808027C8: jal         0x80000000
    // 0x808027CC: nop

    func_800196A4_1A2A4(rdram, ctx);
        goto after_10;
    // 0x808027CC: nop

    after_10:
L_808027D0:
    // 0x808027D0: lw          $at, -0x3A34($s5)
    ctx->r1 = MEM_W(ctx->r21, -0X3A34);
    // 0x808027D4: addiu       $v0, $at, 0x8
    ctx->r2 = ADD32(ctx->r1, 0X8);
    // 0x808027D8: sw          $v0, -0x3A34($s5)
    MEM_W(-0X3A34, ctx->r21) = ctx->r2;
    // 0x808027DC: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x808027E0: sw          $v0, 0x4($at)
    MEM_W(0X4, ctx->r1) = ctx->r2;
    // 0x808027E4: sw          $s7, 0x0($at)
    MEM_W(0X0, ctx->r1) = ctx->r23;
    // 0x808027E8: lb          $v0, 0x4($s0)
    ctx->r2 = MEM_B(ctx->r16, 0X4);
    // 0x808027EC: beq         $v0, $zero, L_80802540
    if (ctx->r2 == 0) {
        // 0x808027F0: nop
    
            goto L_80802540;
    }
    // 0x808027F0: nop

L_808027F4:
    // 0x808027F4: sll         $at, $v0, 3
    ctx->r1 = S32(ctx->r2 << 3);
    // 0x808027F8: sll         $v0, $v0, 4
    ctx->r2 = S32(ctx->r2 << 4);
    // 0x808027FC: addu        $at, $v0, $at
    ctx->r1 = ADD32(ctx->r2, ctx->r1);
    // 0x80802800: jal         0x808024C4
    // 0x80802804: addu        $a0, $s0, $at
    ctx->r4 = ADD32(ctx->r16, ctx->r1);
    func_80018908_19508(rdram, ctx);
        goto after_11;
    // 0x80802804: addu        $a0, $s0, $at
    ctx->r4 = ADD32(ctx->r16, ctx->r1);
    after_11:
    // 0x80802808: j           L_80802540
    // 0x8080280C: nop

        goto L_80802540;
    // 0x8080280C: nop

L_80802810:
    // 0x80802810: lw          $s0, 0x20($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X20);
    // 0x80802814: lw          $s1, 0x24($sp)
    ctx->r17 = MEM_W(ctx->r29, 0X24);
    // 0x80802818: lw          $s2, 0x28($sp)
    ctx->r18 = MEM_W(ctx->r29, 0X28);
    // 0x8080281C: lw          $s3, 0x2C($sp)
    ctx->r19 = MEM_W(ctx->r29, 0X2C);
    // 0x80802820: lw          $s4, 0x30($sp)
    ctx->r20 = MEM_W(ctx->r29, 0X30);
    // 0x80802824: lw          $s5, 0x34($sp)
    ctx->r21 = MEM_W(ctx->r29, 0X34);
    // 0x80802828: lw          $s6, 0x38($sp)
    ctx->r22 = MEM_W(ctx->r29, 0X38);
    // 0x8080282C: lw          $s7, 0x3C($sp)
    ctx->r23 = MEM_W(ctx->r29, 0X3C);
    // 0x80802830: lw          $fp, 0x40($sp)
    ctx->r30 = MEM_W(ctx->r29, 0X40);
    // 0x80802834: lw          $ra, 0x44($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X44);
    // 0x80802838: jr          $ra
    // 0x8080283C: addiu       $sp, $sp, 0x48
    ctx->r29 = ADD32(ctx->r29, 0X48);
    return;
    // 0x8080283C: addiu       $sp, $sp, 0x48
    ctx->r29 = ADD32(ctx->r29, 0X48);
;}
RECOMP_FUNC void func_80018CA0_198A0(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x80802840: addiu       $sp, $sp, -0x50
    ctx->r29 = ADD32(ctx->r29, -0X50);
    // 0x80802844: sw          $ra, 0x4C($sp)
    MEM_W(0X4C, ctx->r29) = ctx->r31;
    // 0x80802848: sw          $fp, 0x48($sp)
    MEM_W(0X48, ctx->r29) = ctx->r30;
    // 0x8080284C: sw          $s7, 0x44($sp)
    MEM_W(0X44, ctx->r29) = ctx->r23;
    // 0x80802850: sw          $s6, 0x40($sp)
    MEM_W(0X40, ctx->r29) = ctx->r22;
    // 0x80802854: sw          $s5, 0x3C($sp)
    MEM_W(0X3C, ctx->r29) = ctx->r21;
    // 0x80802858: sw          $s4, 0x38($sp)
    MEM_W(0X38, ctx->r29) = ctx->r20;
    // 0x8080285C: sw          $s3, 0x34($sp)
    MEM_W(0X34, ctx->r29) = ctx->r19;
    // 0x80802860: sw          $s2, 0x30($sp)
    MEM_W(0X30, ctx->r29) = ctx->r18;
    // 0x80802864: sw          $s1, 0x2C($sp)
    MEM_W(0X2C, ctx->r29) = ctx->r17;
    // 0x80802868: sw          $s0, 0x28($sp)
    MEM_W(0X28, ctx->r29) = ctx->r16;
    // 0x8080286C: or          $s0, $a1, $zero
    ctx->r16 = ctx->r5 | 0;
    // 0x80802870: or          $s1, $a0, $zero
    ctx->r17 = ctx->r4 | 0;
    // 0x80802874: lui         $s2, 0x8017
    ctx->r18 = S32(0X8017 << 16);
    // 0x80802878: lui         $at, 0x85EB
    ctx->r1 = S32(0X85EB << 16);
    // 0x8080287C: ori         $at, $at, 0xCA6B
    ctx->r1 = ctx->r1 | 0XCA6B;
    // 0x80802880: sw          $at, 0x20($sp)
    MEM_W(0X20, ctx->r29) = ctx->r1;
    // 0x80802884: lui         $at, 0xC2B2
    ctx->r1 = S32(0XC2B2 << 16);
    // 0x80802888: ori         $s6, $at, 0xAE35
    ctx->r22 = ctx->r1 | 0XAE35;
    // 0x8080288C: lui         $s7, 0x8016
    ctx->r23 = S32(0X8016 << 16);
    // 0x80802890: lui         $at, 0x6400
    ctx->r1 = S32(0X6400 << 16);
    // 0x80802894: ori         $v0, $at, 0xC
    ctx->r2 = ctx->r1 | 0XC;
    // 0x80802898: sw          $v0, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->r2;
    // 0x8080289C: lui         $v0, 0x208
    ctx->r2 = S32(0X208 << 16);
    // 0x808028A0: ori         $v0, $v0, 0x8AAD
    ctx->r2 = ctx->r2 | 0X8AAD;
    // 0x808028A4: sw          $v0, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r2;
    // 0x808028A8: lui         $v0, 0x8FFF
    ctx->r2 = S32(0X8FFF << 16);
    // 0x808028AC: ori         $s4, $v0, 0xFFFF
    ctx->r20 = ctx->r2 | 0XFFFF;
    // 0x808028B0: ori         $at, $at, 0xD
    ctx->r1 = ctx->r1 | 0XD;
    // 0x808028B4: sw          $at, 0x24($sp)
    MEM_W(0X24, ctx->r29) = ctx->r1;
    // 0x808028B8: lui         $at, 0xFF
    ctx->r1 = S32(0XFF << 16);
    // 0x808028BC: ori         $at, $at, 0xFFFF
    ctx->r1 = ctx->r1 | 0XFFFF;
    // 0x808028C0: sw          $at, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r1;
L_808028C4:
    // 0x808028C4: lw          $at, 0x30($s0)
    ctx->r1 = MEM_W(ctx->r16, 0X30);
    // 0x808028C8: beq         $at, $zero, L_808028DC
    if (ctx->r1 == 0) {
        // 0x808028CC: lw          $fp, -0x7B60($s2)
        ctx->r30 = MEM_W(ctx->r18, -0X7B60);
            goto L_808028DC;
    }
    // 0x808028CC: lw          $fp, -0x7B60($s2)
    ctx->r30 = MEM_W(ctx->r18, -0X7B60);
    // 0x808028D0: sw          $s0, -0x7B60($s2)
    MEM_W(-0X7B60, ctx->r18) = ctx->r16;
    // 0x808028D4: lui         $at, 0x8017
    ctx->r1 = S32(0X8017 << 16);
    // 0x808028D8: sw          $zero, -0x7ADC($at)
    MEM_W(-0X7ADC, ctx->r1) = 0;
L_808028DC:
    // 0x808028DC: lui         $at, 0x8089
    ctx->r1 = S32(0X8089 << 16);
    // 0x808028E0: lbu         $s3, -0x33E4($at)
    ctx->r19 = MEM_BU(ctx->r1, -0X33E4);
    // 0x808028E4: bne         $s3, $zero, L_8080299C
    if (ctx->r19 != 0) {
        // 0x808028E8: nop
    
            goto L_8080299C;
    }
    // 0x808028E8: nop

    // 0x808028EC: lui         $at, 0x8089
    ctx->r1 = S32(0X8089 << 16);
    // 0x808028F0: lw          $at, -0x33E8($at)
    ctx->r1 = MEM_W(ctx->r1, -0X33E8);
    // 0x808028F4: srl         $v0, $at, 16
    ctx->r2 = S32(U32(ctx->r1) >> 16);
    // 0x808028F8: xor         $v0, $v0, $at
    ctx->r2 = ctx->r2 ^ ctx->r1;
    // 0x808028FC: lw          $a1, 0x20($sp)
    ctx->r5 = MEM_W(ctx->r29, 0X20);
    // 0x80802900: mult        $v0, $a1
    result = S64(S32(ctx->r2)) * S64(S32(ctx->r5)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x80802904: mflo        $v0
    ctx->r2 = lo;
    // 0x80802908: sll         $at, $at, 16
    ctx->r1 = S32(ctx->r1 << 16);
    // 0x8080290C: lw          $v1, 0x0($s1)
    ctx->r3 = MEM_W(ctx->r17, 0X0);
    // 0x80802910: srl         $a0, $v1, 16
    ctx->r4 = S32(U32(ctx->r3) >> 16);
    // 0x80802914: or          $at, $a0, $at
    ctx->r1 = ctx->r4 | ctx->r1;
    // 0x80802918: xor         $at, $at, $v1
    ctx->r1 = ctx->r1 ^ ctx->r3;
    // 0x8080291C: multu       $at, $a1
    result = U64(U32(ctx->r1)) * U64(U32(ctx->r5)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x80802920: mfhi        $at
    ctx->r1 = hi;
    // 0x80802924: mflo        $v1
    ctx->r3 = lo;
    // 0x80802928: addu        $at, $at, $v0
    ctx->r1 = ADD32(ctx->r1, ctx->r2);
    // 0x8080292C: srl         $v0, $at, 13
    ctx->r2 = S32(U32(ctx->r1) >> 13);
    // 0x80802930: xor         $v0, $v0, $at
    ctx->r2 = ctx->r2 ^ ctx->r1;
    // 0x80802934: mult        $v0, $s6
    result = S64(S32(ctx->r2)) * S64(S32(ctx->r22)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x80802938: mflo        $v0
    ctx->r2 = lo;
    // 0x8080293C: sll         $at, $at, 19
    ctx->r1 = S32(ctx->r1 << 19);
    // 0x80802940: srl         $a0, $v1, 13
    ctx->r4 = S32(U32(ctx->r3) >> 13);
    // 0x80802944: or          $at, $a0, $at
    ctx->r1 = ctx->r4 | ctx->r1;
    // 0x80802948: mult        $at, $s6
    result = S64(S32(ctx->r1)) * S64(S32(ctx->r22)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x8080294C: mflo        $a0
    ctx->r4 = lo;
    // 0x80802950: xor         $at, $at, $v1
    ctx->r1 = ctx->r1 ^ ctx->r3;
    // 0x80802954: multu       $at, $s6
    result = U64(U32(ctx->r1)) * U64(U32(ctx->r22)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x80802958: mflo        $at
    ctx->r1 = lo;
    // 0x8080295C: mfhi        $a1
    ctx->r5 = hi;
    // 0x80802960: lw          $a2, -0x3A34($s7)
    ctx->r6 = MEM_W(ctx->r23, -0X3A34);
    // 0x80802964: addiu       $a3, $a2, 0x10
    ctx->r7 = ADD32(ctx->r6, 0X10);
    // 0x80802968: sw          $a3, -0x3A34($s7)
    MEM_W(-0X3A34, ctx->r23) = ctx->r7;
    // 0x8080296C: lw          $a3, 0x18($sp)
    ctx->r7 = MEM_W(ctx->r29, 0X18);
    // 0x80802970: sw          $a3, 0x8($a2)
    MEM_W(0X8, ctx->r6) = ctx->r7;
    // 0x80802974: lw          $a3, 0x1C($sp)
    ctx->r7 = MEM_W(ctx->r29, 0X1C);
    // 0x80802978: sw          $a3, 0x0($a2)
    MEM_W(0X0, ctx->r6) = ctx->r7;
    // 0x8080297C: sw          $zero, 0xC($a2)
    MEM_W(0XC, ctx->r6) = 0;
    // 0x80802980: addu        $v0, $a1, $v0
    ctx->r2 = ADD32(ctx->r5, ctx->r2);
    // 0x80802984: sll         $v0, $v0, 16
    ctx->r2 = S32(ctx->r2 << 16);
    // 0x80802988: srl         $at, $at, 16
    ctx->r1 = S32(U32(ctx->r1) >> 16);
    // 0x8080298C: or          $at, $at, $v0
    ctx->r1 = ctx->r1 | ctx->r2;
    // 0x80802990: xor         $at, $a0, $at
    ctx->r1 = ctx->r4 ^ ctx->r1;
    // 0x80802994: xor         $at, $at, $v1
    ctx->r1 = ctx->r1 ^ ctx->r3;
    // 0x80802998: sw          $at, 0x4($a2)
    MEM_W(0X4, ctx->r6) = ctx->r1;
L_8080299C:
    // 0x8080299C: or          $a0, $s1, $zero
    ctx->r4 = ctx->r17 | 0;
    // 0x808029A0: jal         0x80000000
    // 0x808029A4: or          $a1, $s0, $zero
    ctx->r5 = ctx->r16 | 0;
    func_800192D0_19ED0(rdram, ctx);
        goto after_0;
    // 0x808029A4: or          $a1, $s0, $zero
    ctx->r5 = ctx->r16 | 0;
    after_0:
    // 0x808029A8: lw          $v0, 0x0($s1)
    ctx->r2 = MEM_W(ctx->r17, 0X0);
    // 0x808029AC: lui         $at, 0x1000
    ctx->r1 = S32(0X1000 << 16);
    // 0x808029B0: and         $at, $v0, $at
    ctx->r1 = ctx->r2 & ctx->r1;
    // 0x808029B4: bne         $at, $zero, L_808029D8
    if (ctx->r1 != 0) {
        // 0x808029B8: nop
    
            goto L_808029D8;
    }
    // 0x808029B8: nop

    // 0x808029BC: and         $a0, $v0, $s4
    ctx->r4 = ctx->r2 & ctx->r20;
    // 0x808029C0: beq         $a0, $zero, L_80802A68
    if (ctx->r4 == 0) {
        // 0x808029C4: nop
    
            goto L_80802A68;
    }
    // 0x808029C4: nop

    // 0x808029C8: jal         0x80000000
    // 0x808029CC: nop

    func_800196F0_1A2F0(rdram, ctx);
        goto after_1;
    // 0x808029CC: nop

    after_1:
    // 0x808029D0: j           L_80802A68
    // 0x808029D4: nop

        goto L_80802A68;
    // 0x808029D4: nop

L_808029D8:
    // 0x808029D8: bltz        $v0, L_80802A00
    if (SIGNED(ctx->r2) < 0) {
        // 0x808029DC: or          $v1, $v0, $zero
        ctx->r3 = ctx->r2 | 0;
            goto L_80802A00;
    }
    // 0x808029DC: or          $v1, $v0, $zero
    ctx->r3 = ctx->r2 | 0;
    // 0x808029E0: lw          $at, 0x14($sp)
    ctx->r1 = MEM_W(ctx->r29, 0X14);
    // 0x808029E4: and         $at, $v0, $at
    ctx->r1 = ctx->r2 & ctx->r1;
    // 0x808029E8: lw          $v1, -0x7B60($s2)
    ctx->r3 = MEM_W(ctx->r18, -0X7B60);
    // 0x808029EC: srl         $a0, $v0, 21
    ctx->r4 = S32(U32(ctx->r2) >> 21);
    // 0x808029F0: andi        $a0, $a0, 0x78
    ctx->r4 = ctx->r4 & 0X78;
    // 0x808029F4: addu        $v1, $v1, $a0
    ctx->r3 = ADD32(ctx->r3, ctx->r4);
    // 0x808029F8: lw          $v1, -0x8($v1)
    ctx->r3 = MEM_W(ctx->r3, -0X8);
    // 0x808029FC: addu        $v1, $at, $v1
    ctx->r3 = ADD32(ctx->r1, ctx->r3);
L_80802A00:
    // 0x80802A00: lui         $at, 0x8017
    ctx->r1 = S32(0X8017 << 16);
    // 0x80802A04: sw          $v0, -0x7B10($at)
    MEM_W(-0X7B10, ctx->r1) = ctx->r2;
    // 0x80802A08: and         $s5, $v1, $s4
    ctx->r21 = ctx->r3 & ctx->r20;
    // 0x80802A0C: lw          $a0, 0x0($s5)
    ctx->r4 = MEM_W(ctx->r21, 0X0);
    // 0x80802A10: beq         $a0, $zero, L_80802A20
    if (ctx->r4 == 0) {
        // 0x80802A14: nop
    
            goto L_80802A20;
    }
    // 0x80802A14: nop

    // 0x80802A18: jal         0x80000000
    // 0x80802A1C: nop

    func_800196F0_1A2F0(rdram, ctx);
        goto after_2;
    // 0x80802A1C: nop

    after_2:
L_80802A20:
    // 0x80802A20: lb          $v0, 0x4($s5)
    ctx->r2 = MEM_B(ctx->r21, 0X4);
    // 0x80802A24: beq         $v0, $zero, L_80802A44
    if (ctx->r2 == 0) {
        // 0x80802A28: nop
    
            goto L_80802A44;
    }
    // 0x80802A28: nop

    // 0x80802A2C: sll         $at, $v0, 3
    ctx->r1 = S32(ctx->r2 << 3);
    // 0x80802A30: sll         $v0, $v0, 4
    ctx->r2 = S32(ctx->r2 << 4);
    // 0x80802A34: addu        $at, $v0, $at
    ctx->r1 = ADD32(ctx->r2, ctx->r1);
    // 0x80802A38: addu        $a0, $s5, $at
    ctx->r4 = ADD32(ctx->r21, ctx->r1);
    // 0x80802A3C: jal         0x80802840
    // 0x80802A40: or          $a1, $s0, $zero
    ctx->r5 = ctx->r16 | 0;
    func_80018CA0_198A0(rdram, ctx);
        goto after_3;
    // 0x80802A40: or          $a1, $s0, $zero
    ctx->r5 = ctx->r16 | 0;
    after_3:
L_80802A44:
    // 0x80802A44: lb          $v0, 0x5($s5)
    ctx->r2 = MEM_B(ctx->r21, 0X5);
    // 0x80802A48: beq         $v0, $zero, L_80802A68
    if (ctx->r2 == 0) {
        // 0x80802A4C: nop
    
            goto L_80802A68;
    }
    // 0x80802A4C: nop

    // 0x80802A50: sll         $at, $v0, 3
    ctx->r1 = S32(ctx->r2 << 3);
    // 0x80802A54: sll         $v0, $v0, 4
    ctx->r2 = S32(ctx->r2 << 4);
    // 0x80802A58: addu        $at, $v0, $at
    ctx->r1 = ADD32(ctx->r2, ctx->r1);
    // 0x80802A5C: addu        $a0, $s5, $at
    ctx->r4 = ADD32(ctx->r21, ctx->r1);
    // 0x80802A60: jal         0x80802840
    // 0x80802A64: or          $a1, $s0, $zero
    ctx->r5 = ctx->r16 | 0;
    func_80018CA0_198A0(rdram, ctx);
        goto after_4;
    // 0x80802A64: or          $a1, $s0, $zero
    ctx->r5 = ctx->r16 | 0;
    after_4:
L_80802A68:
    // 0x80802A68: lhu         $at, 0xC($s1)
    ctx->r1 = MEM_HU(ctx->r17, 0XC);
    // 0x80802A6C: lhu         $v0, 0xE($s1)
    ctx->r2 = MEM_HU(ctx->r17, 0XE);
    // 0x80802A70: or          $at, $v0, $at
    ctx->r1 = ctx->r2 | ctx->r1;
    // 0x80802A74: lhu         $v0, 0x10($s1)
    ctx->r2 = MEM_HU(ctx->r17, 0X10);
    // 0x80802A78: or          $at, $at, $v0
    ctx->r1 = ctx->r1 | ctx->r2;
    // 0x80802A7C: andi        $at, $at, 0x4000
    ctx->r1 = ctx->r1 & 0X4000;
    // 0x80802A80: beq         $at, $zero, L_80802A98
    if (ctx->r1 == 0) {
        // 0x80802A84: nop
    
            goto L_80802A98;
    }
    // 0x80802A84: nop

    // 0x80802A88: jal         0x80000000
    // 0x80802A8C: nop

    func_800196A4_1A2A4(rdram, ctx);
        goto after_5;
    // 0x80802A8C: nop

    after_5:
    // 0x80802A90: beq         $s3, $zero, L_80802B70
    if (ctx->r19 == 0) {
        // 0x80802A94: nop
    
            goto L_80802B70;
    }
    // 0x80802A94: nop

L_80802A98:
    // 0x80802A98: lw          $at, -0x7B60($s2)
    ctx->r1 = MEM_W(ctx->r18, -0X7B60);
    // 0x80802A9C: beq         $fp, $at, L_80802AB0
    if (ctx->r30 == ctx->r1) {
        // 0x80802AA0: nop
    
            goto L_80802AB0;
    }
    // 0x80802AA0: nop

L_80802AA4:
    // 0x80802AA4: sw          $fp, -0x7B60($s2)
    MEM_W(-0X7B60, ctx->r18) = ctx->r30;
    // 0x80802AA8: lui         $at, 0x8017
    ctx->r1 = S32(0X8017 << 16);
    // 0x80802AAC: sw          $zero, -0x7ADC($at)
    MEM_W(-0X7ADC, ctx->r1) = 0;
L_80802AB0:
    // 0x80802AB0: lbu         $at, 0x4($s1)
    ctx->r1 = MEM_BU(ctx->r17, 0X4);
    // 0x80802AB4: beq         $at, $zero, L_80802AF4
    if (ctx->r1 == 0) {
        // 0x80802AB8: nop
    
            goto L_80802AF4;
    }
    // 0x80802AB8: nop

    // 0x80802ABC: or          $a0, $s1, $zero
    ctx->r4 = ctx->r17 | 0;
    // 0x80802AC0: jal         0x80000000
    // 0x80802AC4: or          $a1, $s0, $zero
    ctx->r5 = ctx->r16 | 0;
    func_80018F3C_19B3C(rdram, ctx);
        goto after_6;
    // 0x80802AC4: or          $a1, $s0, $zero
    ctx->r5 = ctx->r16 | 0;
    after_6:
    // 0x80802AC8: beq         $v0, $zero, L_80802B08
    if (ctx->r2 == 0) {
        // 0x80802ACC: nop
    
            goto L_80802B08;
    }
    // 0x80802ACC: nop

    // 0x80802AD0: lb          $at, 0x4($s1)
    ctx->r1 = MEM_B(ctx->r17, 0X4);
    // 0x80802AD4: sll         $v1, $at, 3
    ctx->r3 = S32(ctx->r1 << 3);
    // 0x80802AD8: sll         $at, $at, 4
    ctx->r1 = S32(ctx->r1 << 4);
    // 0x80802ADC: addu        $at, $at, $v1
    ctx->r1 = ADD32(ctx->r1, ctx->r3);
    // 0x80802AE0: addu        $a0, $s1, $at
    ctx->r4 = ADD32(ctx->r17, ctx->r1);
    // 0x80802AE4: jal         0x80802840
    // 0x80802AE8: or          $a1, $v0, $zero
    ctx->r5 = ctx->r2 | 0;
    func_80018CA0_198A0(rdram, ctx);
        goto after_7;
    // 0x80802AE8: or          $a1, $v0, $zero
    ctx->r5 = ctx->r2 | 0;
    after_7:
    // 0x80802AEC: j           L_80802B08
    // 0x80802AF0: nop

        goto L_80802B08;
    // 0x80802AF0: nop

L_80802AF4:
    // 0x80802AF4: lw          $at, 0x78($s0)
    ctx->r1 = MEM_W(ctx->r16, 0X78);
    // 0x80802AF8: beq         $at, $zero, L_80802B08
    if (ctx->r1 == 0) {
        // 0x80802AFC: nop
    
            goto L_80802B08;
    }
    // 0x80802AFC: nop

    // 0x80802B00: jal         0x80000000
    // 0x80802B04: or          $a0, $s0, $zero
    ctx->r4 = ctx->r16 | 0;
    func_8003674C_3734C(rdram, ctx);
        goto after_8;
    // 0x80802B04: or          $a0, $s0, $zero
    ctx->r4 = ctx->r16 | 0;
    after_8:
L_80802B08:
    // 0x80802B08: jal         0x80000000
    // 0x80802B0C: nop

    func_800196A4_1A2A4(rdram, ctx);
        goto after_9;
    // 0x80802B0C: nop

    after_9:
    // 0x80802B10: bne         $s3, $zero, L_80802B34
    if (ctx->r19 != 0) {
        // 0x80802B14: nop
    
            goto L_80802B34;
    }
    // 0x80802B14: nop

    // 0x80802B18: lw          $at, -0x3A34($s7)
    ctx->r1 = MEM_W(ctx->r23, -0X3A34);
    // 0x80802B1C: addiu       $v0, $at, 0x8
    ctx->r2 = ADD32(ctx->r1, 0X8);
    // 0x80802B20: sw          $v0, -0x3A34($s7)
    MEM_W(-0X3A34, ctx->r23) = ctx->r2;
    // 0x80802B24: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x80802B28: sw          $v0, 0x4($at)
    MEM_W(0X4, ctx->r1) = ctx->r2;
    // 0x80802B2C: lw          $v0, 0x24($sp)
    ctx->r2 = MEM_W(ctx->r29, 0X24);
    // 0x80802B30: sw          $v0, 0x0($at)
    MEM_W(0X0, ctx->r1) = ctx->r2;
L_80802B34:
    // 0x80802B34: lbu         $at, 0x5($s1)
    ctx->r1 = MEM_BU(ctx->r17, 0X5);
    // 0x80802B38: beq         $at, $zero, L_80802BA0
    if (ctx->r1 == 0) {
        // 0x80802B3C: nop
    
            goto L_80802BA0;
    }
    // 0x80802B3C: nop

    // 0x80802B40: or          $a0, $s1, $zero
    ctx->r4 = ctx->r17 | 0;
    // 0x80802B44: jal         0x80000000
    // 0x80802B48: or          $a1, $s0, $zero
    ctx->r5 = ctx->r16 | 0;
    func_8001904C_19C4C(rdram, ctx);
        goto after_10;
    // 0x80802B48: or          $a1, $s0, $zero
    ctx->r5 = ctx->r16 | 0;
    after_10:
    // 0x80802B4C: beq         $v0, $zero, L_80802BB4
    if (ctx->r2 == 0) {
        // 0x80802B50: nop
    
            goto L_80802BB4;
    }
    // 0x80802B50: nop

    // 0x80802B54: or          $s0, $v0, $zero
    ctx->r16 = ctx->r2 | 0;
    // 0x80802B58: lb          $at, 0x5($s1)
    ctx->r1 = MEM_B(ctx->r17, 0X5);
    // 0x80802B5C: sll         $v0, $at, 3
    ctx->r2 = S32(ctx->r1 << 3);
    // 0x80802B60: sll         $at, $at, 4
    ctx->r1 = S32(ctx->r1 << 4);
    // 0x80802B64: addu        $at, $at, $v0
    ctx->r1 = ADD32(ctx->r1, ctx->r2);
    // 0x80802B68: j           L_808028C4
    // 0x80802B6C: addu        $s1, $s1, $at
    ctx->r17 = ADD32(ctx->r17, ctx->r1);
        goto L_808028C4;
    // 0x80802B6C: addu        $s1, $s1, $at
    ctx->r17 = ADD32(ctx->r17, ctx->r1);
L_80802B70:
    // 0x80802B70: lw          $at, -0x3A34($s7)
    ctx->r1 = MEM_W(ctx->r23, -0X3A34);
    // 0x80802B74: addiu       $v0, $at, 0x8
    ctx->r2 = ADD32(ctx->r1, 0X8);
    // 0x80802B78: sw          $v0, -0x3A34($s7)
    MEM_W(-0X3A34, ctx->r23) = ctx->r2;
    // 0x80802B7C: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x80802B80: sw          $v0, 0x4($at)
    MEM_W(0X4, ctx->r1) = ctx->r2;
    // 0x80802B84: lw          $v0, 0x24($sp)
    ctx->r2 = MEM_W(ctx->r29, 0X24);
    // 0x80802B88: sw          $v0, 0x0($at)
    MEM_W(0X0, ctx->r1) = ctx->r2;
    // 0x80802B8C: lw          $at, -0x7B60($s2)
    ctx->r1 = MEM_W(ctx->r18, -0X7B60);
    // 0x80802B90: bne         $fp, $at, L_80802AA4
    if (ctx->r30 != ctx->r1) {
        // 0x80802B94: nop
    
            goto L_80802AA4;
    }
    // 0x80802B94: nop

    // 0x80802B98: j           L_80802AB0
    // 0x80802B9C: nop

        goto L_80802AB0;
    // 0x80802B9C: nop

L_80802BA0:
    // 0x80802BA0: lw          $at, 0x74($s0)
    ctx->r1 = MEM_W(ctx->r16, 0X74);
    // 0x80802BA4: beq         $at, $zero, L_80802BB4
    if (ctx->r1 == 0) {
        // 0x80802BA8: nop
    
            goto L_80802BB4;
    }
    // 0x80802BA8: nop

    // 0x80802BAC: jal         0x80000000
    // 0x80802BB0: or          $a0, $s0, $zero
    ctx->r4 = ctx->r16 | 0;
    func_80036798_37398(rdram, ctx);
        goto after_11;
    // 0x80802BB0: or          $a0, $s0, $zero
    ctx->r4 = ctx->r16 | 0;
    after_11:
L_80802BB4:
    // 0x80802BB4: lw          $s0, 0x28($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X28);
    // 0x80802BB8: lw          $s1, 0x2C($sp)
    ctx->r17 = MEM_W(ctx->r29, 0X2C);
    // 0x80802BBC: lw          $s2, 0x30($sp)
    ctx->r18 = MEM_W(ctx->r29, 0X30);
    // 0x80802BC0: lw          $s3, 0x34($sp)
    ctx->r19 = MEM_W(ctx->r29, 0X34);
    // 0x80802BC4: lw          $s4, 0x38($sp)
    ctx->r20 = MEM_W(ctx->r29, 0X38);
    // 0x80802BC8: lw          $s5, 0x3C($sp)
    ctx->r21 = MEM_W(ctx->r29, 0X3C);
    // 0x80802BCC: lw          $s6, 0x40($sp)
    ctx->r22 = MEM_W(ctx->r29, 0X40);
    // 0x80802BD0: lw          $s7, 0x44($sp)
    ctx->r23 = MEM_W(ctx->r29, 0X44);
    // 0x80802BD4: lw          $fp, 0x48($sp)
    ctx->r30 = MEM_W(ctx->r29, 0X48);
    // 0x80802BD8: lw          $ra, 0x4C($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X4C);
    // 0x80802BDC: jr          $ra
    // 0x80802BE0: addiu       $sp, $sp, 0x50
    ctx->r29 = ADD32(ctx->r29, 0X50);
    return;
    // 0x80802BE0: addiu       $sp, $sp, 0x50
    ctx->r29 = ADD32(ctx->r29, 0X50);
;}
RECOMP_FUNC void func_80021740_22340(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x80802BE4: addiu       $sp, $sp, -0x20
    ctx->r29 = ADD32(ctx->r29, -0X20);
    // 0x80802BE8: sw          $ra, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->r31;
    // 0x80802BEC: sw          $s1, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r17;
    // 0x80802BF0: sw          $s0, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r16;
    // 0x80802BF4: lbu         $at, 0xE($a0)
    ctx->r1 = MEM_BU(ctx->r4, 0XE);
    // 0x80802BF8: andi        $at, $at, 0x20
    ctx->r1 = ctx->r1 & 0X20;
    // 0x80802BFC: bne         $at, $zero, L_80802C44
    if (ctx->r1 != 0) {
        // 0x80802C00: nop
    
            goto L_80802C44;
    }
    // 0x80802C00: nop

    // 0x80802C04: lui         $at, 0x8016
    ctx->r1 = S32(0X8016 << 16);
    // 0x80802C08: lw          $s1, -0x3A34($at)
    ctx->r17 = MEM_W(ctx->r1, -0X3A34);
    // 0x80802C0C: addiu       $v0, $s1, 0x8
    ctx->r2 = ADD32(ctx->r17, 0X8);
    // 0x80802C10: sw          $v0, -0x3A34($at)
    MEM_W(-0X3A34, ctx->r1) = ctx->r2;
    // 0x80802C14: lui         $at, 0xBC00
    ctx->r1 = S32(0XBC00 << 16);
    // 0x80802C18: ori         $at, $at, 0x2006
    ctx->r1 = ctx->r1 | 0X2006;
    // 0x80802C1C: sw          $at, 0x0($s1)
    MEM_W(0X0, ctx->r17) = ctx->r1;
    // 0x80802C20: lh          $at, 0xC($a0)
    ctx->r1 = MEM_H(ctx->r4, 0XC);
    // 0x80802C24: or          $s0, $a0, $zero
    ctx->r16 = ctx->r4 | 0;
    // 0x80802C28: jal         0x80000000
    // 0x80802C2C: or          $a0, $at, $zero
    ctx->r4 = ctx->r1 | 0;
    func_800141C4_14DC4(rdram, ctx);
        goto after_0;
    // 0x80802C2C: or          $a0, $at, $zero
    ctx->r4 = ctx->r1 | 0;
    after_0:
    // 0x80802C30: or          $a0, $s0, $zero
    ctx->r4 = ctx->r16 | 0;
    // 0x80802C34: lui         $v1, 0x800
    ctx->r3 = S32(0X800 << 16);
    // 0x80802C38: sw          $v0, 0x4($s1)
    MEM_W(0X4, ctx->r17) = ctx->r2;
    // 0x80802C3C: j           L_80802C5C
    // 0x80802C40: sw          $v1, 0x38($s0)
    MEM_W(0X38, ctx->r16) = ctx->r3;
        goto L_80802C5C;
    // 0x80802C40: sw          $v1, 0x38($s0)
    MEM_W(0X38, ctx->r16) = ctx->r3;
L_80802C44:
    // 0x80802C44: lw          $v1, 0x38($a0)
    ctx->r3 = MEM_W(ctx->r4, 0X38);
    // 0x80802C48: addiu       $v0, $zero, -0x1
    ctx->r2 = ADD32(0, -0X1);
    // 0x80802C4C: bne         $v1, $v0, L_80802C5C
    if (ctx->r3 != ctx->r2) {
        // 0x80802C50: nop
    
            goto L_80802C5C;
    }
    // 0x80802C50: nop

    // 0x80802C54: sw          $zero, 0x0($v0)
    MEM_W(0X0, ctx->r2) = 0;
    // 0x80802C58: addiu       $v1, $zero, -0x1
    ctx->r3 = ADD32(0, -0X1);
L_80802C5C:
    // 0x80802C5C: lhu         $a1, 0xE($a0)
    ctx->r5 = MEM_HU(ctx->r4, 0XE);
    // 0x80802C60: sll         $at, $a1, 16
    ctx->r1 = S32(ctx->r5 << 16);
    // 0x80802C64: sra         $v0, $at, 16
    ctx->r2 = S32(SIGNED(ctx->r1) >> 16);
    // 0x80802C68: andi        $at, $a1, 0x4
    ctx->r1 = ctx->r5 & 0X4;
    // 0x80802C6C: bne         $at, $zero, L_80802C98
    if (ctx->r1 != 0) {
        // 0x80802C70: nop
    
            goto L_80802C98;
    }
    // 0x80802C70: nop

    // 0x80802C74: andi        $at, $a1, 0x8
    ctx->r1 = ctx->r5 & 0X8;
    // 0x80802C78: bne         $at, $zero, L_80802CCC
    if (ctx->r1 != 0) {
        // 0x80802C7C: nop
    
            goto L_80802CCC;
    }
    // 0x80802C7C: nop

    // 0x80802C80: addiu       $a1, $zero, 0x10
    ctx->r5 = ADD32(0, 0X10);
    // 0x80802C84: andi        $at, $v0, 0x2000
    ctx->r1 = ctx->r2 & 0X2000;
    // 0x80802C88: bne         $at, $zero, L_80802CA8
    if (ctx->r1 != 0) {
        // 0x80802C8C: sh          $a1, 0x40($a0)
        MEM_H(0X40, ctx->r4) = ctx->r5;
            goto L_80802CA8;
    }
    // 0x80802C8C: sh          $a1, 0x40($a0)
    MEM_H(0X40, ctx->r4) = ctx->r5;
    // 0x80802C90: j           L_80802CDC
    // 0x80802C94: nop

        goto L_80802CDC;
    // 0x80802C94: nop

L_80802C98:
    // 0x80802C98: addiu       $a1, $zero, 0x4
    ctx->r5 = ADD32(0, 0X4);
    // 0x80802C9C: andi        $at, $v0, 0x2000
    ctx->r1 = ctx->r2 & 0X2000;
    // 0x80802CA0: beq         $at, $zero, L_80802CDC
    if (ctx->r1 == 0) {
        // 0x80802CA4: sh          $a1, 0x40($a0)
        MEM_H(0X40, ctx->r4) = ctx->r5;
            goto L_80802CDC;
    }
    // 0x80802CA4: sh          $a1, 0x40($a0)
    MEM_H(0X40, ctx->r4) = ctx->r5;
L_80802CA8:
    // 0x80802CA8: andi        $at, $v0, 0x4000
    ctx->r1 = ctx->r2 & 0X4000;
    // 0x80802CAC: bne         $at, $zero, L_80802D24
    if (ctx->r1 != 0) {
        // 0x80802CB0: nop
    
            goto L_80802D24;
    }
    // 0x80802CB0: nop

L_80802CB4:
    // 0x80802CB4: bltz        $v0, L_80802D34
    if (SIGNED(ctx->r2) < 0) {
        // 0x80802CB8: nop
    
            goto L_80802D34;
    }
    // 0x80802CB8: nop

    // 0x80802CBC: jal         0x80803300
    // 0x80802CC0: nop

    func_80022A74_23674(rdram, ctx);
        goto after_1;
    // 0x80802CC0: nop

    after_1:
    // 0x80802CC4: j           L_80802D48
    // 0x80802CC8: nop

        goto L_80802D48;
    // 0x80802CC8: nop

L_80802CCC:
    // 0x80802CCC: addiu       $a1, $zero, 0x8
    ctx->r5 = ADD32(0, 0X8);
    // 0x80802CD0: andi        $at, $v0, 0x2000
    ctx->r1 = ctx->r2 & 0X2000;
    // 0x80802CD4: bne         $at, $zero, L_80802CA8
    if (ctx->r1 != 0) {
        // 0x80802CD8: sh          $a1, 0x40($a0)
        MEM_H(0X40, ctx->r4) = ctx->r5;
            goto L_80802CA8;
    }
    // 0x80802CD8: sh          $a1, 0x40($a0)
    MEM_H(0X40, ctx->r4) = ctx->r5;
L_80802CDC:
    // 0x80802CDC: lh          $at, 0x10($a0)
    ctx->r1 = MEM_H(ctx->r4, 0X10);
    // 0x80802CE0: lh          $a2, 0x12($a0)
    ctx->r6 = MEM_H(ctx->r4, 0X12);
    // 0x80802CE4: mult        $a2, $at
    result = S64(S32(ctx->r6)) * S64(S32(ctx->r1)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x80802CE8: mflo        $at
    ctx->r1 = lo;
    // 0x80802CEC: nop

    // 0x80802CF0: nop

    // 0x80802CF4: mult        $at, $a1
    result = S64(S32(ctx->r1)) * S64(S32(ctx->r5)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x80802CF8: mflo        $a1
    ctx->r5 = lo;
    // 0x80802CFC: slti        $at, $a1, 0x0
    ctx->r1 = SIGNED(ctx->r5) < 0X0 ? 1 : 0;
    // 0x80802D00: beq         $at, $zero, L_80802D0C
    if (ctx->r1 == 0) {
        // 0x80802D04: nop
    
            goto L_80802D0C;
    }
    // 0x80802D04: nop

    // 0x80802D08: addiu       $a1, $a1, 0x7
    ctx->r5 = ADD32(ctx->r5, 0X7);
L_80802D0C:
    // 0x80802D0C: sra         $at, $a1, 3
    ctx->r1 = S32(SIGNED(ctx->r5) >> 3);
    // 0x80802D10: addu        $at, $v1, $at
    ctx->r1 = ADD32(ctx->r3, ctx->r1);
    // 0x80802D14: sw          $at, 0x3C($a0)
    MEM_W(0X3C, ctx->r4) = ctx->r1;
    // 0x80802D18: andi        $at, $v0, 0x4000
    ctx->r1 = ctx->r2 & 0X4000;
    // 0x80802D1C: beq         $at, $zero, L_80802CB4
    if (ctx->r1 == 0) {
        // 0x80802D20: nop
    
            goto L_80802CB4;
    }
    // 0x80802D20: nop

L_80802D24:
    // 0x80802D24: jal         0x80802D5C
    // 0x80802D28: nop

    func_80022214_22E14(rdram, ctx);
        goto after_2;
    // 0x80802D28: nop

    after_2:
    // 0x80802D2C: j           L_80802D48
    // 0x80802D30: nop

        goto L_80802D48;
    // 0x80802D30: nop

L_80802D34:
    // 0x80802D34: lw          $a3, 0x18($a0)
    ctx->r7 = MEM_W(ctx->r4, 0X18);
    // 0x80802D38: lw          $a2, 0x14($a0)
    ctx->r6 = MEM_W(ctx->r4, 0X14);
    // 0x80802D3C: lw          $a1, 0x3C($a0)
    ctx->r5 = MEM_W(ctx->r4, 0X3C);
    // 0x80802D40: jal         0x80802FA0
    // 0x80802D44: or          $a0, $v1, $zero
    ctx->r4 = ctx->r3 | 0;
    func_80021894_22494(rdram, ctx);
        goto after_3;
    // 0x80802D44: or          $a0, $v1, $zero
    ctx->r4 = ctx->r3 | 0;
    after_3:
L_80802D48:
    // 0x80802D48: lw          $s0, 0x14($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X14);
    // 0x80802D4C: lw          $s1, 0x18($sp)
    ctx->r17 = MEM_W(ctx->r29, 0X18);
    // 0x80802D50: lw          $ra, 0x1C($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X1C);
    // 0x80802D54: jr          $ra
    // 0x80802D58: addiu       $sp, $sp, 0x20
    ctx->r29 = ADD32(ctx->r29, 0X20);
    return;
    // 0x80802D58: addiu       $sp, $sp, 0x20
    ctx->r29 = ADD32(ctx->r29, 0X20);
;}
RECOMP_FUNC void func_80022A74_23674(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x80803300: addiu       $sp, $sp, -0x80
    ctx->r29 = ADD32(ctx->r29, -0X80);
    // 0x80803304: sdc1        $f24, 0x78($sp)
    CHECK_FR(ctx, 24);
    SD(ctx->f24.u64, 0X78, ctx->r29);
    // 0x80803308: sdc1        $f22, 0x70($sp)
    CHECK_FR(ctx, 22);
    SD(ctx->f22.u64, 0X70, ctx->r29);
    // 0x8080330C: sdc1        $f20, 0x68($sp)
    CHECK_FR(ctx, 20);
    SD(ctx->f20.u64, 0X68, ctx->r29);
    // 0x80803310: sw          $ra, 0x64($sp)
    MEM_W(0X64, ctx->r29) = ctx->r31;
    // 0x80803314: sw          $fp, 0x60($sp)
    MEM_W(0X60, ctx->r29) = ctx->r30;
    // 0x80803318: sw          $s7, 0x5C($sp)
    MEM_W(0X5C, ctx->r29) = ctx->r23;
    // 0x8080331C: sw          $s6, 0x58($sp)
    MEM_W(0X58, ctx->r29) = ctx->r22;
    // 0x80803320: sw          $s5, 0x54($sp)
    MEM_W(0X54, ctx->r29) = ctx->r21;
    // 0x80803324: sw          $s4, 0x50($sp)
    MEM_W(0X50, ctx->r29) = ctx->r20;
    // 0x80803328: sw          $s3, 0x4C($sp)
    MEM_W(0X4C, ctx->r29) = ctx->r19;
    // 0x8080332C: sw          $s2, 0x48($sp)
    MEM_W(0X48, ctx->r29) = ctx->r18;
    // 0x80803330: sw          $s1, 0x44($sp)
    MEM_W(0X44, ctx->r29) = ctx->r17;
    // 0x80803334: sw          $s0, 0x40($sp)
    MEM_W(0X40, ctx->r29) = ctx->r16;
    // 0x80803338: lwc1        $f0, 0x24($a0)
    ctx->f0.u32l = MEM_W(ctx->r4, 0X24);
    // 0x8080333C: trunc.w.s   $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    ctx->f0.u32l = TRUNC_W_S(ctx->f0.fl);
    // 0x80803340: mfc1        $at, $f0
    ctx->r1 = (int32_t)ctx->f0.u32l;
    // 0x80803344: nop

    // 0x80803348: blez        $at, L_80803564
    if (SIGNED(ctx->r1) <= 0) {
        // 0x8080334C: sw          $at, 0x3C($sp)
        MEM_W(0X3C, ctx->r29) = ctx->r1;
            goto L_80803564;
    }
    // 0x8080334C: sw          $at, 0x3C($sp)
    MEM_W(0X3C, ctx->r29) = ctx->r1;
    // 0x80803350: lh          $s3, 0x10($a0)
    ctx->r19 = MEM_H(ctx->r4, 0X10);
    // 0x80803354: blez        $s3, L_80803564
    if (SIGNED(ctx->r19) <= 0) {
        // 0x80803358: or          $s0, $a0, $zero
        ctx->r16 = ctx->r4 | 0;
            goto L_80803564;
    }
    // 0x80803358: or          $s0, $a0, $zero
    ctx->r16 = ctx->r4 | 0;
    // 0x8080335C: lh          $s4, 0x12($s0)
    ctx->r20 = MEM_H(ctx->r16, 0X12);
    // 0x80803360: blez        $s4, L_80803564
    if (SIGNED(ctx->r20) <= 0) {
        // 0x80803364: nop
    
            goto L_80803564;
    }
    // 0x80803364: nop

    // 0x80803368: lwc1        $f22, 0x18($s0)
    ctx->f22.u32l = MEM_W(ctx->r16, 0X18);
    // 0x8080336C: lwc1        $f20, 0x20($s0)
    ctx->f20.u32l = MEM_W(ctx->r16, 0X20);
    // 0x80803370: lwc1        $f0, 0x28($s0)
    ctx->f0.u32l = MEM_W(ctx->r16, 0X28);
    // 0x80803374: trunc.w.s   $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    ctx->f0.u32l = TRUNC_W_S(ctx->f0.fl);
    // 0x80803378: mfc1        $s6, $f0
    ctx->r22 = (int32_t)ctx->f0.u32l;
    // 0x8080337C: lwc1        $f0, 0x14($s0)
    ctx->f0.u32l = MEM_W(ctx->r16, 0X14);
    // 0x80803380: trunc.w.s   $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    ctx->f0.u32l = TRUNC_W_S(ctx->f0.fl);
    // 0x80803384: mfc1        $s1, $f0
    ctx->r17 = (int32_t)ctx->f0.u32l;
    // 0x80803388: lwc1        $f24, 0x1C($s0)
    ctx->f24.u32l = MEM_W(ctx->r16, 0X1C);
    // 0x8080338C: jal         0x80803B70
    // 0x80803390: or          $a0, $s0, $zero
    ctx->r4 = ctx->r16 | 0;
    func_80022EC0_23AC0(rdram, ctx);
        goto after_0;
    // 0x80803390: or          $a0, $s0, $zero
    ctx->r4 = ctx->r16 | 0;
    after_0:
    // 0x80803394: addiu       $v1, $zero, 0x800
    ctx->r3 = ADD32(0, 0X800);
    // 0x80803398: lw          $at, 0x3C($sp)
    ctx->r1 = MEM_W(ctx->r29, 0X3C);
    // 0x8080339C: divu        $zero, $v1, $at
    lo = S32(U32(ctx->r3) / U32(ctx->r1)); hi = S32(U32(ctx->r3) % U32(ctx->r1));
    // 0x808033A0: mflo        $at
    ctx->r1 = lo;
    // 0x808033A4: sw          $at, 0x28($sp)
    MEM_W(0X28, ctx->r29) = ctx->r1;
    // 0x808033A8: mfhi        $at
    ctx->r1 = hi;
    // 0x808033AC: sw          $at, 0x2C($sp)
    MEM_W(0X2C, ctx->r29) = ctx->r1;
    // 0x808033B0: nop

    // 0x808033B4: div         $zero, $s1, $s3
    lo = S32(S64(S32(ctx->r17)) / S64(S32(ctx->r19))); hi = S32(S64(S32(ctx->r17)) % S64(S32(ctx->r19)));
    // 0x808033B8: mflo        $at
    ctx->r1 = lo;
    // 0x808033BC: sw          $at, 0x30($sp)
    MEM_W(0X30, ctx->r29) = ctx->r1;
    // 0x808033C0: mfhi        $at
    ctx->r1 = hi;
    // 0x808033C4: blez        $s6, L_80803564
    if (SIGNED(ctx->r22) <= 0) {
        // 0x808033C8: sw          $at, 0x34($sp)
        MEM_W(0X34, ctx->r29) = ctx->r1;
            goto L_80803564;
    }
    // 0x808033C8: sw          $at, 0x34($sp)
    MEM_W(0X34, ctx->r29) = ctx->r1;
    // 0x808033CC: trunc.w.s   $f0, $f22
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 22);
    ctx->f0.u32l = TRUNC_W_S(ctx->f22.fl);
    // 0x808033D0: mfc1        $at, $f0
    ctx->r1 = (int32_t)ctx->f0.u32l;
    // 0x808033D4: trunc.w.s   $f0, $f20
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 20);
    ctx->f0.u32l = TRUNC_W_S(ctx->f20.fl);
    // 0x808033D8: mfc1        $s1, $f0
    ctx->r17 = (int32_t)ctx->f0.u32l;
    // 0x808033DC: trunc.w.s   $f0, $f24
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 24);
    ctx->f0.u32l = TRUNC_W_S(ctx->f24.fl);
    // 0x808033E0: mfc1        $v0, $f0
    ctx->r2 = (int32_t)ctx->f0.u32l;
    // 0x808033E4: nop

    // 0x808033E8: sw          $v0, 0x38($sp)
    MEM_W(0X38, ctx->r29) = ctx->r2;
    // 0x808033EC: lw          $v0, 0x28($sp)
    ctx->r2 = MEM_W(ctx->r29, 0X28);
    // 0x808033F0: mtlo        $v0
    lo = ctx->r2;
    // 0x808033F4: lw          $v0, 0x2C($sp)
    ctx->r2 = MEM_W(ctx->r29, 0X2C);
    // 0x808033F8: mthi        $v0
    hi = ctx->r2;
    // 0x808033FC: mflo        $fp
    ctx->r30 = lo;
    // 0x80803400: lw          $v0, 0x30($sp)
    ctx->r2 = MEM_W(ctx->r29, 0X30);
    // 0x80803404: mtlo        $v0
    lo = ctx->r2;
    // 0x80803408: lw          $v0, 0x34($sp)
    ctx->r2 = MEM_W(ctx->r29, 0X34);
    // 0x8080340C: mthi        $v0
    hi = ctx->r2;
    // 0x80803410: mfhi        $v0
    ctx->r2 = hi;
    // 0x80803414: sra         $a0, $v0, 31
    ctx->r4 = S32(SIGNED(ctx->r2) >> 31);
    // 0x80803418: and         $a0, $a0, $s3
    ctx->r4 = ctx->r4 & ctx->r19;
    // 0x8080341C: addu        $a0, $a0, $v0
    ctx->r4 = ADD32(ctx->r4, ctx->r2);
    // 0x80803420: div         $zero, $at, $s4
    lo = S32(S64(S32(ctx->r1)) / S64(S32(ctx->r20))); hi = S32(S64(S32(ctx->r1)) % S64(S32(ctx->r20)));
    // 0x80803424: mfhi        $at
    ctx->r1 = hi;
    // 0x80803428: sra         $v0, $at, 31
    ctx->r2 = S32(SIGNED(ctx->r1) >> 31);
    // 0x8080342C: and         $v0, $v0, $s4
    ctx->r2 = ctx->r2 & ctx->r20;
    // 0x80803430: addu        $s4, $v0, $at
    ctx->r20 = ADD32(ctx->r2, ctx->r1);
    // 0x80803434: lw          $at, 0x3C($sp)
    ctx->r1 = MEM_W(ctx->r29, 0X3C);
    // 0x80803438: sw          $a0, 0x30($sp)
    MEM_W(0X30, ctx->r29) = ctx->r4;
    // 0x8080343C: addu        $s2, $a0, $at
    ctx->r18 = ADD32(ctx->r4, ctx->r1);
    // 0x80803440: lhu         $v0, 0x12($s0)
    ctx->r2 = MEM_HU(ctx->r16, 0X12);
    // 0x80803444: sltu        $s3, $v1, $at
    ctx->r19 = ctx->r3 < ctx->r1 ? 1 : 0;
    // 0x80803448: j           L_8080345C
    // 0x8080344C: sw          $s2, 0x28($sp)
    MEM_W(0X28, ctx->r29) = ctx->r18;
        goto L_8080345C;
    // 0x8080344C: sw          $s2, 0x28($sp)
    MEM_W(0X28, ctx->r29) = ctx->r18;
L_80803450:
    // 0x80803450: subu        $s6, $s6, $s5
    ctx->r22 = SUB32(ctx->r22, ctx->r21);
    // 0x80803454: blez        $s6, L_80803564
    if (SIGNED(ctx->r22) <= 0) {
        // 0x80803458: addu        $s1, $s5, $s1
        ctx->r17 = ADD32(ctx->r21, ctx->r17);
            goto L_80803564;
    }
    // 0x80803458: addu        $s1, $s5, $s1
    ctx->r17 = ADD32(ctx->r21, ctx->r17);
L_8080345C:
    // 0x8080345C: slt         $at, $s6, $fp
    ctx->r1 = SIGNED(ctx->r22) < SIGNED(ctx->r30) ? 1 : 0;
    // 0x80803460: bne         $at, $zero, L_8080346C
    if (ctx->r1 != 0) {
        // 0x80803464: or          $v1, $s6, $zero
        ctx->r3 = ctx->r22 | 0;
            goto L_8080346C;
    }
    // 0x80803464: or          $v1, $s6, $zero
    ctx->r3 = ctx->r22 | 0;
    // 0x80803468: or          $v1, $fp, $zero
    ctx->r3 = ctx->r30 | 0;
L_8080346C:
    // 0x8080346C: bne         $s3, $zero, L_80803478
    if (ctx->r19 != 0) {
        // 0x80803470: addiu       $s5, $zero, 0x1
        ctx->r21 = ADD32(0, 0X1);
            goto L_80803478;
    }
    // 0x80803470: addiu       $s5, $zero, 0x1
    ctx->r21 = ADD32(0, 0X1);
    // 0x80803474: or          $s5, $v1, $zero
    ctx->r21 = ctx->r3 | 0;
L_80803478:
    // 0x80803478: sll         $at, $v0, 16
    ctx->r1 = S32(ctx->r2 << 16);
    // 0x8080347C: sra         $at, $at, 16
    ctx->r1 = S32(SIGNED(ctx->r1) >> 16);
    // 0x80803480: subu        $v1, $at, $s4
    ctx->r3 = SUB32(ctx->r1, ctx->r20);
    // 0x80803484: slt         $at, $s5, $v1
    ctx->r1 = SIGNED(ctx->r21) < SIGNED(ctx->r3) ? 1 : 0;
    // 0x80803488: bne         $at, $zero, L_80803494
    if (ctx->r1 != 0) {
        // 0x8080348C: nop
    
            goto L_80803494;
    }
    // 0x8080348C: nop

    // 0x80803490: or          $s5, $v1, $zero
    ctx->r21 = ctx->r3 | 0;
L_80803494:
    // 0x80803494: blez        $s5, L_80803510
    if (SIGNED(ctx->r21) <= 0) {
        // 0x80803498: nop
    
            goto L_80803510;
    }
    // 0x80803498: nop

    // 0x8080349C: lh          $v0, 0x10($s0)
    ctx->r2 = MEM_H(ctx->r16, 0X10);
    // 0x808034A0: slt         $at, $v0, $s2
    ctx->r1 = SIGNED(ctx->r2) < SIGNED(ctx->r18) ? 1 : 0;
    // 0x808034A4: beq         $at, $zero, L_80803520
    if (ctx->r1 == 0) {
        // 0x808034A8: nop
    
            goto L_80803520;
    }
    // 0x808034A8: nop

    // 0x808034AC: sw          $s0, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r16;
    // 0x808034B0: sw          $s5, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r21;
    // 0x808034B4: lw          $a2, 0x30($sp)
    ctx->r6 = MEM_W(ctx->r29, 0X30);
    // 0x808034B8: subu        $s2, $v0, $a2
    ctx->r18 = SUB32(ctx->r2, ctx->r6);
    // 0x808034BC: sw          $s2, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r18;
    // 0x808034C0: or          $s7, $s3, $zero
    ctx->r23 = ctx->r19 | 0;
    // 0x808034C4: lw          $s3, 0x38($sp)
    ctx->r19 = MEM_W(ctx->r29, 0X38);
    // 0x808034C8: or          $a0, $s3, $zero
    ctx->r4 = ctx->r19 | 0;
    // 0x808034CC: or          $a1, $s1, $zero
    ctx->r5 = ctx->r17 | 0;
    // 0x808034D0: jal         0x80803EE4
    // 0x808034D4: or          $a3, $s4, $zero
    ctx->r7 = ctx->r20 | 0;
    func_80022500_23100(rdram, ctx);
        goto after_1;
    // 0x808034D4: or          $a3, $s4, $zero
    ctx->r7 = ctx->r20 | 0;
    after_1:
    // 0x808034D8: sw          $s0, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r16;
    // 0x808034DC: sw          $s5, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r21;
    // 0x808034E0: lw          $at, 0x3C($sp)
    ctx->r1 = MEM_W(ctx->r29, 0X3C);
    // 0x808034E4: subu        $at, $at, $s2
    ctx->r1 = SUB32(ctx->r1, ctx->r18);
    // 0x808034E8: sw          $at, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r1;
    // 0x808034EC: addu        $a0, $s2, $s3
    ctx->r4 = ADD32(ctx->r18, ctx->r19);
    // 0x808034F0: or          $s3, $s7, $zero
    ctx->r19 = ctx->r23 | 0;
    // 0x808034F4: lw          $s2, 0x28($sp)
    ctx->r18 = MEM_W(ctx->r29, 0X28);
    // 0x808034F8: or          $a1, $s1, $zero
    ctx->r5 = ctx->r17 | 0;
    // 0x808034FC: addiu       $a2, $zero, 0x0
    ctx->r6 = ADD32(0, 0X0);
    // 0x80803500: jal         0x80803EE4
    // 0x80803504: or          $a3, $s4, $zero
    ctx->r7 = ctx->r20 | 0;
    func_80022500_23100(rdram, ctx);
        goto after_2;
    // 0x80803504: or          $a3, $s4, $zero
    ctx->r7 = ctx->r20 | 0;
    after_2:
    // 0x80803508: j           L_80803544
    // 0x8080350C: nop

        goto L_80803544;
    // 0x8080350C: nop

L_80803510:
    // 0x80803510: bgtz        $s6, L_8080345C
    if (SIGNED(ctx->r22) > 0) {
        // 0x80803514: addiu       $s4, $zero, 0x0
        ctx->r20 = ADD32(0, 0X0);
            goto L_8080345C;
    }
    // 0x80803514: addiu       $s4, $zero, 0x0
    ctx->r20 = ADD32(0, 0X0);
    // 0x80803518: j           L_80803564
    // 0x8080351C: nop

        goto L_80803564;
    // 0x8080351C: nop

L_80803520:
    // 0x80803520: sw          $s0, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r16;
    // 0x80803524: sw          $s5, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r21;
    // 0x80803528: lw          $at, 0x3C($sp)
    ctx->r1 = MEM_W(ctx->r29, 0X3C);
    // 0x8080352C: sw          $at, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r1;
    // 0x80803530: lw          $a0, 0x38($sp)
    ctx->r4 = MEM_W(ctx->r29, 0X38);
    // 0x80803534: or          $a1, $s1, $zero
    ctx->r5 = ctx->r17 | 0;
    // 0x80803538: lw          $a2, 0x30($sp)
    ctx->r6 = MEM_W(ctx->r29, 0X30);
    // 0x8080353C: jal         0x80803EE4
    // 0x80803540: or          $a3, $s4, $zero
    ctx->r7 = ctx->r20 | 0;
    func_80022500_23100(rdram, ctx);
        goto after_3;
    // 0x80803540: or          $a3, $s4, $zero
    ctx->r7 = ctx->r20 | 0;
    after_3:
L_80803544:
    // 0x80803544: addu        $v1, $s5, $s4
    ctx->r3 = ADD32(ctx->r21, ctx->r20);
    // 0x80803548: lh          $v0, 0x12($s0)
    ctx->r2 = MEM_H(ctx->r16, 0X12);
    // 0x8080354C: slt         $at, $v1, $v0
    ctx->r1 = SIGNED(ctx->r3) < SIGNED(ctx->r2) ? 1 : 0;
    // 0x80803550: xori        $at, $at, 0x1
    ctx->r1 = ctx->r1 ^ 0X1;
    // 0x80803554: bne         $at, $zero, L_80803450
    if (ctx->r1 != 0) {
        // 0x80803558: addiu       $s4, $zero, 0x0
        ctx->r20 = ADD32(0, 0X0);
            goto L_80803450;
    }
    // 0x80803558: addiu       $s4, $zero, 0x0
    ctx->r20 = ADD32(0, 0X0);
    // 0x8080355C: j           L_80803450
    // 0x80803560: or          $s4, $v1, $zero
    ctx->r20 = ctx->r3 | 0;
        goto L_80803450;
    // 0x80803560: or          $s4, $v1, $zero
    ctx->r20 = ctx->r3 | 0;
L_80803564:
    // 0x80803564: lw          $s0, 0x40($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X40);
    // 0x80803568: lw          $s1, 0x44($sp)
    ctx->r17 = MEM_W(ctx->r29, 0X44);
    // 0x8080356C: lw          $s2, 0x48($sp)
    ctx->r18 = MEM_W(ctx->r29, 0X48);
    // 0x80803570: lw          $s3, 0x4C($sp)
    ctx->r19 = MEM_W(ctx->r29, 0X4C);
    // 0x80803574: lw          $s4, 0x50($sp)
    ctx->r20 = MEM_W(ctx->r29, 0X50);
    // 0x80803578: lw          $s5, 0x54($sp)
    ctx->r21 = MEM_W(ctx->r29, 0X54);
    // 0x8080357C: lw          $s6, 0x58($sp)
    ctx->r22 = MEM_W(ctx->r29, 0X58);
    // 0x80803580: lw          $s7, 0x5C($sp)
    ctx->r23 = MEM_W(ctx->r29, 0X5C);
    // 0x80803584: lw          $fp, 0x60($sp)
    ctx->r30 = MEM_W(ctx->r29, 0X60);
    // 0x80803588: lw          $ra, 0x64($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X64);
    // 0x8080358C: ldc1        $f20, 0x68($sp)
    CHECK_FR(ctx, 20);
    ctx->f20.u64 = LD(ctx->r29, 0X68);
    // 0x80803590: ldc1        $f22, 0x70($sp)
    CHECK_FR(ctx, 22);
    ctx->f22.u64 = LD(ctx->r29, 0X70);
    // 0x80803594: ldc1        $f24, 0x78($sp)
    CHECK_FR(ctx, 24);
    ctx->f24.u64 = LD(ctx->r29, 0X78);
    // 0x80803598: jr          $ra
    // 0x8080359C: addiu       $sp, $sp, 0x80
    ctx->r29 = ADD32(ctx->r29, 0X80);
    return;
    // 0x8080359C: addiu       $sp, $sp, 0x80
    ctx->r29 = ADD32(ctx->r29, 0X80);
;}
RECOMP_FUNC void func_80022214_22E14(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x80802D5C: addiu       $sp, $sp, -0x78
    ctx->r29 = ADD32(ctx->r29, -0X78);
    // 0x80802D60: sdc1        $f30, 0x70($sp)
    CHECK_FR(ctx, 30);
    SD(ctx->f30.u64, 0X70, ctx->r29);
    // 0x80802D64: sdc1        $f28, 0x68($sp)
    CHECK_FR(ctx, 28);
    SD(ctx->f28.u64, 0X68, ctx->r29);
    // 0x80802D68: sdc1        $f26, 0x60($sp)
    CHECK_FR(ctx, 26);
    SD(ctx->f26.u64, 0X60, ctx->r29);
    // 0x80802D6C: sdc1        $f24, 0x58($sp)
    CHECK_FR(ctx, 24);
    SD(ctx->f24.u64, 0X58, ctx->r29);
    // 0x80802D70: sdc1        $f22, 0x50($sp)
    CHECK_FR(ctx, 22);
    SD(ctx->f22.u64, 0X50, ctx->r29);
    // 0x80802D74: sdc1        $f20, 0x48($sp)
    CHECK_FR(ctx, 20);
    SD(ctx->f20.u64, 0X48, ctx->r29);
    // 0x80802D78: sw          $ra, 0x44($sp)
    MEM_W(0X44, ctx->r29) = ctx->r31;
    // 0x80802D7C: sw          $fp, 0x40($sp)
    MEM_W(0X40, ctx->r29) = ctx->r30;
    // 0x80802D80: sw          $s7, 0x3C($sp)
    MEM_W(0X3C, ctx->r29) = ctx->r23;
    // 0x80802D84: sw          $s6, 0x38($sp)
    MEM_W(0X38, ctx->r29) = ctx->r22;
    // 0x80802D88: sw          $s5, 0x34($sp)
    MEM_W(0X34, ctx->r29) = ctx->r21;
    // 0x80802D8C: sw          $s4, 0x30($sp)
    MEM_W(0X30, ctx->r29) = ctx->r20;
    // 0x80802D90: sw          $s3, 0x2C($sp)
    MEM_W(0X2C, ctx->r29) = ctx->r19;
    // 0x80802D94: sw          $s2, 0x28($sp)
    MEM_W(0X28, ctx->r29) = ctx->r18;
    // 0x80802D98: sw          $s1, 0x24($sp)
    MEM_W(0X24, ctx->r29) = ctx->r17;
    // 0x80802D9C: sw          $s0, 0x20($sp)
    MEM_W(0X20, ctx->r29) = ctx->r16;
    // 0x80802DA0: lwc1        $f20, 0x18($a0)
    ctx->f20.u32l = MEM_W(ctx->r4, 0X18);
    // 0x80802DA4: lwc1        $f22, 0x1C($a0)
    ctx->f22.u32l = MEM_W(ctx->r4, 0X1C);
    // 0x80802DA8: lwc1        $f30, 0x28($a0)
    ctx->f30.u32l = MEM_W(ctx->r4, 0X28);
    // 0x80802DAC: lwc1        $f24, 0x20($a0)
    ctx->f24.u32l = MEM_W(ctx->r4, 0X20);
    // 0x80802DB0: lwc1        $f26, 0x14($a0)
    ctx->f26.u32l = MEM_W(ctx->r4, 0X14);
    // 0x80802DB4: lwc1        $f28, 0x24($a0)
    ctx->f28.u32l = MEM_W(ctx->r4, 0X24);
    // 0x80802DB8: jal         0x80803B70
    // 0x80802DBC: or          $s0, $a0, $zero
    ctx->r16 = ctx->r4 | 0;
    func_80022EC0_23AC0(rdram, ctx);
        goto after_0;
    // 0x80802DBC: or          $s0, $a0, $zero
    ctx->r16 = ctx->r4 | 0;
    after_0:
    // 0x80802DC0: trunc.w.s   $f0, $f30
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 30);
    ctx->f0.u32l = TRUNC_W_S(ctx->f30.fl);
    // 0x80802DC4: mfc1        $v0, $f0
    ctx->r2 = (int32_t)ctx->f0.u32l;
    // 0x80802DC8: nop

    // 0x80802DCC: blez        $v0, L_80802F58
    if (SIGNED(ctx->r2) <= 0) {
        // 0x80802DD0: nop
    
            goto L_80802F58;
    }
    // 0x80802DD0: nop

    // 0x80802DD4: lui         $at, 0x8080
    ctx->r1 = S32(0X8080 << 16);
    // 0x80802DD8: lwc1        $f0, 0x61CC($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X61CC);
    // 0x80802DDC: trunc.w.s   $f2, $f28
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 28);
    ctx->f2.u32l = TRUNC_W_S(ctx->f28.fl);
    // 0x80802DE0: mfc1        $s1, $f2
    ctx->r17 = (int32_t)ctx->f2.u32l;
    // 0x80802DE4: nop

    // 0x80802DE8: mtc1        $s1, $f2
    ctx->f2.u32l = ctx->r17;
    // 0x80802DEC: nop

    // 0x80802DF0: cvt.s.w     $f2, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    ctx->f2.fl = CVT_S_W(ctx->f2.u32l);
    // 0x80802DF4: div.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = DIV_S(ctx->f0.fl, ctx->f2.fl);
    // 0x80802DF8: trunc.w.s   $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    ctx->f0.u32l = TRUNC_W_S(ctx->f0.fl);
    // 0x80802DFC: trunc.w.s   $f2, $f26
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 26);
    ctx->f2.u32l = TRUNC_W_S(ctx->f26.fl);
    // 0x80802E00: trunc.w.s   $f4, $f24
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 24);
    ctx->f4.u32l = TRUNC_W_S(ctx->f24.fl);
    // 0x80802E04: mfc1        $s2, $f4
    ctx->r18 = (int32_t)ctx->f4.u32l;
    // 0x80802E08: nop

    // 0x80802E0C: addu        $s3, $v0, $s2
    ctx->r19 = ADD32(ctx->r2, ctx->r18);
    // 0x80802E10: mfc1        $s4, $f0
    ctx->r20 = (int32_t)ctx->f0.u32l;
    // 0x80802E14: nop

    // 0x80802E18: mfc1        $s5, $f2
    ctx->r21 = (int32_t)ctx->f2.u32l;
    // 0x80802E1C: trunc.w.s   $f0, $f22
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 22);
    ctx->f0.u32l = TRUNC_W_S(ctx->f22.fl);
    // 0x80802E20: mfc1        $s6, $f0
    ctx->r22 = (int32_t)ctx->f0.u32l;
    // 0x80802E24: trunc.w.s   $f0, $f20
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 20);
    ctx->f0.u32l = TRUNC_W_S(ctx->f20.fl);
    // 0x80802E28: j           L_80802E40
    // 0x80802E2C: mfc1        $s7, $f0
    ctx->r23 = (int32_t)ctx->f0.u32l;
        goto L_80802E40;
    // 0x80802E2C: mfc1        $s7, $f0
    ctx->r23 = (int32_t)ctx->f0.u32l;
L_80802E30:
    // 0x80802E30: addu        $s2, $fp, $s2
    ctx->r18 = ADD32(ctx->r30, ctx->r18);
    // 0x80802E34: slt         $at, $s2, $s3
    ctx->r1 = SIGNED(ctx->r18) < SIGNED(ctx->r19) ? 1 : 0;
    // 0x80802E38: beq         $at, $zero, L_80802F58
    if (ctx->r1 == 0) {
        // 0x80802E3C: addu        $s7, $fp, $s7
        ctx->r23 = ADD32(ctx->r30, ctx->r23);
            goto L_80802F58;
    }
    // 0x80802E3C: addu        $s7, $fp, $s7
    ctx->r23 = ADD32(ctx->r30, ctx->r23);
L_80802E40:
    // 0x80802E40: addu        $at, $s2, $s4
    ctx->r1 = ADD32(ctx->r18, ctx->r20);
    // 0x80802E44: slt         $at, $s3, $at
    ctx->r1 = SIGNED(ctx->r19) < SIGNED(ctx->r1) ? 1 : 0;
    // 0x80802E48: bne         $at, $zero, L_80802E58
    if (ctx->r1 != 0) {
        // 0x80802E4C: nop
    
            goto L_80802E58;
    }
    // 0x80802E4C: nop

    // 0x80802E50: j           L_80802E5C
    // 0x80802E54: or          $fp, $s4, $zero
    ctx->r30 = ctx->r20 | 0;
        goto L_80802E5C;
    // 0x80802E54: or          $fp, $s4, $zero
    ctx->r30 = ctx->r20 | 0;
L_80802E58:
    // 0x80802E58: subu        $fp, $s3, $s2
    ctx->r30 = SUB32(ctx->r19, ctx->r18);
L_80802E5C:
    // 0x80802E5C: lh          $v1, 0x10($s0)
    ctx->r3 = MEM_H(ctx->r16, 0X10);
    // 0x80802E60: blez        $v1, L_80802E7C
    if (SIGNED(ctx->r3) <= 0) {
        // 0x80802E64: or          $v0, $s5, $zero
        ctx->r2 = ctx->r21 | 0;
            goto L_80802E7C;
    }
    // 0x80802E64: or          $v0, $s5, $zero
    ctx->r2 = ctx->r21 | 0;
    // 0x80802E68: div         $zero, $s5, $v1
    lo = S32(S64(S32(ctx->r21)) / S64(S32(ctx->r3))); hi = S32(S64(S32(ctx->r21)) % S64(S32(ctx->r3)));
    // 0x80802E6C: mfhi        $at
    ctx->r1 = hi;
    // 0x80802E70: sra         $v0, $at, 31
    ctx->r2 = S32(SIGNED(ctx->r1) >> 31);
    // 0x80802E74: and         $v0, $v0, $v1
    ctx->r2 = ctx->r2 & ctx->r3;
    // 0x80802E78: addu        $v0, $v0, $at
    ctx->r2 = ADD32(ctx->r2, ctx->r1);
L_80802E7C:
    // 0x80802E7C: lh          $a0, 0x12($s0)
    ctx->r4 = MEM_H(ctx->r16, 0X12);
    // 0x80802E80: blez        $a0, L_80802E9C
    if (SIGNED(ctx->r4) <= 0) {
        // 0x80802E84: or          $v1, $s7, $zero
        ctx->r3 = ctx->r23 | 0;
            goto L_80802E9C;
    }
    // 0x80802E84: or          $v1, $s7, $zero
    ctx->r3 = ctx->r23 | 0;
    // 0x80802E88: div         $zero, $s7, $a0
    lo = S32(S64(S32(ctx->r23)) / S64(S32(ctx->r4))); hi = S32(S64(S32(ctx->r23)) % S64(S32(ctx->r4)));
    // 0x80802E8C: mfhi        $at
    ctx->r1 = hi;
    // 0x80802E90: sra         $v1, $at, 31
    ctx->r3 = S32(SIGNED(ctx->r1) >> 31);
    // 0x80802E94: and         $v1, $v1, $a0
    ctx->r3 = ctx->r3 & ctx->r4;
    // 0x80802E98: addu        $v1, $v1, $at
    ctx->r3 = ADD32(ctx->r3, ctx->r1);
L_80802E9C:
    // 0x80802E9C: lh          $a1, 0x2E($s0)
    ctx->r5 = MEM_H(ctx->r16, 0X2E);
    // 0x80802EA0: lh          $t0, 0x30($s0)
    ctx->r8 = MEM_H(ctx->r16, 0X30);
    // 0x80802EA4: slt         $at, $s2, $t0
    ctx->r1 = SIGNED(ctx->r18) < SIGNED(ctx->r8) ? 1 : 0;
    // 0x80802EA8: xori        $at, $at, 0x1
    ctx->r1 = ctx->r1 ^ 0X1;
    // 0x80802EAC: addiu       $a2, $zero, 0x0
    ctx->r6 = ADD32(0, 0X0);
    // 0x80802EB0: bne         $at, $zero, L_80802EBC
    if (ctx->r1 != 0) {
        // 0x80802EB4: addiu       $a3, $zero, 0x0
        ctx->r7 = ADD32(0, 0X0);
            goto L_80802EBC;
    }
    // 0x80802EB4: addiu       $a3, $zero, 0x0
    ctx->r7 = ADD32(0, 0X0);
    // 0x80802EB8: subu        $a3, $t0, $s2
    ctx->r7 = SUB32(ctx->r8, ctx->r18);
L_80802EBC:
    // 0x80802EBC: slt         $at, $s6, $a1
    ctx->r1 = SIGNED(ctx->r22) < SIGNED(ctx->r5) ? 1 : 0;
    // 0x80802EC0: xori        $at, $at, 0x1
    ctx->r1 = ctx->r1 ^ 0X1;
    // 0x80802EC4: bne         $at, $zero, L_80802ED0
    if (ctx->r1 != 0) {
        // 0x80802EC8: nop
    
            goto L_80802ED0;
    }
    // 0x80802EC8: nop

    // 0x80802ECC: subu        $a2, $a1, $s6
    ctx->r6 = SUB32(ctx->r5, ctx->r22);
L_80802ED0:
    // 0x80802ED0: slt         $at, $a1, $s6
    ctx->r1 = SIGNED(ctx->r5) < SIGNED(ctx->r22) ? 1 : 0;
    // 0x80802ED4: bne         $at, $zero, L_80802EE0
    if (ctx->r1 != 0) {
        // 0x80802ED8: or          $a0, $s6, $zero
        ctx->r4 = ctx->r22 | 0;
            goto L_80802EE0;
    }
    // 0x80802ED8: or          $a0, $s6, $zero
    ctx->r4 = ctx->r22 | 0;
    // 0x80802EDC: or          $a0, $a1, $zero
    ctx->r4 = ctx->r5 | 0;
L_80802EE0:
    // 0x80802EE0: slt         $at, $t0, $s2
    ctx->r1 = SIGNED(ctx->r8) < SIGNED(ctx->r18) ? 1 : 0;
    // 0x80802EE4: bne         $at, $zero, L_80802EF0
    if (ctx->r1 != 0) {
        // 0x80802EE8: or          $a1, $s2, $zero
        ctx->r5 = ctx->r18 | 0;
            goto L_80802EF0;
    }
    // 0x80802EE8: or          $a1, $s2, $zero
    ctx->r5 = ctx->r18 | 0;
    // 0x80802EEC: or          $a1, $t0, $zero
    ctx->r5 = ctx->r8 | 0;
L_80802EF0:
    // 0x80802EF0: subu        $t0, $fp, $a3
    ctx->r8 = SUB32(ctx->r30, ctx->r7);
    // 0x80802EF4: addu        $at, $t0, $a1
    ctx->r1 = ADD32(ctx->r8, ctx->r5);
    // 0x80802EF8: lh          $t1, 0x34($s0)
    ctx->r9 = MEM_H(ctx->r16, 0X34);
    // 0x80802EFC: slt         $at, $t1, $at
    ctx->r1 = SIGNED(ctx->r9) < SIGNED(ctx->r1) ? 1 : 0;
    // 0x80802F00: lh          $t2, 0x32($s0)
    ctx->r10 = MEM_H(ctx->r16, 0X32);
    // 0x80802F04: beq         $at, $zero, L_80802F10
    if (ctx->r1 == 0) {
        // 0x80802F08: nop
    
            goto L_80802F10;
    }
    // 0x80802F08: nop

    // 0x80802F0C: subu        $t0, $t1, $a1
    ctx->r8 = SUB32(ctx->r9, ctx->r5);
L_80802F10:
    // 0x80802F10: subu        $t1, $s1, $a2
    ctx->r9 = SUB32(ctx->r17, ctx->r6);
    // 0x80802F14: addu        $at, $t1, $a0
    ctx->r1 = ADD32(ctx->r9, ctx->r4);
    // 0x80802F18: slt         $at, $t2, $at
    ctx->r1 = SIGNED(ctx->r10) < SIGNED(ctx->r1) ? 1 : 0;
    // 0x80802F1C: beq         $at, $zero, L_80802F28
    if (ctx->r1 == 0) {
        // 0x80802F20: nop
    
            goto L_80802F28;
    }
    // 0x80802F20: nop

    // 0x80802F24: subu        $t1, $t2, $a0
    ctx->r9 = SUB32(ctx->r10, ctx->r4);
L_80802F28:
    // 0x80802F28: blez        $t1, L_80802E30
    if (SIGNED(ctx->r9) <= 0) {
        // 0x80802F2C: nop
    
            goto L_80802E30;
    }
    // 0x80802F2C: nop

    // 0x80802F30: blez        $t0, L_80802E30
    if (SIGNED(ctx->r8) <= 0) {
        // 0x80802F34: nop
    
            goto L_80802E30;
    }
    // 0x80802F34: nop

    // 0x80802F38: sw          $s0, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r16;
    // 0x80802F3C: sw          $t0, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r8;
    // 0x80802F40: sw          $t1, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r9;
    // 0x80802F44: addu        $a2, $a2, $v0
    ctx->r6 = ADD32(ctx->r6, ctx->r2);
    // 0x80802F48: jal         0x80803EE4
    // 0x80802F4C: addu        $a3, $a3, $v1
    ctx->r7 = ADD32(ctx->r7, ctx->r3);
    func_80022500_23100(rdram, ctx);
        goto after_1;
    // 0x80802F4C: addu        $a3, $a3, $v1
    ctx->r7 = ADD32(ctx->r7, ctx->r3);
    after_1:
    // 0x80802F50: j           L_80802E30
    // 0x80802F54: nop

        goto L_80802E30;
    // 0x80802F54: nop

L_80802F58:
    // 0x80802F58: lw          $s0, 0x20($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X20);
    // 0x80802F5C: lw          $s1, 0x24($sp)
    ctx->r17 = MEM_W(ctx->r29, 0X24);
    // 0x80802F60: lw          $s2, 0x28($sp)
    ctx->r18 = MEM_W(ctx->r29, 0X28);
    // 0x80802F64: lw          $s3, 0x2C($sp)
    ctx->r19 = MEM_W(ctx->r29, 0X2C);
    // 0x80802F68: lw          $s4, 0x30($sp)
    ctx->r20 = MEM_W(ctx->r29, 0X30);
    // 0x80802F6C: lw          $s5, 0x34($sp)
    ctx->r21 = MEM_W(ctx->r29, 0X34);
    // 0x80802F70: lw          $s6, 0x38($sp)
    ctx->r22 = MEM_W(ctx->r29, 0X38);
    // 0x80802F74: lw          $s7, 0x3C($sp)
    ctx->r23 = MEM_W(ctx->r29, 0X3C);
    // 0x80802F78: lw          $fp, 0x40($sp)
    ctx->r30 = MEM_W(ctx->r29, 0X40);
    // 0x80802F7C: lw          $ra, 0x44($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X44);
    // 0x80802F80: ldc1        $f20, 0x48($sp)
    CHECK_FR(ctx, 20);
    ctx->f20.u64 = LD(ctx->r29, 0X48);
    // 0x80802F84: ldc1        $f22, 0x50($sp)
    CHECK_FR(ctx, 22);
    ctx->f22.u64 = LD(ctx->r29, 0X50);
    // 0x80802F88: ldc1        $f24, 0x58($sp)
    CHECK_FR(ctx, 24);
    ctx->f24.u64 = LD(ctx->r29, 0X58);
    // 0x80802F8C: ldc1        $f26, 0x60($sp)
    CHECK_FR(ctx, 26);
    ctx->f26.u64 = LD(ctx->r29, 0X60);
    // 0x80802F90: ldc1        $f28, 0x68($sp)
    CHECK_FR(ctx, 28);
    ctx->f28.u64 = LD(ctx->r29, 0X68);
    // 0x80802F94: ldc1        $f30, 0x70($sp)
    CHECK_FR(ctx, 30);
    ctx->f30.u64 = LD(ctx->r29, 0X70);
    // 0x80802F98: jr          $ra
    // 0x80802F9C: addiu       $sp, $sp, 0x78
    ctx->r29 = ADD32(ctx->r29, 0X78);
    return;
    // 0x80802F9C: addiu       $sp, $sp, 0x78
    ctx->r29 = ADD32(ctx->r29, 0X78);
;}
RECOMP_FUNC void func_80021894_22494(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x80802FA0: addiu       $sp, $sp, -0x60
    ctx->r29 = ADD32(ctx->r29, -0X60);
    // 0x80802FA4: sdc1        $f22, 0x58($sp)
    CHECK_FR(ctx, 22);
    SD(ctx->f22.u64, 0X58, ctx->r29);
    // 0x80802FA8: sdc1        $f20, 0x50($sp)
    CHECK_FR(ctx, 20);
    SD(ctx->f20.u64, 0X50, ctx->r29);
    // 0x80802FAC: sw          $ra, 0x4C($sp)
    MEM_W(0X4C, ctx->r29) = ctx->r31;
    // 0x80802FB0: sw          $fp, 0x48($sp)
    MEM_W(0X48, ctx->r29) = ctx->r30;
    // 0x80802FB4: sw          $s7, 0x44($sp)
    MEM_W(0X44, ctx->r29) = ctx->r23;
    // 0x80802FB8: sw          $s6, 0x40($sp)
    MEM_W(0X40, ctx->r29) = ctx->r22;
    // 0x80802FBC: sw          $s5, 0x3C($sp)
    MEM_W(0X3C, ctx->r29) = ctx->r21;
    // 0x80802FC0: sw          $s4, 0x38($sp)
    MEM_W(0X38, ctx->r29) = ctx->r20;
    // 0x80802FC4: sw          $s3, 0x34($sp)
    MEM_W(0X34, ctx->r29) = ctx->r19;
    // 0x80802FC8: sw          $s2, 0x30($sp)
    MEM_W(0X30, ctx->r29) = ctx->r18;
    // 0x80802FCC: sw          $s1, 0x2C($sp)
    MEM_W(0X2C, ctx->r29) = ctx->r17;
    // 0x80802FD0: sw          $s0, 0x28($sp)
    MEM_W(0X28, ctx->r29) = ctx->r16;
    // 0x80802FD4: mtc1        $a2, $f0
    ctx->f0.u32l = ctx->r6;
    // 0x80802FD8: nop

    // 0x80802FDC: trunc.w.s   $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    ctx->f2.u32l = TRUNC_W_S(ctx->f0.fl);
    // 0x80802FE0: mfc1        $v0, $f2
    ctx->r2 = (int32_t)ctx->f2.u32l;
    // 0x80802FE4: nop

    // 0x80802FE8: mtc1        $v0, $f2
    ctx->f2.u32l = ctx->r2;
    // 0x80802FEC: nop

    // 0x80802FF0: cvt.s.w     $f2, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    ctx->f2.fl = CVT_S_W(ctx->f2.u32l);
    // 0x80802FF4: sub.s       $f4, $f0, $f2
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f4.fl = ctx->f0.fl - ctx->f2.fl;
    // 0x80802FF8: mtc1        $zero, $f2
    ctx->f2.u32l = 0;
    // 0x80802FFC: nop

    // 0x80803000: c.ult.s     $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    c1cs = ctx->f0.fl < ctx->f2.fl;
    // 0x80803004: nop

    // 0x80803008: bc1f        L_80803060
    if (!c1cs) {
        // 0x8080300C: or          $s0, $a0, $zero
        ctx->r16 = ctx->r4 | 0;
            goto L_80803060;
    }
    // 0x8080300C: or          $s0, $a0, $zero
    ctx->r16 = ctx->r4 | 0;
    // 0x80803010: lui         $at, 0x9999
    ctx->r1 = S32(0X9999 << 16);
    // 0x80803014: ori         $at, $at, 0x9999
    ctx->r1 = ctx->r1 | 0X9999;
    // 0x80803018: mult        $v0, $at
    result = S64(S32(ctx->r2)) * S64(S32(ctx->r1)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x8080301C: mfhi        $at
    ctx->r1 = hi;
    // 0x80803020: srl         $v0, $at, 31
    ctx->r2 = S32(U32(ctx->r1) >> 31);
    // 0x80803024: sra         $at, $at, 9
    ctx->r1 = S32(SIGNED(ctx->r1) >> 9);
    // 0x80803028: addu        $at, $at, $v0
    ctx->r1 = ADD32(ctx->r1, ctx->r2);
    // 0x8080302C: addiu       $at, $at, 0x1
    ctx->r1 = ADD32(ctx->r1, 0X1);
    // 0x80803030: mtc1        $at, $f6
    ctx->f6.u32l = ctx->r1;
    // 0x80803034: nop

    // 0x80803038: cvt.s.w     $f6, $f6
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 6);
    ctx->f6.fl = CVT_S_W(ctx->f6.u32l);
    // 0x8080303C: cvt.d.s     $f8, $f4
    CHECK_FR(ctx, 8);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f4.fl); 
    ctx->f8.d = CVT_D_S(ctx->f4.fl);
    // 0x80803040: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x80803044: lui         $at, 0x8080
    ctx->r1 = S32(0X8080 << 16);
    // 0x80803048: ldc1        $f10, 0x6268($at)
    CHECK_FR(ctx, 10);
    ctx->f10.u64 = LD(ctx->r1, 0X6268);
    // 0x8080304C: cvt.d.s     $f6, $f6
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 6);
    NAN_CHECK(ctx->f6.fl); 
    ctx->f6.d = CVT_D_S(ctx->f6.fl);
    // 0x80803050: mul.d       $f6, $f6, $f10
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 10);
    NAN_CHECK(ctx->f6.d); NAN_CHECK(ctx->f10.d); 
    ctx->f6.d = MUL_D(ctx->f6.d, ctx->f10.d);
    // 0x80803054: add.d       $f0, $f6, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f6.d); NAN_CHECK(ctx->f0.d); 
    ctx->f0.d = ctx->f6.d + ctx->f0.d;
    // 0x80803058: add.d       $f0, $f0, $f8
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 8);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f8.d); 
    ctx->f0.d = ctx->f0.d + ctx->f8.d;
    // 0x8080305C: cvt.s.d     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.d); 
    ctx->f0.fl = CVT_S_D(ctx->f0.d);
L_80803060:
    // 0x80803060: lui         $at, 0x8080
    ctx->r1 = S32(0X8080 << 16);
    // 0x80803064: lwc1        $f8, 0x61F4($at)
    ctx->f8.u32l = MEM_W(ctx->r1, 0X61F4);
    // 0x80803068: c.olt.s     $f0, $f8
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 8);
    c1cs = ctx->f0.fl < ctx->f8.fl;
    // 0x8080306C: nop

    // 0x80803070: bc1t        L_808030C0
    if (c1cs) {
        // 0x80803074: mtc1        $a3, $f6
        ctx->f6.u32l = ctx->r7;
            goto L_808030C0;
    }
    // 0x80803074: mtc1        $a3, $f6
    ctx->f6.u32l = ctx->r7;
    // 0x80803078: lui         $at, 0x6666
    ctx->r1 = S32(0X6666 << 16);
    // 0x8080307C: ori         $at, $at, 0x6667
    ctx->r1 = ctx->r1 | 0X6667;
    // 0x80803080: trunc.w.s   $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    ctx->f0.u32l = TRUNC_W_S(ctx->f0.fl);
    // 0x80803084: mfc1        $v0, $f0
    ctx->r2 = (int32_t)ctx->f0.u32l;
    // 0x80803088: nop

    // 0x8080308C: mult        $v0, $at
    result = S64(S32(ctx->r2)) * S64(S32(ctx->r1)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x80803090: mfhi        $at
    ctx->r1 = hi;
    // 0x80803094: srl         $v1, $at, 31
    ctx->r3 = S32(U32(ctx->r1) >> 31);
    // 0x80803098: sra         $at, $at, 9
    ctx->r1 = S32(SIGNED(ctx->r1) >> 9);
    // 0x8080309C: addu        $at, $at, $v1
    ctx->r1 = ADD32(ctx->r1, ctx->r3);
    // 0x808030A0: sll         $v1, $at, 8
    ctx->r3 = S32(ctx->r1 << 8);
    // 0x808030A4: sll         $at, $at, 10
    ctx->r1 = S32(ctx->r1 << 10);
    // 0x808030A8: addu        $at, $at, $v1
    ctx->r1 = ADD32(ctx->r1, ctx->r3);
    // 0x808030AC: subu        $at, $v0, $at
    ctx->r1 = SUB32(ctx->r2, ctx->r1);
    // 0x808030B0: mtc1        $at, $f0
    ctx->f0.u32l = ctx->r1;
    // 0x808030B4: nop

    // 0x808030B8: cvt.s.w     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    ctx->f0.fl = CVT_S_W(ctx->f0.u32l);
    // 0x808030BC: add.s       $f0, $f4, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f4.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = ctx->f4.fl + ctx->f0.fl;
L_808030C0:
    // 0x808030C0: lui         $at, 0x8080
    ctx->r1 = S32(0X8080 << 16);
    // 0x808030C4: lwc1        $f4, 0x61E8($at)
    ctx->f4.u32l = MEM_W(ctx->r1, 0X61E8);
    // 0x808030C8: c.ule.s     $f6, $f4
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 4);
    c1cs = ctx->f6.fl <= ctx->f4.fl;
    // 0x808030CC: nop

    // 0x808030D0: bc1f        L_808030EC
    if (!c1cs) {
        // 0x808030D4: nop
    
            goto L_808030EC;
    }
    // 0x808030D4: nop

    // 0x808030D8: c.ult.s     $f6, $f2
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 2);
    c1cs = ctx->f6.fl < ctx->f2.fl;
    // 0x808030DC: nop

    // 0x808030E0: bc1f        L_808030EC
    if (!c1cs) {
        // 0x808030E4: mov.s       $f4, $f6
        CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 6);
    ctx->f4.fl = ctx->f6.fl;
            goto L_808030EC;
    }
    // 0x808030E4: mov.s       $f4, $f6
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 6);
    ctx->f4.fl = ctx->f6.fl;
    // 0x808030E8: mov.s       $f4, $f2
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 2);
    ctx->f4.fl = ctx->f2.fl;
L_808030EC:
    // 0x808030EC: lui         $at, 0x8016
    ctx->r1 = S32(0X8016 << 16);
    // 0x808030F0: lw          $v0, -0x3A34($at)
    ctx->r2 = MEM_W(ctx->r1, -0X3A34);
    // 0x808030F4: addiu       $v1, $v0, 0x8
    ctx->r3 = ADD32(ctx->r2, 0X8);
    // 0x808030F8: sw          $v1, -0x3A34($at)
    MEM_W(-0X3A34, ctx->r1) = ctx->r3;
    // 0x808030FC: sw          $a1, 0x4($v0)
    MEM_W(0X4, ctx->r2) = ctx->r5;
    // 0x80803100: lui         $v1, 0xFD10
    ctx->r3 = S32(0XFD10 << 16);
    // 0x80803104: sw          $v1, 0x0($v0)
    MEM_W(0X0, ctx->r2) = ctx->r3;
    // 0x80803108: lw          $v0, -0x3A34($at)
    ctx->r2 = MEM_W(ctx->r1, -0X3A34);
    // 0x8080310C: addiu       $v1, $v0, 0x8
    ctx->r3 = ADD32(ctx->r2, 0X8);
    // 0x80803110: lui         $a0, 0x73F
    ctx->r4 = S32(0X73F << 16);
    // 0x80803114: lui         $a1, 0xF500
    ctx->r5 = S32(0XF500 << 16);
    // 0x80803118: ori         $a1, $a1, 0x100
    ctx->r5 = ctx->r5 | 0X100;
    // 0x8080311C: lui         $a2, 0x700
    ctx->r6 = S32(0X700 << 16);
    // 0x80803120: lui         $a3, 0xE800
    ctx->r7 = S32(0XE800 << 16);
    // 0x80803124: ori         $a0, $a0, 0xC000
    ctx->r4 = ctx->r4 | 0XC000;
    // 0x80803128: lui         $t0, 0xE600
    ctx->r8 = S32(0XE600 << 16);
    // 0x8080312C: lui         $t1, 0x8007
    ctx->r9 = S32(0X8007 << 16);
    // 0x80803130: lui         $t4, 0x8007
    ctx->r12 = S32(0X8007 << 16);
    // 0x80803134: lui         $t2, 0xE700
    ctx->r10 = S32(0XE700 << 16);
    // 0x80803138: lui         $t3, 0xF000
    ctx->r11 = S32(0XF000 << 16);
    // 0x8080313C: sw          $v1, -0x3A34($at)
    MEM_W(-0X3A34, ctx->r1) = ctx->r3;
    // 0x80803140: sw          $a3, 0x0($v0)
    MEM_W(0X0, ctx->r2) = ctx->r7;
    // 0x80803144: sw          $zero, 0x4($v0)
    MEM_W(0X4, ctx->r2) = 0;
    // 0x80803148: lw          $v0, -0x3A34($at)
    ctx->r2 = MEM_W(ctx->r1, -0X3A34);
    // 0x8080314C: addiu       $v1, $v0, 0x8
    ctx->r3 = ADD32(ctx->r2, 0X8);
    // 0x80803150: sw          $v1, -0x3A34($at)
    MEM_W(-0X3A34, ctx->r1) = ctx->r3;
    // 0x80803154: sw          $a2, 0x4($v0)
    MEM_W(0X4, ctx->r2) = ctx->r6;
    // 0x80803158: sw          $a1, 0x0($v0)
    MEM_W(0X0, ctx->r2) = ctx->r5;
    // 0x8080315C: lw          $v0, -0x3A34($at)
    ctx->r2 = MEM_W(ctx->r1, -0X3A34);
    // 0x80803160: addiu       $v1, $v0, 0x8
    ctx->r3 = ADD32(ctx->r2, 0X8);
    // 0x80803164: sw          $v1, -0x3A34($at)
    MEM_W(-0X3A34, ctx->r1) = ctx->r3;
    // 0x80803168: sw          $t0, 0x0($v0)
    MEM_W(0X0, ctx->r2) = ctx->r8;
    // 0x8080316C: sw          $zero, 0x4($v0)
    MEM_W(0X4, ctx->r2) = 0;
    // 0x80803170: lw          $v0, -0x3A34($at)
    ctx->r2 = MEM_W(ctx->r1, -0X3A34);
    // 0x80803174: addiu       $v1, $v0, 0x8
    ctx->r3 = ADD32(ctx->r2, 0X8);
    // 0x80803178: sw          $v1, -0x3A34($at)
    MEM_W(-0X3A34, ctx->r1) = ctx->r3;
    // 0x8080317C: sw          $a0, 0x4($v0)
    MEM_W(0X4, ctx->r2) = ctx->r4;
    // 0x80803180: sw          $t3, 0x0($v0)
    MEM_W(0X0, ctx->r2) = ctx->r11;
    // 0x80803184: lw          $v0, -0x3A34($at)
    ctx->r2 = MEM_W(ctx->r1, -0X3A34);
    // 0x80803188: addiu       $v1, $v0, 0x8
    ctx->r3 = ADD32(ctx->r2, 0X8);
    // 0x8080318C: sw          $v1, -0x3A34($at)
    MEM_W(-0X3A34, ctx->r1) = ctx->r3;
    // 0x80803190: sw          $t2, 0x0($v0)
    MEM_W(0X0, ctx->r2) = ctx->r10;
    // 0x80803194: sw          $zero, 0x4($v0)
    MEM_W(0X4, ctx->r2) = 0;
    // 0x80803198: lw          $v0, -0x2E9C($t4)
    ctx->r2 = MEM_W(ctx->r12, -0X2E9C);
    // 0x8080319C: lw          $s4, -0x2EA4($t1)
    ctx->r20 = MEM_W(ctx->r9, -0X2EA4);
    // 0x808031A0: slt         $at, $s4, $v0
    ctx->r1 = SIGNED(ctx->r20) < SIGNED(ctx->r2) ? 1 : 0;
    // 0x808031A4: beq         $at, $zero, L_808032C8
    if (ctx->r1 == 0) {
        // 0x808031A8: nop
    
            goto L_808032C8;
    }
    // 0x808031A8: nop

    // 0x808031AC: lui         $at, 0x8080
    ctx->r1 = S32(0X8080 << 16);
    // 0x808031B0: lwc1        $f2, 0x61C8($at)
    ctx->f2.u32l = MEM_W(ctx->r1, 0X61C8);
    // 0x808031B4: mul.s       $f20, $f4, $f2
    CHECK_FR(ctx, 20);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f4.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f20.fl = MUL_S(ctx->f4.fl, ctx->f2.fl);
    // 0x808031B8: mul.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = MUL_S(ctx->f0.fl, ctx->f2.fl);
    // 0x808031BC: trunc.w.s   $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    ctx->f0.u32l = TRUNC_W_S(ctx->f0.fl);
    // 0x808031C0: mfc1        $at, $f0
    ctx->r1 = (int32_t)ctx->f0.u32l;
    // 0x808031C4: nop

    // 0x808031C8: sw          $at, 0x24($sp)
    MEM_W(0X24, ctx->r29) = ctx->r1;
    // 0x808031CC: lui         $s6, 0x8007
    ctx->r22 = S32(0X8007 << 16);
    // 0x808031D0: lui         $at, 0x8080
    ctx->r1 = S32(0X8080 << 16);
    // 0x808031D4: lwc1        $f22, 0x61E0($at)
    ctx->f22.u32l = MEM_W(ctx->r1, 0X61E0);
    // 0x808031D8: j           L_808031FC
    // 0x808031DC: lui         $a0, 0x8007
    ctx->r4 = S32(0X8007 << 16);
        goto L_808031FC;
    // 0x808031DC: lui         $a0, 0x8007
    ctx->r4 = S32(0X8007 << 16);
L_808031E0:
    // 0x808031E0: lui         $at, 0x8007
    ctx->r1 = S32(0X8007 << 16);
    // 0x808031E4: lw          $v0, -0x2E9C($at)
    ctx->r2 = MEM_W(ctx->r1, -0X2E9C);
    // 0x808031E8: lui         $a0, 0x8007
    ctx->r4 = S32(0X8007 << 16);
L_808031EC:
    // 0x808031EC: addiu       $s4, $s4, 0x14
    ctx->r20 = ADD32(ctx->r20, 0X14);
    // 0x808031F0: slt         $at, $s4, $v0
    ctx->r1 = SIGNED(ctx->r20) < SIGNED(ctx->r2) ? 1 : 0;
    // 0x808031F4: beq         $at, $zero, L_808032C8
    if (ctx->r1 == 0) {
        // 0x808031F8: add.s       $f20, $f20, $f22
        CHECK_FR(ctx, 20);
    CHECK_FR(ctx, 20);
    CHECK_FR(ctx, 22);
    NAN_CHECK(ctx->f20.fl); NAN_CHECK(ctx->f22.fl); 
    ctx->f20.fl = ctx->f20.fl + ctx->f22.fl;
            goto L_808032C8;
    }
    // 0x808031F8: add.s       $f20, $f20, $f22
    CHECK_FR(ctx, 20);
    CHECK_FR(ctx, 20);
    CHECK_FR(ctx, 22);
    NAN_CHECK(ctx->f20.fl); NAN_CHECK(ctx->f22.fl); 
    ctx->f20.fl = ctx->f20.fl + ctx->f22.fl;
L_808031FC:
    // 0x808031FC: addiu       $at, $v0, -0x18
    ctx->r1 = ADD32(ctx->r2, -0X18);
    // 0x80803200: slt         $at, $at, $s4
    ctx->r1 = SIGNED(ctx->r1) < SIGNED(ctx->r20) ? 1 : 0;
    // 0x80803204: beq         $at, $zero, L_80803220
    if (ctx->r1 == 0) {
        // 0x80803208: addiu       $s3, $zero, 0xC
        ctx->r19 = ADD32(0, 0XC);
            goto L_80803220;
    }
    // 0x80803208: addiu       $s3, $zero, 0xC
    ctx->r19 = ADD32(0, 0XC);
    // 0x8080320C: subu        $at, $v0, $s4
    ctx->r1 = SUB32(ctx->r2, ctx->r20);
    // 0x80803210: addiu       $at, $at, 0x1
    ctx->r1 = ADD32(ctx->r1, 0X1);
    // 0x80803214: srl         $v1, $at, 31
    ctx->r3 = S32(U32(ctx->r1) >> 31);
    // 0x80803218: addu        $at, $at, $v1
    ctx->r1 = ADD32(ctx->r1, ctx->r3);
    // 0x8080321C: sra         $s3, $at, 1
    ctx->r19 = S32(SIGNED(ctx->r1) >> 1);
L_80803220:
    // 0x80803220: lw          $v1, -0x2EA0($s6)
    ctx->r3 = MEM_W(ctx->r22, -0X2EA0);
    // 0x80803224: lw          $fp, -0x2EA8($a0)
    ctx->r30 = MEM_W(ctx->r4, -0X2EA8);
    // 0x80803228: slt         $at, $fp, $v1
    ctx->r1 = SIGNED(ctx->r30) < SIGNED(ctx->r3) ? 1 : 0;
    // 0x8080322C: beq         $at, $zero, L_808031EC
    if (ctx->r1 == 0) {
        // 0x80803230: nop
    
            goto L_808031EC;
    }
    // 0x80803230: nop

    // 0x80803234: trunc.w.s   $f0, $f20
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 20);
    ctx->f0.u32l = TRUNC_W_S(ctx->f20.fl);
    // 0x80803238: mfc1        $at, $f0
    ctx->r1 = (int32_t)ctx->f0.u32l;
    // 0x8080323C: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x80803240: subu        $s7, $v0, $fp
    ctx->r23 = SUB32(ctx->r2, ctx->r30);
    // 0x80803244: mtc1        $at, $f0
    ctx->f0.u32l = ctx->r1;
    // 0x80803248: nop

    // 0x8080324C: cvt.s.w     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    ctx->f0.fl = CVT_S_W(ctx->f0.u32l);
    // 0x80803250: lw          $s5, 0x24($sp)
    ctx->r21 = MEM_W(ctx->r29, 0X24);
    // 0x80803254: j           L_808032A4
    // 0x80803258: mfc1        $s1, $f0
    ctx->r17 = (int32_t)ctx->f0.u32l;
        goto L_808032A4;
    // 0x80803258: mfc1        $s1, $f0
    ctx->r17 = (int32_t)ctx->f0.u32l;
L_8080325C:
    // 0x8080325C: sw          $s4, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r20;
    // 0x80803260: sw          $fp, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r30;
    // 0x80803264: sw          $s3, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r19;
    // 0x80803268: mtc1        $s5, $f0
    ctx->f0.u32l = ctx->r21;
    // 0x8080326C: nop

    // 0x80803270: cvt.s.w     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    ctx->f0.fl = CVT_S_W(ctx->f0.u32l);
    // 0x80803274: mfc1        $a1, $f0
    ctx->r5 = (int32_t)ctx->f0.u32l;
    // 0x80803278: or          $a0, $s0, $zero
    ctx->r4 = ctx->r16 | 0;
    // 0x8080327C: or          $a2, $s1, $zero
    ctx->r6 = ctx->r17 | 0;
    // 0x80803280: jal         0x808035A0
    // 0x80803284: or          $a3, $s2, $zero
    ctx->r7 = ctx->r18 | 0;
    func_80021B98_22798(rdram, ctx);
        goto after_0;
    // 0x80803284: or          $a3, $s2, $zero
    ctx->r7 = ctx->r18 | 0;
    after_0:
    // 0x80803288: addu        $at, $s5, $s2
    ctx->r1 = ADD32(ctx->r21, ctx->r18);
    // 0x8080328C: addiu       $fp, $fp, 0x146
    ctx->r30 = ADD32(ctx->r30, 0X146);
    // 0x80803290: lw          $v1, -0x2EA0($s6)
    ctx->r3 = MEM_W(ctx->r22, -0X2EA0);
    // 0x80803294: slt         $v0, $fp, $v1
    ctx->r2 = SIGNED(ctx->r30) < SIGNED(ctx->r3) ? 1 : 0;
    // 0x80803298: addiu       $s5, $at, -0x1
    ctx->r21 = ADD32(ctx->r1, -0X1);
    // 0x8080329C: beq         $v0, $zero, L_808031E0
    if (ctx->r2 == 0) {
        // 0x808032A0: addiu       $s7, $s7, -0x146
        ctx->r23 = ADD32(ctx->r23, -0X146);
            goto L_808031E0;
    }
    // 0x808032A0: addiu       $s7, $s7, -0x146
    ctx->r23 = ADD32(ctx->r23, -0X146);
L_808032A4:
    // 0x808032A4: addiu       $at, $v1, -0x148
    ctx->r1 = ADD32(ctx->r3, -0X148);
    // 0x808032A8: slt         $at, $at, $fp
    ctx->r1 = SIGNED(ctx->r1) < SIGNED(ctx->r30) ? 1 : 0;
    // 0x808032AC: beq         $at, $zero, L_8080325C
    if (ctx->r1 == 0) {
        // 0x808032B0: addiu       $s2, $zero, 0xA4
        ctx->r18 = ADD32(0, 0XA4);
            goto L_8080325C;
    }
    // 0x808032B0: addiu       $s2, $zero, 0xA4
    ctx->r18 = ADD32(0, 0XA4);
    // 0x808032B4: addu        $at, $v1, $s7
    ctx->r1 = ADD32(ctx->r3, ctx->r23);
    // 0x808032B8: srl         $v0, $at, 31
    ctx->r2 = S32(U32(ctx->r1) >> 31);
    // 0x808032BC: addu        $at, $at, $v0
    ctx->r1 = ADD32(ctx->r1, ctx->r2);
    // 0x808032C0: j           L_8080325C
    // 0x808032C4: sra         $s2, $at, 1
    ctx->r18 = S32(SIGNED(ctx->r1) >> 1);
        goto L_8080325C;
    // 0x808032C4: sra         $s2, $at, 1
    ctx->r18 = S32(SIGNED(ctx->r1) >> 1);
L_808032C8:
    // 0x808032C8: lw          $s0, 0x28($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X28);
    // 0x808032CC: lw          $s1, 0x2C($sp)
    ctx->r17 = MEM_W(ctx->r29, 0X2C);
    // 0x808032D0: lw          $s2, 0x30($sp)
    ctx->r18 = MEM_W(ctx->r29, 0X30);
    // 0x808032D4: lw          $s3, 0x34($sp)
    ctx->r19 = MEM_W(ctx->r29, 0X34);
    // 0x808032D8: lw          $s4, 0x38($sp)
    ctx->r20 = MEM_W(ctx->r29, 0X38);
    // 0x808032DC: lw          $s5, 0x3C($sp)
    ctx->r21 = MEM_W(ctx->r29, 0X3C);
    // 0x808032E0: lw          $s6, 0x40($sp)
    ctx->r22 = MEM_W(ctx->r29, 0X40);
    // 0x808032E4: lw          $s7, 0x44($sp)
    ctx->r23 = MEM_W(ctx->r29, 0X44);
    // 0x808032E8: lw          $fp, 0x48($sp)
    ctx->r30 = MEM_W(ctx->r29, 0X48);
    // 0x808032EC: lw          $ra, 0x4C($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X4C);
    // 0x808032F0: ldc1        $f20, 0x50($sp)
    CHECK_FR(ctx, 20);
    ctx->f20.u64 = LD(ctx->r29, 0X50);
    // 0x808032F4: ldc1        $f22, 0x58($sp)
    CHECK_FR(ctx, 22);
    ctx->f22.u64 = LD(ctx->r29, 0X58);
    // 0x808032F8: jr          $ra
    // 0x808032FC: addiu       $sp, $sp, 0x60
    ctx->r29 = ADD32(ctx->r29, 0X60);
    return;
    // 0x808032FC: addiu       $sp, $sp, 0x60
    ctx->r29 = ADD32(ctx->r29, 0X60);
;}
RECOMP_FUNC void func_80022EC0_23AC0(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x80803B70: lui         $v0, 0x8016
    ctx->r2 = S32(0X8016 << 16);
    // 0x80803B74: lw          $at, -0x3A34($v0)
    ctx->r1 = MEM_W(ctx->r2, -0X3A34);
    // 0x80803B78: addiu       $v1, $at, 0x8
    ctx->r3 = ADD32(ctx->r1, 0X8);
    // 0x80803B7C: sw          $v1, -0x3A34($v0)
    MEM_W(-0X3A34, ctx->r2) = ctx->r3;
    // 0x80803B80: lui         $v1, 0x8007
    ctx->r3 = S32(0X8007 << 16);
    // 0x80803B84: addiu       $v1, $v1, -0x2F10
    ctx->r3 = ADD32(ctx->r3, -0X2F10);
    // 0x80803B88: sw          $v1, 0x4($at)
    MEM_W(0X4, ctx->r1) = ctx->r3;
    // 0x80803B8C: lui         $v1, 0x600
    ctx->r3 = S32(0X600 << 16);
    // 0x80803B90: sw          $v1, 0x0($at)
    MEM_W(0X0, ctx->r1) = ctx->r3;
    // 0x80803B94: lhu         $v1, 0xE($a0)
    ctx->r3 = MEM_HU(ctx->r4, 0XE);
    // 0x80803B98: andi        $at, $v1, 0x10
    ctx->r1 = ctx->r3 & 0X10;
    // 0x80803B9C: bne         $at, $zero, L_80803C10
    if (ctx->r1 != 0) {
        // 0x80803BA0: nop
    
            goto L_80803C10;
    }
    // 0x80803BA0: nop

    // 0x80803BA4: andi        $at, $v1, 0x20
    ctx->r1 = ctx->r3 & 0X20;
    // 0x80803BA8: beq         $at, $zero, L_80803CDC
    if (ctx->r1 == 0) {
        // 0x80803BAC: nop
    
            goto L_80803CDC;
    }
    // 0x80803BAC: nop

    // 0x80803BB0: lui         $at, 0x8016
    ctx->r1 = S32(0X8016 << 16);
    // 0x80803BB4: lw          $v0, -0x3A34($at)
    ctx->r2 = MEM_W(ctx->r1, -0X3A34);
    // 0x80803BB8: addiu       $v1, $v0, 0x8
    ctx->r3 = ADD32(ctx->r2, 0X8);
    // 0x80803BBC: sw          $v1, -0x3A34($at)
    MEM_W(-0X3A34, ctx->r1) = ctx->r3;
    // 0x80803BC0: lui         $v1, 0xF0A
    ctx->r3 = S32(0XF0A << 16);
    // 0x80803BC4: ori         $v1, $v1, 0x7008
    ctx->r3 = ctx->r3 | 0X7008;
    // 0x80803BC8: sw          $v1, 0x4($v0)
    MEM_W(0X4, ctx->r2) = ctx->r3;
    // 0x80803BCC: lui         $v1, 0xB900
    ctx->r3 = S32(0XB900 << 16);
    // 0x80803BD0: ori         $a1, $v1, 0x31D
    ctx->r5 = ctx->r3 | 0X31D;
    // 0x80803BD4: sw          $a1, 0x0($v0)
    MEM_W(0X0, ctx->r2) = ctx->r5;
    // 0x80803BD8: ori         $v0, $v1, 0x2
    ctx->r2 = ctx->r3 | 0X2;
    // 0x80803BDC: lw          $v1, -0x3A34($at)
    ctx->r3 = MEM_W(ctx->r1, -0X3A34);
    // 0x80803BE0: addiu       $a1, $v1, 0x8
    ctx->r5 = ADD32(ctx->r3, 0X8);
    // 0x80803BE4: addiu       $a2, $zero, 0x1
    ctx->r6 = ADD32(0, 0X1);
    // 0x80803BE8: lui         $a3, 0xF900
    ctx->r7 = S32(0XF900 << 16);
    // 0x80803BEC: sw          $a1, -0x3A34($at)
    MEM_W(-0X3A34, ctx->r1) = ctx->r5;
    // 0x80803BF0: sw          $a2, 0x4($v1)
    MEM_W(0X4, ctx->r3) = ctx->r6;
    // 0x80803BF4: sw          $v0, 0x0($v1)
    MEM_W(0X0, ctx->r3) = ctx->r2;
    // 0x80803BF8: lw          $v0, -0x3A34($at)
    ctx->r2 = MEM_W(ctx->r1, -0X3A34);
    // 0x80803BFC: addiu       $v1, $v0, 0x8
    ctx->r3 = ADD32(ctx->r2, 0X8);
    // 0x80803C00: sw          $v1, -0x3A34($at)
    MEM_W(-0X3A34, ctx->r1) = ctx->r3;
    // 0x80803C04: sw          $a2, 0x4($v0)
    MEM_W(0X4, ctx->r2) = ctx->r6;
    // 0x80803C08: j           L_80803CDC
    // 0x80803C0C: sw          $a3, 0x0($v0)
    MEM_W(0X0, ctx->r2) = ctx->r7;
        goto L_80803CDC;
    // 0x80803C0C: sw          $a3, 0x0($v0)
    MEM_W(0X0, ctx->r2) = ctx->r7;
L_80803C10:
    // 0x80803C10: lw          $at, -0x3A34($v0)
    ctx->r1 = MEM_W(ctx->r2, -0X3A34);
    // 0x80803C14: addiu       $v1, $at, 0x8
    ctx->r3 = ADD32(ctx->r1, 0X8);
    // 0x80803C18: sw          $v1, -0x3A34($v0)
    MEM_W(-0X3A34, ctx->r2) = ctx->r3;
    // 0x80803C1C: lui         $v1, 0xFA00
    ctx->r3 = S32(0XFA00 << 16);
    // 0x80803C20: sw          $v1, 0x0($at)
    MEM_W(0X0, ctx->r1) = ctx->r3;
    // 0x80803C24: lbu         $v1, 0x2C($a0)
    ctx->r3 = MEM_BU(ctx->r4, 0X2C);
    // 0x80803C28: addiu       $a1, $zero, -0x100
    ctx->r5 = ADD32(0, -0X100);
    // 0x80803C2C: or          $a1, $v1, $a1
    ctx->r5 = ctx->r3 | ctx->r5;
    // 0x80803C30: lui         $v1, 0xB900
    ctx->r3 = S32(0XB900 << 16);
    // 0x80803C34: sw          $a1, 0x4($at)
    MEM_W(0X4, ctx->r1) = ctx->r5;
    // 0x80803C38: ori         $at, $v1, 0x31D
    ctx->r1 = ctx->r3 | 0X31D;
    // 0x80803C3C: lui         $a1, 0x50
    ctx->r5 = S32(0X50 << 16);
    // 0x80803C40: ori         $a1, $a1, 0x4240
    ctx->r5 = ctx->r5 | 0X4240;
    // 0x80803C44: lw          $a2, -0x3A34($v0)
    ctx->r6 = MEM_W(ctx->r2, -0X3A34);
    // 0x80803C48: addiu       $a3, $a2, 0x8
    ctx->r7 = ADD32(ctx->r6, 0X8);
    // 0x80803C4C: sw          $a3, -0x3A34($v0)
    MEM_W(-0X3A34, ctx->r2) = ctx->r7;
    // 0x80803C50: sw          $a1, 0x4($a2)
    MEM_W(0X4, ctx->r6) = ctx->r5;
    // 0x80803C54: sw          $at, 0x0($a2)
    MEM_W(0X0, ctx->r6) = ctx->r1;
    // 0x80803C58: lhu         $at, 0xE($a0)
    ctx->r1 = MEM_HU(ctx->r4, 0XE);
    // 0x80803C5C: lw          $a1, -0x3A34($v0)
    ctx->r5 = MEM_W(ctx->r2, -0X3A34);
    // 0x80803C60: addiu       $a2, $a1, 0x8
    ctx->r6 = ADD32(ctx->r5, 0X8);
    // 0x80803C64: andi        $at, $at, 0x20
    ctx->r1 = ctx->r1 & 0X20;
    // 0x80803C68: bne         $at, $zero, L_80803C8C
    if (ctx->r1 != 0) {
        // 0x80803C6C: sw          $a2, -0x3A34($v0)
        MEM_W(-0X3A34, ctx->r2) = ctx->r6;
            goto L_80803C8C;
    }
    // 0x80803C6C: sw          $a2, -0x3A34($v0)
    MEM_W(-0X3A34, ctx->r2) = ctx->r6;
    // 0x80803C70: lui         $at, 0xFFFC
    ctx->r1 = S32(0XFFFC << 16);
    // 0x80803C74: ori         $at, $at, 0xF67B
    ctx->r1 = ctx->r1 | 0XF67B;
    // 0x80803C78: sw          $at, 0x4($a1)
    MEM_W(0X4, ctx->r5) = ctx->r1;
    // 0x80803C7C: lui         $at, 0xFCFF
    ctx->r1 = S32(0XFCFF << 16);
    // 0x80803C80: ori         $at, $at, 0xFFFF
    ctx->r1 = ctx->r1 | 0XFFFF;
    // 0x80803C84: j           L_80803CDC
    // 0x80803C88: sw          $at, 0x0($a1)
    MEM_W(0X0, ctx->r5) = ctx->r1;
        goto L_80803CDC;
    // 0x80803C88: sw          $at, 0x0($a1)
    MEM_W(0X0, ctx->r5) = ctx->r1;
L_80803C8C:
    // 0x80803C8C: lui         $at, 0xFF2C
    ctx->r1 = S32(0XFF2C << 16);
    // 0x80803C90: ori         $at, $at, 0xFE7F
    ctx->r1 = ctx->r1 | 0XFE7F;
    // 0x80803C94: sw          $at, 0x4($a1)
    MEM_W(0X4, ctx->r5) = ctx->r1;
    // 0x80803C98: lui         $at, 0xFCFF
    ctx->r1 = S32(0XFCFF << 16);
    // 0x80803C9C: ori         $at, $at, 0x97FF
    ctx->r1 = ctx->r1 | 0X97FF;
    // 0x80803CA0: sw          $at, 0x0($a1)
    MEM_W(0X0, ctx->r5) = ctx->r1;
    // 0x80803CA4: lui         $at, 0x8016
    ctx->r1 = S32(0X8016 << 16);
    // 0x80803CA8: lw          $v0, -0x3A34($at)
    ctx->r2 = MEM_W(ctx->r1, -0X3A34);
    // 0x80803CAC: addiu       $a1, $v0, 0x8
    ctx->r5 = ADD32(ctx->r2, 0X8);
    // 0x80803CB0: sw          $a1, -0x3A34($at)
    MEM_W(-0X3A34, ctx->r1) = ctx->r5;
    // 0x80803CB4: addiu       $a1, $zero, 0x1
    ctx->r5 = ADD32(0, 0X1);
    // 0x80803CB8: sw          $a1, 0x4($v0)
    MEM_W(0X4, ctx->r2) = ctx->r5;
    // 0x80803CBC: ori         $v1, $v1, 0x2
    ctx->r3 = ctx->r3 | 0X2;
    // 0x80803CC0: sw          $v1, 0x0($v0)
    MEM_W(0X0, ctx->r2) = ctx->r3;
    // 0x80803CC4: lui         $v0, 0xF900
    ctx->r2 = S32(0XF900 << 16);
    // 0x80803CC8: lw          $v1, -0x3A34($at)
    ctx->r3 = MEM_W(ctx->r1, -0X3A34);
    // 0x80803CCC: addiu       $a2, $v1, 0x8
    ctx->r6 = ADD32(ctx->r3, 0X8);
    // 0x80803CD0: sw          $a2, -0x3A34($at)
    MEM_W(-0X3A34, ctx->r1) = ctx->r6;
    // 0x80803CD4: sw          $a1, 0x4($v1)
    MEM_W(0X4, ctx->r3) = ctx->r5;
    // 0x80803CD8: sw          $v0, 0x0($v1)
    MEM_W(0X0, ctx->r3) = ctx->r2;
L_80803CDC:
    // 0x80803CDC: lhu         $v1, 0xE($a0)
    ctx->r3 = MEM_HU(ctx->r4, 0XE);
    // 0x80803CE0: andi        $at, $v1, 0x1
    ctx->r1 = ctx->r3 & 0X1;
    // 0x80803CE4: bne         $at, $zero, L_80803CF8
    if (ctx->r1 != 0) {
        // 0x80803CE8: nop
    
            goto L_80803CF8;
    }
    // 0x80803CE8: nop

    // 0x80803CEC: lui         $at, 0xBA00
    ctx->r1 = S32(0XBA00 << 16);
    // 0x80803CF0: j           L_80803DA4
    // 0x80803CF4: ori         $v1, $at, 0xE02
    ctx->r3 = ctx->r1 | 0XE02;
        goto L_80803DA4;
    // 0x80803CF4: ori         $v1, $at, 0xE02
    ctx->r3 = ctx->r1 | 0XE02;
L_80803CF8:
    // 0x80803CF8: lui         $v0, 0x8016
    ctx->r2 = S32(0X8016 << 16);
    // 0x80803CFC: lw          $at, -0x3A34($v0)
    ctx->r1 = MEM_W(ctx->r2, -0X3A34);
    // 0x80803D00: addiu       $a1, $at, 0x8
    ctx->r5 = ADD32(ctx->r1, 0X8);
    // 0x80803D04: sw          $a1, -0x3A34($v0)
    MEM_W(-0X3A34, ctx->r2) = ctx->r5;
    // 0x80803D08: lui         $a1, 0xFD10
    ctx->r5 = S32(0XFD10 << 16);
    // 0x80803D0C: sw          $a1, 0x0($at)
    MEM_W(0X0, ctx->r1) = ctx->r5;
    // 0x80803D10: lw          $a0, 0x3C($a0)
    ctx->r4 = MEM_W(ctx->r4, 0X3C);
    // 0x80803D14: sw          $a0, 0x4($at)
    MEM_W(0X4, ctx->r1) = ctx->r4;
    // 0x80803D18: andi        $at, $v1, 0x8
    ctx->r1 = ctx->r3 & 0X8;
    // 0x80803D1C: sltiu       $at, $at, 0x1
    ctx->r1 = ctx->r1 < 0X1 ? 1 : 0;
    // 0x80803D20: lui         $v1, 0xF500
    ctx->r3 = S32(0XF500 << 16);
    // 0x80803D24: lui         $a2, 0xE800
    ctx->r6 = S32(0XE800 << 16);
    // 0x80803D28: bne         $at, $zero, L_80803D3C
    if (ctx->r1 != 0) {
        // 0x80803D2C: ori         $a1, $v1, 0x100
        ctx->r5 = ctx->r3 | 0X100;
            goto L_80803D3C;
    }
    // 0x80803D2C: ori         $a1, $v1, 0x100
    ctx->r5 = ctx->r3 | 0X100;
    // 0x80803D30: lui         $at, 0x73F
    ctx->r1 = S32(0X73F << 16);
    // 0x80803D34: j           L_80803D44
    // 0x80803D38: ori         $a0, $at, 0xC000
    ctx->r4 = ctx->r1 | 0XC000;
        goto L_80803D44;
    // 0x80803D38: ori         $a0, $at, 0xC000
    ctx->r4 = ctx->r1 | 0XC000;
L_80803D3C:
    // 0x80803D3C: lui         $at, 0x703
    ctx->r1 = S32(0X703 << 16);
    // 0x80803D40: ori         $a0, $at, 0xC000
    ctx->r4 = ctx->r1 | 0XC000;
L_80803D44:
    // 0x80803D44: lui         $v1, 0xE700
    ctx->r3 = S32(0XE700 << 16);
    // 0x80803D48: lui         $at, 0xE600
    ctx->r1 = S32(0XE600 << 16);
    // 0x80803D4C: lui         $a3, 0x700
    ctx->r7 = S32(0X700 << 16);
    // 0x80803D50: lui         $t0, 0xF000
    ctx->r8 = S32(0XF000 << 16);
    // 0x80803D54: lw          $t1, -0x3A34($v0)
    ctx->r9 = MEM_W(ctx->r2, -0X3A34);
    // 0x80803D58: addiu       $t2, $t1, 0x8
    ctx->r10 = ADD32(ctx->r9, 0X8);
    // 0x80803D5C: sw          $t2, -0x3A34($v0)
    MEM_W(-0X3A34, ctx->r2) = ctx->r10;
    // 0x80803D60: sw          $a2, 0x0($t1)
    MEM_W(0X0, ctx->r9) = ctx->r6;
    // 0x80803D64: sw          $zero, 0x4($t1)
    MEM_W(0X4, ctx->r9) = 0;
    // 0x80803D68: lw          $a2, -0x3A34($v0)
    ctx->r6 = MEM_W(ctx->r2, -0X3A34);
    // 0x80803D6C: addiu       $t1, $a2, 0x8
    ctx->r9 = ADD32(ctx->r6, 0X8);
    // 0x80803D70: sw          $t1, -0x3A34($v0)
    MEM_W(-0X3A34, ctx->r2) = ctx->r9;
    // 0x80803D74: sw          $a3, 0x4($a2)
    MEM_W(0X4, ctx->r6) = ctx->r7;
    // 0x80803D78: sw          $a1, 0x0($a2)
    MEM_W(0X0, ctx->r6) = ctx->r5;
    // 0x80803D7C: lw          $a1, -0x3A34($v0)
    ctx->r5 = MEM_W(ctx->r2, -0X3A34);
    // 0x80803D80: addiu       $a2, $a1, 0x8
    ctx->r6 = ADD32(ctx->r5, 0X8);
    // 0x80803D84: sw          $a2, -0x3A34($v0)
    MEM_W(-0X3A34, ctx->r2) = ctx->r6;
    // 0x80803D88: sw          $at, 0x0($a1)
    MEM_W(0X0, ctx->r5) = ctx->r1;
    // 0x80803D8C: sw          $zero, 0x4($a1)
    MEM_W(0X4, ctx->r5) = 0;
    // 0x80803D90: lw          $at, -0x3A34($v0)
    ctx->r1 = MEM_W(ctx->r2, -0X3A34);
    // 0x80803D94: addiu       $a1, $at, 0x8
    ctx->r5 = ADD32(ctx->r1, 0X8);
    // 0x80803D98: sw          $a1, -0x3A34($v0)
    MEM_W(-0X3A34, ctx->r2) = ctx->r5;
    // 0x80803D9C: sw          $a0, 0x4($at)
    MEM_W(0X4, ctx->r1) = ctx->r4;
    // 0x80803DA0: sw          $t0, 0x0($at)
    MEM_W(0X0, ctx->r1) = ctx->r8;
L_80803DA4:
    // 0x80803DA4: lui         $at, 0x8016
    ctx->r1 = S32(0X8016 << 16);
    // 0x80803DA8: lw          $v0, -0x3A34($at)
    ctx->r2 = MEM_W(ctx->r1, -0X3A34);
    // 0x80803DAC: addiu       $a0, $v0, 0x8
    ctx->r4 = ADD32(ctx->r2, 0X8);
    // 0x80803DB0: sw          $a0, -0x3A34($at)
    MEM_W(-0X3A34, ctx->r1) = ctx->r4;
    // 0x80803DB4: sw          $v1, 0x0($v0)
    MEM_W(0X0, ctx->r2) = ctx->r3;
    // 0x80803DB8: jr          $ra
    // 0x80803DBC: sw          $zero, 0x4($v0)
    MEM_W(0X4, ctx->r2) = 0;
    return;
    // 0x80803DBC: sw          $zero, 0x4($v0)
    MEM_W(0X4, ctx->r2) = 0;
;}
RECOMP_FUNC void func_80022500_23100(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x80803EE4: addiu       $sp, $sp, -0x20
    ctx->r29 = ADD32(ctx->r29, -0X20);
    // 0x80803EE8: sw          $s6, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->r22;
    // 0x80803EEC: sw          $s5, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r21;
    // 0x80803EF0: sw          $s4, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r20;
    // 0x80803EF4: sw          $s3, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r19;
    // 0x80803EF8: sw          $s2, 0xC($sp)
    MEM_W(0XC, ctx->r29) = ctx->r18;
    // 0x80803EFC: sw          $s1, 0x8($sp)
    MEM_W(0X8, ctx->r29) = ctx->r17;
    // 0x80803F00: sw          $s0, 0x4($sp)
    MEM_W(0X4, ctx->r29) = ctx->r16;
    // 0x80803F04: lw          $t2, 0x38($sp)
    ctx->r10 = MEM_W(ctx->r29, 0X38);
    // 0x80803F08: lhu         $t1, 0xE($t2)
    ctx->r9 = MEM_HU(ctx->r10, 0XE);
    // 0x80803F0C: andi        $at, $t1, 0x1
    ctx->r1 = ctx->r9 & 0X1;
    // 0x80803F10: sltiu       $at, $at, 0x1
    ctx->r1 = ctx->r1 < 0X1 ? 1 : 0;
    // 0x80803F14: bne         $at, $zero, L_80803F24
    if (ctx->r1 != 0) {
        // 0x80803F18: nop
    
            goto L_80803F24;
    }
    // 0x80803F18: nop

    // 0x80803F1C: j           L_80803F34
    // 0x80803F20: lui         $t3, 0x40
    ctx->r11 = S32(0X40 << 16);
        goto L_80803F34;
    // 0x80803F20: lui         $t3, 0x40
    ctx->r11 = S32(0X40 << 16);
L_80803F24:
    // 0x80803F24: sll         $at, $t1, 30
    ctx->r1 = S32(ctx->r9 << 30);
    // 0x80803F28: sra         $at, $at, 31
    ctx->r1 = S32(SIGNED(ctx->r1) >> 31);
    // 0x80803F2C: lui         $v0, 0x60
    ctx->r2 = S32(0X60 << 16);
    // 0x80803F30: and         $t3, $at, $v0
    ctx->r11 = ctx->r1 & ctx->r2;
L_80803F34:
    // 0x80803F34: andi        $at, $t1, 0x4
    ctx->r1 = ctx->r9 & 0X4;
    // 0x80803F38: lw          $v0, 0x34($sp)
    ctx->r2 = MEM_W(ctx->r29, 0X34);
    // 0x80803F3C: lw          $v1, 0x30($sp)
    ctx->r3 = MEM_W(ctx->r29, 0X30);
    // 0x80803F40: bne         $at, $zero, L_80804088
    if (ctx->r1 != 0) {
        // 0x80803F44: nop
    
            goto L_80804088;
    }
    // 0x80803F44: nop

    // 0x80803F48: lui         $t0, 0x8016
    ctx->r8 = S32(0X8016 << 16);
    // 0x80803F4C: lw          $t4, -0x3A34($t0)
    ctx->r12 = MEM_W(ctx->r8, -0X3A34);
    // 0x80803F50: addiu       $at, $t4, 0x8
    ctx->r1 = ADD32(ctx->r12, 0X8);
    // 0x80803F54: sw          $at, -0x3A34($t0)
    MEM_W(-0X3A34, ctx->r8) = ctx->r1;
    // 0x80803F58: lhu         $at, 0x10($t2)
    ctx->r1 = MEM_HU(ctx->r10, 0X10);
    // 0x80803F5C: addiu       $at, $at, -0x1
    ctx->r1 = ADD32(ctx->r1, -0X1);
    // 0x80803F60: andi        $t5, $at, 0xFFF
    ctx->r13 = ctx->r1 & 0XFFF;
    // 0x80803F64: andi        $at, $t1, 0x8
    ctx->r1 = ctx->r9 & 0X8;
    // 0x80803F68: bne         $at, $zero, L_808041E4
    if (ctx->r1 != 0) {
        // 0x80803F6C: nop
    
            goto L_808041E4;
    }
    // 0x80803F6C: nop

    // 0x80803F70: lui         $at, 0xFD10
    ctx->r1 = S32(0XFD10 << 16);
    // 0x80803F74: or          $at, $t5, $at
    ctx->r1 = ctx->r13 | ctx->r1;
    // 0x80803F78: sw          $at, 0x0($t4)
    MEM_W(0X0, ctx->r12) = ctx->r1;
    // 0x80803F7C: addu        $at, $a2, $v1
    ctx->r1 = ADD32(ctx->r6, ctx->r3);
    // 0x80803F80: lw          $t1, 0x38($t2)
    ctx->r9 = MEM_W(ctx->r10, 0X38);
    // 0x80803F84: sw          $t1, 0x4($t4)
    MEM_W(0X4, ctx->r12) = ctx->r9;
    // 0x80803F88: sll         $at, $at, 14
    ctx->r1 = S32(ctx->r1 << 14);
    // 0x80803F8C: addu        $t1, $v0, $a3
    ctx->r9 = ADD32(ctx->r2, ctx->r7);
    // 0x80803F90: sll         $t1, $t1, 2
    ctx->r9 = S32(ctx->r9 << 2);
    // 0x80803F94: lui         $t2, 0xFF
    ctx->r10 = S32(0XFF << 16);
    // 0x80803F98: ori         $t2, $t2, 0xC000
    ctx->r10 = ctx->r10 | 0XC000;
    // 0x80803F9C: sll         $t3, $a2, 14
    ctx->r11 = S32(ctx->r6 << 14);
    // 0x80803FA0: addiu       $t1, $t1, 0xFFC
    ctx->r9 = ADD32(ctx->r9, 0XFFC);
    // 0x80803FA4: addiu       $at, $at, -0x4000
    ctx->r1 = ADD32(ctx->r1, -0X4000);
    // 0x80803FA8: and         $t3, $t3, $t2
    ctx->r11 = ctx->r11 & ctx->r10;
    // 0x80803FAC: sll         $t4, $a3, 2
    ctx->r12 = S32(ctx->r7 << 2);
    // 0x80803FB0: lw          $t5, -0x3A34($t0)
    ctx->r13 = MEM_W(ctx->r8, -0X3A34);
    // 0x80803FB4: andi        $t4, $t4, 0xFFC
    ctx->r12 = ctx->r12 & 0XFFC;
    // 0x80803FB8: lui         $t6, 0x708
    ctx->r14 = S32(0X708 << 16);
    // 0x80803FBC: lui         $t7, 0x3
    ctx->r15 = S32(0X3 << 16);
    // 0x80803FC0: or          $t3, $t4, $t3
    ctx->r11 = ctx->r12 | ctx->r11;
    // 0x80803FC4: and         $at, $at, $t2
    ctx->r1 = ctx->r1 & ctx->r10;
    // 0x80803FC8: andi        $t1, $t1, 0xFFC
    ctx->r9 = ctx->r9 & 0XFFC;
    // 0x80803FCC: ori         $t2, $t7, 0xFE00
    ctx->r10 = ctx->r15 | 0XFE00;
    // 0x80803FD0: sll         $t4, $v1, 7
    ctx->r12 = S32(ctx->r3 << 7);
    // 0x80803FD4: ori         $t6, $t6, 0x200
    ctx->r14 = ctx->r14 | 0X200;
    // 0x80803FD8: addiu       $t7, $t5, 0x8
    ctx->r15 = ADD32(ctx->r13, 0X8);
    // 0x80803FDC: lui         $t8, 0x8
    ctx->r24 = S32(0X8 << 16);
    // 0x80803FE0: lui         $t9, 0xF200
    ctx->r25 = S32(0XF200 << 16);
    // 0x80803FE4: lui         $s0, 0xF400
    ctx->r16 = S32(0XF400 << 16);
    // 0x80803FE8: or          $t1, $t1, $at
    ctx->r9 = ctx->r9 | ctx->r1;
    // 0x80803FEC: lui         $at, 0x700
    ctx->r1 = S32(0X700 << 16);
    // 0x80803FF0: lui         $s1, 0xE600
    ctx->r17 = S32(0XE600 << 16);
    // 0x80803FF4: or          $s0, $t3, $s0
    ctx->r16 = ctx->r11 | ctx->r16;
    // 0x80803FF8: or          $t3, $t3, $t9
    ctx->r11 = ctx->r11 | ctx->r25;
    // 0x80803FFC: ori         $t8, $t8, 0x200
    ctx->r24 = ctx->r24 | 0X200;
    // 0x80804000: lui         $t9, 0xE700
    ctx->r25 = S32(0XE700 << 16);
    // 0x80804004: sw          $t7, -0x3A34($t0)
    MEM_W(-0X3A34, ctx->r8) = ctx->r15;
    // 0x80804008: sw          $t6, 0x4($t5)
    MEM_W(0X4, ctx->r13) = ctx->r14;
    // 0x8080400C: addiu       $t4, $t4, 0x1C0
    ctx->r12 = ADD32(ctx->r12, 0X1C0);
    // 0x80804010: and         $t2, $t4, $t2
    ctx->r10 = ctx->r12 & ctx->r10;
    // 0x80804014: lui         $t4, 0xF510
    ctx->r12 = S32(0XF510 << 16);
    // 0x80804018: or          $t2, $t2, $t4
    ctx->r10 = ctx->r10 | ctx->r12;
    // 0x8080401C: sw          $t2, 0x0($t5)
    MEM_W(0X0, ctx->r13) = ctx->r10;
    // 0x80804020: lw          $t4, -0x3A34($t0)
    ctx->r12 = MEM_W(ctx->r8, -0X3A34);
    // 0x80804024: addiu       $t5, $t4, 0x8
    ctx->r13 = ADD32(ctx->r12, 0X8);
    // 0x80804028: sw          $t5, -0x3A34($t0)
    MEM_W(-0X3A34, ctx->r8) = ctx->r13;
    // 0x8080402C: sw          $s1, 0x0($t4)
    MEM_W(0X0, ctx->r12) = ctx->r17;
    // 0x80804030: sw          $zero, 0x4($t4)
    MEM_W(0X4, ctx->r12) = 0;
    // 0x80804034: or          $at, $t1, $at
    ctx->r1 = ctx->r9 | ctx->r1;
    // 0x80804038: lw          $t4, -0x3A34($t0)
    ctx->r12 = MEM_W(ctx->r8, -0X3A34);
    // 0x8080403C: addiu       $t5, $t4, 0x8
    ctx->r13 = ADD32(ctx->r12, 0X8);
    // 0x80804040: sw          $t5, -0x3A34($t0)
    MEM_W(-0X3A34, ctx->r8) = ctx->r13;
    // 0x80804044: sw          $at, 0x4($t4)
    MEM_W(0X4, ctx->r12) = ctx->r1;
    // 0x80804048: sw          $s0, 0x0($t4)
    MEM_W(0X0, ctx->r12) = ctx->r16;
    // 0x8080404C: lw          $at, -0x3A34($t0)
    ctx->r1 = MEM_W(ctx->r8, -0X3A34);
    // 0x80804050: addiu       $t4, $at, 0x8
    ctx->r12 = ADD32(ctx->r1, 0X8);
    // 0x80804054: sw          $t4, -0x3A34($t0)
    MEM_W(-0X3A34, ctx->r8) = ctx->r12;
    // 0x80804058: sw          $t9, 0x0($at)
    MEM_W(0X0, ctx->r1) = ctx->r25;
    // 0x8080405C: sw          $zero, 0x4($at)
    MEM_W(0X4, ctx->r1) = 0;
    // 0x80804060: lw          $at, -0x3A34($t0)
    ctx->r1 = MEM_W(ctx->r8, -0X3A34);
    // 0x80804064: addiu       $t4, $at, 0x8
    ctx->r12 = ADD32(ctx->r1, 0X8);
    // 0x80804068: sw          $t4, -0x3A34($t0)
    MEM_W(-0X3A34, ctx->r8) = ctx->r12;
    // 0x8080406C: sw          $t8, 0x4($at)
    MEM_W(0X4, ctx->r1) = ctx->r24;
    // 0x80804070: sw          $t2, 0x0($at)
    MEM_W(0X0, ctx->r1) = ctx->r10;
    // 0x80804074: lw          $t2, -0x3A34($t0)
    ctx->r10 = MEM_W(ctx->r8, -0X3A34);
    // 0x80804078: addiu       $at, $t2, 0x8
    ctx->r1 = ADD32(ctx->r10, 0X8);
    // 0x8080407C: sw          $at, -0x3A34($t0)
    MEM_W(-0X3A34, ctx->r8) = ctx->r1;
    // 0x80804080: j           L_80804300
    // 0x80804084: sw          $t3, 0x0($t2)
    MEM_W(0X0, ctx->r10) = ctx->r11;
        goto L_80804300;
    // 0x80804084: sw          $t3, 0x0($t2)
    MEM_W(0X0, ctx->r10) = ctx->r11;
L_80804088:
    // 0x80804088: addu        $t0, $v0, $a3
    ctx->r8 = ADD32(ctx->r2, ctx->r7);
    // 0x8080408C: addu        $t1, $a2, $v1
    ctx->r9 = ADD32(ctx->r6, ctx->r3);
    // 0x80804090: lui         $at, 0x8016
    ctx->r1 = S32(0X8016 << 16);
    // 0x80804094: lw          $t3, -0x3A34($at)
    ctx->r11 = MEM_W(ctx->r1, -0X3A34);
    // 0x80804098: addiu       $t4, $t3, 0x8
    ctx->r12 = ADD32(ctx->r11, 0X8);
    // 0x8080409C: sw          $t4, -0x3A34($at)
    MEM_W(-0X3A34, ctx->r1) = ctx->r12;
    // 0x808040A0: addiu       $t1, $t1, -0x1
    ctx->r9 = ADD32(ctx->r9, -0X1);
    // 0x808040A4: sll         $t0, $t0, 2
    ctx->r8 = S32(ctx->r8 << 2);
    // 0x808040A8: lui         $t4, 0xFF
    ctx->r12 = S32(0XFF << 16);
    // 0x808040AC: ori         $t5, $t4, 0xC000
    ctx->r13 = ctx->r12 | 0XC000;
    // 0x808040B0: sll         $t6, $a2, 14
    ctx->r14 = S32(ctx->r6 << 14);
    // 0x808040B4: ori         $t4, $t4, 0xE000
    ctx->r12 = ctx->r12 | 0XE000;
    // 0x808040B8: sll         $t7, $a2, 13
    ctx->r15 = S32(ctx->r6 << 13);
    // 0x808040BC: lui         $t8, 0x3
    ctx->r24 = S32(0X3 << 16);
    // 0x808040C0: addiu       $t0, $t0, 0xFFC
    ctx->r8 = ADD32(ctx->r8, 0XFFC);
    // 0x808040C4: sll         $t9, $t1, 14
    ctx->r25 = S32(ctx->r9 << 14);
    // 0x808040C8: sll         $t1, $t1, 13
    ctx->r9 = S32(ctx->r9 << 13);
    // 0x808040CC: and         $t7, $t7, $t4
    ctx->r15 = ctx->r15 & ctx->r12;
    // 0x808040D0: and         $t6, $t6, $t5
    ctx->r14 = ctx->r14 & ctx->r13;
    // 0x808040D4: lhu         $s0, 0x10($t2)
    ctx->r16 = MEM_HU(ctx->r10, 0X10);
    // 0x808040D8: srl         $s0, $s0, 1
    ctx->r16 = S32(U32(ctx->r16) >> 1);
    // 0x808040DC: ori         $t8, $t8, 0xFE00
    ctx->r24 = ctx->r24 | 0XFE00;
    // 0x808040E0: sll         $s1, $v1, 5
    ctx->r17 = S32(ctx->r3 << 5);
    // 0x808040E4: addiu       $s1, $s1, 0x1C0
    ctx->r17 = ADD32(ctx->r17, 0X1C0);
    // 0x808040E8: sll         $s2, $a3, 2
    ctx->r18 = S32(ctx->r7 << 2);
    // 0x808040EC: andi        $s2, $s2, 0xFFC
    ctx->r18 = ctx->r18 & 0XFFC;
    // 0x808040F0: or          $t6, $t6, $s2
    ctx->r14 = ctx->r14 | ctx->r18;
    // 0x808040F4: or          $t7, $t7, $s2
    ctx->r15 = ctx->r15 | ctx->r18;
    // 0x808040F8: and         $t8, $s1, $t8
    ctx->r24 = ctx->r17 & ctx->r24;
    // 0x808040FC: and         $t4, $t1, $t4
    ctx->r12 = ctx->r9 & ctx->r12;
    // 0x80804100: and         $t1, $t9, $t5
    ctx->r9 = ctx->r25 & ctx->r13;
    // 0x80804104: andi        $t0, $t0, 0xFFC
    ctx->r8 = ctx->r8 & 0XFFC;
    // 0x80804108: addiu       $t5, $s0, -0x1
    ctx->r13 = ADD32(ctx->r16, -0X1);
    // 0x8080410C: lui         $t9, 0x8
    ctx->r25 = S32(0X8 << 16);
    // 0x80804110: lui         $s0, 0xF540
    ctx->r16 = S32(0XF540 << 16);
    // 0x80804114: lui         $s1, 0x700
    ctx->r17 = S32(0X700 << 16);
    // 0x80804118: lui         $s2, 0xFD48
    ctx->r18 = S32(0XFD48 << 16);
    // 0x8080411C: lui         $s3, 0xF200
    ctx->r19 = S32(0XF200 << 16);
    // 0x80804120: lui         $s4, 0xF400
    ctx->r20 = S32(0XF400 << 16);
    // 0x80804124: lui         $s5, 0x708
    ctx->r21 = S32(0X708 << 16);
    // 0x80804128: lui         $s6, 0xF548
    ctx->r22 = S32(0XF548 << 16);
    // 0x8080412C: or          $t1, $t0, $t1
    ctx->r9 = ctx->r8 | ctx->r9;
    // 0x80804130: or          $t0, $t4, $t0
    ctx->r8 = ctx->r12 | ctx->r8;
    // 0x80804134: or          $t4, $t8, $s6
    ctx->r12 = ctx->r24 | ctx->r22;
    // 0x80804138: ori         $s5, $s5, 0x200
    ctx->r21 = ctx->r21 | 0X200;
    // 0x8080413C: or          $t7, $t7, $s4
    ctx->r15 = ctx->r15 | ctx->r20;
    // 0x80804140: or          $t6, $t6, $s3
    ctx->r14 = ctx->r14 | ctx->r19;
    // 0x80804144: or          $t8, $t8, $s0
    ctx->r24 = ctx->r24 | ctx->r16;
    // 0x80804148: ori         $t9, $t9, 0x200
    ctx->r25 = ctx->r25 | 0X200;
    // 0x8080414C: lui         $s0, 0xE700
    ctx->r16 = S32(0XE700 << 16);
    // 0x80804150: andi        $t5, $t5, 0xFFF
    ctx->r13 = ctx->r13 & 0XFFF;
    // 0x80804154: or          $t5, $t5, $s2
    ctx->r13 = ctx->r13 | ctx->r18;
    // 0x80804158: sw          $t5, 0x0($t3)
    MEM_W(0X0, ctx->r11) = ctx->r13;
    // 0x8080415C: lw          $t2, 0x38($t2)
    ctx->r10 = MEM_W(ctx->r10, 0X38);
    // 0x80804160: sw          $t2, 0x4($t3)
    MEM_W(0X4, ctx->r11) = ctx->r10;
    // 0x80804164: lw          $t2, -0x3A34($at)
    ctx->r10 = MEM_W(ctx->r1, -0X3A34);
    // 0x80804168: or          $t0, $t0, $s1
    ctx->r8 = ctx->r8 | ctx->r17;
    // 0x8080416C: lui         $t3, 0xE600
    ctx->r11 = S32(0XE600 << 16);
    // 0x80804170: addiu       $t5, $t2, 0x8
    ctx->r13 = ADD32(ctx->r10, 0X8);
    // 0x80804174: sw          $t5, -0x3A34($at)
    MEM_W(-0X3A34, ctx->r1) = ctx->r13;
    // 0x80804178: sw          $s5, 0x4($t2)
    MEM_W(0X4, ctx->r10) = ctx->r21;
    // 0x8080417C: sw          $t4, 0x0($t2)
    MEM_W(0X0, ctx->r10) = ctx->r12;
    // 0x80804180: lw          $t2, -0x3A34($at)
    ctx->r10 = MEM_W(ctx->r1, -0X3A34);
    // 0x80804184: addiu       $t4, $t2, 0x8
    ctx->r12 = ADD32(ctx->r10, 0X8);
    // 0x80804188: sw          $t4, -0x3A34($at)
    MEM_W(-0X3A34, ctx->r1) = ctx->r12;
    // 0x8080418C: sw          $t3, 0x0($t2)
    MEM_W(0X0, ctx->r10) = ctx->r11;
    // 0x80804190: sw          $zero, 0x4($t2)
    MEM_W(0X4, ctx->r10) = 0;
    // 0x80804194: lw          $t2, -0x3A34($at)
    ctx->r10 = MEM_W(ctx->r1, -0X3A34);
    // 0x80804198: addiu       $t3, $t2, 0x8
    ctx->r11 = ADD32(ctx->r10, 0X8);
    // 0x8080419C: sw          $t3, -0x3A34($at)
    MEM_W(-0X3A34, ctx->r1) = ctx->r11;
    // 0x808041A0: sw          $t0, 0x4($t2)
    MEM_W(0X4, ctx->r10) = ctx->r8;
    // 0x808041A4: sw          $t7, 0x0($t2)
    MEM_W(0X0, ctx->r10) = ctx->r15;
    // 0x808041A8: lw          $t0, -0x3A34($at)
    ctx->r8 = MEM_W(ctx->r1, -0X3A34);
    // 0x808041AC: addiu       $t2, $t0, 0x8
    ctx->r10 = ADD32(ctx->r8, 0X8);
    // 0x808041B0: sw          $t2, -0x3A34($at)
    MEM_W(-0X3A34, ctx->r1) = ctx->r10;
    // 0x808041B4: sw          $s0, 0x0($t0)
    MEM_W(0X0, ctx->r8) = ctx->r16;
    // 0x808041B8: sw          $zero, 0x4($t0)
    MEM_W(0X4, ctx->r8) = 0;
    // 0x808041BC: lw          $t0, -0x3A34($at)
    ctx->r8 = MEM_W(ctx->r1, -0X3A34);
    // 0x808041C0: addiu       $t2, $t0, 0x8
    ctx->r10 = ADD32(ctx->r8, 0X8);
    // 0x808041C4: sw          $t2, -0x3A34($at)
    MEM_W(-0X3A34, ctx->r1) = ctx->r10;
    // 0x808041C8: sw          $t9, 0x4($t0)
    MEM_W(0X4, ctx->r8) = ctx->r25;
    // 0x808041CC: sw          $t8, 0x0($t0)
    MEM_W(0X0, ctx->r8) = ctx->r24;
    // 0x808041D0: lw          $t2, -0x3A34($at)
    ctx->r10 = MEM_W(ctx->r1, -0X3A34);
    // 0x808041D4: addiu       $t0, $t2, 0x8
    ctx->r8 = ADD32(ctx->r10, 0X8);
    // 0x808041D8: sw          $t0, -0x3A34($at)
    MEM_W(-0X3A34, ctx->r1) = ctx->r8;
    // 0x808041DC: j           L_80804300
    // 0x808041E0: sw          $t6, 0x0($t2)
    MEM_W(0X0, ctx->r10) = ctx->r14;
        goto L_80804300;
    // 0x808041E0: sw          $t6, 0x0($t2)
    MEM_W(0X0, ctx->r10) = ctx->r14;
L_808041E4:
    // 0x808041E4: or          $at, $t3, $t5
    ctx->r1 = ctx->r11 | ctx->r13;
    // 0x808041E8: lui         $t1, 0xFD08
    ctx->r9 = S32(0XFD08 << 16);
    // 0x808041EC: or          $at, $at, $t1
    ctx->r1 = ctx->r1 | ctx->r9;
    // 0x808041F0: sw          $at, 0x0($t4)
    MEM_W(0X0, ctx->r12) = ctx->r1;
    // 0x808041F4: addu        $at, $a2, $v1
    ctx->r1 = ADD32(ctx->r6, ctx->r3);
    // 0x808041F8: sll         $at, $at, 14
    ctx->r1 = S32(ctx->r1 << 14);
    // 0x808041FC: addu        $t1, $v0, $a3
    ctx->r9 = ADD32(ctx->r2, ctx->r7);
    // 0x80804200: sll         $t1, $t1, 2
    ctx->r9 = S32(ctx->r9 << 2);
    // 0x80804204: lw          $t2, 0x38($t2)
    ctx->r10 = MEM_W(ctx->r10, 0X38);
    // 0x80804208: sw          $t2, 0x4($t4)
    MEM_W(0X4, ctx->r12) = ctx->r10;
    // 0x8080420C: addiu       $t1, $t1, 0xFFC
    ctx->r9 = ADD32(ctx->r9, 0XFFC);
    // 0x80804210: addiu       $at, $at, -0x4000
    ctx->r1 = ADD32(ctx->r1, -0X4000);
    // 0x80804214: lui         $t2, 0xFF
    ctx->r10 = S32(0XFF << 16);
    // 0x80804218: ori         $t2, $t2, 0xC000
    ctx->r10 = ctx->r10 | 0XC000;
    // 0x8080421C: sll         $t4, $a2, 14
    ctx->r12 = S32(ctx->r6 << 14);
    // 0x80804220: and         $t4, $t4, $t2
    ctx->r12 = ctx->r12 & ctx->r10;
    // 0x80804224: sll         $t5, $a3, 2
    ctx->r13 = S32(ctx->r7 << 2);
    // 0x80804228: andi        $t5, $t5, 0xFFC
    ctx->r13 = ctx->r13 & 0XFFC;
    // 0x8080422C: or          $t4, $t5, $t4
    ctx->r12 = ctx->r13 | ctx->r12;
    // 0x80804230: and         $at, $at, $t2
    ctx->r1 = ctx->r1 & ctx->r10;
    // 0x80804234: andi        $t1, $t1, 0xFFC
    ctx->r9 = ctx->r9 & 0XFFC;
    // 0x80804238: sll         $t2, $v1, 6
    ctx->r10 = S32(ctx->r3 << 6);
    // 0x8080423C: lui         $t5, 0x708
    ctx->r13 = S32(0X708 << 16);
    // 0x80804240: ori         $t5, $t5, 0x200
    ctx->r13 = ctx->r13 | 0X200;
    // 0x80804244: lw          $t6, -0x3A34($t0)
    ctx->r14 = MEM_W(ctx->r8, -0X3A34);
    // 0x80804248: lui         $t7, 0x8
    ctx->r15 = S32(0X8 << 16);
    // 0x8080424C: lui         $t8, 0xF200
    ctx->r24 = S32(0XF200 << 16);
    // 0x80804250: lui         $t9, 0xF400
    ctx->r25 = S32(0XF400 << 16);
    // 0x80804254: lui         $s0, 0x3
    ctx->r16 = S32(0X3 << 16);
    // 0x80804258: ori         $s0, $s0, 0xFE00
    ctx->r16 = ctx->r16 | 0XFE00;
    // 0x8080425C: addiu       $t2, $t2, 0x1C0
    ctx->r10 = ADD32(ctx->r10, 0X1C0);
    // 0x80804260: or          $t1, $t1, $at
    ctx->r9 = ctx->r9 | ctx->r1;
    // 0x80804264: lui         $at, 0x700
    ctx->r1 = S32(0X700 << 16);
    // 0x80804268: or          $t9, $t4, $t9
    ctx->r25 = ctx->r12 | ctx->r25;
    // 0x8080426C: or          $t4, $t4, $t8
    ctx->r12 = ctx->r12 | ctx->r24;
    // 0x80804270: ori         $t7, $t7, 0x200
    ctx->r15 = ctx->r15 | 0X200;
    // 0x80804274: lui         $t8, 0xE700
    ctx->r24 = S32(0XE700 << 16);
    // 0x80804278: addiu       $s1, $t6, 0x8
    ctx->r17 = ADD32(ctx->r14, 0X8);
    // 0x8080427C: sw          $s1, -0x3A34($t0)
    MEM_W(-0X3A34, ctx->r8) = ctx->r17;
    // 0x80804280: sw          $t5, 0x4($t6)
    MEM_W(0X4, ctx->r14) = ctx->r13;
    // 0x80804284: and         $t2, $t2, $s0
    ctx->r10 = ctx->r10 & ctx->r16;
    // 0x80804288: or          $t2, $t2, $t3
    ctx->r10 = ctx->r10 | ctx->r11;
    // 0x8080428C: lui         $t3, 0xF508
    ctx->r11 = S32(0XF508 << 16);
    // 0x80804290: or          $t2, $t2, $t3
    ctx->r10 = ctx->r10 | ctx->r11;
    // 0x80804294: sw          $t2, 0x0($t6)
    MEM_W(0X0, ctx->r14) = ctx->r10;
    // 0x80804298: lw          $t3, -0x3A34($t0)
    ctx->r11 = MEM_W(ctx->r8, -0X3A34);
    // 0x8080429C: addiu       $t5, $t3, 0x8
    ctx->r13 = ADD32(ctx->r11, 0X8);
    // 0x808042A0: sw          $t5, -0x3A34($t0)
    MEM_W(-0X3A34, ctx->r8) = ctx->r13;
    // 0x808042A4: or          $at, $t1, $at
    ctx->r1 = ctx->r9 | ctx->r1;
    // 0x808042A8: lui         $t5, 0xE600
    ctx->r13 = S32(0XE600 << 16);
    // 0x808042AC: sw          $t5, 0x0($t3)
    MEM_W(0X0, ctx->r11) = ctx->r13;
    // 0x808042B0: sw          $zero, 0x4($t3)
    MEM_W(0X4, ctx->r11) = 0;
    // 0x808042B4: lw          $t3, -0x3A34($t0)
    ctx->r11 = MEM_W(ctx->r8, -0X3A34);
    // 0x808042B8: addiu       $t5, $t3, 0x8
    ctx->r13 = ADD32(ctx->r11, 0X8);
    // 0x808042BC: sw          $t5, -0x3A34($t0)
    MEM_W(-0X3A34, ctx->r8) = ctx->r13;
    // 0x808042C0: sw          $at, 0x4($t3)
    MEM_W(0X4, ctx->r11) = ctx->r1;
    // 0x808042C4: sw          $t9, 0x0($t3)
    MEM_W(0X0, ctx->r11) = ctx->r25;
    // 0x808042C8: lw          $at, -0x3A34($t0)
    ctx->r1 = MEM_W(ctx->r8, -0X3A34);
    // 0x808042CC: addiu       $t3, $at, 0x8
    ctx->r11 = ADD32(ctx->r1, 0X8);
    // 0x808042D0: sw          $t3, -0x3A34($t0)
    MEM_W(-0X3A34, ctx->r8) = ctx->r11;
    // 0x808042D4: sw          $t8, 0x0($at)
    MEM_W(0X0, ctx->r1) = ctx->r24;
    // 0x808042D8: sw          $zero, 0x4($at)
    MEM_W(0X4, ctx->r1) = 0;
    // 0x808042DC: lw          $at, -0x3A34($t0)
    ctx->r1 = MEM_W(ctx->r8, -0X3A34);
    // 0x808042E0: addiu       $t3, $at, 0x8
    ctx->r11 = ADD32(ctx->r1, 0X8);
    // 0x808042E4: sw          $t3, -0x3A34($t0)
    MEM_W(-0X3A34, ctx->r8) = ctx->r11;
    // 0x808042E8: sw          $t7, 0x4($at)
    MEM_W(0X4, ctx->r1) = ctx->r15;
    // 0x808042EC: sw          $t2, 0x0($at)
    MEM_W(0X0, ctx->r1) = ctx->r10;
    // 0x808042F0: lw          $t2, -0x3A34($t0)
    ctx->r10 = MEM_W(ctx->r8, -0X3A34);
    // 0x808042F4: addiu       $at, $t2, 0x8
    ctx->r1 = ADD32(ctx->r10, 0X8);
    // 0x808042F8: sw          $at, -0x3A34($t0)
    MEM_W(-0X3A34, ctx->r8) = ctx->r1;
    // 0x808042FC: sw          $t4, 0x0($t2)
    MEM_W(0X0, ctx->r10) = ctx->r12;
L_80804300:
    // 0x80804300: addu        $at, $v1, $a0
    ctx->r1 = ADD32(ctx->r3, ctx->r4);
    // 0x80804304: sll         $at, $at, 14
    ctx->r1 = S32(ctx->r1 << 14);
    // 0x80804308: lui         $v1, 0xFF
    ctx->r3 = S32(0XFF << 16);
    // 0x8080430C: ori         $v1, $v1, 0xC000
    ctx->r3 = ctx->r3 | 0XC000;
    // 0x80804310: sw          $t1, 0x4($t2)
    MEM_W(0X4, ctx->r10) = ctx->r9;
    // 0x80804314: and         $at, $at, $v1
    ctx->r1 = ctx->r1 & ctx->r3;
    // 0x80804318: addu        $v0, $v0, $a1
    ctx->r2 = ADD32(ctx->r2, ctx->r5);
    // 0x8080431C: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
    // 0x80804320: andi        $v0, $v0, 0xFFC
    ctx->r2 = ctx->r2 & 0XFFC;
    // 0x80804324: or          $at, $at, $v0
    ctx->r1 = ctx->r1 | ctx->r2;
    // 0x80804328: lui         $v0, 0x8016
    ctx->r2 = S32(0X8016 << 16);
    // 0x8080432C: lw          $t0, -0x3A34($v0)
    ctx->r8 = MEM_W(ctx->r2, -0X3A34);
    // 0x80804330: addiu       $t1, $t0, 0x8
    ctx->r9 = ADD32(ctx->r8, 0X8);
    // 0x80804334: lui         $t2, 0xE400
    ctx->r10 = S32(0XE400 << 16);
    // 0x80804338: sw          $t1, -0x3A34($v0)
    MEM_W(-0X3A34, ctx->r2) = ctx->r9;
    // 0x8080433C: or          $at, $at, $t2
    ctx->r1 = ctx->r1 | ctx->r10;
    // 0x80804340: sll         $a0, $a0, 14
    ctx->r4 = S32(ctx->r4 << 14);
    // 0x80804344: and         $v1, $a0, $v1
    ctx->r3 = ctx->r4 & ctx->r3;
    // 0x80804348: sll         $a0, $a1, 2
    ctx->r4 = S32(ctx->r5 << 2);
    // 0x8080434C: andi        $a0, $a0, 0xFFC
    ctx->r4 = ctx->r4 & 0XFFC;
    // 0x80804350: or          $v1, $a0, $v1
    ctx->r3 = ctx->r4 | ctx->r3;
    // 0x80804354: sw          $v1, 0x4($t0)
    MEM_W(0X4, ctx->r8) = ctx->r3;
    // 0x80804358: sw          $at, 0x0($t0)
    MEM_W(0X0, ctx->r8) = ctx->r1;
    // 0x8080435C: sll         $at, $a2, 21
    ctx->r1 = S32(ctx->r6 << 21);
    // 0x80804360: sll         $v1, $a3, 5
    ctx->r3 = S32(ctx->r7 << 5);
    // 0x80804364: andi        $v1, $v1, 0xFFE0
    ctx->r3 = ctx->r3 & 0XFFE0;
    // 0x80804368: lui         $a0, 0x400
    ctx->r4 = S32(0X400 << 16);
    // 0x8080436C: or          $at, $v1, $at
    ctx->r1 = ctx->r3 | ctx->r1;
    // 0x80804370: ori         $v1, $a0, 0x400
    ctx->r3 = ctx->r4 | 0X400;
    // 0x80804374: lui         $a0, 0xB300
    ctx->r4 = S32(0XB300 << 16);
    // 0x80804378: lui         $a1, 0xB400
    ctx->r5 = S32(0XB400 << 16);
    // 0x8080437C: lw          $a2, -0x3A34($v0)
    ctx->r6 = MEM_W(ctx->r2, -0X3A34);
    // 0x80804380: addiu       $a3, $a2, 0x8
    ctx->r7 = ADD32(ctx->r6, 0X8);
    // 0x80804384: sw          $a3, -0x3A34($v0)
    MEM_W(-0X3A34, ctx->r2) = ctx->r7;
    // 0x80804388: sw          $at, 0x4($a2)
    MEM_W(0X4, ctx->r6) = ctx->r1;
    // 0x8080438C: sw          $a1, 0x0($a2)
    MEM_W(0X0, ctx->r6) = ctx->r5;
    // 0x80804390: lw          $at, -0x3A34($v0)
    ctx->r1 = MEM_W(ctx->r2, -0X3A34);
    // 0x80804394: addiu       $a1, $at, 0x8
    ctx->r5 = ADD32(ctx->r1, 0X8);
    // 0x80804398: sw          $a1, -0x3A34($v0)
    MEM_W(-0X3A34, ctx->r2) = ctx->r5;
    // 0x8080439C: sw          $v1, 0x4($at)
    MEM_W(0X4, ctx->r1) = ctx->r3;
    // 0x808043A0: sw          $a0, 0x0($at)
    MEM_W(0X0, ctx->r1) = ctx->r4;
    // 0x808043A4: lw          $s0, 0x4($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X4);
    // 0x808043A8: lw          $s1, 0x8($sp)
    ctx->r17 = MEM_W(ctx->r29, 0X8);
    // 0x808043AC: lw          $s2, 0xC($sp)
    ctx->r18 = MEM_W(ctx->r29, 0XC);
    // 0x808043B0: lw          $s3, 0x10($sp)
    ctx->r19 = MEM_W(ctx->r29, 0X10);
    // 0x808043B4: lw          $s4, 0x14($sp)
    ctx->r20 = MEM_W(ctx->r29, 0X14);
    // 0x808043B8: lw          $s5, 0x18($sp)
    ctx->r21 = MEM_W(ctx->r29, 0X18);
    // 0x808043BC: lw          $s6, 0x1C($sp)
    ctx->r22 = MEM_W(ctx->r29, 0X1C);
    // 0x808043C0: jr          $ra
    // 0x808043C4: addiu       $sp, $sp, 0x20
    ctx->r29 = ADD32(ctx->r29, 0X20);
    return;
    // 0x808043C4: addiu       $sp, $sp, 0x20
    ctx->r29 = ADD32(ctx->r29, 0X20);
;}
RECOMP_FUNC void func_80021B98_22798(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x808035A0: addiu       $sp, $sp, -0x30
    ctx->r29 = ADD32(ctx->r29, -0X30);
    // 0x808035A4: sw          $ra, 0x2C($sp)
    MEM_W(0X2C, ctx->r29) = ctx->r31;
    // 0x808035A8: sw          $fp, 0x28($sp)
    MEM_W(0X28, ctx->r29) = ctx->r30;
    // 0x808035AC: sw          $s7, 0x24($sp)
    MEM_W(0X24, ctx->r29) = ctx->r23;
    // 0x808035B0: sw          $s6, 0x20($sp)
    MEM_W(0X20, ctx->r29) = ctx->r22;
    // 0x808035B4: sw          $s5, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->r21;
    // 0x808035B8: sw          $s4, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r20;
    // 0x808035BC: sw          $s3, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r19;
    // 0x808035C0: sw          $s2, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r18;
    // 0x808035C4: sw          $s1, 0xC($sp)
    MEM_W(0XC, ctx->r29) = ctx->r17;
    // 0x808035C8: sw          $s0, 0x8($sp)
    MEM_W(0X8, ctx->r29) = ctx->r16;
    // 0x808035CC: sll         $v1, $a3, 1
    ctx->r3 = S32(ctx->r7 << 1);
    // 0x808035D0: lw          $v0, 0x44($sp)
    ctx->r2 = MEM_W(ctx->r29, 0X44);
    // 0x808035D4: addu        $t1, $v0, $v1
    ctx->r9 = ADD32(ctx->r2, ctx->r3);
    // 0x808035D8: sltiu       $at, $t1, 0x281
    ctx->r1 = ctx->r9 < 0X281 ? 1 : 0;
    // 0x808035DC: mtc1        $a2, $f4
    ctx->f4.u32l = ctx->r6;
    // 0x808035E0: nop

    // 0x808035E4: mtc1        $a1, $f0
    ctx->f0.u32l = ctx->r5;
    // 0x808035E8: lw          $a2, 0x48($sp)
    ctx->r6 = MEM_W(ctx->r29, 0X48);
    // 0x808035EC: lw          $a1, 0x40($sp)
    ctx->r5 = MEM_W(ctx->r29, 0X40);
    // 0x808035F0: bne         $at, $zero, L_80803950
    if (ctx->r1 != 0) {
        // 0x808035F4: or          $ra, $a0, $zero
        ctx->r31 = ctx->r4 | 0;
            goto L_80803950;
    }
    // 0x808035F4: or          $ra, $a0, $zero
    ctx->r31 = ctx->r4 | 0;
    // 0x808035F8: addiu       $t0, $t1, -0x280
    ctx->r8 = ADD32(ctx->r9, -0X280);
    // 0x808035FC: subu        $v1, $v1, $t0
    ctx->r3 = SUB32(ctx->r3, ctx->r8);
    // 0x80803600: srl         $t2, $v1, 31
    ctx->r10 = S32(U32(ctx->r3) >> 31);
    // 0x80803604: lui         $at, 0x8016
    ctx->r1 = S32(0X8016 << 16);
    // 0x80803608: lw          $t3, -0x3A34($at)
    ctx->r11 = MEM_W(ctx->r1, -0X3A34);
    // 0x8080360C: lui         $t4, 0x8080
    ctx->r12 = S32(0X8080 << 16);
    // 0x80803610: lwc1        $f2, 0x61D0($t4)
    ctx->f2.u32l = MEM_W(ctx->r12, 0X61D0);
    // 0x80803614: addu        $t2, $v1, $t2
    ctx->r10 = ADD32(ctx->r3, ctx->r10);
    // 0x80803618: mul.s       $f6, $f4, $f2
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f4.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f6.fl = MUL_S(ctx->f4.fl, ctx->f2.fl);
    // 0x8080361C: addiu       $t4, $t3, 0x8
    ctx->r12 = ADD32(ctx->r11, 0X8);
    // 0x80803620: trunc.w.s   $f4, $f4
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    ctx->f4.u32l = TRUNC_W_S(ctx->f4.fl);
    // 0x80803624: trunc.w.s   $f8, $f0
    CHECK_FR(ctx, 8);
    CHECK_FR(ctx, 0);
    ctx->f8.u32l = TRUNC_W_S(ctx->f0.fl);
    // 0x80803628: srl         $t5, $t0, 31
    ctx->r13 = S32(U32(ctx->r8) >> 31);
    // 0x8080362C: addu        $t5, $t0, $t5
    ctx->r13 = ADD32(ctx->r8, ctx->r13);
    // 0x80803630: mfc1        $t0, $f8
    ctx->r8 = (int32_t)ctx->f8.u32l;
    // 0x80803634: nop

    // 0x80803638: mfc1        $s0, $f4
    ctx->r16 = (int32_t)ctx->f4.u32l;
    // 0x8080363C: sw          $t4, -0x3A34($at)
    MEM_W(-0X3A34, ctx->r1) = ctx->r12;
    // 0x80803640: sra         $t2, $t2, 1
    ctx->r10 = S32(SIGNED(ctx->r10) >> 1);
    // 0x80803644: trunc.w.s   $f4, $f6
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 6);
    ctx->f4.u32l = TRUNC_W_S(ctx->f6.fl);
    // 0x80803648: addu        $t4, $v1, $v0
    ctx->r12 = ADD32(ctx->r3, ctx->r2);
    // 0x8080364C: sra         $t5, $t5, 1
    ctx->r13 = S32(SIGNED(ctx->r13) >> 1);
    // 0x80803650: addu        $t6, $a1, $s0
    ctx->r14 = ADD32(ctx->r5, ctx->r16);
    // 0x80803654: addu        $a3, $a3, $t0
    ctx->r7 = ADD32(ctx->r7, ctx->r8);
    // 0x80803658: lui         $v1, 0xFD48
    ctx->r3 = S32(0XFD48 << 16);
    // 0x8080365C: ori         $v1, $v1, 0x27F
    ctx->r3 = ctx->r3 | 0X27F;
    // 0x80803660: sw          $v1, 0x4($sp)
    MEM_W(0X4, ctx->r29) = ctx->r3;
    // 0x80803664: sw          $ra, 0x4($t3)
    MEM_W(0X4, ctx->r11) = ctx->r31;
    // 0x80803668: sw          $v1, 0x0($t3)
    MEM_W(0X0, ctx->r11) = ctx->r3;
    // 0x8080366C: lui         $t3, 0xFF
    ctx->r11 = S32(0XFF << 16);
    // 0x80803670: sll         $t7, $a3, 14
    ctx->r15 = S32(ctx->r7 << 14);
    // 0x80803674: sll         $t6, $t6, 2
    ctx->r14 = S32(ctx->r14 << 2);
    // 0x80803678: addiu       $a3, $t5, 0x7
    ctx->r7 = ADD32(ctx->r13, 0X7);
    // 0x8080367C: sll         $t5, $t4, 14
    ctx->r13 = S32(ctx->r12 << 14);
    // 0x80803680: ori         $t3, $t3, 0xC000
    ctx->r11 = ctx->r11 | 0XC000;
    // 0x80803684: mtc1        $t2, $f6
    ctx->f6.u32l = ctx->r10;
    // 0x80803688: nop

    // 0x8080368C: cvt.s.w     $f6, $f6
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 6);
    ctx->f6.fl = CVT_S_W(ctx->f6.u32l);
    // 0x80803690: mfc1        $t8, $f4
    ctx->r24 = (int32_t)ctx->f4.u32l;
    // 0x80803694: lw          $t4, -0x3A34($at)
    ctx->r12 = MEM_W(ctx->r1, -0X3A34);
    // 0x80803698: lui         $t9, 0x3
    ctx->r25 = S32(0X3 << 16);
    // 0x8080369C: lui         $s1, 0x5F
    ctx->r17 = S32(0X5F << 16);
    // 0x808036A0: addiu       $s2, $t2, 0x7
    ctx->r18 = ADD32(ctx->r10, 0X7);
    // 0x808036A4: addu        $t2, $t2, $t0
    ctx->r10 = ADD32(ctx->r10, ctx->r8);
    // 0x808036A8: addiu       $s3, $t6, 0xFFC
    ctx->r19 = ADD32(ctx->r14, 0XFFC);
    // 0x808036AC: addu        $s4, $t7, $t3
    ctx->r20 = ADD32(ctx->r15, ctx->r11);
    // 0x808036B0: sll         $a2, $a2, 2
    ctx->r6 = S32(ctx->r6 << 2);
    // 0x808036B4: sll         $a1, $a1, 3
    ctx->r5 = S32(ctx->r5 << 3);
    // 0x808036B8: ori         $s1, $s1, 0xC000
    ctx->r17 = ctx->r17 | 0XC000;
    // 0x808036BC: sll         $t1, $t1, 14
    ctx->r9 = S32(ctx->r9 << 14);
    // 0x808036C0: addu        $s5, $t5, $t3
    ctx->r21 = ADD32(ctx->r13, ctx->r11);
    // 0x808036C4: sra         $s6, $a3, 31
    ctx->r22 = S32(SIGNED(ctx->r7) >> 31);
    // 0x808036C8: sll         $v0, $v0, 14
    ctx->r2 = S32(ctx->r2 << 14);
    // 0x808036CC: ori         $s7, $t9, 0xFE00
    ctx->r23 = ctx->r25 | 0XFE00;
    // 0x808036D0: lui         $fp, 0x200
    ctx->r30 = S32(0X200 << 16);
    // 0x808036D4: andi        $t6, $t8, 0xFFFF
    ctx->r14 = ctx->r24 & 0XFFFF;
    // 0x808036D8: add.s       $f4, $f0, $f6
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 6);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f6.fl); 
    ctx->f4.fl = ctx->f0.fl + ctx->f6.fl;
    // 0x808036DC: sll         $t9, $t2, 14
    ctx->r25 = S32(ctx->r10 << 14);
    // 0x808036E0: and         $t2, $s4, $t3
    ctx->r10 = ctx->r20 & ctx->r11;
    // 0x808036E4: andi        $t8, $s3, 0xFFC
    ctx->r24 = ctx->r19 & 0XFFC;
    // 0x808036E8: addu        $t1, $t1, $s1
    ctx->r9 = ADD32(ctx->r9, ctx->r17);
    // 0x808036EC: addu        $a1, $a1, $a2
    ctx->r5 = ADD32(ctx->r5, ctx->r6);
    // 0x808036F0: lui         $t7, 0xF548
    ctx->r15 = S32(0XF548 << 16);
    // 0x808036F4: sra         $t5, $s2, 31
    ctx->r13 = S32(SIGNED(ctx->r18) >> 31);
    // 0x808036F8: srl         $t5, $t5, 29
    ctx->r13 = S32(U32(ctx->r13) >> 29);
    // 0x808036FC: addu        $t5, $s2, $t5
    ctx->r13 = ADD32(ctx->r18, ctx->r13);
    // 0x80803700: sll         $s0, $s0, 2
    ctx->r16 = S32(ctx->r16 << 2);
    // 0x80803704: addiu       $s2, $a1, 0xFFC
    ctx->r18 = ADD32(ctx->r5, 0XFFC);
    // 0x80803708: sll         $a1, $t5, 6
    ctx->r5 = S32(ctx->r13 << 6);
    // 0x8080370C: andi        $s0, $s0, 0xFFC
    ctx->r16 = ctx->r16 & 0XFFC;
    // 0x80803710: and         $a1, $a1, $s7
    ctx->r5 = ctx->r5 & ctx->r23;
    // 0x80803714: or          $t5, $a1, $t7
    ctx->r13 = ctx->r5 | ctx->r15;
    // 0x80803718: srl         $s3, $s6, 29
    ctx->r19 = S32(U32(ctx->r22) >> 29);
    // 0x8080371C: and         $s4, $t1, $t3
    ctx->r20 = ctx->r9 & ctx->r11;
    // 0x80803720: addu        $s6, $t9, $t3
    ctx->r22 = ADD32(ctx->r25, ctx->r11);
    // 0x80803724: and         $s5, $s5, $t3
    ctx->r21 = ctx->r21 & ctx->r11;
    // 0x80803728: and         $t1, $v0, $t3
    ctx->r9 = ctx->r2 & ctx->r11;
    // 0x8080372C: andi        $a1, $a2, 0xFFC
    ctx->r5 = ctx->r6 & 0XFFC;
    // 0x80803730: or          $a2, $t8, $t2
    ctx->r6 = ctx->r24 | ctx->r10;
    // 0x80803734: ori         $t2, $fp, 0x200
    ctx->r10 = ctx->r30 | 0X200;
    // 0x80803738: mul.s       $f4, $f4, $f2
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f4.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f4.fl = MUL_S(ctx->f4.fl, ctx->f2.fl);
    // 0x8080373C: trunc.w.s   $f4, $f4
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    ctx->f4.u32l = TRUNC_W_S(ctx->f4.fl);
    // 0x80803740: mfc1        $v0, $f4
    ctx->r2 = (int32_t)ctx->f4.u32l;
    // 0x80803744: andi        $fp, $s2, 0xFFC
    ctx->r30 = ctx->r18 & 0XFFC;
    // 0x80803748: mul.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = MUL_S(ctx->f0.fl, ctx->f2.fl);
    // 0x8080374C: trunc.w.s   $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    ctx->f0.u32l = TRUNC_W_S(ctx->f0.fl);
    // 0x80803750: lui         $a0, 0x788
    ctx->r4 = S32(0X788 << 16);
    // 0x80803754: mfc1        $v1, $f0
    ctx->r3 = (int32_t)ctx->f0.u32l;
    // 0x80803758: addiu       $s1, $t4, 0x8
    ctx->r17 = ADD32(ctx->r12, 0X8);
    // 0x8080375C: sw          $s1, -0x3A34($at)
    MEM_W(-0X3A34, ctx->r1) = ctx->r17;
    // 0x80803760: sw          $a0, 0x4($t4)
    MEM_W(0X4, ctx->r12) = ctx->r4;
    // 0x80803764: or          $s4, $fp, $s4
    ctx->r20 = ctx->r30 | ctx->r20;
    // 0x80803768: sll         $v0, $v0, 16
    ctx->r2 = S32(ctx->r2 << 16);
    // 0x8080376C: and         $t9, $t9, $t3
    ctx->r25 = ctx->r25 & ctx->r11;
    // 0x80803770: lui         $a0, 0xF200
    ctx->r4 = S32(0XF200 << 16);
    // 0x80803774: addu        $a3, $a3, $s3
    ctx->r7 = ADD32(ctx->r7, ctx->r19);
    // 0x80803778: sll         $s3, $a3, 6
    ctx->r19 = S32(ctx->r7 << 6);
    // 0x8080377C: or          $a3, $t9, $s0
    ctx->r7 = ctx->r25 | ctx->r16;
    // 0x80803780: or          $s1, $v0, $t6
    ctx->r17 = ctx->r2 | ctx->r14;
    // 0x80803784: lui         $s2, 0xE400
    ctx->r18 = S32(0XE400 << 16);
    // 0x80803788: or          $s4, $s4, $s2
    ctx->r20 = ctx->r20 | ctx->r18;
    // 0x8080378C: sw          $t5, 0x0($t4)
    MEM_W(0X0, ctx->r12) = ctx->r13;
    // 0x80803790: lw          $v0, -0x3A34($at)
    ctx->r2 = MEM_W(ctx->r1, -0X3A34);
    // 0x80803794: addiu       $t4, $v0, 0x8
    ctx->r12 = ADD32(ctx->r2, 0X8);
    // 0x80803798: sw          $t4, -0x3A34($at)
    MEM_W(-0X3A34, ctx->r1) = ctx->r12;
    // 0x8080379C: lui         $t4, 0xE600
    ctx->r12 = S32(0XE600 << 16);
    // 0x808037A0: and         $t9, $s3, $s7
    ctx->r25 = ctx->r19 & ctx->r23;
    // 0x808037A4: and         $s3, $s6, $t3
    ctx->r19 = ctx->r22 & ctx->r11;
    // 0x808037A8: lui         $s6, 0x700
    ctx->r22 = S32(0X700 << 16);
    // 0x808037AC: or          $s5, $fp, $s5
    ctx->r21 = ctx->r30 | ctx->r21;
    // 0x808037B0: sll         $v1, $v1, 16
    ctx->r3 = S32(ctx->r3 << 16);
    // 0x808037B4: sll         $t0, $t0, 14
    ctx->r8 = S32(ctx->r8 << 14);
    // 0x808037B8: and         $t0, $t0, $t3
    ctx->r8 = ctx->r8 & ctx->r11;
    // 0x808037BC: or          $t0, $s0, $t0
    ctx->r8 = ctx->r16 | ctx->r8;
    // 0x808037C0: lui         $s0, 0xF400
    ctx->r16 = S32(0XF400 << 16);
    // 0x808037C4: or          $s7, $t0, $s0
    ctx->r23 = ctx->r8 | ctx->r16;
    // 0x808037C8: lui         $t3, 0x88
    ctx->r11 = S32(0X88 << 16);
    // 0x808037CC: or          $v1, $t6, $v1
    ctx->r3 = ctx->r14 | ctx->r3;
    // 0x808037D0: lui         $t6, 0xE700
    ctx->r14 = S32(0XE700 << 16);
    // 0x808037D4: or          $s5, $s5, $s2
    ctx->r21 = ctx->r21 | ctx->r18;
    // 0x808037D8: or          $t1, $a1, $t1
    ctx->r9 = ctx->r5 | ctx->r9;
    // 0x808037DC: lui         $fp, 0xB300
    ctx->r30 = S32(0XB300 << 16);
    // 0x808037E0: or          $s3, $s3, $t8
    ctx->r19 = ctx->r19 | ctx->r24;
    // 0x808037E4: or          $t0, $t0, $a0
    ctx->r8 = ctx->r8 | ctx->r4;
    // 0x808037E8: or          $s2, $s3, $s6
    ctx->r18 = ctx->r19 | ctx->r22;
    // 0x808037EC: or          $t8, $t9, $t7
    ctx->r24 = ctx->r25 | ctx->r15;
    // 0x808037F0: or          $t9, $a3, $s0
    ctx->r25 = ctx->r7 | ctx->r16;
    // 0x808037F4: or          $s0, $a2, $s6
    ctx->r16 = ctx->r6 | ctx->r22;
    // 0x808037F8: lui         $s6, 0xB400
    ctx->r22 = S32(0XB400 << 16);
    // 0x808037FC: or          $t7, $a3, $a0
    ctx->r15 = ctx->r7 | ctx->r4;
    // 0x80803800: sw          $t4, 0x0($v0)
    MEM_W(0X0, ctx->r2) = ctx->r12;
    // 0x80803804: sw          $zero, 0x4($v0)
    MEM_W(0X4, ctx->r2) = 0;
    // 0x80803808: lw          $v0, -0x3A34($at)
    ctx->r2 = MEM_W(ctx->r1, -0X3A34);
    // 0x8080380C: addiu       $a0, $v0, 0x8
    ctx->r4 = ADD32(ctx->r2, 0X8);
    // 0x80803810: sw          $a0, -0x3A34($at)
    MEM_W(-0X3A34, ctx->r1) = ctx->r4;
    // 0x80803814: sw          $s2, 0x4($v0)
    MEM_W(0X4, ctx->r2) = ctx->r18;
    // 0x80803818: sw          $s7, 0x0($v0)
    MEM_W(0X0, ctx->r2) = ctx->r23;
    // 0x8080381C: lw          $v0, -0x3A34($at)
    ctx->r2 = MEM_W(ctx->r1, -0X3A34);
    // 0x80803820: addiu       $a0, $v0, 0x8
    ctx->r4 = ADD32(ctx->r2, 0X8);
    // 0x80803824: sw          $a0, -0x3A34($at)
    MEM_W(-0X3A34, ctx->r1) = ctx->r4;
    // 0x80803828: sw          $t6, 0x0($v0)
    MEM_W(0X0, ctx->r2) = ctx->r14;
    // 0x8080382C: sw          $zero, 0x4($v0)
    MEM_W(0X4, ctx->r2) = 0;
    // 0x80803830: lw          $v0, -0x3A34($at)
    ctx->r2 = MEM_W(ctx->r1, -0X3A34);
    // 0x80803834: addiu       $a0, $v0, 0x8
    ctx->r4 = ADD32(ctx->r2, 0X8);
    // 0x80803838: sw          $a0, -0x3A34($at)
    MEM_W(-0X3A34, ctx->r1) = ctx->r4;
    // 0x8080383C: sw          $t3, 0x4($v0)
    MEM_W(0X4, ctx->r2) = ctx->r11;
    // 0x80803840: sw          $t5, 0x0($v0)
    MEM_W(0X0, ctx->r2) = ctx->r13;
    // 0x80803844: lw          $v0, -0x3A34($at)
    ctx->r2 = MEM_W(ctx->r1, -0X3A34);
    // 0x80803848: addiu       $a0, $v0, 0x8
    ctx->r4 = ADD32(ctx->r2, 0X8);
    // 0x8080384C: sw          $a0, -0x3A34($at)
    MEM_W(-0X3A34, ctx->r1) = ctx->r4;
    // 0x80803850: sw          $s3, 0x4($v0)
    MEM_W(0X4, ctx->r2) = ctx->r19;
    // 0x80803854: sw          $t0, 0x0($v0)
    MEM_W(0X0, ctx->r2) = ctx->r8;
    // 0x80803858: lw          $v0, -0x3A34($at)
    ctx->r2 = MEM_W(ctx->r1, -0X3A34);
    // 0x8080385C: addiu       $a0, $v0, 0x8
    ctx->r4 = ADD32(ctx->r2, 0X8);
    // 0x80803860: sw          $a0, -0x3A34($at)
    MEM_W(-0X3A34, ctx->r1) = ctx->r4;
    // 0x80803864: sw          $t1, 0x4($v0)
    MEM_W(0X4, ctx->r2) = ctx->r9;
    // 0x80803868: sw          $s5, 0x0($v0)
    MEM_W(0X0, ctx->r2) = ctx->r21;
    // 0x8080386C: lw          $v0, -0x3A34($at)
    ctx->r2 = MEM_W(ctx->r1, -0X3A34);
    // 0x80803870: addiu       $a0, $v0, 0x8
    ctx->r4 = ADD32(ctx->r2, 0X8);
    // 0x80803874: sw          $a0, -0x3A34($at)
    MEM_W(-0X3A34, ctx->r1) = ctx->r4;
    // 0x80803878: sw          $v1, 0x4($v0)
    MEM_W(0X4, ctx->r2) = ctx->r3;
    // 0x8080387C: sw          $s6, 0x0($v0)
    MEM_W(0X0, ctx->r2) = ctx->r22;
    // 0x80803880: lw          $v0, -0x3A34($at)
    ctx->r2 = MEM_W(ctx->r1, -0X3A34);
    // 0x80803884: addiu       $v1, $v0, 0x8
    ctx->r3 = ADD32(ctx->r2, 0X8);
    // 0x80803888: sw          $v1, -0x3A34($at)
    MEM_W(-0X3A34, ctx->r1) = ctx->r3;
    // 0x8080388C: sw          $t2, 0x4($v0)
    MEM_W(0X4, ctx->r2) = ctx->r10;
    // 0x80803890: sw          $fp, 0x0($v0)
    MEM_W(0X0, ctx->r2) = ctx->r30;
    // 0x80803894: lw          $v0, -0x3A34($at)
    ctx->r2 = MEM_W(ctx->r1, -0X3A34);
    // 0x80803898: addiu       $v1, $v0, 0x8
    ctx->r3 = ADD32(ctx->r2, 0X8);
    // 0x8080389C: sw          $v1, -0x3A34($at)
    MEM_W(-0X3A34, ctx->r1) = ctx->r3;
    // 0x808038A0: sw          $ra, 0x4($v0)
    MEM_W(0X4, ctx->r2) = ctx->r31;
    // 0x808038A4: lw          $v1, 0x4($sp)
    ctx->r3 = MEM_W(ctx->r29, 0X4);
    // 0x808038A8: sw          $v1, 0x0($v0)
    MEM_W(0X0, ctx->r2) = ctx->r3;
    // 0x808038AC: lw          $v0, -0x3A34($at)
    ctx->r2 = MEM_W(ctx->r1, -0X3A34);
    // 0x808038B0: addiu       $v1, $v0, 0x8
    ctx->r3 = ADD32(ctx->r2, 0X8);
    // 0x808038B4: sw          $v1, -0x3A34($at)
    MEM_W(-0X3A34, ctx->r1) = ctx->r3;
    // 0x808038B8: lui         $v1, 0x788
    ctx->r3 = S32(0X788 << 16);
    // 0x808038BC: sw          $v1, 0x4($v0)
    MEM_W(0X4, ctx->r2) = ctx->r3;
    // 0x808038C0: sw          $t8, 0x0($v0)
    MEM_W(0X0, ctx->r2) = ctx->r24;
    // 0x808038C4: lw          $v0, -0x3A34($at)
    ctx->r2 = MEM_W(ctx->r1, -0X3A34);
    // 0x808038C8: addiu       $v1, $v0, 0x8
    ctx->r3 = ADD32(ctx->r2, 0X8);
    // 0x808038CC: sw          $v1, -0x3A34($at)
    MEM_W(-0X3A34, ctx->r1) = ctx->r3;
    // 0x808038D0: sw          $t4, 0x0($v0)
    MEM_W(0X0, ctx->r2) = ctx->r12;
    // 0x808038D4: sw          $zero, 0x4($v0)
    MEM_W(0X4, ctx->r2) = 0;
    // 0x808038D8: lw          $v0, -0x3A34($at)
    ctx->r2 = MEM_W(ctx->r1, -0X3A34);
    // 0x808038DC: addiu       $v1, $v0, 0x8
    ctx->r3 = ADD32(ctx->r2, 0X8);
    // 0x808038E0: sw          $v1, -0x3A34($at)
    MEM_W(-0X3A34, ctx->r1) = ctx->r3;
    // 0x808038E4: sw          $s0, 0x4($v0)
    MEM_W(0X4, ctx->r2) = ctx->r16;
    // 0x808038E8: sw          $t9, 0x0($v0)
    MEM_W(0X0, ctx->r2) = ctx->r25;
    // 0x808038EC: lw          $v0, -0x3A34($at)
    ctx->r2 = MEM_W(ctx->r1, -0X3A34);
    // 0x808038F0: addiu       $v1, $v0, 0x8
    ctx->r3 = ADD32(ctx->r2, 0X8);
    // 0x808038F4: sw          $v1, -0x3A34($at)
    MEM_W(-0X3A34, ctx->r1) = ctx->r3;
    // 0x808038F8: sw          $t6, 0x0($v0)
    MEM_W(0X0, ctx->r2) = ctx->r14;
    // 0x808038FC: sw          $zero, 0x4($v0)
    MEM_W(0X4, ctx->r2) = 0;
    // 0x80803900: lw          $v0, -0x3A34($at)
    ctx->r2 = MEM_W(ctx->r1, -0X3A34);
    // 0x80803904: addiu       $v1, $v0, 0x8
    ctx->r3 = ADD32(ctx->r2, 0X8);
    // 0x80803908: sw          $v1, -0x3A34($at)
    MEM_W(-0X3A34, ctx->r1) = ctx->r3;
    // 0x8080390C: sw          $t3, 0x4($v0)
    MEM_W(0X4, ctx->r2) = ctx->r11;
    // 0x80803910: sw          $t8, 0x0($v0)
    MEM_W(0X0, ctx->r2) = ctx->r24;
    // 0x80803914: lw          $v0, -0x3A34($at)
    ctx->r2 = MEM_W(ctx->r1, -0X3A34);
    // 0x80803918: addiu       $v1, $v0, 0x8
    ctx->r3 = ADD32(ctx->r2, 0X8);
    // 0x8080391C: sw          $v1, -0x3A34($at)
    MEM_W(-0X3A34, ctx->r1) = ctx->r3;
    // 0x80803920: sw          $a2, 0x4($v0)
    MEM_W(0X4, ctx->r2) = ctx->r6;
    // 0x80803924: sw          $t7, 0x0($v0)
    MEM_W(0X0, ctx->r2) = ctx->r15;
    // 0x80803928: lw          $v0, -0x3A34($at)
    ctx->r2 = MEM_W(ctx->r1, -0X3A34);
    // 0x8080392C: addiu       $v1, $v0, 0x8
    ctx->r3 = ADD32(ctx->r2, 0X8);
    // 0x80803930: sw          $v1, -0x3A34($at)
    MEM_W(-0X3A34, ctx->r1) = ctx->r3;
    // 0x80803934: sw          $a1, 0x4($v0)
    MEM_W(0X4, ctx->r2) = ctx->r5;
    // 0x80803938: sw          $s4, 0x0($v0)
    MEM_W(0X0, ctx->r2) = ctx->r20;
    // 0x8080393C: lw          $v1, -0x3A34($at)
    ctx->r3 = MEM_W(ctx->r1, -0X3A34);
    // 0x80803940: addiu       $v0, $v1, 0x8
    ctx->r2 = ADD32(ctx->r3, 0X8);
    // 0x80803944: sw          $v0, -0x3A34($at)
    MEM_W(-0X3A34, ctx->r1) = ctx->r2;
    // 0x80803948: j           L_80803B18
    // 0x8080394C: sw          $s6, 0x0($v1)
    MEM_W(0X0, ctx->r3) = ctx->r22;
        goto L_80803B18;
    // 0x8080394C: sw          $s6, 0x0($v1)
    MEM_W(0X0, ctx->r3) = ctx->r22;
L_80803950:
    // 0x80803950: sll         $a0, $a2, 2
    ctx->r4 = S32(ctx->r6 << 2);
    // 0x80803954: sll         $at, $a1, 3
    ctx->r1 = S32(ctx->r5 << 3);
    // 0x80803958: lui         $v1, 0x8080
    ctx->r3 = S32(0X8080 << 16);
    // 0x8080395C: lwc1        $f2, 0x61D0($v1)
    ctx->f2.u32l = MEM_W(ctx->r3, 0X61D0);
    // 0x80803960: mul.s       $f6, $f0, $f2
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f6.fl = MUL_S(ctx->f0.fl, ctx->f2.fl);
    // 0x80803964: addu        $v1, $at, $a0
    ctx->r3 = ADD32(ctx->r1, ctx->r4);
    // 0x80803968: mul.s       $f2, $f4, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f4.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f2.fl = MUL_S(ctx->f4.fl, ctx->f2.fl);
    // 0x8080396C: lui         $at, 0x8016
    ctx->r1 = S32(0X8016 << 16);
    // 0x80803970: trunc.w.s   $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    ctx->f0.u32l = TRUNC_W_S(ctx->f0.fl);
    // 0x80803974: lw          $a2, -0x3A34($at)
    ctx->r6 = MEM_W(ctx->r1, -0X3A34);
    // 0x80803978: addiu       $t0, $a2, 0x8
    ctx->r8 = ADD32(ctx->r6, 0X8);
    // 0x8080397C: sw          $t0, -0x3A34($at)
    MEM_W(-0X3A34, ctx->r1) = ctx->r8;
    // 0x80803980: lui         $t0, 0xFD48
    ctx->r8 = S32(0XFD48 << 16);
    // 0x80803984: trunc.w.s   $f2, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    ctx->f2.u32l = TRUNC_W_S(ctx->f2.fl);
    // 0x80803988: addiu       $t2, $v1, 0xFFC
    ctx->r10 = ADD32(ctx->r3, 0XFFC);
    // 0x8080398C: trunc.w.s   $f6, $f6
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 6);
    ctx->f6.u32l = TRUNC_W_S(ctx->f6.fl);
    // 0x80803990: mfc1        $t3, $f0
    ctx->r11 = (int32_t)ctx->f0.u32l;
    // 0x80803994: lui         $v1, 0xFF
    ctx->r3 = S32(0XFF << 16);
    // 0x80803998: ori         $v1, $v1, 0xC000
    ctx->r3 = ctx->r3 | 0XC000;
    // 0x8080399C: sll         $t1, $t1, 14
    ctx->r9 = S32(ctx->r9 << 14);
    // 0x808039A0: addu        $t1, $t1, $v1
    ctx->r9 = ADD32(ctx->r9, ctx->r3);
    // 0x808039A4: trunc.w.s   $f0, $f4
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 4);
    ctx->f0.u32l = TRUNC_W_S(ctx->f4.fl);
    // 0x808039A8: sll         $t4, $t3, 14
    ctx->r12 = S32(ctx->r11 << 14);
    // 0x808039AC: ori         $t0, $t0, 0x27F
    ctx->r8 = ctx->r8 | 0X27F;
    // 0x808039B0: sw          $ra, 0x4($a2)
    MEM_W(0X4, ctx->r6) = ctx->r31;
    // 0x808039B4: sw          $t0, 0x0($a2)
    MEM_W(0X0, ctx->r6) = ctx->r8;
    // 0x808039B8: mfc1        $a2, $f6
    ctx->r6 = (int32_t)ctx->f6.u32l;
    // 0x808039BC: and         $t0, $t1, $v1
    ctx->r8 = ctx->r9 & ctx->r3;
    // 0x808039C0: andi        $t1, $t2, 0xFFC
    ctx->r9 = ctx->r10 & 0XFFC;
    // 0x808039C4: mfc1        $t2, $f2
    ctx->r10 = (int32_t)ctx->f2.u32l;
    // 0x808039C8: and         $t4, $t4, $v1
    ctx->r12 = ctx->r12 & ctx->r3;
    // 0x808039CC: sll         $v0, $v0, 14
    ctx->r2 = S32(ctx->r2 << 14);
    // 0x808039D0: mfc1        $t5, $f0
    ctx->r13 = (int32_t)ctx->f0.u32l;
    // 0x808039D4: nop

    // 0x808039D8: sll         $t6, $t5, 2
    ctx->r14 = S32(ctx->r13 << 2);
    // 0x808039DC: addu        $t3, $t3, $a3
    ctx->r11 = ADD32(ctx->r11, ctx->r7);
    // 0x808039E0: andi        $t6, $t6, 0xFFC
    ctx->r14 = ctx->r14 & 0XFFC;
    // 0x808039E4: lw          $t7, -0x3A34($at)
    ctx->r15 = MEM_W(ctx->r1, -0X3A34);
    // 0x808039E8: and         $v0, $v0, $v1
    ctx->r2 = ctx->r2 & ctx->r3;
    // 0x808039EC: or          $t4, $t6, $t4
    ctx->r12 = ctx->r14 | ctx->r12;
    // 0x808039F0: andi        $t2, $t2, 0xFFFF
    ctx->r10 = ctx->r10 & 0XFFFF;
    // 0x808039F4: lui         $t6, 0x3
    ctx->r14 = S32(0X3 << 16);
    // 0x808039F8: lui         $t8, 0x708
    ctx->r24 = S32(0X708 << 16);
    // 0x808039FC: or          $t0, $t1, $t0
    ctx->r8 = ctx->r9 | ctx->r8;
    // 0x80803A00: sll         $a2, $a2, 16
    ctx->r6 = S32(ctx->r6 << 16);
    // 0x80803A04: sll         $t1, $t3, 14
    ctx->r9 = S32(ctx->r11 << 14);
    // 0x80803A08: ori         $t3, $t8, 0x200
    ctx->r11 = ctx->r24 | 0X200;
    // 0x80803A0C: addiu       $t8, $t7, 0x8
    ctx->r24 = ADD32(ctx->r15, 0X8);
    // 0x80803A10: lui         $t9, 0xF200
    ctx->r25 = S32(0XF200 << 16);
    // 0x80803A14: lui         $s0, 0xE400
    ctx->r16 = S32(0XE400 << 16);
    // 0x80803A18: lui         $s2, 0x8
    ctx->r18 = S32(0X8 << 16);
    // 0x80803A1C: lui         $s3, 0xF400
    ctx->r19 = S32(0XF400 << 16);
    // 0x80803A20: ori         $t6, $t6, 0xFE00
    ctx->r14 = ctx->r14 | 0XFE00;
    // 0x80803A24: sll         $a3, $a3, 6
    ctx->r7 = S32(ctx->r7 << 6);
    // 0x80803A28: andi        $a0, $a0, 0xFFC
    ctx->r4 = ctx->r4 & 0XFFC;
    // 0x80803A2C: addiu       $t1, $t1, -0x4000
    ctx->r9 = ADD32(ctx->r9, -0X4000);
    // 0x80803A30: lui         $s4, 0xE600
    ctx->r20 = S32(0XE600 << 16);
    // 0x80803A34: or          $s1, $t2, $a2
    ctx->r17 = ctx->r10 | ctx->r6;
    // 0x80803A38: lui         $a2, 0x700
    ctx->r6 = S32(0X700 << 16);
    // 0x80803A3C: or          $t2, $t4, $s3
    ctx->r10 = ctx->r12 | ctx->r19;
    // 0x80803A40: ori         $s2, $s2, 0x200
    ctx->r18 = ctx->r18 | 0X200;
    // 0x80803A44: lui         $s3, 0xE700
    ctx->r19 = S32(0XE700 << 16);
    // 0x80803A48: or          $t0, $t0, $s0
    ctx->r8 = ctx->r8 | ctx->r16;
    // 0x80803A4C: or          $v0, $a0, $v0
    ctx->r2 = ctx->r4 | ctx->r2;
    // 0x80803A50: or          $a0, $t4, $t9
    ctx->r4 = ctx->r12 | ctx->r25;
    // 0x80803A54: lui         $t4, 0xB400
    ctx->r12 = S32(0XB400 << 16);
    // 0x80803A58: sw          $t8, -0x3A34($at)
    MEM_W(-0X3A34, ctx->r1) = ctx->r24;
    // 0x80803A5C: sw          $t3, 0x4($t7)
    MEM_W(0X4, ctx->r15) = ctx->r11;
    // 0x80803A60: addiu       $a3, $a3, 0x1C0
    ctx->r7 = ADD32(ctx->r7, 0X1C0);
    // 0x80803A64: and         $a3, $a3, $t6
    ctx->r7 = ctx->r7 & ctx->r14;
    // 0x80803A68: lui         $t3, 0xF548
    ctx->r11 = S32(0XF548 << 16);
    // 0x80803A6C: or          $a3, $a3, $t3
    ctx->r7 = ctx->r7 | ctx->r11;
    // 0x80803A70: sw          $a3, 0x0($t7)
    MEM_W(0X0, ctx->r15) = ctx->r7;
    // 0x80803A74: lw          $t3, -0x3A34($at)
    ctx->r11 = MEM_W(ctx->r1, -0X3A34);
    // 0x80803A78: addiu       $t6, $t3, 0x8
    ctx->r14 = ADD32(ctx->r11, 0X8);
    // 0x80803A7C: sw          $t6, -0x3A34($at)
    MEM_W(-0X3A34, ctx->r1) = ctx->r14;
    // 0x80803A80: sw          $s4, 0x0($t3)
    MEM_W(0X0, ctx->r11) = ctx->r20;
    // 0x80803A84: sw          $zero, 0x4($t3)
    MEM_W(0X4, ctx->r11) = 0;
    // 0x80803A88: and         $v1, $t1, $v1
    ctx->r3 = ctx->r9 & ctx->r3;
    // 0x80803A8C: addu        $a1, $a1, $t5
    ctx->r5 = ADD32(ctx->r5, ctx->r13);
    // 0x80803A90: sll         $a1, $a1, 2
    ctx->r5 = S32(ctx->r5 << 2);
    // 0x80803A94: addiu       $a1, $a1, 0xFFC
    ctx->r5 = ADD32(ctx->r5, 0XFFC);
    // 0x80803A98: andi        $a1, $a1, 0xFFC
    ctx->r5 = ctx->r5 & 0XFFC;
    // 0x80803A9C: or          $v1, $a1, $v1
    ctx->r3 = ctx->r5 | ctx->r3;
    // 0x80803AA0: or          $a1, $v1, $a2
    ctx->r5 = ctx->r3 | ctx->r6;
    // 0x80803AA4: lw          $a2, -0x3A34($at)
    ctx->r6 = MEM_W(ctx->r1, -0X3A34);
    // 0x80803AA8: addiu       $t1, $a2, 0x8
    ctx->r9 = ADD32(ctx->r6, 0X8);
    // 0x80803AAC: sw          $t1, -0x3A34($at)
    MEM_W(-0X3A34, ctx->r1) = ctx->r9;
    // 0x80803AB0: sw          $a1, 0x4($a2)
    MEM_W(0X4, ctx->r6) = ctx->r5;
    // 0x80803AB4: sw          $t2, 0x0($a2)
    MEM_W(0X0, ctx->r6) = ctx->r10;
    // 0x80803AB8: lw          $a1, -0x3A34($at)
    ctx->r5 = MEM_W(ctx->r1, -0X3A34);
    // 0x80803ABC: addiu       $a2, $a1, 0x8
    ctx->r6 = ADD32(ctx->r5, 0X8);
    // 0x80803AC0: sw          $a2, -0x3A34($at)
    MEM_W(-0X3A34, ctx->r1) = ctx->r6;
    // 0x80803AC4: sw          $s3, 0x0($a1)
    MEM_W(0X0, ctx->r5) = ctx->r19;
    // 0x80803AC8: sw          $zero, 0x4($a1)
    MEM_W(0X4, ctx->r5) = 0;
    // 0x80803ACC: lw          $a1, -0x3A34($at)
    ctx->r5 = MEM_W(ctx->r1, -0X3A34);
    // 0x80803AD0: addiu       $a2, $a1, 0x8
    ctx->r6 = ADD32(ctx->r5, 0X8);
    // 0x80803AD4: sw          $a2, -0x3A34($at)
    MEM_W(-0X3A34, ctx->r1) = ctx->r6;
    // 0x80803AD8: sw          $s2, 0x4($a1)
    MEM_W(0X4, ctx->r5) = ctx->r18;
    // 0x80803ADC: sw          $a3, 0x0($a1)
    MEM_W(0X0, ctx->r5) = ctx->r7;
    // 0x80803AE0: lw          $a1, -0x3A34($at)
    ctx->r5 = MEM_W(ctx->r1, -0X3A34);
    // 0x80803AE4: addiu       $a2, $a1, 0x8
    ctx->r6 = ADD32(ctx->r5, 0X8);
    // 0x80803AE8: sw          $a2, -0x3A34($at)
    MEM_W(-0X3A34, ctx->r1) = ctx->r6;
    // 0x80803AEC: sw          $v1, 0x4($a1)
    MEM_W(0X4, ctx->r5) = ctx->r3;
    // 0x80803AF0: sw          $a0, 0x0($a1)
    MEM_W(0X0, ctx->r5) = ctx->r4;
    // 0x80803AF4: lw          $v1, -0x3A34($at)
    ctx->r3 = MEM_W(ctx->r1, -0X3A34);
    // 0x80803AF8: addiu       $a0, $v1, 0x8
    ctx->r4 = ADD32(ctx->r3, 0X8);
    // 0x80803AFC: sw          $a0, -0x3A34($at)
    MEM_W(-0X3A34, ctx->r1) = ctx->r4;
    // 0x80803B00: sw          $v0, 0x4($v1)
    MEM_W(0X4, ctx->r3) = ctx->r2;
    // 0x80803B04: sw          $t0, 0x0($v1)
    MEM_W(0X0, ctx->r3) = ctx->r8;
    // 0x80803B08: lw          $v1, -0x3A34($at)
    ctx->r3 = MEM_W(ctx->r1, -0X3A34);
    // 0x80803B0C: addiu       $v0, $v1, 0x8
    ctx->r2 = ADD32(ctx->r3, 0X8);
    // 0x80803B10: sw          $v0, -0x3A34($at)
    MEM_W(-0X3A34, ctx->r1) = ctx->r2;
    // 0x80803B14: sw          $t4, 0x0($v1)
    MEM_W(0X0, ctx->r3) = ctx->r12;
L_80803B18:
    // 0x80803B18: sw          $s1, 0x4($v1)
    MEM_W(0X4, ctx->r3) = ctx->r17;
    // 0x80803B1C: lui         $at, 0x8016
    ctx->r1 = S32(0X8016 << 16);
    // 0x80803B20: lw          $v0, -0x3A34($at)
    ctx->r2 = MEM_W(ctx->r1, -0X3A34);
    // 0x80803B24: addiu       $v1, $v0, 0x8
    ctx->r3 = ADD32(ctx->r2, 0X8);
    // 0x80803B28: sw          $v1, -0x3A34($at)
    MEM_W(-0X3A34, ctx->r1) = ctx->r3;
    // 0x80803B2C: lui         $at, 0x200
    ctx->r1 = S32(0X200 << 16);
    // 0x80803B30: ori         $at, $at, 0x200
    ctx->r1 = ctx->r1 | 0X200;
    // 0x80803B34: sw          $at, 0x4($v0)
    MEM_W(0X4, ctx->r2) = ctx->r1;
    // 0x80803B38: lui         $at, 0xB300
    ctx->r1 = S32(0XB300 << 16);
    // 0x80803B3C: sw          $at, 0x0($v0)
    MEM_W(0X0, ctx->r2) = ctx->r1;
    // 0x80803B40: lw          $s0, 0x8($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X8);
    // 0x80803B44: lw          $s1, 0xC($sp)
    ctx->r17 = MEM_W(ctx->r29, 0XC);
    // 0x80803B48: lw          $s2, 0x10($sp)
    ctx->r18 = MEM_W(ctx->r29, 0X10);
    // 0x80803B4C: lw          $s3, 0x14($sp)
    ctx->r19 = MEM_W(ctx->r29, 0X14);
    // 0x80803B50: lw          $s4, 0x18($sp)
    ctx->r20 = MEM_W(ctx->r29, 0X18);
    // 0x80803B54: lw          $s5, 0x1C($sp)
    ctx->r21 = MEM_W(ctx->r29, 0X1C);
    // 0x80803B58: lw          $s6, 0x20($sp)
    ctx->r22 = MEM_W(ctx->r29, 0X20);
    // 0x80803B5C: lw          $s7, 0x24($sp)
    ctx->r23 = MEM_W(ctx->r29, 0X24);
    // 0x80803B60: lw          $fp, 0x28($sp)
    ctx->r30 = MEM_W(ctx->r29, 0X28);
    // 0x80803B64: lw          $ra, 0x2C($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X2C);
    // 0x80803B68: jr          $ra
    // 0x80803B6C: addiu       $sp, $sp, 0x30
    ctx->r29 = ADD32(ctx->r29, 0X30);
    return;
    // 0x80803B6C: addiu       $sp, $sp, 0x30
    ctx->r29 = ADD32(ctx->r29, 0X30);
;}
RECOMP_FUNC void func_80022348_22F48(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x80803DC0: addiu       $sp, $sp, -0x28
    ctx->r29 = ADD32(ctx->r29, -0X28);
    // 0x80803DC4: sw          $ra, 0x24($sp)
    MEM_W(0X24, ctx->r29) = ctx->r31;
    // 0x80803DC8: lw          $v0, 0x40($sp)
    ctx->r2 = MEM_W(ctx->r29, 0X40);
    // 0x80803DCC: lh          $v1, 0x10($v0)
    ctx->r3 = MEM_H(ctx->r2, 0X10);
    // 0x80803DD0: blez        $v1, L_80803DEC
    if (SIGNED(ctx->r3) <= 0) {
        // 0x80803DD4: nop
    
            goto L_80803DEC;
    }
    // 0x80803DD4: nop

    // 0x80803DD8: div         $zero, $a2, $v1
    lo = S32(S64(S32(ctx->r6)) / S64(S32(ctx->r3))); hi = S32(S64(S32(ctx->r6)) % S64(S32(ctx->r3)));
    // 0x80803DDC: mfhi        $at
    ctx->r1 = hi;
    // 0x80803DE0: sra         $a2, $at, 31
    ctx->r6 = S32(SIGNED(ctx->r1) >> 31);
    // 0x80803DE4: and         $v1, $a2, $v1
    ctx->r3 = ctx->r6 & ctx->r3;
    // 0x80803DE8: addu        $a2, $v1, $at
    ctx->r6 = ADD32(ctx->r3, ctx->r1);
L_80803DEC:
    // 0x80803DEC: lh          $v1, 0x12($v0)
    ctx->r3 = MEM_H(ctx->r2, 0X12);
    // 0x80803DF0: blez        $v1, L_80803E0C
    if (SIGNED(ctx->r3) <= 0) {
        // 0x80803DF4: nop
    
            goto L_80803E0C;
    }
    // 0x80803DF4: nop

    // 0x80803DF8: div         $zero, $a3, $v1
    lo = S32(S64(S32(ctx->r7)) / S64(S32(ctx->r3))); hi = S32(S64(S32(ctx->r7)) % S64(S32(ctx->r3)));
    // 0x80803DFC: mfhi        $at
    ctx->r1 = hi;
    // 0x80803E00: sra         $a3, $at, 31
    ctx->r7 = S32(SIGNED(ctx->r1) >> 31);
    // 0x80803E04: and         $v1, $a3, $v1
    ctx->r3 = ctx->r7 & ctx->r3;
    // 0x80803E08: addu        $a3, $v1, $at
    ctx->r7 = ADD32(ctx->r3, ctx->r1);
L_80803E0C:
    // 0x80803E0C: lh          $t1, 0x2E($v0)
    ctx->r9 = MEM_H(ctx->r2, 0X2E);
    // 0x80803E10: slt         $at, $a0, $t1
    ctx->r1 = SIGNED(ctx->r4) < SIGNED(ctx->r9) ? 1 : 0;
    // 0x80803E14: xori        $t2, $at, 0x1
    ctx->r10 = ctx->r1 ^ 0X1;
    // 0x80803E18: lh          $t3, 0x30($v0)
    ctx->r11 = MEM_H(ctx->r2, 0X30);
    // 0x80803E1C: slt         $at, $a1, $t3
    ctx->r1 = SIGNED(ctx->r5) < SIGNED(ctx->r11) ? 1 : 0;
    // 0x80803E20: xori        $at, $at, 0x1
    ctx->r1 = ctx->r1 ^ 0X1;
    // 0x80803E24: addiu       $t0, $zero, 0x0
    ctx->r8 = ADD32(0, 0X0);
    // 0x80803E28: bne         $at, $zero, L_80803E34
    if (ctx->r1 != 0) {
        // 0x80803E2C: addiu       $v1, $zero, 0x0
        ctx->r3 = ADD32(0, 0X0);
            goto L_80803E34;
    }
    // 0x80803E2C: addiu       $v1, $zero, 0x0
    ctx->r3 = ADD32(0, 0X0);
    // 0x80803E30: subu        $v1, $t3, $a1
    ctx->r3 = SUB32(ctx->r11, ctx->r5);
L_80803E34:
    // 0x80803E34: bne         $t2, $zero, L_80803E40
    if (ctx->r10 != 0) {
        // 0x80803E38: nop
    
            goto L_80803E40;
    }
    // 0x80803E38: nop

    // 0x80803E3C: subu        $t0, $t1, $a0
    ctx->r8 = SUB32(ctx->r9, ctx->r4);
L_80803E40:
    // 0x80803E40: lw          $t2, 0x38($sp)
    ctx->r10 = MEM_W(ctx->r29, 0X38);
    // 0x80803E44: lw          $t4, 0x3C($sp)
    ctx->r12 = MEM_W(ctx->r29, 0X3C);
    // 0x80803E48: slt         $at, $t1, $a0
    ctx->r1 = SIGNED(ctx->r9) < SIGNED(ctx->r4) ? 1 : 0;
    // 0x80803E4C: bne         $at, $zero, L_80803E58
    if (ctx->r1 != 0) {
        // 0x80803E50: nop
    
            goto L_80803E58;
    }
    // 0x80803E50: nop

    // 0x80803E54: or          $a0, $t1, $zero
    ctx->r4 = ctx->r9 | 0;
L_80803E58:
    // 0x80803E58: subu        $t1, $t2, $t0
    ctx->r9 = SUB32(ctx->r10, ctx->r8);
    // 0x80803E5C: slt         $at, $t3, $a1
    ctx->r1 = SIGNED(ctx->r11) < SIGNED(ctx->r5) ? 1 : 0;
    // 0x80803E60: bne         $at, $zero, L_80803E6C
    if (ctx->r1 != 0) {
        // 0x80803E64: subu        $t2, $t4, $v1
        ctx->r10 = SUB32(ctx->r12, ctx->r3);
            goto L_80803E6C;
    }
    // 0x80803E64: subu        $t2, $t4, $v1
    ctx->r10 = SUB32(ctx->r12, ctx->r3);
    // 0x80803E68: or          $a1, $t3, $zero
    ctx->r5 = ctx->r11 | 0;
L_80803E6C:
    // 0x80803E6C: addu        $at, $t2, $a1
    ctx->r1 = ADD32(ctx->r10, ctx->r5);
    // 0x80803E70: lh          $t5, 0x34($v0)
    ctx->r13 = MEM_H(ctx->r2, 0X34);
    // 0x80803E74: slt         $at, $t5, $at
    ctx->r1 = SIGNED(ctx->r13) < SIGNED(ctx->r1) ? 1 : 0;
    // 0x80803E78: lh          $t4, 0x32($v0)
    ctx->r12 = MEM_H(ctx->r2, 0X32);
    // 0x80803E7C: bne         $at, $zero, L_80803EA0
    if (ctx->r1 != 0) {
        // 0x80803E80: addu        $t3, $t1, $a0
        ctx->r11 = ADD32(ctx->r9, ctx->r4);
            goto L_80803EA0;
    }
    // 0x80803E80: addu        $t3, $t1, $a0
    ctx->r11 = ADD32(ctx->r9, ctx->r4);
    // 0x80803E84: slt         $at, $t4, $t3
    ctx->r1 = SIGNED(ctx->r12) < SIGNED(ctx->r11) ? 1 : 0;
    // 0x80803E88: bne         $at, $zero, L_80803EAC
    if (ctx->r1 != 0) {
        // 0x80803E8C: nop
    
            goto L_80803EAC;
    }
    // 0x80803E8C: nop

L_80803E90:
    // 0x80803E90: bgtz        $t1, L_80803EB8
    if (SIGNED(ctx->r9) > 0) {
        // 0x80803E94: nop
    
            goto L_80803EB8;
    }
    // 0x80803E94: nop

    // 0x80803E98: j           L_80803ED8
    // 0x80803E9C: nop

        goto L_80803ED8;
    // 0x80803E9C: nop

L_80803EA0:
    // 0x80803EA0: slt         $at, $t4, $t3
    ctx->r1 = SIGNED(ctx->r12) < SIGNED(ctx->r11) ? 1 : 0;
    // 0x80803EA4: beq         $at, $zero, L_80803E90
    if (ctx->r1 == 0) {
        // 0x80803EA8: subu        $t2, $t5, $a1
        ctx->r10 = SUB32(ctx->r13, ctx->r5);
            goto L_80803E90;
    }
    // 0x80803EA8: subu        $t2, $t5, $a1
    ctx->r10 = SUB32(ctx->r13, ctx->r5);
L_80803EAC:
    // 0x80803EAC: subu        $t1, $t4, $a0
    ctx->r9 = SUB32(ctx->r12, ctx->r4);
    // 0x80803EB0: blez        $t1, L_80803ED8
    if (SIGNED(ctx->r9) <= 0) {
        // 0x80803EB4: nop
    
            goto L_80803ED8;
    }
    // 0x80803EB4: nop

L_80803EB8:
    // 0x80803EB8: blez        $t2, L_80803ED8
    if (SIGNED(ctx->r10) <= 0) {
        // 0x80803EBC: nop
    
            goto L_80803ED8;
    }
    // 0x80803EBC: nop

    // 0x80803EC0: sw          $v0, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r2;
    // 0x80803EC4: sw          $t2, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r10;
    // 0x80803EC8: sw          $t1, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r9;
    // 0x80803ECC: addu        $a2, $t0, $a2
    ctx->r6 = ADD32(ctx->r8, ctx->r6);
    // 0x80803ED0: jal         0x80803EE4
    // 0x80803ED4: addu        $a3, $v1, $a3
    ctx->r7 = ADD32(ctx->r3, ctx->r7);
    func_80022500_23100(rdram, ctx);
        goto after_0;
    // 0x80803ED4: addu        $a3, $v1, $a3
    ctx->r7 = ADD32(ctx->r3, ctx->r7);
    after_0:
L_80803ED8:
    // 0x80803ED8: lw          $ra, 0x24($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X24);
    // 0x80803EDC: jr          $ra
    // 0x80803EE0: addiu       $sp, $sp, 0x28
    ctx->r29 = ADD32(ctx->r29, 0X28);
    return;
    // 0x80803EE0: addiu       $sp, $sp, 0x28
    ctx->r29 = ADD32(ctx->r29, 0X28);
;}
RECOMP_FUNC void func_80022DF4_239F4(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x808043C8: addiu       $sp, $sp, -0x40
    ctx->r29 = ADD32(ctx->r29, -0X40);
    // 0x808043CC: sw          $ra, 0x3C($sp)
    MEM_W(0X3C, ctx->r29) = ctx->r31;
    // 0x808043D0: sw          $s6, 0x38($sp)
    MEM_W(0X38, ctx->r29) = ctx->r22;
    // 0x808043D4: sw          $s5, 0x34($sp)
    MEM_W(0X34, ctx->r29) = ctx->r21;
    // 0x808043D8: sw          $s4, 0x30($sp)
    MEM_W(0X30, ctx->r29) = ctx->r20;
    // 0x808043DC: sw          $s3, 0x2C($sp)
    MEM_W(0X2C, ctx->r29) = ctx->r19;
    // 0x808043E0: sw          $s2, 0x28($sp)
    MEM_W(0X28, ctx->r29) = ctx->r18;
    // 0x808043E4: sw          $s1, 0x24($sp)
    MEM_W(0X24, ctx->r29) = ctx->r17;
    // 0x808043E8: sw          $s0, 0x20($sp)
    MEM_W(0X20, ctx->r29) = ctx->r16;
    // 0x808043EC: lw          $s3, 0x50($sp)
    ctx->r19 = MEM_W(ctx->r29, 0X50);
    // 0x808043F0: addu        $at, $s3, $a2
    ctx->r1 = ADD32(ctx->r19, ctx->r6);
    // 0x808043F4: lw          $s4, 0x58($sp)
    ctx->r20 = MEM_W(ctx->r29, 0X58);
    // 0x808043F8: lh          $v0, 0x10($s4)
    ctx->r2 = MEM_H(ctx->r20, 0X10);
    // 0x808043FC: slt         $at, $v0, $at
    ctx->r1 = SIGNED(ctx->r2) < SIGNED(ctx->r1) ? 1 : 0;
    // 0x80804400: lw          $s5, 0x54($sp)
    ctx->r21 = MEM_W(ctx->r29, 0X54);
    // 0x80804404: beq         $at, $zero, L_80804458
    if (ctx->r1 == 0) {
        // 0x80804408: nop
    
            goto L_80804458;
    }
    // 0x80804408: nop

    // 0x8080440C: sw          $s4, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r20;
    // 0x80804410: sw          $s5, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r21;
    // 0x80804414: subu        $s6, $v0, $a2
    ctx->r22 = SUB32(ctx->r2, ctx->r6);
    // 0x80804418: sw          $s6, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r22;
    // 0x8080441C: or          $s0, $a0, $zero
    ctx->r16 = ctx->r4 | 0;
    // 0x80804420: or          $s1, $a1, $zero
    ctx->r17 = ctx->r5 | 0;
    // 0x80804424: jal         0x80803EE4
    // 0x80804428: or          $s2, $a3, $zero
    ctx->r18 = ctx->r7 | 0;
    func_80022500_23100(rdram, ctx);
        goto after_0;
    // 0x80804428: or          $s2, $a3, $zero
    ctx->r18 = ctx->r7 | 0;
    after_0:
    // 0x8080442C: sw          $s4, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r20;
    // 0x80804430: sw          $s5, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r21;
    // 0x80804434: subu        $at, $s3, $s6
    ctx->r1 = SUB32(ctx->r19, ctx->r22);
    // 0x80804438: sw          $at, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r1;
    // 0x8080443C: addu        $a0, $s6, $s0
    ctx->r4 = ADD32(ctx->r22, ctx->r16);
    // 0x80804440: or          $a1, $s1, $zero
    ctx->r5 = ctx->r17 | 0;
    // 0x80804444: addiu       $a2, $zero, 0x0
    ctx->r6 = ADD32(0, 0X0);
    // 0x80804448: jal         0x80803EE4
    // 0x8080444C: or          $a3, $s2, $zero
    ctx->r7 = ctx->r18 | 0;
    func_80022500_23100(rdram, ctx);
        goto after_1;
    // 0x8080444C: or          $a3, $s2, $zero
    ctx->r7 = ctx->r18 | 0;
    after_1:
    // 0x80804450: j           L_80804468
    // 0x80804454: nop

        goto L_80804468;
    // 0x80804454: nop

L_80804458:
    // 0x80804458: sw          $s4, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r20;
    // 0x8080445C: sw          $s5, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r21;
    // 0x80804460: jal         0x80803EE4
    // 0x80804464: sw          $s3, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r19;
    func_80022500_23100(rdram, ctx);
        goto after_2;
    // 0x80804464: sw          $s3, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r19;
    after_2:
L_80804468:
    // 0x80804468: lw          $s0, 0x20($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X20);
    // 0x8080446C: lw          $s1, 0x24($sp)
    ctx->r17 = MEM_W(ctx->r29, 0X24);
    // 0x80804470: lw          $s2, 0x28($sp)
    ctx->r18 = MEM_W(ctx->r29, 0X28);
    // 0x80804474: lw          $s3, 0x2C($sp)
    ctx->r19 = MEM_W(ctx->r29, 0X2C);
    // 0x80804478: lw          $s4, 0x30($sp)
    ctx->r20 = MEM_W(ctx->r29, 0X30);
    // 0x8080447C: lw          $s5, 0x34($sp)
    ctx->r21 = MEM_W(ctx->r29, 0X34);
    // 0x80804480: lw          $s6, 0x38($sp)
    ctx->r22 = MEM_W(ctx->r29, 0X38);
    // 0x80804484: lw          $ra, 0x3C($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X3C);
    // 0x80804488: jr          $ra
    // 0x8080448C: addiu       $sp, $sp, 0x40
    ctx->r29 = ADD32(ctx->r29, 0X40);
    return;
    // 0x8080448C: addiu       $sp, $sp, 0x40
    ctx->r29 = ADD32(ctx->r29, 0X40);
;}
RECOMP_FUNC void update_analog_camera(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x80801000: addiu       $sp, $sp, -0x30
    ctx->r29 = ADD32(ctx->r29, -0X30);
    // 0x80801004: sw          $ra, 0x2C($sp)
    MEM_W(0X2C, ctx->r29) = ctx->r31;
    // 0x80801008: sw          $s0, 0x28($sp)
    MEM_W(0X28, ctx->r29) = ctx->r16;
    // 0x8080100C: jal         0x8F000050
    // 0x80801010: nop

    recomp_get_analog_cam_enabled(rdram, ctx);
        goto after_0;
    // 0x80801010: nop

    after_0:
    // 0x80801014: or          $s0, $v0, $zero
    ctx->r16 = ctx->r2 | 0;
    // 0x80801018: jal         0x80000000
    // 0x8080101C: addiu       $a0, $zero, 0xB
    ctx->r4 = ADD32(0, 0XB);
    func_800141C4_14DC4(rdram, ctx);
        goto after_1;
    // 0x8080101C: addiu       $a0, $zero, 0xB
    ctx->r4 = ADD32(0, 0XB);
    after_1:
    // 0x80801020: lui         $at, 0x800C
    ctx->r1 = S32(0X800C << 16);
    // 0x80801024: ori         $at, $at, 0x7AB2
    ctx->r1 = ctx->r1 | 0X7AB2;
    // 0x80801028: lhu         $v1, 0x0($at)
    ctx->r3 = MEM_HU(ctx->r1, 0X0);
    // 0x8080102C: lui         $a0, 0x8089
    ctx->r4 = S32(0X8089 << 16);
    // 0x80801030: sw          $zero, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = 0;
    // 0x80801034: lw          $a1, -0x3410($a0)
    ctx->r5 = MEM_W(ctx->r4, -0X3410);
    // 0x80801038: beq         $a1, $v1, L_80801064
    if (ctx->r5 == ctx->r3) {
        // 0x8080103C: sw          $zero, 0x18($sp)
        MEM_W(0X18, ctx->r29) = 0;
            goto L_80801064;
    }
    // 0x8080103C: sw          $zero, 0x18($sp)
    MEM_W(0X18, ctx->r29) = 0;
    // 0x80801040: addiu       $at, $zero, -0x1
    ctx->r1 = ADD32(0, -0X1);
    // 0x80801044: beq         $a1, $at, L_80801064
    if (ctx->r5 == ctx->r1) {
        // 0x80801048: sw          $v1, -0x3410($a0)
        MEM_W(-0X3410, ctx->r4) = ctx->r3;
            goto L_80801064;
    }
    // 0x80801048: sw          $v1, -0x3410($a0)
    MEM_W(-0X3410, ctx->r4) = ctx->r3;
    // 0x8080104C: lui         $at, 0x8089
    ctx->r1 = S32(0X8089 << 16);
    // 0x80801050: sh          $zero, -0x3378($at)
    MEM_H(-0X3378, ctx->r1) = 0;
    // 0x80801054: lui         $at, 0x8089
    ctx->r1 = S32(0X8089 << 16);
    // 0x80801058: sh          $zero, -0x337C($at)
    MEM_H(-0X337C, ctx->r1) = 0;
    // 0x8080105C: lui         $at, 0x8089
    ctx->r1 = S32(0X8089 << 16);
    // 0x80801060: sb          $zero, -0x3254($at)
    MEM_B(-0X3254, ctx->r1) = 0;
L_80801064:
    // 0x80801064: beq         $s0, $zero, L_808010C0
    if (ctx->r16 == 0) {
        // 0x80801068: nop
    
            goto L_808010C0;
    }
    // 0x80801068: nop

    // 0x8080106C: addiu       $at, $v0, -0x1
    ctx->r1 = ADD32(ctx->r2, -0X1);
    // 0x80801070: sltiu       $at, $at, -0x2
    ctx->r1 = ctx->r1 < -0X2 ? 1 : 0;
    // 0x80801074: beq         $at, $zero, L_808010E8
    if (ctx->r1 == 0) {
        // 0x80801078: nop
    
            goto L_808010E8;
    }
    // 0x80801078: nop

    // 0x8080107C: addiu       $s0, $zero, 0x0
    ctx->r16 = ADD32(0, 0X0);
    // 0x80801080: jal         0x8F000058
    // 0x80801084: addiu       $a0, $zero, 0x0
    ctx->r4 = ADD32(0, 0X0);
    recomp_set_right_analog_suppressed(rdram, ctx);
        goto after_2;
    // 0x80801084: addiu       $a0, $zero, 0x0
    ctx->r4 = ADD32(0, 0X0);
    after_2:
    // 0x80801088: lui         $at, 0x8020
    ctx->r1 = S32(0X8020 << 16);
    // 0x8080108C: ori         $at, $at, 0xCA2C
    ctx->r1 = ctx->r1 | 0XCA2C;
    // 0x80801090: lw          $at, 0x0($at)
    ctx->r1 = MEM_W(ctx->r1, 0X0);
    // 0x80801094: lui         $v0, 0x8080
    ctx->r2 = S32(0X8080 << 16);
    // 0x80801098: slt         $at, $at, $v0
    ctx->r1 = SIGNED(ctx->r1) < SIGNED(ctx->r2) ? 1 : 0;
    // 0x8080109C: bne         $at, $zero, L_80801118
    if (ctx->r1 != 0) {
        // 0x808010A0: nop
    
            goto L_80801118;
    }
    // 0x808010A0: nop

    // 0x808010A4: lui         $at, 0x8089
    ctx->r1 = S32(0X8089 << 16);
    // 0x808010A8: sh          $zero, -0x3378($at)
    MEM_H(-0X3378, ctx->r1) = 0;
    // 0x808010AC: lui         $at, 0x8089
    ctx->r1 = S32(0X8089 << 16);
    // 0x808010B0: sh          $zero, -0x337C($at)
    MEM_H(-0X337C, ctx->r1) = 0;
    // 0x808010B4: lui         $at, 0x8089
    ctx->r1 = S32(0X8089 << 16);
    // 0x808010B8: j           L_80801108
    // 0x808010BC: sb          $zero, -0x3254($at)
    MEM_B(-0X3254, ctx->r1) = 0;
        goto L_80801108;
    // 0x808010BC: sb          $zero, -0x3254($at)
    MEM_B(-0X3254, ctx->r1) = 0;
L_808010C0:
    // 0x808010C0: lui         $at, 0x8089
    ctx->r1 = S32(0X8089 << 16);
    // 0x808010C4: sh          $zero, -0x3378($at)
    MEM_H(-0X3378, ctx->r1) = 0;
    // 0x808010C8: lui         $at, 0x8089
    ctx->r1 = S32(0X8089 << 16);
    // 0x808010CC: sh          $zero, -0x337C($at)
    MEM_H(-0X337C, ctx->r1) = 0;
    // 0x808010D0: lui         $at, 0x8089
    ctx->r1 = S32(0X8089 << 16);
    // 0x808010D4: sb          $zero, -0x3254($at)
    MEM_B(-0X3254, ctx->r1) = 0;
    // 0x808010D8: jal         0x8F000058
    // 0x808010DC: addiu       $a0, $zero, 0x0
    ctx->r4 = ADD32(0, 0X0);
    recomp_set_right_analog_suppressed(rdram, ctx);
        goto after_3;
    // 0x808010DC: addiu       $a0, $zero, 0x0
    ctx->r4 = ADD32(0, 0X0);
    after_3:
    // 0x808010E0: j           L_80801108
    // 0x808010E4: nop

        goto L_80801108;
    // 0x808010E4: nop

L_808010E8:
    // 0x808010E8: lui         $at, 0x8089
    ctx->r1 = S32(0X8089 << 16);
    // 0x808010EC: sh          $zero, -0x3378($at)
    MEM_H(-0X3378, ctx->r1) = 0;
    // 0x808010F0: lui         $at, 0x8089
    ctx->r1 = S32(0X8089 << 16);
    // 0x808010F4: sh          $zero, -0x337C($at)
    MEM_H(-0X337C, ctx->r1) = 0;
    // 0x808010F8: lui         $at, 0x8089
    ctx->r1 = S32(0X8089 << 16);
    // 0x808010FC: sb          $zero, -0x3254($at)
    MEM_B(-0X3254, ctx->r1) = 0;
    // 0x80801100: jal         0x8F000058
    // 0x80801104: addiu       $a0, $zero, 0x1
    ctx->r4 = ADD32(0, 0X1);
    recomp_set_right_analog_suppressed(rdram, ctx);
        goto after_4;
    // 0x80801104: addiu       $a0, $zero, 0x1
    ctx->r4 = ADD32(0, 0X1);
    after_4:
L_80801108:
    // 0x80801108: lw          $s0, 0x28($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X28);
    // 0x8080110C: lw          $ra, 0x2C($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X2C);
    // 0x80801110: jr          $ra
    // 0x80801114: addiu       $sp, $sp, 0x30
    ctx->r29 = ADD32(ctx->r29, 0X30);
    return;
    // 0x80801114: addiu       $sp, $sp, 0x30
    ctx->r29 = ADD32(ctx->r29, 0X30);
L_80801118:
    // 0x80801118: jal         0x8F000030
    // 0x8080111C: nop

    recomp_time_us(rdram, ctx);
        goto after_5;
    // 0x8080111C: nop

    after_5:
    // 0x80801120: lui         $at, 0x8089
    ctx->r1 = S32(0X8089 << 16);
    // 0x80801124: lw          $v1, -0x3380($at)
    ctx->r3 = MEM_W(ctx->r1, -0X3380);
    // 0x80801128: sw          $v0, -0x3380($at)
    MEM_W(-0X3380, ctx->r1) = ctx->r2;
    // 0x8080112C: subu        $v0, $v0, $v1
    ctx->r2 = SUB32(ctx->r2, ctx->r3);
    // 0x80801130: ori         $at, $zero, 0xC350
    ctx->r1 = 0 | 0XC350;
    // 0x80801134: sltu        $at, $at, $v0
    ctx->r1 = ctx->r1 < ctx->r2 ? 1 : 0;
    // 0x80801138: bne         $at, $zero, L_80801144
    if (ctx->r1 != 0) {
        // 0x8080113C: nop
    
            goto L_80801144;
    }
    // 0x8080113C: nop

    // 0x80801140: or          $s0, $v0, $zero
    ctx->r16 = ctx->r2 | 0;
L_80801144:
    // 0x80801144: addiu       $a0, $sp, 0x24
    ctx->r4 = ADD32(ctx->r29, 0X24);
    // 0x80801148: addiu       $a1, $sp, 0x20
    ctx->r5 = ADD32(ctx->r29, 0X20);
    // 0x8080114C: lui         $at, 0x4330
    ctx->r1 = S32(0X4330 << 16);
    // 0x80801150: sw          $at, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r1;
    // 0x80801154: jal         0x8F000054
    // 0x80801158: sw          $s0, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r16;
    recomp_get_camera_inputs(rdram, ctx);
        goto after_6;
    // 0x80801158: sw          $s0, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r16;
    after_6:
    // 0x8080115C: addiu       $a0, $sp, 0x1C
    ctx->r4 = ADD32(ctx->r29, 0X1C);
    // 0x80801160: jal         0x8F00004C
    // 0x80801164: addiu       $a1, $sp, 0x18
    ctx->r5 = ADD32(ctx->r29, 0X18);
    recomp_get_analog_inverted_axes(rdram, ctx);
        goto after_7;
    // 0x80801164: addiu       $a1, $sp, 0x18
    ctx->r5 = ADD32(ctx->r29, 0X18);
    after_7:
    // 0x80801168: lw          $at, 0x1C($sp)
    ctx->r1 = MEM_W(ctx->r29, 0X1C);
    // 0x8080116C: beq         $at, $zero, L_80801180
    if (ctx->r1 == 0) {
        // 0x80801170: ldc1        $f8, 0x10($sp)
        CHECK_FR(ctx, 8);
    ctx->f8.u64 = LD(ctx->r29, 0X10);
            goto L_80801180;
    }
    // 0x80801170: ldc1        $f8, 0x10($sp)
    CHECK_FR(ctx, 8);
    ctx->f8.u64 = LD(ctx->r29, 0X10);
    // 0x80801174: lwc1        $f0, 0x24($sp)
    ctx->f0.u32l = MEM_W(ctx->r29, 0X24);
    // 0x80801178: neg.s       $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = -ctx->f0.fl;
    // 0x8080117C: swc1        $f0, 0x24($sp)
    MEM_W(0X24, ctx->r29) = ctx->f0.u32l;
L_80801180:
    // 0x80801180: mtc1        $zero, $f0
    ctx->f0.u32l = 0;
    // 0x80801184: lwc1        $f6, 0x24($sp)
    ctx->f6.u32l = MEM_W(ctx->r29, 0X24);
    // 0x80801188: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x8080118C: addiu       $v1, $zero, 0x0
    ctx->r3 = ADD32(0, 0X0);
    // 0x80801190: c.eq.s      $f6, $f0
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 0);
    c1cs = ctx->f6.fl == ctx->f0.fl;
    // 0x80801194: nop

    // 0x80801198: bc1f        L_808011A4
    if (!c1cs) {
        // 0x8080119C: addiu       $a0, $zero, 0x0
        ctx->r4 = ADD32(0, 0X0);
            goto L_808011A4;
    }
    // 0x8080119C: addiu       $a0, $zero, 0x0
    ctx->r4 = ADD32(0, 0X0);
    // 0x808011A0: addiu       $a0, $zero, 0x1
    ctx->r4 = ADD32(0, 0X1);
L_808011A4:
    // 0x808011A4: lwc1        $f4, 0x20($sp)
    ctx->f4.u32l = MEM_W(ctx->r29, 0X20);
    // 0x808011A8: c.eq.s      $f4, $f0
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 0);
    c1cs = ctx->f4.fl == ctx->f0.fl;
    // 0x808011AC: nop

    // 0x808011B0: bc1f        L_808011BC
    if (!c1cs) {
        // 0x808011B4: nop
    
            goto L_808011BC;
    }
    // 0x808011B4: nop

    // 0x808011B8: addiu       $v1, $zero, 0x1
    ctx->r3 = ADD32(0, 0X1);
L_808011BC:
    // 0x808011BC: and         $v1, $a0, $v1
    ctx->r3 = ctx->r4 & ctx->r3;
    // 0x808011C0: lw          $at, 0x18($sp)
    ctx->r1 = MEM_W(ctx->r29, 0X18);
    // 0x808011C4: sltiu       $at, $at, 0x1
    ctx->r1 = ctx->r1 < 0X1 ? 1 : 0;
    // 0x808011C8: bne         $at, $zero, L_808011D4
    if (ctx->r1 != 0) {
        // 0x808011CC: mov.s       $f2, $f4
        CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 4);
    ctx->f2.fl = ctx->f4.fl;
            goto L_808011D4;
    }
    // 0x808011CC: mov.s       $f2, $f4
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 4);
    ctx->f2.fl = ctx->f4.fl;
    // 0x808011D0: neg.s       $f2, $f4
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f4.fl); 
    ctx->f2.fl = -ctx->f4.fl;
L_808011D4:
    // 0x808011D4: bne         $v1, $v0, L_808011F8
    if (ctx->r3 != ctx->r2) {
        // 0x808011D8: nop
    
            goto L_808011F8;
    }
    // 0x808011D8: nop

    // 0x808011DC: lui         $at, 0x8089
    ctx->r1 = S32(0X8089 << 16);
    // 0x808011E0: sh          $zero, -0x3378($at)
    MEM_H(-0X3378, ctx->r1) = 0;
    // 0x808011E4: lui         $at, 0x8089
    ctx->r1 = S32(0X8089 << 16);
    // 0x808011E8: sh          $zero, -0x337C($at)
    MEM_H(-0X337C, ctx->r1) = 0;
    // 0x808011EC: lui         $at, 0x8089
    ctx->r1 = S32(0X8089 << 16);
    // 0x808011F0: j           L_80801108
    // 0x808011F4: sb          $zero, -0x3254($at)
    MEM_B(-0X3254, ctx->r1) = 0;
        goto L_80801108;
    // 0x808011F4: sb          $zero, -0x3254($at)
    MEM_B(-0X3254, ctx->r1) = 0;
L_808011F8:
    // 0x808011F8: lui         $at, 0x8080
    ctx->r1 = S32(0X8080 << 16);
    // 0x808011FC: ldc1        $f10, 0x6238($at)
    CHECK_FR(ctx, 10);
    ctx->f10.u64 = LD(ctx->r1, 0X6238);
    // 0x80801200: lui         $at, 0x8080
    ctx->r1 = S32(0X8080 << 16);
    // 0x80801204: sub.d       $f8, $f8, $f10
    CHECK_FR(ctx, 8);
    CHECK_FR(ctx, 8);
    CHECK_FR(ctx, 10);
    NAN_CHECK(ctx->f8.d); NAN_CHECK(ctx->f10.d); 
    ctx->f8.d = ctx->f8.d - ctx->f10.d;
    // 0x80801208: lwc1        $f10, 0x61B8($at)
    ctx->f10.u32l = MEM_W(ctx->r1, 0X61B8);
    // 0x8080120C: cvt.s.d     $f8, $f8
    CHECK_FR(ctx, 8);
    CHECK_FR(ctx, 8);
    NAN_CHECK(ctx->f8.d); 
    ctx->f8.fl = CVT_S_D(ctx->f8.d);
    // 0x80801210: c.eq.s      $f6, $f0
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 0);
    c1cs = ctx->f6.fl == ctx->f0.fl;
    // 0x80801214: nop

    // 0x80801218: bc1t        L_80801260
    if (c1cs) {
        // 0x8080121C: mul.s       $f8, $f8, $f10
        CHECK_FR(ctx, 8);
    CHECK_FR(ctx, 8);
    CHECK_FR(ctx, 10);
    NAN_CHECK(ctx->f8.fl); NAN_CHECK(ctx->f10.fl); 
    ctx->f8.fl = MUL_S(ctx->f8.fl, ctx->f10.fl);
            goto L_80801260;
    }
    // 0x8080121C: mul.s       $f8, $f8, $f10
    CHECK_FR(ctx, 8);
    CHECK_FR(ctx, 8);
    CHECK_FR(ctx, 10);
    NAN_CHECK(ctx->f8.fl); NAN_CHECK(ctx->f10.fl); 
    ctx->f8.fl = MUL_S(ctx->f8.fl, ctx->f10.fl);
    // 0x80801220: c.olt.s     $f6, $f0
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 0);
    c1cs = ctx->f6.fl < ctx->f0.fl;
    // 0x80801224: nop

    // 0x80801228: bc1t        L_80801234
    if (c1cs) {
        // 0x8080122C: mov.s       $f10, $f6
        CHECK_FR(ctx, 10);
    CHECK_FR(ctx, 6);
    ctx->f10.fl = ctx->f6.fl;
            goto L_80801234;
    }
    // 0x8080122C: mov.s       $f10, $f6
    CHECK_FR(ctx, 10);
    CHECK_FR(ctx, 6);
    ctx->f10.fl = ctx->f6.fl;
    // 0x80801230: neg.s       $f10, $f6
    CHECK_FR(ctx, 10);
    CHECK_FR(ctx, 6);
    NAN_CHECK(ctx->f6.fl); 
    ctx->f10.fl = -ctx->f6.fl;
L_80801234:
    // 0x80801234: mul.s       $f6, $f6, $f10
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 10);
    NAN_CHECK(ctx->f6.fl); NAN_CHECK(ctx->f10.fl); 
    ctx->f6.fl = MUL_S(ctx->f6.fl, ctx->f10.fl);
    // 0x80801238: lui         $at, 0x8080
    ctx->r1 = S32(0X8080 << 16);
    // 0x8080123C: lwc1        $f10, 0x61C4($at)
    ctx->f10.u32l = MEM_W(ctx->r1, 0X61C4);
    // 0x80801240: mul.s       $f6, $f6, $f10
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 10);
    NAN_CHECK(ctx->f6.fl); NAN_CHECK(ctx->f10.fl); 
    ctx->f6.fl = MUL_S(ctx->f6.fl, ctx->f10.fl);
    // 0x80801244: mul.s       $f6, $f8, $f6
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 8);
    CHECK_FR(ctx, 6);
    NAN_CHECK(ctx->f8.fl); NAN_CHECK(ctx->f6.fl); 
    ctx->f6.fl = MUL_S(ctx->f8.fl, ctx->f6.fl);
    // 0x80801248: trunc.w.s   $f6, $f6
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 6);
    ctx->f6.u32l = TRUNC_W_S(ctx->f6.fl);
    // 0x8080124C: lui         $at, 0x8089
    ctx->r1 = S32(0X8089 << 16);
    // 0x80801250: mfc1        $v0, $f6
    ctx->r2 = (int32_t)ctx->f6.u32l;
    // 0x80801254: lhu         $v1, -0x337C($at)
    ctx->r3 = MEM_HU(ctx->r1, -0X337C);
    // 0x80801258: addu        $v0, $v1, $v0
    ctx->r2 = ADD32(ctx->r3, ctx->r2);
    // 0x8080125C: sh          $v0, -0x337C($at)
    MEM_H(-0X337C, ctx->r1) = ctx->r2;
L_80801260:
    // 0x80801260: c.eq.s      $f4, $f0
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 0);
    c1cs = ctx->f4.fl == ctx->f0.fl;
    // 0x80801264: nop

    // 0x80801268: bc1t        L_80801108
    if (c1cs) {
        // 0x8080126C: nop
    
            goto L_80801108;
    }
    // 0x8080126C: nop

    // 0x80801270: c.olt.s     $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    c1cs = ctx->f2.fl < ctx->f0.fl;
    // 0x80801274: nop

    // 0x80801278: bc1t        L_80801288
    if (c1cs) {
        // 0x8080127C: nop
    
            goto L_80801288;
    }
    // 0x8080127C: nop

    // 0x80801280: j           L_8080128C
    // 0x80801284: mov.s       $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    ctx->f0.fl = ctx->f2.fl;
        goto L_8080128C;
    // 0x80801284: mov.s       $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    ctx->f0.fl = ctx->f2.fl;
L_80801288:
    // 0x80801288: neg.s       $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = -ctx->f2.fl;
L_8080128C:
    // 0x8080128C: mul.s       $f0, $f2, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = MUL_S(ctx->f2.fl, ctx->f0.fl);
    // 0x80801290: lui         $at, 0x8080
    ctx->r1 = S32(0X8080 << 16);
    // 0x80801294: lwc1        $f2, 0x61EC($at)
    ctx->f2.u32l = MEM_W(ctx->r1, 0X61EC);
    // 0x80801298: mul.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = MUL_S(ctx->f0.fl, ctx->f2.fl);
    // 0x8080129C: mul.s       $f0, $f8, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 8);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f8.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = MUL_S(ctx->f8.fl, ctx->f0.fl);
    // 0x808012A0: trunc.w.s   $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    ctx->f0.u32l = TRUNC_W_S(ctx->f0.fl);
    // 0x808012A4: lui         $v0, 0x8089
    ctx->r2 = S32(0X8089 << 16);
    // 0x808012A8: lh          $at, -0x3378($v0)
    ctx->r1 = MEM_H(ctx->r2, -0X3378);
    // 0x808012AC: addiu       $a0, $zero, -0x1000
    ctx->r4 = ADD32(0, -0X1000);
    // 0x808012B0: mfc1        $v1, $f0
    ctx->r3 = (int32_t)ctx->f0.u32l;
    // 0x808012B4: nop

    // 0x808012B8: addu        $v1, $at, $v1
    ctx->r3 = ADD32(ctx->r1, ctx->r3);
    // 0x808012BC: slt         $at, $a0, $v1
    ctx->r1 = SIGNED(ctx->r4) < SIGNED(ctx->r3) ? 1 : 0;
    // 0x808012C0: bne         $at, $zero, L_808012CC
    if (ctx->r1 != 0) {
        // 0x808012C4: nop
    
            goto L_808012CC;
    }
    // 0x808012C4: nop

    // 0x808012C8: addiu       $v1, $zero, -0x1000
    ctx->r3 = ADD32(0, -0X1000);
L_808012CC:
    // 0x808012CC: slti        $at, $v1, 0x2000
    ctx->r1 = SIGNED(ctx->r3) < 0X2000 ? 1 : 0;
    // 0x808012D0: bne         $at, $zero, L_808012DC
    if (ctx->r1 != 0) {
        // 0x808012D4: nop
    
            goto L_808012DC;
    }
    // 0x808012D4: nop

    // 0x808012D8: addiu       $v1, $zero, 0x2000
    ctx->r3 = ADD32(0, 0X2000);
L_808012DC:
    // 0x808012DC: j           L_80801108
    // 0x808012E0: sh          $v1, -0x3378($v0)
    MEM_H(-0X3378, ctx->r2) = ctx->r3;
        goto L_80801108;
    // 0x808012E0: sh          $v1, -0x3378($v0)
    MEM_H(-0X3378, ctx->r2) = ctx->r3;
;}
RECOMP_FUNC void func_801CE3F0_58A300(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x80804490: addiu       $sp, $sp, -0x50
    ctx->r29 = ADD32(ctx->r29, -0X50);
    // 0x80804494: sdc1        $f26, 0x48($sp)
    CHECK_FR(ctx, 26);
    SD(ctx->f26.u64, 0X48, ctx->r29);
    // 0x80804498: sdc1        $f24, 0x40($sp)
    CHECK_FR(ctx, 24);
    SD(ctx->f24.u64, 0X40, ctx->r29);
    // 0x8080449C: sdc1        $f22, 0x38($sp)
    CHECK_FR(ctx, 22);
    SD(ctx->f22.u64, 0X38, ctx->r29);
    // 0x808044A0: sdc1        $f20, 0x30($sp)
    CHECK_FR(ctx, 20);
    SD(ctx->f20.u64, 0X30, ctx->r29);
    // 0x808044A4: sw          $ra, 0x2C($sp)
    MEM_W(0X2C, ctx->r29) = ctx->r31;
    // 0x808044A8: sw          $s4, 0x28($sp)
    MEM_W(0X28, ctx->r29) = ctx->r20;
    // 0x808044AC: sw          $s3, 0x24($sp)
    MEM_W(0X24, ctx->r29) = ctx->r19;
    // 0x808044B0: sw          $s2, 0x20($sp)
    MEM_W(0X20, ctx->r29) = ctx->r18;
    // 0x808044B4: sw          $s1, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->r17;
    // 0x808044B8: sw          $s0, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r16;
    // 0x808044BC: sw          $zero, 0x7C($a0)
    MEM_W(0X7C, ctx->r4) = 0;
    // 0x808044C0: sw          $zero, 0x78($a0)
    MEM_W(0X78, ctx->r4) = 0;
    // 0x808044C4: sw          $zero, 0x74($a0)
    MEM_W(0X74, ctx->r4) = 0;
    // 0x808044C8: lw          $s2, 0x64($a0)
    ctx->r18 = MEM_W(ctx->r4, 0X64);
    // 0x808044CC: lbu         $at, 0x5E($s2)
    ctx->r1 = MEM_BU(ctx->r18, 0X5E);
    // 0x808044D0: andi        $at, $at, 0x2
    ctx->r1 = ctx->r1 & 0X2;
    // 0x808044D4: bne         $at, $zero, L_808046BC
    if (ctx->r1 != 0) {
        // 0x808044D8: addiu       $v0, $zero, 0x400
        ctx->r2 = ADD32(0, 0X400);
            goto L_808046BC;
    }
    // 0x808044D8: addiu       $v0, $zero, 0x400
    ctx->r2 = ADD32(0, 0X400);
    // 0x808044DC: lui         $at, 0x8020
    ctx->r1 = S32(0X8020 << 16);
    // 0x808044E0: ori         $at, $at, 0xCA2C
    ctx->r1 = ctx->r1 | 0XCA2C;
    // 0x808044E4: lw          $v1, 0x0($at)
    ctx->r3 = MEM_W(ctx->r1, 0X0);
    // 0x808044E8: lwc1        $f0, 0xC($v1)
    ctx->f0.u32l = MEM_W(ctx->r3, 0XC);
    // 0x808044EC: mtc1        $zero, $f26
    ctx->f26.u32l = 0;
    // 0x808044F0: nop

    // 0x808044F4: c.ueq.s     $f0, $f26
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 26);
    c1cs = ctx->f0.fl == ctx->f26.fl;
    // 0x808044F8: nop

    // 0x808044FC: bc1f        L_80804530
    if (!c1cs) {
        // 0x80804500: nop
    
            goto L_80804530;
    }
    // 0x80804500: nop

    // 0x80804504: lw          $at, 0x5C($a0)
    ctx->r1 = MEM_W(ctx->r4, 0X5C);
    // 0x80804508: lbu         $at, 0x1($at)
    ctx->r1 = MEM_BU(ctx->r1, 0X1);
    // 0x8080450C: andi        $at, $at, 0x1
    ctx->r1 = ctx->r1 & 0X1;
    // 0x80804510: bne         $at, $zero, L_80804530
    if (ctx->r1 != 0) {
        // 0x80804514: nop
    
            goto L_80804530;
    }
    // 0x80804514: nop

    // 0x80804518: lui         $at, 0x8020
    ctx->r1 = S32(0X8020 << 16);
    // 0x8080451C: lw          $at, -0x39DC($at)
    ctx->r1 = MEM_W(ctx->r1, -0X39DC);
    // 0x80804520: sb          $zero, 0xAB($at)
    MEM_B(0XAB, ctx->r1) = 0;
    // 0x80804524: lw          $at, 0x5C($a0)
    ctx->r1 = MEM_W(ctx->r4, 0X5C);
    // 0x80804528: j           L_808046BC
    // 0x8080452C: sb          $zero, 0x78($at)
    MEM_B(0X78, ctx->r1) = 0;
        goto L_808046BC;
    // 0x8080452C: sb          $zero, 0x78($at)
    MEM_B(0X78, ctx->r1) = 0;
L_80804530:
    // 0x80804530: mtc1        $a1, $f22
    ctx->f22.u32l = ctx->r5;
    // 0x80804534: lwc1        $f20, 0x14($v1)
    ctx->f20.u32l = MEM_W(ctx->r3, 0X14);
    // 0x80804538: lwc1        $f2, 0x10($v1)
    ctx->f2.u32l = MEM_W(ctx->r3, 0X10);
    // 0x8080453C: c.eq.s      $f0, $f26
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 26);
    c1cs = ctx->f0.fl == ctx->f26.fl;
    // 0x80804540: nop

    // 0x80804544: bc1t        L_80804554
    if (c1cs) {
        // 0x80804548: neg.s       $f24, $f2
        CHECK_FR(ctx, 24);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f2.fl); 
    ctx->f24.fl = -ctx->f2.fl;
            goto L_80804554;
    }
    // 0x80804548: neg.s       $f24, $f2
    CHECK_FR(ctx, 24);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f2.fl); 
    ctx->f24.fl = -ctx->f2.fl;
    // 0x8080454C: div.s       $f20, $f20, $f0
    CHECK_FR(ctx, 20);
    CHECK_FR(ctx, 20);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f20.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f20.fl = DIV_S(ctx->f20.fl, ctx->f0.fl);
    // 0x80804550: div.s       $f24, $f24, $f0
    CHECK_FR(ctx, 24);
    CHECK_FR(ctx, 24);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f24.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f24.fl = DIV_S(ctx->f24.fl, ctx->f0.fl);
L_80804554:
    // 0x80804554: c.eq.s      $f22, $f26
    CHECK_FR(ctx, 22);
    CHECK_FR(ctx, 26);
    c1cs = ctx->f22.fl == ctx->f26.fl;
    // 0x80804558: nop

    // 0x8080455C: bc1t        L_808046BC
    if (c1cs) {
        // 0x80804560: nop
    
            goto L_808046BC;
    }
    // 0x80804560: nop

    // 0x80804564: or          $s1, $a0, $zero
    ctx->r17 = ctx->r4 | 0;
    // 0x80804568: jal         0x8F000050
    // 0x8080456C: addiu       $s0, $a0, 0x74
    ctx->r16 = ADD32(ctx->r4, 0X74);
    recomp_get_analog_cam_enabled(rdram, ctx);
        goto after_0;
    // 0x8080456C: addiu       $s0, $a0, 0x74
    ctx->r16 = ADD32(ctx->r4, 0X74);
    after_0:
    // 0x80804570: beq         $v0, $zero, L_808046A0
    if (ctx->r2 == 0) {
        // 0x80804574: nop
    
            goto L_808046A0;
    }
    // 0x80804574: nop

    // 0x80804578: lui         $at, 0x8089
    ctx->r1 = S32(0X8089 << 16);
    // 0x8080457C: lhu         $at, -0x337C($at)
    ctx->r1 = MEM_HU(ctx->r1, -0X337C);
    // 0x80804580: bne         $at, $zero, L_808045B0
    if (ctx->r1 != 0) {
        // 0x80804584: nop
    
            goto L_808045B0;
    }
    // 0x80804584: nop

    // 0x80804588: lui         $at, 0x8089
    ctx->r1 = S32(0X8089 << 16);
    // 0x8080458C: lhu         $at, -0x3378($at)
    ctx->r1 = MEM_HU(ctx->r1, -0X3378);
    // 0x80804590: andi        $at, $at, 0xFFFF
    ctx->r1 = ctx->r1 & 0XFFFF;
    // 0x80804594: bne         $at, $zero, L_808045B0
    if (ctx->r1 != 0) {
        // 0x80804598: nop
    
            goto L_808045B0;
    }
    // 0x80804598: nop

    // 0x8080459C: lui         $at, 0x8089
    ctx->r1 = S32(0X8089 << 16);
    // 0x808045A0: lbu         $at, -0x3254($at)
    ctx->r1 = MEM_BU(ctx->r1, -0X3254);
    // 0x808045A4: andi        $at, $at, 0x1
    ctx->r1 = ctx->r1 & 0X1;
    // 0x808045A8: beq         $at, $zero, L_808046A0
    if (ctx->r1 == 0) {
        // 0x808045AC: nop
    
            goto L_808046A0;
    }
    // 0x808045AC: nop

L_808045B0:
    // 0x808045B0: jal         0x80000000
    // 0x808045B4: addiu       $a0, $zero, 0xB
    ctx->r4 = ADD32(0, 0XB);
    func_800141C4_14DC4(rdram, ctx);
        goto after_1;
    // 0x808045B4: addiu       $a0, $zero, 0xB
    ctx->r4 = ADD32(0, 0XB);
    after_1:
    // 0x808045B8: addiu       $at, $v0, -0x1
    ctx->r1 = ADD32(ctx->r2, -0X1);
    // 0x808045BC: sltiu       $at, $at, -0x2
    ctx->r1 = ctx->r1 < -0X2 ? 1 : 0;
    // 0x808045C0: beq         $at, $zero, L_808046A0
    if (ctx->r1 == 0) {
        // 0x808045C4: nop
    
            goto L_808046A0;
    }
    // 0x808045C4: nop

    // 0x808045C8: lui         $at, 0x807F
    ctx->r1 = S32(0X807F << 16);
    // 0x808045CC: ori         $v0, $at, 0xFFFF
    ctx->r2 = ctx->r1 | 0XFFFF;
    // 0x808045D0: lui         $at, 0x8020
    ctx->r1 = S32(0X8020 << 16);
    // 0x808045D4: ori         $at, $at, 0xCA2C
    ctx->r1 = ctx->r1 | 0XCA2C;
    // 0x808045D8: lw          $at, 0x0($at)
    ctx->r1 = MEM_W(ctx->r1, 0X0);
    // 0x808045DC: slt         $at, $v0, $at
    ctx->r1 = SIGNED(ctx->r2) < SIGNED(ctx->r1) ? 1 : 0;
    // 0x808045E0: bne         $at, $zero, L_808046A0
    if (ctx->r1 != 0) {
        // 0x808045E4: nop
    
            goto L_808046A0;
    }
    // 0x808045E4: nop

    // 0x808045E8: lw          $s3, 0x18($s2)
    ctx->r19 = MEM_W(ctx->r18, 0X18);
    // 0x808045EC: slt         $at, $v0, $s3
    ctx->r1 = SIGNED(ctx->r2) < SIGNED(ctx->r19) ? 1 : 0;
    // 0x808045F0: bne         $at, $zero, L_808046A0
    if (ctx->r1 != 0) {
        // 0x808045F4: nop
    
            goto L_808046A0;
    }
    // 0x808045F4: nop

    // 0x808045F8: lw          $s4, 0x2C($s3)
    ctx->r20 = MEM_W(ctx->r19, 0X2C);
    // 0x808045FC: bgez        $s4, L_808046A0
    if (SIGNED(ctx->r20) >= 0) {
        // 0x80804600: nop
    
            goto L_808046A0;
    }
    // 0x80804600: nop

    // 0x80804604: lui         $at, 0x8FFF
    ctx->r1 = S32(0X8FFF << 16);
    // 0x80804608: ori         $at, $at, 0xFFFE
    ctx->r1 = ctx->r1 | 0XFFFE;
    // 0x8080460C: and         $v0, $s4, $at
    ctx->r2 = ctx->r20 & ctx->r1;
    // 0x80804610: srl         $at, $v0, 23
    ctx->r1 = S32(U32(ctx->r2) >> 23);
    // 0x80804614: sltiu       $at, $at, 0x101
    ctx->r1 = ctx->r1 < 0X101 ? 1 : 0;
    // 0x80804618: beq         $at, $zero, L_808046A0
    if (ctx->r1 == 0) {
        // 0x8080461C: nop
    
            goto L_808046A0;
    }
    // 0x8080461C: nop

    // 0x80804620: lwc1        $f0, 0x0($v0)
    ctx->f0.u32l = MEM_W(ctx->r2, 0X0);
    // 0x80804624: c.ueq.s     $f0, $f26
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 26);
    c1cs = ctx->f0.fl == ctx->f26.fl;
    // 0x80804628: nop

    // 0x8080462C: bc1f        L_808046EC
    if (!c1cs) {
        // 0x80804630: nop
    
            goto L_808046EC;
    }
    // 0x80804630: nop

    // 0x80804634: lwc1        $f0, 0x4($v0)
    ctx->f0.u32l = MEM_W(ctx->r2, 0X4);
    // 0x80804638: c.ueq.s     $f0, $f26
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 26);
    c1cs = ctx->f0.fl == ctx->f26.fl;
    // 0x8080463C: nop

    // 0x80804640: bc1f        L_808046EC
    if (!c1cs) {
        // 0x80804644: nop
    
            goto L_808046EC;
    }
    // 0x80804644: nop

    // 0x80804648: lui         $at, 0x8080
    ctx->r1 = S32(0X8080 << 16);
    // 0x8080464C: lwc1        $f0, 0x61BC($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X61BC);
    // 0x80804650: lwc1        $f2, 0x8($v0)
    ctx->f2.u32l = MEM_W(ctx->r2, 0X8);
    // 0x80804654: c.ueq.s     $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    c1cs = ctx->f2.fl == ctx->f0.fl;
    // 0x80804658: nop

    // 0x8080465C: bc1f        L_808046EC
    if (!c1cs) {
        // 0x80804660: nop
    
            goto L_808046EC;
    }
    // 0x80804660: nop

    // 0x80804664: lwc1        $f0, 0xC($v0)
    ctx->f0.u32l = MEM_W(ctx->r2, 0XC);
    // 0x80804668: c.ueq.s     $f0, $f26
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 26);
    c1cs = ctx->f0.fl == ctx->f26.fl;
    // 0x8080466C: nop

    // 0x80804670: bc1f        L_808046EC
    if (!c1cs) {
        // 0x80804674: nop
    
            goto L_808046EC;
    }
    // 0x80804674: nop

    // 0x80804678: lwc1        $f0, 0x10($v0)
    ctx->f0.u32l = MEM_W(ctx->r2, 0X10);
    // 0x8080467C: c.ueq.s     $f0, $f26
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 26);
    c1cs = ctx->f0.fl == ctx->f26.fl;
    // 0x80804680: nop

    // 0x80804684: bc1f        L_808046EC
    if (!c1cs) {
        // 0x80804688: nop
    
            goto L_808046EC;
    }
    // 0x80804688: nop

    // 0x8080468C: lwc1        $f0, 0x14($v0)
    ctx->f0.u32l = MEM_W(ctx->r2, 0X14);
    // 0x80804690: c.eq.s      $f0, $f26
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 26);
    c1cs = ctx->f0.fl == ctx->f26.fl;
    // 0x80804694: nop

    // 0x80804698: bc1f        L_808046EC
    if (!c1cs) {
        // 0x8080469C: nop
    
            goto L_808046EC;
    }
    // 0x8080469C: nop

L_808046A0:
    // 0x808046A0: swc1        $f22, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->f22.u32l;
    // 0x808046A4: mfc1        $a2, $f24
    ctx->r6 = (int32_t)ctx->f24.u32l;
    // 0x808046A8: nop

    // 0x808046AC: mfc1        $a3, $f20
    ctx->r7 = (int32_t)ctx->f20.u32l;
    // 0x808046B0: or          $a0, $s1, $zero
    ctx->r4 = ctx->r17 | 0;
    // 0x808046B4: jal         0x80000000
    // 0x808046B8: or          $a1, $s0, $zero
    ctx->r5 = ctx->r16 | 0;
    func_801CE4D0_58A3E0(rdram, ctx);
        goto after_2;
    // 0x808046B8: or          $a1, $s0, $zero
    ctx->r5 = ctx->r16 | 0;
    after_2:
L_808046BC:
    // 0x808046BC: lw          $s0, 0x18($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X18);
    // 0x808046C0: lw          $s1, 0x1C($sp)
    ctx->r17 = MEM_W(ctx->r29, 0X1C);
    // 0x808046C4: lw          $s2, 0x20($sp)
    ctx->r18 = MEM_W(ctx->r29, 0X20);
    // 0x808046C8: lw          $s3, 0x24($sp)
    ctx->r19 = MEM_W(ctx->r29, 0X24);
    // 0x808046CC: lw          $s4, 0x28($sp)
    ctx->r20 = MEM_W(ctx->r29, 0X28);
    // 0x808046D0: lw          $ra, 0x2C($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X2C);
    // 0x808046D4: ldc1        $f20, 0x30($sp)
    CHECK_FR(ctx, 20);
    ctx->f20.u64 = LD(ctx->r29, 0X30);
    // 0x808046D8: ldc1        $f22, 0x38($sp)
    CHECK_FR(ctx, 22);
    ctx->f22.u64 = LD(ctx->r29, 0X38);
    // 0x808046DC: ldc1        $f24, 0x40($sp)
    CHECK_FR(ctx, 24);
    ctx->f24.u64 = LD(ctx->r29, 0X40);
    // 0x808046E0: ldc1        $f26, 0x48($sp)
    CHECK_FR(ctx, 26);
    ctx->f26.u64 = LD(ctx->r29, 0X48);
    // 0x808046E4: jr          $ra
    // 0x808046E8: addiu       $sp, $sp, 0x50
    ctx->r29 = ADD32(ctx->r29, 0X50);
    return;
    // 0x808046E8: addiu       $sp, $sp, 0x50
    ctx->r29 = ADD32(ctx->r29, 0X50);
L_808046EC:
    // 0x808046EC: lui         $at, 0x8089
    ctx->r1 = S32(0X8089 << 16);
    // 0x808046F0: addiu       $v1, $at, -0x3314
    ctx->r3 = ADD32(ctx->r1, -0X3314);
    // 0x808046F4: addiu       $a0, $v1, 0x60
    ctx->r4 = ADD32(ctx->r3, 0X60);
L_808046F8:
    // 0x808046F8: lbu         $at, 0x0($v0)
    ctx->r1 = MEM_BU(ctx->r2, 0X0);
    // 0x808046FC: sb          $at, 0x0($v1)
    MEM_B(0X0, ctx->r3) = ctx->r1;
    // 0x80804700: addiu       $v1, $v1, 0x1
    ctx->r3 = ADD32(ctx->r3, 0X1);
    // 0x80804704: bne         $v1, $a0, L_808046F8
    if (ctx->r3 != ctx->r4) {
        // 0x80804708: addiu       $v0, $v0, 0x1
        ctx->r2 = ADD32(ctx->r2, 0X1);
            goto L_808046F8;
    }
    // 0x80804708: addiu       $v0, $v0, 0x1
    ctx->r2 = ADD32(ctx->r2, 0X1);
    // 0x8080470C: lui         $at, 0x8089
    ctx->r1 = S32(0X8089 << 16);
    // 0x80804710: addiu       $s2, $at, -0x3314
    ctx->r18 = ADD32(ctx->r1, -0X3314);
    // 0x80804714: or          $a0, $s2, $zero
    ctx->r4 = ctx->r18 | 0;
    // 0x80804718: jal         0x80801454
    // 0x8080471C: addiu       $a1, $zero, 0x1
    ctx->r5 = ADD32(0, 0X1);
    acam_rotate_in_place_00000454(rdram, ctx);
        goto after_3;
    // 0x8080471C: addiu       $a1, $zero, 0x1
    ctx->r5 = ADD32(0, 0X1);
    after_3:
    // 0x80804720: lui         $at, 0x7000
    ctx->r1 = S32(0X7000 << 16);
    // 0x80804724: ori         $at, $at, 0x1
    ctx->r1 = ctx->r1 | 0X1;
    // 0x80804728: and         $at, $s4, $at
    ctx->r1 = ctx->r20 & ctx->r1;
    // 0x8080472C: or          $at, $at, $s2
    ctx->r1 = ctx->r1 | ctx->r18;
    // 0x80804730: sw          $at, 0x2C($s3)
    MEM_W(0X2C, ctx->r19) = ctx->r1;
    // 0x80804734: swc1        $f22, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->f22.u32l;
    // 0x80804738: mfc1        $a2, $f24
    ctx->r6 = (int32_t)ctx->f24.u32l;
    // 0x8080473C: nop

    // 0x80804740: mfc1        $a3, $f20
    ctx->r7 = (int32_t)ctx->f20.u32l;
    // 0x80804744: or          $a0, $s1, $zero
    ctx->r4 = ctx->r17 | 0;
    // 0x80804748: jal         0x80000000
    // 0x8080474C: or          $a1, $s0, $zero
    ctx->r5 = ctx->r16 | 0;
    func_801CE4D0_58A3E0(rdram, ctx);
        goto after_4;
    // 0x8080474C: or          $a1, $s0, $zero
    ctx->r5 = ctx->r16 | 0;
    after_4:
    // 0x80804750: j           L_808046BC
    // 0x80804754: sw          $s4, 0x2C($s3)
    MEM_W(0X2C, ctx->r19) = ctx->r20;
        goto L_808046BC;
    // 0x80804754: sw          $s4, 0x2C($s3)
    MEM_W(0X2C, ctx->r19) = ctx->r20;
;}
RECOMP_FUNC void func_801F8644_5B4554(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x80804758: addiu       $sp, $sp, -0x28
    ctx->r29 = ADD32(ctx->r29, -0X28);
    // 0x8080475C: sw          $ra, 0x24($sp)
    MEM_W(0X24, ctx->r29) = ctx->r31;
    // 0x80804760: sw          $s1, 0x20($sp)
    MEM_W(0X20, ctx->r29) = ctx->r17;
    // 0x80804764: sw          $s0, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->r16;
    // 0x80804768: or          $s0, $a1, $zero
    ctx->r16 = ctx->r5 | 0;
    // 0x8080476C: sw          $zero, 0x18($sp)
    MEM_W(0X18, ctx->r29) = 0;
    // 0x80804770: sw          $zero, 0x14($sp)
    MEM_W(0X14, ctx->r29) = 0;
    // 0x80804774: addiu       $a0, $sp, 0x18
    ctx->r4 = ADD32(ctx->r29, 0X18);
    // 0x80804778: jal         0x808016E4
    // 0x8080477C: addiu       $a1, $sp, 0x14
    ctx->r5 = ADD32(ctx->r29, 0X14);
    acam_sky_swap_000006E4(rdram, ctx);
        goto after_0;
    // 0x8080477C: addiu       $a1, $sp, 0x14
    ctx->r5 = ADD32(ctx->r29, 0X14);
    after_0:
    // 0x80804780: or          $s1, $v0, $zero
    ctx->r17 = ctx->r2 | 0;
    // 0x80804784: or          $a0, $s0, $zero
    ctx->r4 = ctx->r16 | 0;
    // 0x80804788: addiu       $a1, $zero, 0x280
    ctx->r5 = ADD32(0, 0X280);
    // 0x8080478C: jal         0x80000000
    // 0x80804790: addiu       $a2, $zero, 0x88
    ctx->r6 = ADD32(0, 0X88);
    func_801F8670_5B4580(rdram, ctx);
        goto after_1;
    // 0x80804790: addiu       $a2, $zero, 0x88
    ctx->r6 = ADD32(0, 0X88);
    after_1:
    // 0x80804794: beq         $s1, $zero, L_808047A8
    if (ctx->r17 == 0) {
        // 0x80804798: nop
    
            goto L_808047A8;
    }
    // 0x80804798: nop

    // 0x8080479C: lw          $at, 0x14($sp)
    ctx->r1 = MEM_W(ctx->r29, 0X14);
    // 0x808047A0: lw          $v0, 0x18($sp)
    ctx->r2 = MEM_W(ctx->r29, 0X18);
    // 0x808047A4: sw          $at, 0x2C($v0)
    MEM_W(0X2C, ctx->r2) = ctx->r1;
L_808047A8:
    // 0x808047A8: lw          $s0, 0x1C($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X1C);
    // 0x808047AC: lw          $s1, 0x20($sp)
    ctx->r17 = MEM_W(ctx->r29, 0X20);
    // 0x808047B0: lw          $ra, 0x24($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X24);
    // 0x808047B4: jr          $ra
    // 0x808047B8: addiu       $sp, $sp, 0x28
    ctx->r29 = ADD32(ctx->r29, 0X28);
    return;
    // 0x808047B8: addiu       $sp, $sp, 0x28
    ctx->r29 = ADD32(ctx->r29, 0X28);
;}
RECOMP_FUNC void func_802242DC_68DCBC(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x808047BC: lbu         $v0, 0x5D($a0)
    ctx->r2 = MEM_BU(ctx->r4, 0X5D);
    // 0x808047C0: addiu       $at, $zero, 0x1
    ctx->r1 = ADD32(0, 0X1);
    // 0x808047C4: beq         $v0, $at, L_8080481C
    if (ctx->r2 == ctx->r1) {
        // 0x808047C8: nop
    
            goto L_8080481C;
    }
    // 0x808047C8: nop

    // 0x808047CC: bne         $v0, $zero, L_8080487C
    if (ctx->r2 != 0) {
        // 0x808047D0: nop
    
            goto L_8080487C;
    }
    // 0x808047D0: nop

    // 0x808047D4: lwc1        $f0, 0x64($a0)
    ctx->f0.u32l = MEM_W(ctx->r4, 0X64);
    // 0x808047D8: lh          $v0, 0x5E($a0)
    ctx->r2 = MEM_H(ctx->r4, 0X5E);
    // 0x808047DC: blez        $v0, L_80804808
    if (SIGNED(ctx->r2) <= 0) {
        // 0x808047E0: nop
    
            goto L_80804808;
    }
    // 0x808047E0: nop

    // 0x808047E4: lwc1        $f2, 0x74($a0)
    ctx->f2.u32l = MEM_W(ctx->r4, 0X74);
    // 0x808047E8: lwc1        $f4, 0x70($a0)
    ctx->f4.u32l = MEM_W(ctx->r4, 0X70);
    // 0x808047EC: addiu       $at, $v0, -0x1
    ctx->r1 = ADD32(ctx->r2, -0X1);
    // 0x808047F0: sh          $at, 0x5E($a0)
    MEM_H(0X5E, ctx->r4) = ctx->r1;
    // 0x808047F4: add.s       $f2, $f4, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f4.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f2.fl = ctx->f4.fl + ctx->f2.fl;
    // 0x808047F8: swc1        $f2, 0x70($a0)
    MEM_W(0X70, ctx->r4) = ctx->f2.u32l;
    // 0x808047FC: lwc1        $f2, 0x68($a0)
    ctx->f2.u32l = MEM_W(ctx->r4, 0X68);
    // 0x80804800: add.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = ctx->f0.fl + ctx->f2.fl;
    // 0x80804804: swc1        $f0, 0x64($a0)
    MEM_W(0X64, ctx->r4) = ctx->f0.u32l;
L_80804808:
    // 0x80804808: lw          $at, 0x7C($a0)
    ctx->r1 = MEM_W(ctx->r4, 0X7C);
    // 0x8080480C: swc1        $f0, 0x14($at)
    MEM_W(0X14, ctx->r1) = ctx->f0.u32l;
    // 0x80804810: lwc1        $f0, 0x70($a0)
    ctx->f0.u32l = MEM_W(ctx->r4, 0X70);
    // 0x80804814: jr          $ra
    // 0x80804818: swc1        $f0, 0x18($at)
    MEM_W(0X18, ctx->r1) = ctx->f0.u32l;
    return;
    // 0x80804818: swc1        $f0, 0x18($at)
    MEM_W(0X18, ctx->r1) = ctx->f0.u32l;
L_8080481C:
    // 0x8080481C: addiu       $sp, $sp, -0x28
    ctx->r29 = ADD32(ctx->r29, -0X28);
    // 0x80804820: sw          $ra, 0x24($sp)
    MEM_W(0X24, ctx->r29) = ctx->r31;
    // 0x80804824: sw          $s1, 0x20($sp)
    MEM_W(0X20, ctx->r29) = ctx->r17;
    // 0x80804828: sw          $s0, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->r16;
    // 0x8080482C: lw          $s0, 0x7C($a0)
    ctx->r16 = MEM_W(ctx->r4, 0X7C);
    // 0x80804830: sw          $zero, 0x18($sp)
    MEM_W(0X18, ctx->r29) = 0;
    // 0x80804834: sw          $zero, 0x14($sp)
    MEM_W(0X14, ctx->r29) = 0;
    // 0x80804838: addiu       $a0, $sp, 0x18
    ctx->r4 = ADD32(ctx->r29, 0X18);
    // 0x8080483C: jal         0x808016E4
    // 0x80804840: addiu       $a1, $sp, 0x14
    ctx->r5 = ADD32(ctx->r29, 0X14);
    acam_sky_swap_000006E4(rdram, ctx);
        goto after_0;
    // 0x80804840: addiu       $a1, $sp, 0x14
    ctx->r5 = ADD32(ctx->r29, 0X14);
    after_0:
    // 0x80804844: or          $s1, $v0, $zero
    ctx->r17 = ctx->r2 | 0;
    // 0x80804848: lhu         $a1, 0x10($s0)
    ctx->r5 = MEM_HU(ctx->r16, 0X10);
    // 0x8080484C: lhu         $a2, 0x12($s0)
    ctx->r6 = MEM_HU(ctx->r16, 0X12);
    // 0x80804850: jal         0x80000000
    // 0x80804854: or          $a0, $s0, $zero
    ctx->r4 = ctx->r16 | 0;
    func_801F8670_5B4580(rdram, ctx);
        goto after_1;
    // 0x80804854: or          $a0, $s0, $zero
    ctx->r4 = ctx->r16 | 0;
    after_1:
    // 0x80804858: beq         $s1, $zero, L_8080486C
    if (ctx->r17 == 0) {
        // 0x8080485C: nop
    
            goto L_8080486C;
    }
    // 0x8080485C: nop

    // 0x80804860: lw          $at, 0x14($sp)
    ctx->r1 = MEM_W(ctx->r29, 0X14);
    // 0x80804864: lw          $v0, 0x18($sp)
    ctx->r2 = MEM_W(ctx->r29, 0X18);
    // 0x80804868: sw          $at, 0x2C($v0)
    MEM_W(0X2C, ctx->r2) = ctx->r1;
L_8080486C:
    // 0x8080486C: lw          $s0, 0x1C($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X1C);
    // 0x80804870: lw          $s1, 0x20($sp)
    ctx->r17 = MEM_W(ctx->r29, 0X20);
    // 0x80804874: lw          $ra, 0x24($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X24);
    // 0x80804878: addiu       $sp, $sp, 0x28
    ctx->r29 = ADD32(ctx->r29, 0X28);
L_8080487C:
    // 0x8080487C: jr          $ra
    // 0x80804880: nop

    return;
    // 0x80804880: nop

;}
RECOMP_FUNC void func_8000F6E8_102E8(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x80804884: addiu       $sp, $sp, -0x38
    ctx->r29 = ADD32(ctx->r29, -0X38);
    // 0x80804888: sw          $ra, 0x34($sp)
    MEM_W(0X34, ctx->r29) = ctx->r31;
    // 0x8080488C: sw          $s5, 0x30($sp)
    MEM_W(0X30, ctx->r29) = ctx->r21;
    // 0x80804890: sw          $s4, 0x2C($sp)
    MEM_W(0X2C, ctx->r29) = ctx->r20;
    // 0x80804894: sw          $s3, 0x28($sp)
    MEM_W(0X28, ctx->r29) = ctx->r19;
    // 0x80804898: sw          $s2, 0x24($sp)
    MEM_W(0X24, ctx->r29) = ctx->r18;
    // 0x8080489C: sw          $s1, 0x20($sp)
    MEM_W(0X20, ctx->r29) = ctx->r17;
    // 0x808048A0: sw          $s0, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->r16;
    // 0x808048A4: lw          $s3, 0x4C($sp)
    ctx->r19 = MEM_W(ctx->r29, 0X4C);
    // 0x808048A8: lw          $s2, 0x48($sp)
    ctx->r18 = MEM_W(ctx->r29, 0X48);
    // 0x808048AC: beq         $a1, $zero, L_80804914
    if (ctx->r5 == 0) {
        // 0x808048B0: or          $s0, $a0, $zero
        ctx->r16 = ctx->r4 | 0;
            goto L_80804914;
    }
    // 0x808048B0: or          $s0, $a0, $zero
    ctx->r16 = ctx->r4 | 0;
    // 0x808048B4: or          $s1, $a1, $zero
    ctx->r17 = ctx->r5 | 0;
    // 0x808048B8: or          $s4, $a2, $zero
    ctx->r20 = ctx->r6 | 0;
    // 0x808048BC: jal         0x8F000050
    // 0x808048C0: or          $s5, $a3, $zero
    ctx->r21 = ctx->r7 | 0;
    recomp_get_analog_cam_enabled(rdram, ctx);
        goto after_0;
    // 0x808048C0: or          $s5, $a3, $zero
    ctx->r21 = ctx->r7 | 0;
    after_0:
    // 0x808048C4: beq         $v0, $zero, L_8080491C
    if (ctx->r2 == 0) {
        // 0x808048C8: nop
    
            goto L_8080491C;
    }
    // 0x808048C8: nop

    // 0x808048CC: lui         $at, 0x8089
    ctx->r1 = S32(0X8089 << 16);
    // 0x808048D0: lhu         $at, -0x337C($at)
    ctx->r1 = MEM_HU(ctx->r1, -0X337C);
    // 0x808048D4: bne         $at, $zero, L_8080492C
    if (ctx->r1 != 0) {
        // 0x808048D8: nop
    
            goto L_8080492C;
    }
    // 0x808048D8: nop

    // 0x808048DC: lui         $at, 0x8089
    ctx->r1 = S32(0X8089 << 16);
    // 0x808048E0: lhu         $at, -0x3378($at)
    ctx->r1 = MEM_HU(ctx->r1, -0X3378);
    // 0x808048E4: andi        $at, $at, 0xFFFF
    ctx->r1 = ctx->r1 & 0XFFFF;
    // 0x808048E8: bne         $at, $zero, L_8080492C
    if (ctx->r1 != 0) {
        // 0x808048EC: nop
    
            goto L_8080492C;
    }
    // 0x808048EC: nop

    // 0x808048F0: lui         $at, 0x8089
    ctx->r1 = S32(0X8089 << 16);
    // 0x808048F4: lbu         $at, -0x3254($at)
    ctx->r1 = MEM_BU(ctx->r1, -0X3254);
    // 0x808048F8: andi        $at, $at, 0x1
    ctx->r1 = ctx->r1 & 0X1;
    // 0x808048FC: bne         $at, $zero, L_8080492C
    if (ctx->r1 != 0) {
        // 0x80804900: nop
    
            goto L_8080492C;
    }
    // 0x80804900: nop

    // 0x80804904: or          $a3, $s5, $zero
    ctx->r7 = ctx->r21 | 0;
    // 0x80804908: or          $a2, $s4, $zero
    ctx->r6 = ctx->r20 | 0;
    // 0x8080490C: j           L_80804A68
    // 0x80804910: or          $a1, $s1, $zero
    ctx->r5 = ctx->r17 | 0;
        goto L_80804A68;
    // 0x80804910: or          $a1, $s1, $zero
    ctx->r5 = ctx->r17 | 0;
L_80804914:
    // 0x80804914: j           L_80804A68
    // 0x80804918: addiu       $a1, $zero, 0x0
    ctx->r5 = ADD32(0, 0X0);
        goto L_80804A68;
    // 0x80804918: addiu       $a1, $zero, 0x0
    ctx->r5 = ADD32(0, 0X0);
L_8080491C:
    // 0x8080491C: or          $a3, $s5, $zero
    ctx->r7 = ctx->r21 | 0;
    // 0x80804920: or          $a2, $s4, $zero
    ctx->r6 = ctx->r20 | 0;
    // 0x80804924: j           L_80804A68
    // 0x80804928: or          $a1, $s1, $zero
    ctx->r5 = ctx->r17 | 0;
        goto L_80804A68;
    // 0x80804928: or          $a1, $s1, $zero
    ctx->r5 = ctx->r17 | 0;
L_8080492C:
    // 0x8080492C: jal         0x80000000
    // 0x80804930: addiu       $a0, $zero, 0xB
    ctx->r4 = ADD32(0, 0XB);
    func_800141C4_14DC4(rdram, ctx);
        goto after_1;
    // 0x80804930: addiu       $a0, $zero, 0xB
    ctx->r4 = ADD32(0, 0XB);
    after_1:
    // 0x80804934: addiu       $at, $v0, -0x1
    ctx->r1 = ADD32(ctx->r2, -0X1);
    // 0x80804938: sltiu       $at, $at, -0x2
    ctx->r1 = ctx->r1 < -0X2 ? 1 : 0;
    // 0x8080493C: beq         $at, $zero, L_80804A5C
    if (ctx->r1 == 0) {
        // 0x80804940: nop
    
            goto L_80804A5C;
    }
    // 0x80804940: nop

    // 0x80804944: lui         $at, 0x807F
    ctx->r1 = S32(0X807F << 16);
    // 0x80804948: ori         $at, $at, 0xFFFF
    ctx->r1 = ctx->r1 | 0XFFFF;
    // 0x8080494C: lui         $v0, 0x8020
    ctx->r2 = S32(0X8020 << 16);
    // 0x80804950: ori         $v0, $v0, 0xCA2C
    ctx->r2 = ctx->r2 | 0XCA2C;
    // 0x80804954: lw          $v0, 0x0($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X0);
    // 0x80804958: slt         $at, $at, $v0
    ctx->r1 = SIGNED(ctx->r1) < SIGNED(ctx->r2) ? 1 : 0;
    // 0x8080495C: or          $a3, $s5, $zero
    ctx->r7 = ctx->r21 | 0;
    // 0x80804960: or          $a2, $s4, $zero
    ctx->r6 = ctx->r20 | 0;
    // 0x80804964: bne         $at, $zero, L_80804A68
    if (ctx->r1 != 0) {
        // 0x80804968: or          $a1, $s1, $zero
        ctx->r5 = ctx->r17 | 0;
            goto L_80804A68;
    }
    // 0x80804968: or          $a1, $s1, $zero
    ctx->r5 = ctx->r17 | 0;
    // 0x8080496C: bgez        $a1, L_80804A68
    if (SIGNED(ctx->r5) >= 0) {
        // 0x80804970: nop
    
            goto L_80804A68;
    }
    // 0x80804970: nop

    // 0x80804974: lui         $at, 0x8FFF
    ctx->r1 = S32(0X8FFF << 16);
    // 0x80804978: ori         $at, $at, 0xFFFE
    ctx->r1 = ctx->r1 | 0XFFFE;
    // 0x8080497C: and         $v0, $a1, $at
    ctx->r2 = ctx->r5 & ctx->r1;
    // 0x80804980: srl         $at, $v0, 23
    ctx->r1 = S32(U32(ctx->r2) >> 23);
    // 0x80804984: sltiu       $at, $at, 0x101
    ctx->r1 = ctx->r1 < 0X101 ? 1 : 0;
    // 0x80804988: beq         $at, $zero, L_80804A68
    if (ctx->r1 == 0) {
        // 0x8080498C: nop
    
            goto L_80804A68;
    }
    // 0x8080498C: nop

    // 0x80804990: lwc1        $f2, 0x0($v0)
    ctx->f2.u32l = MEM_W(ctx->r2, 0X0);
    // 0x80804994: mtc1        $zero, $f0
    ctx->f0.u32l = 0;
    // 0x80804998: nop

    // 0x8080499C: c.ueq.s     $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    c1cs = ctx->f2.fl == ctx->f0.fl;
    // 0x808049A0: nop

    // 0x808049A4: bc1f        L_80804A18
    if (!c1cs) {
        // 0x808049A8: nop
    
            goto L_80804A18;
    }
    // 0x808049A8: nop

    // 0x808049AC: lwc1        $f2, 0x4($v0)
    ctx->f2.u32l = MEM_W(ctx->r2, 0X4);
    // 0x808049B0: c.ueq.s     $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    c1cs = ctx->f2.fl == ctx->f0.fl;
    // 0x808049B4: nop

    // 0x808049B8: bc1f        L_80804A18
    if (!c1cs) {
        // 0x808049BC: nop
    
            goto L_80804A18;
    }
    // 0x808049BC: nop

    // 0x808049C0: lui         $at, 0x8080
    ctx->r1 = S32(0X8080 << 16);
    // 0x808049C4: lwc1        $f2, 0x61BC($at)
    ctx->f2.u32l = MEM_W(ctx->r1, 0X61BC);
    // 0x808049C8: lwc1        $f4, 0x8($v0)
    ctx->f4.u32l = MEM_W(ctx->r2, 0X8);
    // 0x808049CC: c.ueq.s     $f4, $f2
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 2);
    c1cs = ctx->f4.fl == ctx->f2.fl;
    // 0x808049D0: nop

    // 0x808049D4: bc1f        L_80804A18
    if (!c1cs) {
        // 0x808049D8: nop
    
            goto L_80804A18;
    }
    // 0x808049D8: nop

    // 0x808049DC: lwc1        $f2, 0xC($v0)
    ctx->f2.u32l = MEM_W(ctx->r2, 0XC);
    // 0x808049E0: c.ueq.s     $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    c1cs = ctx->f2.fl == ctx->f0.fl;
    // 0x808049E4: nop

    // 0x808049E8: bc1f        L_80804A18
    if (!c1cs) {
        // 0x808049EC: nop
    
            goto L_80804A18;
    }
    // 0x808049EC: nop

    // 0x808049F0: lwc1        $f2, 0x10($v0)
    ctx->f2.u32l = MEM_W(ctx->r2, 0X10);
    // 0x808049F4: c.ueq.s     $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    c1cs = ctx->f2.fl == ctx->f0.fl;
    // 0x808049F8: nop

    // 0x808049FC: bc1f        L_80804A18
    if (!c1cs) {
        // 0x80804A00: nop
    
            goto L_80804A18;
    }
    // 0x80804A00: nop

    // 0x80804A04: lwc1        $f2, 0x14($v0)
    ctx->f2.u32l = MEM_W(ctx->r2, 0X14);
    // 0x80804A08: c.eq.s      $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    c1cs = ctx->f2.fl == ctx->f0.fl;
    // 0x80804A0C: nop

    // 0x80804A10: bc1t        L_80804A68
    if (c1cs) {
        // 0x80804A14: nop
    
            goto L_80804A68;
    }
    // 0x80804A14: nop

L_80804A18:
    // 0x80804A18: lui         $at, 0x8089
    ctx->r1 = S32(0X8089 << 16);
    // 0x80804A1C: addiu       $v1, $at, -0x32B4
    ctx->r3 = ADD32(ctx->r1, -0X32B4);
    // 0x80804A20: addiu       $a0, $v1, 0x60
    ctx->r4 = ADD32(ctx->r3, 0X60);
L_80804A24:
    // 0x80804A24: lbu         $at, 0x0($v0)
    ctx->r1 = MEM_BU(ctx->r2, 0X0);
    // 0x80804A28: sb          $at, 0x0($v1)
    MEM_B(0X0, ctx->r3) = ctx->r1;
    // 0x80804A2C: addiu       $v1, $v1, 0x1
    ctx->r3 = ADD32(ctx->r3, 0X1);
    // 0x80804A30: bne         $v1, $a0, L_80804A24
    if (ctx->r3 != ctx->r4) {
        // 0x80804A34: addiu       $v0, $v0, 0x1
        ctx->r2 = ADD32(ctx->r2, 0X1);
            goto L_80804A24;
    }
    // 0x80804A34: addiu       $v0, $v0, 0x1
    ctx->r2 = ADD32(ctx->r2, 0X1);
    // 0x80804A38: lui         $at, 0x8089
    ctx->r1 = S32(0X8089 << 16);
    // 0x80804A3C: addiu       $s1, $at, -0x32B4
    ctx->r17 = ADD32(ctx->r1, -0X32B4);
    // 0x80804A40: or          $a0, $s1, $zero
    ctx->r4 = ctx->r17 | 0;
    // 0x80804A44: jal         0x80801454
    // 0x80804A48: addiu       $a1, $zero, 0x0
    ctx->r5 = ADD32(0, 0X0);
    acam_rotate_in_place_00000454(rdram, ctx);
        goto after_2;
    // 0x80804A48: addiu       $a1, $zero, 0x0
    ctx->r5 = ADD32(0, 0X0);
    after_2:
    // 0x80804A4C: or          $a1, $s1, $zero
    ctx->r5 = ctx->r17 | 0;
    // 0x80804A50: or          $a3, $s5, $zero
    ctx->r7 = ctx->r21 | 0;
    // 0x80804A54: j           L_80804A68
    // 0x80804A58: or          $a2, $s4, $zero
    ctx->r6 = ctx->r20 | 0;
        goto L_80804A68;
    // 0x80804A58: or          $a2, $s4, $zero
    ctx->r6 = ctx->r20 | 0;
L_80804A5C:
    // 0x80804A5C: or          $a3, $s5, $zero
    ctx->r7 = ctx->r21 | 0;
    // 0x80804A60: or          $a2, $s4, $zero
    ctx->r6 = ctx->r20 | 0;
    // 0x80804A64: or          $a1, $s1, $zero
    ctx->r5 = ctx->r17 | 0;
L_80804A68:
    // 0x80804A68: sw          $s3, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r19;
    // 0x80804A6C: sw          $s2, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r18;
    // 0x80804A70: jal         0x80000000
    // 0x80804A74: andi        $a0, $s0, 0xFFFF
    ctx->r4 = ctx->r16 & 0XFFFF;
    func_8000FE1C_10A1C(rdram, ctx);
        goto after_3;
    // 0x80804A74: andi        $a0, $s0, 0xFFFF
    ctx->r4 = ctx->r16 & 0XFFFF;
    after_3:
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
    // 0x80804A94: jr          $ra
    // 0x80804A98: addiu       $sp, $sp, 0x38
    ctx->r29 = ADD32(ctx->r29, 0X38);
    return;
    // 0x80804A98: addiu       $sp, $sp, 0x38
    ctx->r29 = ADD32(ctx->r29, 0X38);
;}
RECOMP_FUNC void recomp_on_init(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x808061AC: jr          $ra
    // 0x808061B0: nop

    return;
    // 0x808061B0: nop

;}
RECOMP_FUNC void func_80004170_4D70(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x80804A9C: addiu       $sp, $sp, -0x18
    ctx->r29 = ADD32(ctx->r29, -0X18);
    // 0x80804AA0: sw          $ra, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r31;
    // 0x80804AA4: sw          $s0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r16;
    // 0x80804AA8: jal         0x808061AC
    // 0x80804AAC: nop

    recomp_trigger_event(rdram, ctx, base_event_index + 0);
        goto after_0;
    // 0x80804AAC: nop

    after_0:
    // 0x80804AB0: lui         $at, 0x8009
    ctx->r1 = S32(0X8009 << 16);
    // 0x80804AB4: addiu       $s0, $at, -0x3340
    ctx->r16 = ADD32(ctx->r1, -0X3340);
    // 0x80804AB8: lui         $at, 0xC
    ctx->r1 = S32(0XC << 16);
    // 0x80804ABC: ori         $a1, $at, 0xF908
    ctx->r5 = ctx->r1 | 0XF908;
    // 0x80804AC0: jal         0x80000000
    // 0x80804AC4: or          $a0, $s0, $zero
    ctx->r4 = ctx->r16 | 0;
    func_800041E0_4DE0(rdram, ctx);
        goto after_1;
    // 0x80804AC4: or          $a0, $s0, $zero
    ctx->r4 = ctx->r16 | 0;
    after_1:
    // 0x80804AC8: lui         $at, 0x8016
    ctx->r1 = S32(0X8016 << 16);
    // 0x80804ACC: lui         $v0, 0x8016
    ctx->r2 = S32(0X8016 << 16);
    // 0x80804AD0: sb          $zero, -0x3A2C($v0)
    MEM_B(-0X3A2C, ctx->r2) = 0;
    // 0x80804AD4: sw          $s0, -0x3A38($at)
    MEM_W(-0X3A38, ctx->r1) = ctx->r16;
    // 0x80804AD8: lui         $at, 0x3
    ctx->r1 = S32(0X3 << 16);
    // 0x80804ADC: ori         $at, $at, 0xADC0
    ctx->r1 = ctx->r1 | 0XADC0;
    // 0x80804AE0: addu        $at, $s0, $at
    ctx->r1 = ADD32(ctx->r16, ctx->r1);
    // 0x80804AE4: lui         $v0, 0x1
    ctx->r2 = S32(0X1 << 16);
    // 0x80804AE8: ori         $v0, $v0, 0x2
    ctx->r2 = ctx->r2 | 0X2;
    // 0x80804AEC: sw          $v0, 0x0($at)
    MEM_W(0X0, ctx->r1) = ctx->r2;
    // 0x80804AF0: lw          $s0, 0x10($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X10);
    // 0x80804AF4: lw          $ra, 0x14($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X14);
    // 0x80804AF8: jr          $ra
    // 0x80804AFC: addiu       $sp, $sp, 0x18
    ctx->r29 = ADD32(ctx->r29, 0X18);
    return;
    // 0x80804AFC: addiu       $sp, $sp, 0x18
    ctx->r29 = ADD32(ctx->r29, 0X18);
;}
RECOMP_FUNC void func_800012FC_1EFC(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x80804B00: addiu       $sp, $sp, -0x18
    ctx->r29 = ADD32(ctx->r29, -0X18);
    // 0x80804B04: sw          $ra, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r31;
    // 0x80804B08: sw          $s0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r16;
    // 0x80804B0C: lui         $at, 0x3
    ctx->r1 = S32(0X3 << 16);
    // 0x80804B10: ori         $at, $at, 0xADCA
    ctx->r1 = ctx->r1 | 0XADCA;
    // 0x80804B14: lui         $v0, 0x8009
    ctx->r2 = S32(0X8009 << 16);
    // 0x80804B18: addiu       $v0, $v0, -0x3340
    ctx->r2 = ADD32(ctx->r2, -0X3340);
    // 0x80804B1C: addu        $at, $v0, $at
    ctx->r1 = ADD32(ctx->r2, ctx->r1);
    // 0x80804B20: lbu         $s0, 0x0($at)
    ctx->r16 = MEM_BU(ctx->r1, 0X0);
    // 0x80804B24: jal         0x8F00005C
    // 0x80804B28: nop

    recomp_run_ui_callbacks(rdram, ctx);
        goto after_0;
    // 0x80804B28: nop

    after_0:
    // 0x80804B2C: jal         0x80801000
    // 0x80804B30: nop

    update_analog_camera(rdram, ctx);
        goto after_1;
    // 0x80804B30: nop

    after_1:
    // 0x80804B34: lui         $at, 0x1000
    ctx->r1 = S32(0X1000 << 16);
    // 0x80804B38: lui         $v0, 0x52
    ctx->r2 = S32(0X52 << 16);
    // 0x80804B3C: ori         $v1, $v0, 0x5464
    ctx->r3 = ctx->r2 | 0X5464;
    // 0x80804B40: ori         $at, $at, 0x64
    ctx->r1 = ctx->r1 | 0X64;
    // 0x80804B44: lui         $v0, 0x8016
    ctx->r2 = S32(0X8016 << 16);
    // 0x80804B48: lw          $a0, -0x3A34($v0)
    ctx->r4 = MEM_W(ctx->r2, -0X3A34);
    // 0x80804B4C: addiu       $a1, $a0, 0x8
    ctx->r5 = ADD32(ctx->r4, 0X8);
    // 0x80804B50: sw          $a1, -0x3A34($v0)
    MEM_W(-0X3A34, ctx->r2) = ctx->r5;
    // 0x80804B54: sw          $at, 0x4($a0)
    MEM_W(0X4, ctx->r4) = ctx->r1;
    // 0x80804B58: beq         $s0, $zero, L_80804B88
    if (ctx->r16 == 0) {
        // 0x80804B5C: sw          $v1, 0x0($a0)
        MEM_W(0X0, ctx->r4) = ctx->r3;
            goto L_80804B88;
    }
    // 0x80804B5C: sw          $v1, 0x0($a0)
    MEM_W(0X0, ctx->r4) = ctx->r3;
    // 0x80804B60: addiu       $at, $zero, 0x3C
    ctx->r1 = ADD32(0, 0X3C);
    // 0x80804B64: divu        $zero, $at, $s0
    lo = S32(U32(ctx->r1) / U32(ctx->r16)); hi = S32(U32(ctx->r1) % U32(ctx->r16));
    // 0x80804B68: mflo        $at
    ctx->r1 = lo;
    // 0x80804B6C: lw          $v1, -0x3A34($v0)
    ctx->r3 = MEM_W(ctx->r2, -0X3A34);
    // 0x80804B70: addiu       $a0, $v1, 0x8
    ctx->r4 = ADD32(ctx->r3, 0X8);
    // 0x80804B74: sw          $a0, -0x3A34($v0)
    MEM_W(-0X3A34, ctx->r2) = ctx->r4;
    // 0x80804B78: sw          $at, 0x4($v1)
    MEM_W(0X4, ctx->r3) = ctx->r1;
    // 0x80804B7C: lui         $at, 0x6400
    ctx->r1 = S32(0X6400 << 16);
    // 0x80804B80: ori         $at, $at, 0x9
    ctx->r1 = ctx->r1 | 0X9;
    // 0x80804B84: sw          $at, 0x0($v1)
    MEM_W(0X0, ctx->r3) = ctx->r1;
L_80804B88:
    // 0x80804B88: lw          $at, -0x3A34($v0)
    ctx->r1 = MEM_W(ctx->r2, -0X3A34);
    // 0x80804B8C: addiu       $v1, $at, 0x8
    ctx->r3 = ADD32(ctx->r1, 0X8);
    // 0x80804B90: sw          $v1, -0x3A34($v0)
    MEM_W(-0X3A34, ctx->r2) = ctx->r3;
    // 0x80804B94: lui         $v0, 0x8007
    ctx->r2 = S32(0X8007 << 16);
    // 0x80804B98: addiu       $v0, $v0, -0x2B20
    ctx->r2 = ADD32(ctx->r2, -0X2B20);
    // 0x80804B9C: sw          $v0, 0x4($at)
    MEM_W(0X4, ctx->r1) = ctx->r2;
    // 0x80804BA0: lui         $v0, 0x600
    ctx->r2 = S32(0X600 << 16);
    // 0x80804BA4: sw          $v0, 0x0($at)
    MEM_W(0X0, ctx->r1) = ctx->r2;
    // 0x80804BA8: lw          $s0, 0x10($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X10);
    // 0x80804BAC: lw          $ra, 0x14($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X14);
    // 0x80804BB0: jr          $ra
    // 0x80804BB4: addiu       $sp, $sp, 0x18
    ctx->r29 = ADD32(ctx->r29, 0X18);
    return;
    // 0x80804BB4: addiu       $sp, $sp, 0x18
    ctx->r29 = ADD32(ctx->r29, 0X18);
;}
RECOMP_FUNC void overlay_apply_relocations(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x80801900: sltiu       $at, $a0, 0x520
    ctx->r1 = ctx->r4 < 0X520 ? 1 : 0;
    // 0x80801904: bne         $at, $zero, L_80801914
    if (ctx->r1 != 0) {
        // 0x80801908: nop
    
            goto L_80801914;
    }
    // 0x80801908: nop

L_8080190C:
    // 0x8080190C: jr          $ra
    // 0x80801910: nop

    return;
    // 0x80801910: nop

L_80801914:
    // 0x80801914: sll         $at, $a0, 2
    ctx->r1 = S32(ctx->r4 << 2);
    // 0x80801918: sll         $v0, $a0, 3
    ctx->r2 = S32(ctx->r4 << 3);
    // 0x8080191C: addu        $at, $v0, $at
    ctx->r1 = ADD32(ctx->r2, ctx->r1);
    // 0x80801920: lui         $v0, 0x8080
    ctx->r2 = S32(0X8080 << 16);
    // 0x80801924: addiu       $v0, $v0, 0x6288
    ctx->r2 = ADD32(ctx->r2, 0X6288);
    // 0x80801928: addu        $v0, $v0, $at
    ctx->r2 = ADD32(ctx->r2, ctx->r1);
    // 0x8080192C: lw          $v1, 0x0($v0)
    ctx->r3 = MEM_W(ctx->r2, 0X0);
    // 0x80801930: beq         $v1, $zero, L_8080190C
    if (ctx->r3 == 0) {
        // 0x80801934: nop
    
            goto L_8080190C;
    }
    // 0x80801934: nop

    // 0x80801938: lhu         $a0, 0x4($v0)
    ctx->r4 = MEM_HU(ctx->r2, 0X4);
    // 0x8080193C: beq         $a0, $zero, L_8080190C
    if (ctx->r4 == 0) {
        // 0x80801940: nop
    
            goto L_8080190C;
    }
    // 0x80801940: nop

    // 0x80801944: lw          $v0, 0x8($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X8);
    // 0x80801948: beq         $a1, $v0, L_8080190C
    if (ctx->r5 == ctx->r2) {
        // 0x8080194C: nop
    
            goto L_8080190C;
    }
    // 0x8080194C: nop

    // 0x80801950: subu        $v0, $a1, $v0
    ctx->r2 = SUB32(ctx->r5, ctx->r2);
    // 0x80801954: sll         $at, $a0, 3
    ctx->r1 = S32(ctx->r4 << 3);
    // 0x80801958: addiu       $v1, $v1, 0x4
    ctx->r3 = ADD32(ctx->r3, 0X4);
    // 0x8080195C: addu        $a0, $v1, $at
    ctx->r4 = ADD32(ctx->r3, ctx->r1);
    // 0x80801960: j           L_80801974
    // 0x80801964: addiu       $a2, $zero, 0x1
    ctx->r6 = ADD32(0, 0X1);
        goto L_80801974;
    // 0x80801964: addiu       $a2, $zero, 0x1
    ctx->r6 = ADD32(0, 0X1);
L_80801968:
    // 0x80801968: addiu       $v1, $v1, 0x8
    ctx->r3 = ADD32(ctx->r3, 0X8);
    // 0x8080196C: beq         $v1, $a0, L_8080190C
    if (ctx->r3 == ctx->r4) {
        // 0x80801970: nop
    
            goto L_8080190C;
    }
    // 0x80801970: nop

L_80801974:
    // 0x80801974: lbu         $at, 0x0($v1)
    ctx->r1 = MEM_BU(ctx->r3, 0X0);
    // 0x80801978: bne         $at, $a2, L_80801968
    if (ctx->r1 != ctx->r6) {
        // 0x8080197C: nop
    
            goto L_80801968;
    }
    // 0x8080197C: nop

    // 0x80801980: lw          $at, -0x4($v1)
    ctx->r1 = MEM_W(ctx->r3, -0X4);
    // 0x80801984: addu        $at, $a1, $at
    ctx->r1 = ADD32(ctx->r5, ctx->r1);
    // 0x80801988: lw          $a3, 0x0($at)
    ctx->r7 = MEM_W(ctx->r1, 0X0);
    // 0x8080198C: addu        $a3, $v0, $a3
    ctx->r7 = ADD32(ctx->r2, ctx->r7);
    // 0x80801990: j           L_80801968
    // 0x80801994: sw          $a3, 0x0($at)
    MEM_W(0X0, ctx->r1) = ctx->r7;
        goto L_80801968;
    // 0x80801994: sw          $a3, 0x0($at)
    MEM_W(0X0, ctx->r1) = ctx->r7;
;}
RECOMP_FUNC void proutPrintf(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x808019A0: addiu       $sp, $sp, -0x18
    ctx->r29 = ADD32(ctx->r29, -0X18);
    // 0x808019A4: sw          $ra, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r31;
    // 0x808019A8: or          $a0, $a1, $zero
    ctx->r4 = ctx->r5 | 0;
    // 0x808019AC: jal         0x8F000004
    // 0x808019B0: or          $a1, $a2, $zero
    ctx->r5 = ctx->r6 | 0;
    recomp_puts(rdram, ctx);
        goto after_0;
    // 0x808019B0: or          $a1, $a2, $zero
    ctx->r5 = ctx->r6 | 0;
    after_0:
    // 0x808019B4: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x808019B8: lw          $ra, 0x14($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X14);
    // 0x808019BC: jr          $ra
    // 0x808019C0: addiu       $sp, $sp, 0x18
    ctx->r29 = ADD32(ctx->r29, 0X18);
    return;
    // 0x808019C0: addiu       $sp, $sp, 0x18
    ctx->r29 = ADD32(ctx->r29, 0X18);
;}
RECOMP_FUNC void recomp_printf(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x8080616C: addiu       $sp, $sp, -0x18
    ctx->r29 = ADD32(ctx->r29, -0X18);
    // 0x80806170: sw          $ra, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r31;
    // 0x80806174: or          $at, $a0, $zero
    ctx->r1 = ctx->r4 | 0;
    // 0x80806178: sw          $a3, 0x24($sp)
    MEM_W(0X24, ctx->r29) = ctx->r7;
    // 0x8080617C: sw          $a2, 0x20($sp)
    MEM_W(0X20, ctx->r29) = ctx->r6;
    // 0x80806180: sw          $a1, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->r5;
    // 0x80806184: addiu       $a3, $sp, 0x1C
    ctx->r7 = ADD32(ctx->r29, 0X1C);
    // 0x80806188: sw          $a3, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r7;
    // 0x8080618C: lui         $v0, 0x8080
    ctx->r2 = S32(0X8080 << 16);
    // 0x80806190: addiu       $a0, $v0, 0x19A0
    ctx->r4 = ADD32(ctx->r2, 0X19A0);
    // 0x80806194: addiu       $a1, $zero, 0x0
    ctx->r5 = ADD32(0, 0X0);
    // 0x80806198: jal         0x80000000
    // 0x8080619C: or          $a2, $at, $zero
    ctx->r6 = ctx->r1 | 0;
    _Printf(rdram, ctx);
        goto after_0;
    // 0x8080619C: or          $a2, $at, $zero
    ctx->r6 = ctx->r1 | 0;
    after_0:
    // 0x808061A0: lw          $ra, 0x14($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X14);
    // 0x808061A4: jr          $ra
    // 0x808061A8: addiu       $sp, $sp, 0x18
    ctx->r29 = ADD32(ctx->r29, 0X18);
    return;
    // 0x808061A8: addiu       $sp, $sp, 0x18
    ctx->r29 = ADD32(ctx->r29, 0X18);
;}
RECOMP_FUNC void func_80001C00_2800(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x80804BB8: addiu       $v1, $a0, -0x1
    ctx->r3 = ADD32(ctx->r4, -0X1);
    // 0x80804BBC: sltiu       $at, $v1, 0x51F
    ctx->r1 = ctx->r3 < 0X51F ? 1 : 0;
    // 0x80804BC0: beq         $at, $zero, L_80804D18
    if (ctx->r1 == 0) {
        // 0x80804BC4: addiu       $v0, $zero, 0x0
        ctx->r2 = ADD32(0, 0X0);
            goto L_80804D18;
    }
    // 0x80804BC4: addiu       $v0, $zero, 0x0
    ctx->r2 = ADD32(0, 0X0);
    // 0x80804BC8: addiu       $sp, $sp, -0x30
    ctx->r29 = ADD32(ctx->r29, -0X30);
    // 0x80804BCC: sw          $ra, 0x2C($sp)
    MEM_W(0X2C, ctx->r29) = ctx->r31;
    // 0x80804BD0: sw          $s6, 0x28($sp)
    MEM_W(0X28, ctx->r29) = ctx->r22;
    // 0x80804BD4: sw          $s5, 0x24($sp)
    MEM_W(0X24, ctx->r29) = ctx->r21;
    // 0x80804BD8: sw          $s4, 0x20($sp)
    MEM_W(0X20, ctx->r29) = ctx->r20;
    // 0x80804BDC: sw          $s3, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->r19;
    // 0x80804BE0: sw          $s2, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r18;
    // 0x80804BE4: sw          $s1, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r17;
    // 0x80804BE8: sw          $s0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r16;
    // 0x80804BEC: or          $s0, $a1, $zero
    ctx->r16 = ctx->r5 | 0;
    // 0x80804BF0: lui         $at, 0x8016
    ctx->r1 = S32(0X8016 << 16);
    // 0x80804BF4: lbu         $s4, -0x3A2C($at)
    ctx->r20 = MEM_BU(ctx->r1, -0X3A2C);
    // 0x80804BF8: sll         $v0, $v1, 2
    ctx->r2 = S32(ctx->r3 << 2);
    // 0x80804BFC: lui         $a1, 0x8005
    ctx->r5 = S32(0X8005 << 16);
    // 0x80804C00: addiu       $a1, $a1, 0x73D8
    ctx->r5 = ADD32(ctx->r5, 0X73D8);
    // 0x80804C04: addu        $s6, $a1, $v0
    ctx->r22 = ADD32(ctx->r5, ctx->r2);
    // 0x80804C08: sll         $v0, $v1, 3
    ctx->r2 = S32(ctx->r3 << 3);
    // 0x80804C0C: lui         $v1, 0x8005
    ctx->r3 = S32(0X8005 << 16);
    // 0x80804C10: addiu       $v1, $v1, 0x4ACC
    ctx->r3 = ADD32(ctx->r3, 0X4ACC);
    // 0x80804C14: addu        $v0, $v1, $v0
    ctx->r2 = ADD32(ctx->r3, ctx->r2);
    // 0x80804C18: lw          $v1, 0x0($v0)
    ctx->r3 = MEM_W(ctx->r2, 0X0);
    // 0x80804C1C: lw          $v0, 0x4($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X4);
    // 0x80804C20: subu        $v0, $v0, $v1
    ctx->r2 = SUB32(ctx->r2, ctx->r3);
    // 0x80804C24: lw          $v1, 0x0($s6)
    ctx->r3 = MEM_W(ctx->r22, 0X0);
    // 0x80804C28: lui         $a2, 0x7FFF
    ctx->r6 = S32(0X7FFF << 16);
    // 0x80804C2C: ori         $a2, $a2, 0xFFFF
    ctx->r6 = ctx->r6 | 0XFFFF;
    // 0x80804C30: addiu       $a3, $zero, 0x1
    ctx->r7 = ADD32(0, 0X1);
    // 0x80804C34: sb          $a3, -0x3A2C($at)
    MEM_B(-0X3A2C, ctx->r1) = ctx->r7;
    // 0x80804C38: and         $s2, $v1, $a2
    ctx->r18 = ctx->r3 & ctx->r6;
    // 0x80804C3C: sll         $at, $a0, 2
    ctx->r1 = S32(ctx->r4 << 2);
    // 0x80804C40: addu        $at, $a1, $at
    ctx->r1 = ADD32(ctx->r5, ctx->r1);
    // 0x80804C44: lw          $at, 0x0($at)
    ctx->r1 = MEM_W(ctx->r1, 0X0);
    // 0x80804C48: and         $v1, $at, $a2
    ctx->r3 = ctx->r1 & ctx->r6;
    // 0x80804C4C: bne         $v1, $s2, L_80804C5C
    if (ctx->r3 != ctx->r18) {
        // 0x80804C50: addu        $v0, $s0, $v0
        ctx->r2 = ADD32(ctx->r16, ctx->r2);
            goto L_80804C5C;
    }
    // 0x80804C50: addu        $v0, $s0, $v0
    ctx->r2 = ADD32(ctx->r16, ctx->r2);
    // 0x80804C54: j           L_80804CCC
    // 0x80804C58: or          $s2, $s0, $zero
    ctx->r18 = ctx->r16 | 0;
        goto L_80804CCC;
    // 0x80804C58: or          $s2, $s0, $zero
    ctx->r18 = ctx->r16 | 0;
L_80804C5C:
    // 0x80804C5C: or          $s1, $a0, $zero
    ctx->r17 = ctx->r4 | 0;
    // 0x80804C60: or          $s5, $v0, $zero
    ctx->r21 = ctx->r2 | 0;
    // 0x80804C64: subu        $s3, $v1, $s2
    ctx->r19 = SUB32(ctx->r3, ctx->r18);
    // 0x80804C68: or          $a0, $s2, $zero
    ctx->r4 = ctx->r18 | 0;
    // 0x80804C6C: or          $a1, $s0, $zero
    ctx->r5 = ctx->r16 | 0;
    // 0x80804C70: jal         0x8F000038
    // 0x80804C74: or          $a2, $s3, $zero
    ctx->r6 = ctx->r19 | 0;
    recomp_load_overlays(rdram, ctx);
        goto after_0;
    // 0x80804C74: or          $a2, $s3, $zero
    ctx->r6 = ctx->r19 | 0;
    after_0:
    // 0x80804C78: lw          $at, 0x0($s6)
    ctx->r1 = MEM_W(ctx->r22, 0X0);
    // 0x80804C7C: bltz        $at, L_80804CA8
    if (SIGNED(ctx->r1) < 0) {
        // 0x80804C80: nop
    
            goto L_80804CA8;
    }
    // 0x80804C80: nop

    // 0x80804C84: addiu       $at, $s3, 0x1
    ctx->r1 = ADD32(ctx->r19, 0X1);
    // 0x80804C88: addiu       $v0, $zero, -0x2
    ctx->r2 = ADD32(0, -0X2);
    // 0x80804C8C: and         $s3, $at, $v0
    ctx->r19 = ctx->r1 & ctx->r2;
    // 0x80804C90: or          $a0, $s2, $zero
    ctx->r4 = ctx->r18 | 0;
    // 0x80804C94: or          $a1, $s0, $zero
    ctx->r5 = ctx->r16 | 0;
    // 0x80804C98: jal         0x80000000
    // 0x80804C9C: or          $a2, $s3, $zero
    ctx->r6 = ctx->r19 | 0;
    func_80001640_2240(rdram, ctx);
        goto after_1;
    // 0x80804C9C: or          $a2, $s3, $zero
    ctx->r6 = ctx->r19 | 0;
    after_1:
    // 0x80804CA0: j           L_80804CBC
    // 0x80804CA4: addu        $s2, $s0, $s3
    ctx->r18 = ADD32(ctx->r16, ctx->r19);
        goto L_80804CBC;
    // 0x80804CA4: addu        $s2, $s0, $s3
    ctx->r18 = ADD32(ctx->r16, ctx->r19);
L_80804CA8:
    // 0x80804CA8: or          $a0, $s2, $zero
    ctx->r4 = ctx->r18 | 0;
    // 0x80804CAC: or          $a1, $s0, $zero
    ctx->r5 = ctx->r16 | 0;
    // 0x80804CB0: jal         0x80000000
    // 0x80804CB4: or          $a2, $s3, $zero
    ctx->r6 = ctx->r19 | 0;
    func_80005394_5F94(rdram, ctx);
        goto after_2;
    // 0x80804CB4: or          $a2, $s3, $zero
    ctx->r6 = ctx->r19 | 0;
    after_2:
    // 0x80804CB8: or          $s2, $v0, $zero
    ctx->r18 = ctx->r2 | 0;
L_80804CBC:
    // 0x80804CBC: or          $a0, $s1, $zero
    ctx->r4 = ctx->r17 | 0;
    // 0x80804CC0: jal         0x80801900
    // 0x80804CC4: or          $a1, $s0, $zero
    ctx->r5 = ctx->r16 | 0;
    overlay_apply_relocations(rdram, ctx);
        goto after_3;
    // 0x80804CC4: or          $a1, $s0, $zero
    ctx->r5 = ctx->r16 | 0;
    after_3:
    // 0x80804CC8: or          $v0, $s5, $zero
    ctx->r2 = ctx->r21 | 0;
L_80804CCC:
    // 0x80804CCC: lui         $at, 0x8016
    ctx->r1 = S32(0X8016 << 16);
    // 0x80804CD0: sb          $s4, -0x3A2C($at)
    MEM_B(-0X3A2C, ctx->r1) = ctx->r20;
    // 0x80804CD4: sltu        $at, $s2, $v0
    ctx->r1 = ctx->r18 < ctx->r2 ? 1 : 0;
    // 0x80804CD8: beq         $at, $zero, L_80804CF4
    if (ctx->r1 == 0) {
        // 0x80804CDC: nop
    
            goto L_80804CF4;
    }
    // 0x80804CDC: nop

L_80804CE0:
    // 0x80804CE0: sb          $zero, 0x0($s2)
    MEM_B(0X0, ctx->r18) = 0;
    // 0x80804CE4: addiu       $s2, $s2, 0x1
    ctx->r18 = ADD32(ctx->r18, 0X1);
    // 0x80804CE8: sltu        $at, $s2, $v0
    ctx->r1 = ctx->r18 < ctx->r2 ? 1 : 0;
    // 0x80804CEC: bne         $at, $zero, L_80804CE0
    if (ctx->r1 != 0) {
        // 0x80804CF0: nop
    
            goto L_80804CE0;
    }
    // 0x80804CF0: nop

L_80804CF4:
    // 0x80804CF4: lw          $s0, 0x10($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X10);
    // 0x80804CF8: lw          $s1, 0x14($sp)
    ctx->r17 = MEM_W(ctx->r29, 0X14);
    // 0x80804CFC: lw          $s2, 0x18($sp)
    ctx->r18 = MEM_W(ctx->r29, 0X18);
    // 0x80804D00: lw          $s3, 0x1C($sp)
    ctx->r19 = MEM_W(ctx->r29, 0X1C);
    // 0x80804D04: lw          $s4, 0x20($sp)
    ctx->r20 = MEM_W(ctx->r29, 0X20);
    // 0x80804D08: lw          $s5, 0x24($sp)
    ctx->r21 = MEM_W(ctx->r29, 0X24);
    // 0x80804D0C: lw          $s6, 0x28($sp)
    ctx->r22 = MEM_W(ctx->r29, 0X28);
    // 0x80804D10: lw          $ra, 0x2C($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X2C);
    // 0x80804D14: addiu       $sp, $sp, 0x30
    ctx->r29 = ADD32(ctx->r29, 0X30);
L_80804D18:
    // 0x80804D18: jr          $ra
    // 0x80804D1C: nop

    return;
    // 0x80804D1C: nop

;}
RECOMP_FUNC void func_8001481C_1541C(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x80804D20: addiu       $sp, $sp, -0x20
    ctx->r29 = ADD32(ctx->r29, -0X20);
    // 0x80804D24: sw          $ra, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->r31;
    // 0x80804D28: sw          $s1, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r17;
    // 0x80804D2C: sw          $s0, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r16;
    // 0x80804D30: or          $s0, $a0, $zero
    ctx->r16 = ctx->r4 | 0;
    // 0x80804D34: lw          $a1, 0x2C($a0)
    ctx->r5 = MEM_W(ctx->r4, 0X2C);
    // 0x80804D38: lhu         $a0, 0x28($a0)
    ctx->r4 = MEM_HU(ctx->r4, 0X28);
    // 0x80804D3C: jal         0x80000000
    // 0x80804D40: nop

    func_80001EB0_2AB0(rdram, ctx);
        goto after_0;
    // 0x80804D40: nop

    after_0:
    // 0x80804D44: lw          $a0, 0x8($s0)
    ctx->r4 = MEM_W(ctx->r16, 0X8);
    // 0x80804D48: beq         $a0, $zero, L_80804D98
    if (ctx->r4 == 0) {
        // 0x80804D4C: nop
    
            goto L_80804D98;
    }
    // 0x80804D4C: nop

    // 0x80804D50: lhu         $a1, 0x28($s0)
    ctx->r5 = MEM_HU(ctx->r16, 0X28);
    // 0x80804D54: jal         0x80000000
    // 0x80804D58: nop

    func_80014840_15440(rdram, ctx);
        goto after_1;
    // 0x80804D58: nop

    after_1:
    // 0x80804D5C: lhu         $a0, 0x28($s0)
    ctx->r4 = MEM_HU(ctx->r16, 0X28);
    // 0x80804D60: jal         0x80000000
    // 0x80804D64: or          $s1, $v0, $zero
    ctx->r17 = ctx->r2 | 0;
    func_800141C4_14DC4(rdram, ctx);
        goto after_2;
    // 0x80804D64: or          $s1, $v0, $zero
    ctx->r17 = ctx->r2 | 0;
    after_2:
    // 0x80804D68: beq         $s1, $zero, L_80804D98
    if (ctx->r17 == 0) {
        // 0x80804D6C: nop
    
            goto L_80804D98;
    }
    // 0x80804D6C: nop

    // 0x80804D70: lw          $v1, 0x8($s0)
    ctx->r3 = MEM_W(ctx->r16, 0X8);
    // 0x80804D74: beq         $s1, $v1, L_80804D98
    if (ctx->r17 == ctx->r3) {
        // 0x80804D78: nop
    
            goto L_80804D98;
    }
    // 0x80804D78: nop

    // 0x80804D7C: lui         $at, 0xBFFF
    ctx->r1 = S32(0XBFFF << 16);
    // 0x80804D80: ori         $at, $at, 0xFFFF
    ctx->r1 = ctx->r1 | 0XFFFF;
    // 0x80804D84: and         $at, $v0, $at
    ctx->r1 = ctx->r2 & ctx->r1;
    // 0x80804D88: addu        $at, $at, $v1
    ctx->r1 = ADD32(ctx->r1, ctx->r3);
    // 0x80804D8C: lui         $v0, 0xF800
    ctx->r2 = S32(0XF800 << 16);
    // 0x80804D90: addu        $at, $at, $v0
    ctx->r1 = ADD32(ctx->r1, ctx->r2);
    // 0x80804D94: sw          $at, 0x8($s0)
    MEM_W(0X8, ctx->r16) = ctx->r1;
L_80804D98:
    // 0x80804D98: lw          $a0, 0xC($s0)
    ctx->r4 = MEM_W(ctx->r16, 0XC);
    // 0x80804D9C: beq         $a0, $zero, L_80804DEC
    if (ctx->r4 == 0) {
        // 0x80804DA0: nop
    
            goto L_80804DEC;
    }
    // 0x80804DA0: nop

    // 0x80804DA4: lhu         $a1, 0x28($s0)
    ctx->r5 = MEM_HU(ctx->r16, 0X28);
    // 0x80804DA8: jal         0x80000000
    // 0x80804DAC: nop

    func_80014840_15440(rdram, ctx);
        goto after_3;
    // 0x80804DAC: nop

    after_3:
    // 0x80804DB0: lhu         $a0, 0x28($s0)
    ctx->r4 = MEM_HU(ctx->r16, 0X28);
    // 0x80804DB4: jal         0x80000000
    // 0x80804DB8: or          $s1, $v0, $zero
    ctx->r17 = ctx->r2 | 0;
    func_800141C4_14DC4(rdram, ctx);
        goto after_4;
    // 0x80804DB8: or          $s1, $v0, $zero
    ctx->r17 = ctx->r2 | 0;
    after_4:
    // 0x80804DBC: beq         $s1, $zero, L_80804DEC
    if (ctx->r17 == 0) {
        // 0x80804DC0: nop
    
            goto L_80804DEC;
    }
    // 0x80804DC0: nop

    // 0x80804DC4: lw          $v1, 0xC($s0)
    ctx->r3 = MEM_W(ctx->r16, 0XC);
    // 0x80804DC8: beq         $s1, $v1, L_80804DEC
    if (ctx->r17 == ctx->r3) {
        // 0x80804DCC: nop
    
            goto L_80804DEC;
    }
    // 0x80804DCC: nop

    // 0x80804DD0: lui         $at, 0xBFFF
    ctx->r1 = S32(0XBFFF << 16);
    // 0x80804DD4: ori         $at, $at, 0xFFFF
    ctx->r1 = ctx->r1 | 0XFFFF;
    // 0x80804DD8: and         $at, $v0, $at
    ctx->r1 = ctx->r2 & ctx->r1;
    // 0x80804DDC: addu        $at, $at, $v1
    ctx->r1 = ADD32(ctx->r1, ctx->r3);
    // 0x80804DE0: lui         $v0, 0xF800
    ctx->r2 = S32(0XF800 << 16);
    // 0x80804DE4: addu        $at, $at, $v0
    ctx->r1 = ADD32(ctx->r1, ctx->r2);
    // 0x80804DE8: sw          $at, 0xC($s0)
    MEM_W(0XC, ctx->r16) = ctx->r1;
L_80804DEC:
    // 0x80804DEC: lw          $a0, 0x10($s0)
    ctx->r4 = MEM_W(ctx->r16, 0X10);
    // 0x80804DF0: beq         $a0, $zero, L_80804E40
    if (ctx->r4 == 0) {
        // 0x80804DF4: nop
    
            goto L_80804E40;
    }
    // 0x80804DF4: nop

    // 0x80804DF8: lhu         $a1, 0x28($s0)
    ctx->r5 = MEM_HU(ctx->r16, 0X28);
    // 0x80804DFC: jal         0x80000000
    // 0x80804E00: nop

    func_80014840_15440(rdram, ctx);
        goto after_5;
    // 0x80804E00: nop

    after_5:
    // 0x80804E04: lhu         $a0, 0x28($s0)
    ctx->r4 = MEM_HU(ctx->r16, 0X28);
    // 0x80804E08: jal         0x80000000
    // 0x80804E0C: or          $s1, $v0, $zero
    ctx->r17 = ctx->r2 | 0;
    func_800141C4_14DC4(rdram, ctx);
        goto after_6;
    // 0x80804E0C: or          $s1, $v0, $zero
    ctx->r17 = ctx->r2 | 0;
    after_6:
    // 0x80804E10: beq         $s1, $zero, L_80804E40
    if (ctx->r17 == 0) {
        // 0x80804E14: nop
    
            goto L_80804E40;
    }
    // 0x80804E14: nop

    // 0x80804E18: lw          $v1, 0x10($s0)
    ctx->r3 = MEM_W(ctx->r16, 0X10);
    // 0x80804E1C: beq         $s1, $v1, L_80804E40
    if (ctx->r17 == ctx->r3) {
        // 0x80804E20: nop
    
            goto L_80804E40;
    }
    // 0x80804E20: nop

    // 0x80804E24: lui         $at, 0xBFFF
    ctx->r1 = S32(0XBFFF << 16);
    // 0x80804E28: ori         $at, $at, 0xFFFF
    ctx->r1 = ctx->r1 | 0XFFFF;
    // 0x80804E2C: and         $at, $v0, $at
    ctx->r1 = ctx->r2 & ctx->r1;
    // 0x80804E30: addu        $at, $at, $v1
    ctx->r1 = ADD32(ctx->r1, ctx->r3);
    // 0x80804E34: lui         $v0, 0xF800
    ctx->r2 = S32(0XF800 << 16);
    // 0x80804E38: addu        $at, $at, $v0
    ctx->r1 = ADD32(ctx->r1, ctx->r2);
    // 0x80804E3C: sw          $at, 0x10($s0)
    MEM_W(0X10, ctx->r16) = ctx->r1;
L_80804E40:
    // 0x80804E40: lw          $s0, 0x14($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X14);
    // 0x80804E44: lw          $s1, 0x18($sp)
    ctx->r17 = MEM_W(ctx->r29, 0X18);
    // 0x80804E48: lw          $ra, 0x1C($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X1C);
    // 0x80804E4C: jr          $ra
    // 0x80804E50: addiu       $sp, $sp, 0x20
    ctx->r29 = ADD32(ctx->r29, 0X20);
    return;
    // 0x80804E50: addiu       $sp, $sp, 0x20
    ctx->r29 = ADD32(ctx->r29, 0X20);
;}
RECOMP_FUNC void func_8001198C_1258C(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x80804E54: addiu       $sp, $sp, -0x18
    ctx->r29 = ADD32(ctx->r29, -0X18);
    // 0x80804E58: sw          $ra, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r31;
    // 0x80804E5C: jal         0x80000000
    // 0x80804E60: addiu       $a0, $zero, 0x3C
    ctx->r4 = ADD32(0, 0X3C);
    func_80013B14_14714(rdram, ctx);
        goto after_0;
    // 0x80804E60: addiu       $a0, $zero, 0x3C
    ctx->r4 = ADD32(0, 0X3C);
    after_0:
    // 0x80804E64: jal         0x80000000
    // 0x80804E68: addiu       $a0, $zero, 0x3C
    ctx->r4 = ADD32(0, 0X3C);
    func_800141C4_14DC4(rdram, ctx);
        goto after_1;
    // 0x80804E68: addiu       $a0, $zero, 0x3C
    ctx->r4 = ADD32(0, 0X3C);
    after_1:
    // 0x80804E6C: or          $a1, $v0, $zero
    ctx->r5 = ctx->r2 | 0;
    // 0x80804E70: jal         0x80000000
    // 0x80804E74: addiu       $a0, $zero, 0x3C
    ctx->r4 = ADD32(0, 0X3C);
    func_80001EB0_2AB0(rdram, ctx);
        goto after_2;
    // 0x80804E74: addiu       $a0, $zero, 0x3C
    ctx->r4 = ADD32(0, 0X3C);
    after_2:
    // 0x80804E78: lui         $at, 0x8007
    ctx->r1 = S32(0X8007 << 16);
    // 0x80804E7C: jal         0x80000000
    // 0x80804E80: lw          $a0, -0x2CD8($at)
    ctx->r4 = MEM_W(ctx->r1, -0X2CD8);
    func_080026B8_71FE88(rdram, ctx);
        goto after_3;
    // 0x80804E80: lw          $a0, -0x2CD8($at)
    ctx->r4 = MEM_W(ctx->r1, -0X2CD8);
    after_3:
    // 0x80804E84: lw          $ra, 0x14($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X14);
    // 0x80804E88: jr          $ra
    // 0x80804E8C: addiu       $sp, $sp, 0x18
    ctx->r29 = ADD32(ctx->r29, 0X18);
    return;
    // 0x80804E8C: addiu       $sp, $sp, 0x18
    ctx->r29 = ADD32(ctx->r29, 0X18);
;}
RECOMP_FUNC void func_8003AFB0_3BBB0(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x80804E90: lui         $at, 0x801C
    ctx->r1 = S32(0X801C << 16);
    // 0x80804E94: lw          $v0, 0x1728($at)
    ctx->r2 = MEM_W(ctx->r1, 0X1728);
    // 0x80804E98: lbu         $at, 0x48($v0)
    ctx->r1 = MEM_BU(ctx->r2, 0X48);
    // 0x80804E9C: lh          $v1, 0x40($v0)
    ctx->r3 = MEM_H(ctx->r2, 0X40);
    // 0x80804EA0: addu        $at, $v1, $at
    ctx->r1 = ADD32(ctx->r3, ctx->r1);
    // 0x80804EA4: lh          $v1, 0x42($v0)
    ctx->r3 = MEM_H(ctx->r2, 0X42);
    // 0x80804EA8: addu        $at, $at, $v1
    ctx->r1 = ADD32(ctx->r1, ctx->r3);
    // 0x80804EAC: lhu         $v1, 0x3A($v0)
    ctx->r3 = MEM_HU(ctx->r2, 0X3A);
    // 0x80804EB0: mult        $at, $v1
    result = S64(S32(ctx->r1)) * S64(S32(ctx->r3)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x80804EB4: mflo        $a1
    ctx->r5 = lo;
    // 0x80804EB8: lui         $at, 0x7F
    ctx->r1 = S32(0X7F << 16);
    // 0x80804EBC: ori         $at, $at, 0xFFFF
    ctx->r1 = ctx->r1 | 0XFFFF;
    // 0x80804EC0: slt         $v1, $at, $a1
    ctx->r3 = SIGNED(ctx->r1) < SIGNED(ctx->r5) ? 1 : 0;
    // 0x80804EC4: slti        $at, $a1, 0x1
    ctx->r1 = SIGNED(ctx->r5) < 0X1 ? 1 : 0;
    // 0x80804EC8: bne         $at, $zero, L_80804ED4
    if (ctx->r1 != 0) {
        // 0x80804ECC: addiu       $a0, $zero, 0x0
        ctx->r4 = ADD32(0, 0X0);
            goto L_80804ED4;
    }
    // 0x80804ECC: addiu       $a0, $zero, 0x0
    ctx->r4 = ADD32(0, 0X0);
    // 0x80804ED0: or          $a0, $a1, $zero
    ctx->r4 = ctx->r5 | 0;
L_80804ED4:
    // 0x80804ED4: lhu         $a1, 0x4A($v0)
    ctx->r5 = MEM_HU(ctx->r2, 0X4A);
    // 0x80804ED8: bne         $v1, $zero, L_80804EE4
    if (ctx->r3 != 0) {
        // 0x80804EDC: addiu       $a2, $zero, 0x7FFF
        ctx->r6 = ADD32(0, 0X7FFF);
            goto L_80804EE4;
    }
    // 0x80804EDC: addiu       $a2, $zero, 0x7FFF
    ctx->r6 = ADD32(0, 0X7FFF);
    // 0x80804EE0: srl         $a2, $a0, 8
    ctx->r6 = S32(U32(ctx->r4) >> 8);
L_80804EE4:
    // 0x80804EE4: addiu       $sp, $sp, -0x20
    ctx->r29 = ADD32(ctx->r29, -0X20);
    // 0x80804EE8: sw          $ra, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->r31;
    // 0x80804EEC: sw          $s1, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r17;
    // 0x80804EF0: sw          $s0, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r16;
    // 0x80804EF4: mult        $a2, $a1
    result = S64(S32(ctx->r6)) * S64(S32(ctx->r5)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x80804EF8: mflo        $at
    ctx->r1 = lo;
    // 0x80804EFC: lhu         $a0, 0xAE($v0)
    ctx->r4 = MEM_HU(ctx->r2, 0XAE);
    // 0x80804F00: srl         $s1, $at, 8
    ctx->r17 = S32(U32(ctx->r1) >> 8);
    // 0x80804F04: lbu         $at, 0x6($v0)
    ctx->r1 = MEM_BU(ctx->r2, 0X6);
    // 0x80804F08: andi        $at, $at, 0xFE
    ctx->r1 = ctx->r1 & 0XFE;
    // 0x80804F0C: sb          $at, 0x6($v0)
    MEM_B(0X6, ctx->r2) = ctx->r1;
    // 0x80804F10: lui         $at, 0x801C
    ctx->r1 = S32(0X801C << 16);
    // 0x80804F14: lbu         $v1, 0x9D6($at)
    ctx->r3 = MEM_BU(ctx->r1, 0X9D6);
    // 0x80804F18: sltiu       $at, $a0, 0x1
    ctx->r1 = ctx->r4 < 0X1 ? 1 : 0;
    // 0x80804F1C: bne         $at, $zero, L_80804F30
    if (ctx->r1 != 0) {
        // 0x80804F20: nop
    
            goto L_80804F30;
    }
    // 0x80804F20: nop

    // 0x80804F24: mult        $s1, $a0
    result = S64(S32(ctx->r17)) * S64(S32(ctx->r4)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x80804F28: mflo        $at
    ctx->r1 = lo;
    // 0x80804F2C: srl         $s1, $at, 8
    ctx->r17 = S32(U32(ctx->r1) >> 8);
L_80804F30:
    // 0x80804F30: lw          $at, 0x0($v0)
    ctx->r1 = MEM_W(ctx->r2, 0X0);
    // 0x80804F34: andi        $s0, $at, 0x7FFF
    ctx->r16 = ctx->r1 & 0X7FFF;
    // 0x80804F38: sltiu       $at, $v1, 0x1
    ctx->r1 = ctx->r3 < 0X1 ? 1 : 0;
    // 0x80804F3C: bne         $at, $zero, L_80804F50
    if (ctx->r1 != 0) {
        // 0x80804F40: sltiu       $v0, $s0, 0x100
        ctx->r2 = ctx->r16 < 0X100 ? 1 : 0;
            goto L_80804F50;
    }
    // 0x80804F40: sltiu       $v0, $s0, 0x100
    ctx->r2 = ctx->r16 < 0X100 ? 1 : 0;
    // 0x80804F44: mult        $s1, $v1
    result = S64(S32(ctx->r17)) * S64(S32(ctx->r3)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x80804F48: mflo        $at
    ctx->r1 = lo;
    // 0x80804F4C: srl         $s1, $at, 8
    ctx->r17 = S32(U32(ctx->r1) >> 8);
L_80804F50:
    // 0x80804F50: beq         $v0, $zero, L_80804FA8
    if (ctx->r2 == 0) {
        // 0x80804F54: nop
    
            goto L_80804FA8;
    }
    // 0x80804F54: nop

    // 0x80804F58: lui         $at, 0x801C
    ctx->r1 = S32(0X801C << 16);
    // 0x80804F5C: lbu         $v0, 0x9D3($at)
    ctx->r2 = MEM_BU(ctx->r1, 0X9D3);
    // 0x80804F60: sltiu       $at, $v0, 0x1
    ctx->r1 = ctx->r2 < 0X1 ? 1 : 0;
    // 0x80804F64: bne         $at, $zero, L_80804F78
    if (ctx->r1 != 0) {
        // 0x80804F68: nop
    
            goto L_80804F78;
    }
    // 0x80804F68: nop

    // 0x80804F6C: mult        $s1, $v0
    result = S64(S32(ctx->r17)) * S64(S32(ctx->r2)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x80804F70: mflo        $at
    ctx->r1 = lo;
    // 0x80804F74: srl         $s1, $at, 8
    ctx->r17 = S32(U32(ctx->r1) >> 8);
L_80804F78:
    // 0x80804F78: lui         $at, 0x801C
    ctx->r1 = S32(0X801C << 16);
    // 0x80804F7C: lbu         $v0, 0x9DC($at)
    ctx->r2 = MEM_BU(ctx->r1, 0X9DC);
    // 0x80804F80: sltiu       $at, $v0, 0x1
    ctx->r1 = ctx->r2 < 0X1 ? 1 : 0;
    // 0x80804F84: bne         $at, $zero, L_80804F98
    if (ctx->r1 != 0) {
        // 0x80804F88: nop
    
            goto L_80804F98;
    }
    // 0x80804F88: nop

    // 0x80804F8C: mult        $s1, $v0
    result = S64(S32(ctx->r17)) * S64(S32(ctx->r2)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x80804F90: mflo        $at
    ctx->r1 = lo;
    // 0x80804F94: srl         $s1, $at, 8
    ctx->r17 = S32(U32(ctx->r1) >> 8);
L_80804F98:
    // 0x80804F98: jal         0x8F000028
    // 0x80804F9C: nop

    recomp_get_bgm_volume(rdram, ctx);
        goto after_0;
    // 0x80804F9C: nop

    after_0:
    // 0x80804FA0: j           L_80804FB0
    // 0x80804FA4: nop

        goto L_80804FB0;
    // 0x80804FA4: nop

L_80804FA8:
    // 0x80804FA8: jal         0x8F00002C
    // 0x80804FAC: nop

    recomp_get_se_volume(rdram, ctx);
        goto after_1;
    // 0x80804FAC: nop

    after_1:
L_80804FB0:
    // 0x80804FB0: mtc1        $s1, $f2
    ctx->f2.u32l = ctx->r17;
    // 0x80804FB4: nop

    // 0x80804FB8: cvt.s.w     $f2, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    ctx->f2.fl = CVT_S_W(ctx->f2.u32l);
    // 0x80804FBC: mul.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = MUL_S(ctx->f0.fl, ctx->f2.fl);
    // 0x80804FC0: trunc.w.s   $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    ctx->f0.u32l = TRUNC_W_S(ctx->f0.fl);
    // 0x80804FC4: lui         $at, 0x801C
    ctx->r1 = S32(0X801C << 16);
    // 0x80804FC8: lbu         $v1, 0x9CF($at)
    ctx->r3 = MEM_BU(ctx->r1, 0X9CF);
    // 0x80804FCC: lui         $at, 0x801C
    ctx->r1 = S32(0X801C << 16);
    // 0x80804FD0: lhu         $a0, 0x9E8($at)
    ctx->r4 = MEM_HU(ctx->r1, 0X9E8);
    // 0x80804FD4: sltiu       $at, $v1, 0x1
    ctx->r1 = ctx->r3 < 0X1 ? 1 : 0;
    // 0x80804FD8: bne         $at, $zero, L_80804FEC
    if (ctx->r1 != 0) {
        // 0x80804FDC: mfc1        $v0, $f0
        ctx->r2 = (int32_t)ctx->f0.u32l;
            goto L_80804FEC;
    }
    // 0x80804FDC: mfc1        $v0, $f0
    ctx->r2 = (int32_t)ctx->f0.u32l;
    // 0x80804FE0: mult        $v1, $v0
    result = S64(S32(ctx->r3)) * S64(S32(ctx->r2)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x80804FE4: mflo        $at
    ctx->r1 = lo;
    // 0x80804FE8: sra         $v0, $at, 8
    ctx->r2 = S32(SIGNED(ctx->r1) >> 8);
L_80804FEC:
    // 0x80804FEC: beq         $s0, $a0, L_80805028
    if (ctx->r16 == ctx->r4) {
        // 0x80804FF0: addiu       $v1, $zero, 0x0
        ctx->r3 = ADD32(0, 0X0);
            goto L_80805028;
    }
    // 0x80804FF0: addiu       $v1, $zero, 0x0
    ctx->r3 = ADD32(0, 0X0);
    // 0x80804FF4: lui         $at, 0x801C
    ctx->r1 = S32(0X801C << 16);
    // 0x80804FF8: addiu       $a0, $at, 0x9E8
    ctx->r4 = ADD32(ctx->r1, 0X9E8);
    // 0x80804FFC: lhu         $at, 0x2($a0)
    ctx->r1 = MEM_HU(ctx->r4, 0X2);
    // 0x80805000: beq         $s0, $at, L_80805028
    if (ctx->r16 == ctx->r1) {
        // 0x80805004: addiu       $v1, $zero, 0x1
        ctx->r3 = ADD32(0, 0X1);
            goto L_80805028;
    }
    // 0x80805004: addiu       $v1, $zero, 0x1
    ctx->r3 = ADD32(0, 0X1);
    // 0x80805008: lhu         $at, 0x4($a0)
    ctx->r1 = MEM_HU(ctx->r4, 0X4);
    // 0x8080500C: beq         $s0, $at, L_80805028
    if (ctx->r16 == ctx->r1) {
        // 0x80805010: addiu       $v1, $zero, 0x2
        ctx->r3 = ADD32(0, 0X2);
            goto L_80805028;
    }
    // 0x80805010: addiu       $v1, $zero, 0x2
    ctx->r3 = ADD32(0, 0X2);
    // 0x80805014: lui         $at, 0x801C
    ctx->r1 = S32(0X801C << 16);
    // 0x80805018: addiu       $at, $at, 0x9E8
    ctx->r1 = ADD32(ctx->r1, 0X9E8);
    // 0x8080501C: lhu         $at, 0x6($at)
    ctx->r1 = MEM_HU(ctx->r1, 0X6);
    // 0x80805020: bne         $s0, $at, L_80805044
    if (ctx->r16 != ctx->r1) {
        // 0x80805024: addiu       $v1, $zero, 0x3
        ctx->r3 = ADD32(0, 0X3);
            goto L_80805044;
    }
    // 0x80805024: addiu       $v1, $zero, 0x3
    ctx->r3 = ADD32(0, 0X3);
L_80805028:
    // 0x80805028: lui         $at, 0x801C
    ctx->r1 = S32(0X801C << 16);
    // 0x8080502C: addiu       $at, $at, 0x9E0
    ctx->r1 = ADD32(ctx->r1, 0X9E0);
    // 0x80805030: addu        $at, $at, $v1
    ctx->r1 = ADD32(ctx->r1, ctx->r3);
    // 0x80805034: lbu         $at, 0x0($at)
    ctx->r1 = MEM_BU(ctx->r1, 0X0);
    // 0x80805038: mult        $v0, $at
    result = S64(S32(ctx->r2)) * S64(S32(ctx->r1)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x8080503C: mflo        $at
    ctx->r1 = lo;
    // 0x80805040: sra         $v0, $at, 8
    ctx->r2 = S32(SIGNED(ctx->r1) >> 8);
L_80805044:
    // 0x80805044: lui         $at, 0x801C
    ctx->r1 = S32(0X801C << 16);
    // 0x80805048: lw          $v1, 0x1728($at)
    ctx->r3 = MEM_W(ctx->r1, 0X1728);
    // 0x8080504C: lhu         $a0, 0x4C($v1)
    ctx->r4 = MEM_HU(ctx->r3, 0X4C);
    // 0x80805050: lh          $at, 0xA8($v1)
    ctx->r1 = MEM_H(ctx->r3, 0XA8);
    // 0x80805054: bne         $v0, $at, L_80805068
    if (ctx->r2 != ctx->r1) {
        // 0x80805058: nop
    
            goto L_80805068;
    }
    // 0x80805058: nop

    // 0x8080505C: lhu         $at, 0xAA($v1)
    ctx->r1 = MEM_HU(ctx->r3, 0XAA);
    // 0x80805060: beq         $a0, $at, L_808050B0
    if (ctx->r4 == ctx->r1) {
        // 0x80805064: nop
    
            goto L_808050B0;
    }
    // 0x80805064: nop

L_80805068:
    // 0x80805068: addiu       $at, $zero, 0x1388
    ctx->r1 = ADD32(0, 0X1388);
    // 0x8080506C: mult        $a0, $at
    result = S64(S32(ctx->r4)) * S64(S32(ctx->r1)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x80805070: mflo        $a3
    ctx->r7 = lo;
    // 0x80805074: sh          $a0, 0xAA($v1)
    MEM_H(0XAA, ctx->r3) = ctx->r4;
    // 0x80805078: sh          $v0, 0xA8($v1)
    MEM_H(0XA8, ctx->r3) = ctx->r2;
    // 0x8080507C: lui         $at, 0x801C
    ctx->r1 = S32(0X801C << 16);
    // 0x80805080: lbu         $at, 0x9CC($at)
    ctx->r1 = MEM_BU(ctx->r1, 0X9CC);
    // 0x80805084: sll         $v1, $at, 2
    ctx->r3 = S32(ctx->r1 << 2);
    // 0x80805088: sll         $at, $at, 5
    ctx->r1 = S32(ctx->r1 << 5);
    // 0x8080508C: subu        $at, $at, $v1
    ctx->r1 = SUB32(ctx->r1, ctx->r3);
    // 0x80805090: lui         $v1, 0x801C
    ctx->r3 = S32(0X801C << 16);
    // 0x80805094: addiu       $v1, $v1, 0xA68
    ctx->r3 = ADD32(ctx->r3, 0XA68);
    // 0x80805098: addu        $a1, $v1, $at
    ctx->r5 = ADD32(ctx->r3, ctx->r1);
    // 0x8080509C: lui         $at, 0x8008
    ctx->r1 = S32(0X8008 << 16);
    // 0x808050A0: lw          $a0, -0x5DD0($at)
    ctx->r4 = MEM_W(ctx->r1, -0X5DD0);
    // 0x808050A4: sll         $at, $v0, 16
    ctx->r1 = S32(ctx->r2 << 16);
    // 0x808050A8: jal         0x80000000
    // 0x808050AC: sra         $a2, $at, 16
    ctx->r6 = S32(SIGNED(ctx->r1) >> 16);
    alSynSetVol(rdram, ctx);
        goto after_2;
    // 0x808050AC: sra         $a2, $at, 16
    ctx->r6 = S32(SIGNED(ctx->r1) >> 16);
    after_2:
L_808050B0:
    // 0x808050B0: lw          $s0, 0x14($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X14);
    // 0x808050B4: lw          $s1, 0x18($sp)
    ctx->r17 = MEM_W(ctx->r29, 0X18);
    // 0x808050B8: lw          $ra, 0x1C($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X1C);
    // 0x808050BC: jr          $ra
    // 0x808050C0: addiu       $sp, $sp, 0x20
    ctx->r29 = ADD32(ctx->r29, 0X20);
    return;
    // 0x808050C0: addiu       $sp, $sp, 0x20
    ctx->r29 = ADD32(ctx->r29, 0X20);
;}
RECOMP_FUNC void func_8000A5C4_B1C4(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x808050C4: lui         $at, 0x8006
    ctx->r1 = S32(0X8006 << 16);
    // 0x808050C8: addiu       $v0, $at, -0x468C
    ctx->r2 = ADD32(ctx->r1, -0X468C);
    // 0x808050CC: addiu       $a1, $a0, 0x98
    ctx->r5 = ADD32(ctx->r4, 0X98);
    // 0x808050D0: lw          $v1, 0x0($a0)
    ctx->r3 = MEM_W(ctx->r4, 0X0);
    // 0x808050D4: or          $a2, $a0, $zero
    ctx->r6 = ctx->r4 | 0;
L_808050D8:
    // 0x808050D8: lbu         $at, 0x0($v0)
    ctx->r1 = MEM_BU(ctx->r2, 0X0);
    // 0x808050DC: sb          $at, 0x0($a2)
    MEM_B(0X0, ctx->r6) = ctx->r1;
    // 0x808050E0: addiu       $a2, $a2, 0x1
    ctx->r6 = ADD32(ctx->r6, 0X1);
    // 0x808050E4: bne         $a2, $a1, L_808050D8
    if (ctx->r6 != ctx->r5) {
        // 0x808050E8: addiu       $v0, $v0, 0x1
        ctx->r2 = ADD32(ctx->r2, 0X1);
            goto L_808050D8;
    }
    // 0x808050E8: addiu       $v0, $v0, 0x1
    ctx->r2 = ADD32(ctx->r2, 0X1);
    // 0x808050EC: sw          $v1, 0x0($a0)
    MEM_W(0X0, ctx->r4) = ctx->r3;
    // 0x808050F0: lbu         $at, 0x5F($a0)
    ctx->r1 = MEM_BU(ctx->r4, 0X5F);
    // 0x808050F4: ori         $at, $at, 0x1
    ctx->r1 = ctx->r1 | 0X1;
    // 0x808050F8: jr          $ra
    // 0x808050FC: sb          $at, 0x5F($a0)
    MEM_B(0X5F, ctx->r4) = ctx->r1;
    return;
    // 0x808050FC: sb          $at, 0x5F($a0)
    MEM_B(0X5F, ctx->r4) = ctx->r1;
;}
RECOMP_FUNC void func_08002414_715384(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x80805100: addiu       $sp, $sp, -0x28
    ctx->r29 = ADD32(ctx->r29, -0X28);
    // 0x80805104: sdc1        $f20, 0x20($sp)
    CHECK_FR(ctx, 20);
    SD(ctx->f20.u64, 0X20, ctx->r29);
    // 0x80805108: sw          $ra, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->r31;
    // 0x8080510C: sw          $s2, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r18;
    // 0x80805110: sw          $s1, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r17;
    // 0x80805114: sw          $s0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r16;
    // 0x80805118: or          $s2, $a2, $zero
    ctx->r18 = ctx->r6 | 0;
    // 0x8080511C: or          $s0, $a1, $zero
    ctx->r16 = ctx->r5 | 0;
    // 0x80805120: beq         $a1, $zero, L_80805134
    if (ctx->r5 == 0) {
        // 0x80805124: or          $s1, $a0, $zero
        ctx->r17 = ctx->r4 | 0;
            goto L_80805134;
    }
    // 0x80805124: or          $s1, $a0, $zero
    ctx->r17 = ctx->r4 | 0;
    // 0x80805128: lbu         $at, 0x5F($s0)
    ctx->r1 = MEM_BU(ctx->r16, 0X5F);
    // 0x8080512C: ori         $at, $at, 0x1
    ctx->r1 = ctx->r1 | 0X1;
    // 0x80805130: sb          $at, 0x5F($s0)
    MEM_B(0X5F, ctx->r16) = ctx->r1;
L_80805134:
    // 0x80805134: jal         0x80000000
    // 0x80805138: addiu       $a0, $zero, 0x1E
    ctx->r4 = ADD32(0, 0X1E);
    func_802192B4_5D4784(rdram, ctx);
        goto after_0;
    // 0x80805138: addiu       $a0, $zero, 0x1E
    ctx->r4 = ADD32(0, 0X1E);
    after_0:
    // 0x8080513C: sltiu       $at, $s2, 0x6
    ctx->r1 = ctx->r18 < 0X6 ? 1 : 0;
    // 0x80805140: mtc1        $v0, $f0
    ctx->f0.u32l = ctx->r2;
    // 0x80805144: nop

    // 0x80805148: cvt.d.w     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    ctx->f0.d = CVT_D_W(ctx->f0.u32l);
    // 0x8080514C: lwc1        $f2, 0xE0($s1)
    ctx->f2.u32l = MEM_W(ctx->r17, 0XE0);
    // 0x80805150: beq         $at, $zero, L_80805300
    if (ctx->r1 == 0) {
        // 0x80805154: cvt.d.s     $f2, $f2
        CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f2.fl); 
    ctx->f2.d = CVT_D_S(ctx->f2.fl);
            goto L_80805300;
    }
    // 0x80805154: cvt.d.s     $f2, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f2.fl); 
    ctx->f2.d = CVT_D_S(ctx->f2.fl);
    // 0x80805158: sll         $at, $s2, 2
    ctx->r1 = S32(ctx->r18 << 2);
    // 0x8080515C: lui         $v0, 0x8089
    ctx->r2 = S32(0X8089 << 16);
    // 0x80805160: addu        $at, $at, $v0
    gpr jr_addend_80805168 = ctx->r1;
    ctx->r1 = ADD32(ctx->r1, ctx->r2);
    // 0x80805164: lw          $at, -0x3448($at)
    ctx->r1 = ADD32(ctx->r1, -0X3448);
    // 0x80805168: jr          $at
    // 0x8080516C: nop

    switch (jr_addend_80805168 >> 2) {
        case 0: goto L_80805170; break;
        case 1: goto L_80805268; break;
        case 2: goto L_808051E0; break;
        case 3: goto L_80805224; break;
        case 4: goto L_808051A8; break;
        case 5: goto L_808052B4; break;
        default: switch_error(__func__, 0x80805168, 0x8088CBB8);
    }
    // 0x8080516C: nop

L_80805170:
    // 0x80805170: lui         $at, 0x8080
    ctx->r1 = S32(0X8080 << 16);
    // 0x80805174: ldc1        $f4, 0x6258($at)
    CHECK_FR(ctx, 4);
    ctx->f4.u64 = LD(ctx->r1, 0X6258);
    // 0x80805178: add.d       $f2, $f2, $f4
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f2.d); NAN_CHECK(ctx->f4.d); 
    ctx->f2.d = ctx->f2.d + ctx->f4.d;
    // 0x8080517C: add.d       $f0, $f2, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.d); NAN_CHECK(ctx->f0.d); 
    ctx->f0.d = ctx->f2.d + ctx->f0.d;
    // 0x80805180: cvt.s.d     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.d); 
    ctx->f0.fl = CVT_S_D(ctx->f0.d);
    // 0x80805184: swc1        $f0, 0x8($s0)
    MEM_W(0X8, ctx->r16) = ctx->f0.u32l;
    // 0x80805188: jal         0x80000000
    // 0x8080518C: addiu       $a0, $zero, 0x1E
    ctx->r4 = ADD32(0, 0X1E);
    func_802192B4_5D4784(rdram, ctx);
        goto after_1;
    // 0x8080518C: addiu       $a0, $zero, 0x1E
    ctx->r4 = ADD32(0, 0X1E);
    after_1:
    // 0x80805190: mtc1        $v0, $f0
    ctx->f0.u32l = ctx->r2;
    // 0x80805194: nop

    // 0x80805198: cvt.s.w     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    ctx->f0.fl = CVT_S_W(ctx->f0.u32l);
    // 0x8080519C: lwc1        $f2, 0xE8($s1)
    ctx->f2.u32l = MEM_W(ctx->r17, 0XE8);
    // 0x808051A0: j           L_80805340
    // 0x808051A4: add.s       $f0, $f2, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = ctx->f2.fl + ctx->f0.fl;
        goto L_80805340;
    // 0x808051A4: add.s       $f0, $f2, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = ctx->f2.fl + ctx->f0.fl;
L_808051A8:
    // 0x808051A8: lui         $at, 0x8080
    ctx->r1 = S32(0X8080 << 16);
    // 0x808051AC: ldc1        $f4, 0x6250($at)
    CHECK_FR(ctx, 4);
    ctx->f4.u64 = LD(ctx->r1, 0X6250);
    // 0x808051B0: add.d       $f2, $f2, $f4
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f2.d); NAN_CHECK(ctx->f4.d); 
    ctx->f2.d = ctx->f2.d + ctx->f4.d;
    // 0x808051B4: add.d       $f0, $f2, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.d); NAN_CHECK(ctx->f0.d); 
    ctx->f0.d = ctx->f2.d + ctx->f0.d;
    // 0x808051B8: cvt.s.d     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.d); 
    ctx->f0.fl = CVT_S_D(ctx->f0.d);
    // 0x808051BC: swc1        $f0, 0x8($s0)
    MEM_W(0X8, ctx->r16) = ctx->f0.u32l;
    // 0x808051C0: jal         0x80000000
    // 0x808051C4: addiu       $a0, $zero, 0x1E
    ctx->r4 = ADD32(0, 0X1E);
    func_802192B4_5D4784(rdram, ctx);
        goto after_2;
    // 0x808051C4: addiu       $a0, $zero, 0x1E
    ctx->r4 = ADD32(0, 0X1E);
    after_2:
    // 0x808051C8: mtc1        $v0, $f0
    ctx->f0.u32l = ctx->r2;
    // 0x808051CC: nop

    // 0x808051D0: cvt.s.w     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    ctx->f0.fl = CVT_S_W(ctx->f0.u32l);
    // 0x808051D4: lwc1        $f2, 0xE8($s1)
    ctx->f2.u32l = MEM_W(ctx->r17, 0XE8);
    // 0x808051D8: j           L_80805340
    // 0x808051DC: add.s       $f0, $f2, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = ctx->f2.fl + ctx->f0.fl;
        goto L_80805340;
    // 0x808051DC: add.s       $f0, $f2, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = ctx->f2.fl + ctx->f0.fl;
L_808051E0:
    // 0x808051E0: lui         $at, 0x8080
    ctx->r1 = S32(0X8080 << 16);
    // 0x808051E4: ldc1        $f20, 0x6260($at)
    CHECK_FR(ctx, 20);
    ctx->f20.u64 = LD(ctx->r1, 0X6260);
    // 0x808051E8: add.d       $f2, $f2, $f20
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 20);
    NAN_CHECK(ctx->f2.d); NAN_CHECK(ctx->f20.d); 
    ctx->f2.d = ctx->f2.d + ctx->f20.d;
    // 0x808051EC: add.d       $f0, $f2, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.d); NAN_CHECK(ctx->f0.d); 
    ctx->f0.d = ctx->f2.d + ctx->f0.d;
    // 0x808051F0: cvt.s.d     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.d); 
    ctx->f0.fl = CVT_S_D(ctx->f0.d);
    // 0x808051F4: swc1        $f0, 0x8($s0)
    MEM_W(0X8, ctx->r16) = ctx->f0.u32l;
    // 0x808051F8: jal         0x80000000
    // 0x808051FC: addiu       $a0, $zero, 0x1E
    ctx->r4 = ADD32(0, 0X1E);
    func_802192B4_5D4784(rdram, ctx);
        goto after_3;
    // 0x808051FC: addiu       $a0, $zero, 0x1E
    ctx->r4 = ADD32(0, 0X1E);
    after_3:
    // 0x80805200: lwc1        $f0, 0xE8($s1)
    ctx->f0.u32l = MEM_W(ctx->r17, 0XE8);
    // 0x80805204: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x80805208: add.d       $f0, $f0, $f20
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 20);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f20.d); 
    ctx->f0.d = ctx->f0.d + ctx->f20.d;
    // 0x8080520C: mtc1        $v0, $f2
    ctx->f2.u32l = ctx->r2;
    // 0x80805210: nop

    // 0x80805214: cvt.d.w     $f2, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    ctx->f2.d = CVT_D_W(ctx->f2.u32l);
    // 0x80805218: add.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d + ctx->f2.d;
    // 0x8080521C: j           L_80805340
    // 0x80805220: cvt.s.d     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.d); 
    ctx->f0.fl = CVT_S_D(ctx->f0.d);
        goto L_80805340;
    // 0x80805220: cvt.s.d     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.d); 
    ctx->f0.fl = CVT_S_D(ctx->f0.d);
L_80805224:
    // 0x80805224: lui         $at, 0x8080
    ctx->r1 = S32(0X8080 << 16);
    // 0x80805228: ldc1        $f20, 0x6240($at)
    CHECK_FR(ctx, 20);
    ctx->f20.u64 = LD(ctx->r1, 0X6240);
    // 0x8080522C: add.d       $f2, $f2, $f20
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 20);
    NAN_CHECK(ctx->f2.d); NAN_CHECK(ctx->f20.d); 
    ctx->f2.d = ctx->f2.d + ctx->f20.d;
    // 0x80805230: add.d       $f0, $f2, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.d); NAN_CHECK(ctx->f0.d); 
    ctx->f0.d = ctx->f2.d + ctx->f0.d;
    // 0x80805234: cvt.s.d     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.d); 
    ctx->f0.fl = CVT_S_D(ctx->f0.d);
    // 0x80805238: swc1        $f0, 0x8($s0)
    MEM_W(0X8, ctx->r16) = ctx->f0.u32l;
    // 0x8080523C: jal         0x80000000
    // 0x80805240: addiu       $a0, $zero, 0x1E
    ctx->r4 = ADD32(0, 0X1E);
    func_802192B4_5D4784(rdram, ctx);
        goto after_4;
    // 0x80805240: addiu       $a0, $zero, 0x1E
    ctx->r4 = ADD32(0, 0X1E);
    after_4:
    // 0x80805244: lwc1        $f0, 0xE8($s1)
    ctx->f0.u32l = MEM_W(ctx->r17, 0XE8);
    // 0x80805248: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x8080524C: add.d       $f0, $f0, $f20
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 20);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f20.d); 
    ctx->f0.d = ctx->f0.d + ctx->f20.d;
    // 0x80805250: mtc1        $v0, $f2
    ctx->f2.u32l = ctx->r2;
    // 0x80805254: nop

    // 0x80805258: cvt.d.w     $f2, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    ctx->f2.d = CVT_D_W(ctx->f2.u32l);
    // 0x8080525C: add.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d + ctx->f2.d;
    // 0x80805260: j           L_80805340
    // 0x80805264: cvt.s.d     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.d); 
    ctx->f0.fl = CVT_S_D(ctx->f0.d);
        goto L_80805340;
    // 0x80805264: cvt.s.d     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.d); 
    ctx->f0.fl = CVT_S_D(ctx->f0.d);
L_80805268:
    // 0x80805268: lui         $at, 0x8080
    ctx->r1 = S32(0X8080 << 16);
    // 0x8080526C: ldc1        $f4, 0x6260($at)
    CHECK_FR(ctx, 4);
    ctx->f4.u64 = LD(ctx->r1, 0X6260);
    // 0x80805270: add.d       $f2, $f2, $f4
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f2.d); NAN_CHECK(ctx->f4.d); 
    ctx->f2.d = ctx->f2.d + ctx->f4.d;
    // 0x80805274: add.d       $f0, $f2, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.d); NAN_CHECK(ctx->f0.d); 
    ctx->f0.d = ctx->f2.d + ctx->f0.d;
    // 0x80805278: cvt.s.d     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.d); 
    ctx->f0.fl = CVT_S_D(ctx->f0.d);
    // 0x8080527C: swc1        $f0, 0x8($s0)
    MEM_W(0X8, ctx->r16) = ctx->f0.u32l;
    // 0x80805280: jal         0x80000000
    // 0x80805284: addiu       $a0, $zero, 0x1E
    ctx->r4 = ADD32(0, 0X1E);
    func_802192B4_5D4784(rdram, ctx);
        goto after_5;
    // 0x80805284: addiu       $a0, $zero, 0x1E
    ctx->r4 = ADD32(0, 0X1E);
    after_5:
    // 0x80805288: lui         $at, 0x8080
    ctx->r1 = S32(0X8080 << 16);
    // 0x8080528C: ldc1        $f0, 0x6240($at)
    CHECK_FR(ctx, 0);
    ctx->f0.u64 = LD(ctx->r1, 0X6240);
    // 0x80805290: lwc1        $f2, 0xE8($s1)
    ctx->f2.u32l = MEM_W(ctx->r17, 0XE8);
    // 0x80805294: cvt.d.s     $f2, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f2.fl); 
    ctx->f2.d = CVT_D_S(ctx->f2.fl);
    // 0x80805298: add.d       $f0, $f2, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.d); NAN_CHECK(ctx->f0.d); 
    ctx->f0.d = ctx->f2.d + ctx->f0.d;
    // 0x8080529C: mtc1        $v0, $f2
    ctx->f2.u32l = ctx->r2;
    // 0x808052A0: nop

    // 0x808052A4: cvt.d.w     $f2, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    ctx->f2.d = CVT_D_W(ctx->f2.u32l);
    // 0x808052A8: add.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d + ctx->f2.d;
    // 0x808052AC: j           L_80805340
    // 0x808052B0: cvt.s.d     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.d); 
    ctx->f0.fl = CVT_S_D(ctx->f0.d);
        goto L_80805340;
    // 0x808052B0: cvt.s.d     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.d); 
    ctx->f0.fl = CVT_S_D(ctx->f0.d);
L_808052B4:
    // 0x808052B4: lui         $at, 0x8080
    ctx->r1 = S32(0X8080 << 16);
    // 0x808052B8: ldc1        $f4, 0x6240($at)
    CHECK_FR(ctx, 4);
    ctx->f4.u64 = LD(ctx->r1, 0X6240);
    // 0x808052BC: add.d       $f2, $f2, $f4
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f2.d); NAN_CHECK(ctx->f4.d); 
    ctx->f2.d = ctx->f2.d + ctx->f4.d;
    // 0x808052C0: add.d       $f0, $f2, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.d); NAN_CHECK(ctx->f0.d); 
    ctx->f0.d = ctx->f2.d + ctx->f0.d;
    // 0x808052C4: cvt.s.d     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.d); 
    ctx->f0.fl = CVT_S_D(ctx->f0.d);
    // 0x808052C8: swc1        $f0, 0x8($s0)
    MEM_W(0X8, ctx->r16) = ctx->f0.u32l;
    // 0x808052CC: jal         0x80000000
    // 0x808052D0: addiu       $a0, $zero, 0x1E
    ctx->r4 = ADD32(0, 0X1E);
    func_802192B4_5D4784(rdram, ctx);
        goto after_6;
    // 0x808052D0: addiu       $a0, $zero, 0x1E
    ctx->r4 = ADD32(0, 0X1E);
    after_6:
    // 0x808052D4: lui         $at, 0x8080
    ctx->r1 = S32(0X8080 << 16);
    // 0x808052D8: ldc1        $f0, 0x6260($at)
    CHECK_FR(ctx, 0);
    ctx->f0.u64 = LD(ctx->r1, 0X6260);
    // 0x808052DC: lwc1        $f2, 0xE8($s1)
    ctx->f2.u32l = MEM_W(ctx->r17, 0XE8);
    // 0x808052E0: cvt.d.s     $f2, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f2.fl); 
    ctx->f2.d = CVT_D_S(ctx->f2.fl);
    // 0x808052E4: add.d       $f0, $f2, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.d); NAN_CHECK(ctx->f0.d); 
    ctx->f0.d = ctx->f2.d + ctx->f0.d;
    // 0x808052E8: mtc1        $v0, $f2
    ctx->f2.u32l = ctx->r2;
    // 0x808052EC: nop

    // 0x808052F0: cvt.d.w     $f2, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    ctx->f2.d = CVT_D_W(ctx->f2.u32l);
    // 0x808052F4: add.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d + ctx->f2.d;
    // 0x808052F8: j           L_80805340
    // 0x808052FC: cvt.s.d     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.d); 
    ctx->f0.fl = CVT_S_D(ctx->f0.d);
        goto L_80805340;
    // 0x808052FC: cvt.s.d     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.d); 
    ctx->f0.fl = CVT_S_D(ctx->f0.d);
L_80805300:
    // 0x80805300: lui         $at, 0x8080
    ctx->r1 = S32(0X8080 << 16);
    // 0x80805304: ldc1        $f20, 0x6260($at)
    CHECK_FR(ctx, 20);
    ctx->f20.u64 = LD(ctx->r1, 0X6260);
    // 0x80805308: add.d       $f2, $f2, $f20
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 20);
    NAN_CHECK(ctx->f2.d); NAN_CHECK(ctx->f20.d); 
    ctx->f2.d = ctx->f2.d + ctx->f20.d;
    // 0x8080530C: add.d       $f0, $f2, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.d); NAN_CHECK(ctx->f0.d); 
    ctx->f0.d = ctx->f2.d + ctx->f0.d;
    // 0x80805310: cvt.s.d     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.d); 
    ctx->f0.fl = CVT_S_D(ctx->f0.d);
    // 0x80805314: swc1        $f0, 0x8($s0)
    MEM_W(0X8, ctx->r16) = ctx->f0.u32l;
    // 0x80805318: jal         0x80000000
    // 0x8080531C: addiu       $a0, $zero, 0x1E
    ctx->r4 = ADD32(0, 0X1E);
    func_802192B4_5D4784(rdram, ctx);
        goto after_7;
    // 0x8080531C: addiu       $a0, $zero, 0x1E
    ctx->r4 = ADD32(0, 0X1E);
    after_7:
    // 0x80805320: lwc1        $f0, 0xE8($s1)
    ctx->f0.u32l = MEM_W(ctx->r17, 0XE8);
    // 0x80805324: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x80805328: add.d       $f0, $f0, $f20
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 20);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f20.d); 
    ctx->f0.d = ctx->f0.d + ctx->f20.d;
    // 0x8080532C: mtc1        $v0, $f2
    ctx->f2.u32l = ctx->r2;
    // 0x80805330: nop

    // 0x80805334: cvt.d.w     $f2, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    ctx->f2.d = CVT_D_W(ctx->f2.u32l);
    // 0x80805338: add.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d + ctx->f2.d;
    // 0x8080533C: cvt.s.d     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.d); 
    ctx->f0.fl = CVT_S_D(ctx->f0.d);
L_80805340:
    // 0x80805340: swc1        $f0, 0x10($s0)
    MEM_W(0X10, ctx->r16) = ctx->f0.u32l;
    // 0x80805344: jal         0x80000000
    // 0x80805348: addiu       $a0, $zero, 0x0
    ctx->r4 = ADD32(0, 0X0);
    func_80023E94_24A94(rdram, ctx);
        goto after_8;
    // 0x80805348: addiu       $a0, $zero, 0x0
    ctx->r4 = ADD32(0, 0X0);
    after_8:
    // 0x8080534C: beq         $v0, $zero, L_80805368
    if (ctx->r2 == 0) {
        // 0x80805350: nop
    
            goto L_80805368;
    }
    // 0x80805350: nop

L_80805354:
    // 0x80805354: lui         $at, 0x8080
    ctx->r1 = S32(0X8080 << 16);
    // 0x80805358: lwc1        $f0, 0x6204($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X6204);
    // 0x8080535C: lwc1        $f2, 0xE4($s1)
    ctx->f2.u32l = MEM_W(ctx->r17, 0XE4);
    // 0x80805360: j           L_80805384
    // 0x80805364: add.s       $f0, $f2, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = ctx->f2.fl + ctx->f0.fl;
        goto L_80805384;
    // 0x80805364: add.s       $f0, $f2, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = ctx->f2.fl + ctx->f0.fl;
L_80805368:
    // 0x80805368: lwc1        $f0, 0xD0($s1)
    ctx->f0.u32l = MEM_W(ctx->r17, 0XD0);
    // 0x8080536C: mtc1        $zero, $f2
    ctx->f2.u32l = 0;
    // 0x80805370: nop

    // 0x80805374: c.ueq.s     $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    c1cs = ctx->f0.fl == ctx->f2.fl;
    // 0x80805378: nop

    // 0x8080537C: bc1t        L_80805354
    if (c1cs) {
        // 0x80805380: nop
    
            goto L_80805354;
    }
    // 0x80805380: nop

L_80805384:
    // 0x80805384: swc1        $f0, 0xC($s0)
    MEM_W(0XC, ctx->r16) = ctx->f0.u32l;
    // 0x80805388: lw          $s0, 0x10($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X10);
    // 0x8080538C: lw          $s1, 0x14($sp)
    ctx->r17 = MEM_W(ctx->r29, 0X14);
    // 0x80805390: lw          $s2, 0x18($sp)
    ctx->r18 = MEM_W(ctx->r29, 0X18);
    // 0x80805394: lw          $ra, 0x1C($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X1C);
    // 0x80805398: ldc1        $f20, 0x20($sp)
    CHECK_FR(ctx, 20);
    ctx->f20.u64 = LD(ctx->r29, 0X20);
    // 0x8080539C: jr          $ra
    // 0x808053A0: addiu       $sp, $sp, 0x28
    ctx->r29 = ADD32(ctx->r29, 0X28);
    return;
    // 0x808053A0: addiu       $sp, $sp, 0x28
    ctx->r29 = ADD32(ctx->r29, 0X28);
;}
RECOMP_FUNC void func_801CBB94_65EA44(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x808053A4: addiu       $sp, $sp, -0x18
    ctx->r29 = ADD32(ctx->r29, -0X18);
    // 0x808053A8: sw          $ra, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r31;
    // 0x808053AC: sw          $s0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r16;
    // 0x808053B0: or          $s0, $a1, $zero
    ctx->r16 = ctx->r5 | 0;
    // 0x808053B4: lhu         $at, 0x14($a1)
    ctx->r1 = MEM_HU(ctx->r5, 0X14);
    // 0x808053B8: addiu       $at, $at, 0x40
    ctx->r1 = ADD32(ctx->r1, 0X40);
    // 0x808053BC: andi        $at, $at, 0x3FF
    ctx->r1 = ctx->r1 & 0X3FF;
    // 0x808053C0: jal         0x80000000
    // 0x808053C4: sh          $at, 0x14($a1)
    MEM_H(0X14, ctx->r5) = ctx->r1;
    func_8001136C_11F6C(rdram, ctx);
        goto after_0;
    // 0x808053C4: sh          $at, 0x14($a1)
    MEM_H(0X14, ctx->r5) = ctx->r1;
    after_0:
    // 0x808053C8: lbu         $at, 0x5F($s0)
    ctx->r1 = MEM_BU(ctx->r16, 0X5F);
    // 0x808053CC: ori         $at, $at, 0x2
    ctx->r1 = ctx->r1 | 0X2;
    // 0x808053D0: sb          $at, 0x5F($s0)
    MEM_B(0X5F, ctx->r16) = ctx->r1;
    // 0x808053D4: lw          $s0, 0x10($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X10);
    // 0x808053D8: lw          $ra, 0x14($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X14);
    // 0x808053DC: jr          $ra
    // 0x808053E0: addiu       $sp, $sp, 0x18
    ctx->r29 = ADD32(ctx->r29, 0X18);
    return;
    // 0x808053E0: addiu       $sp, $sp, 0x18
    ctx->r29 = ADD32(ctx->r29, 0X18);
;}
RECOMP_FUNC void func_80214530_69BF30(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x808053E4: addiu       $sp, $sp, -0x20
    ctx->r29 = ADD32(ctx->r29, -0X20);
    // 0x808053E8: sw          $ra, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->r31;
    // 0x808053EC: sw          $s1, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r17;
    // 0x808053F0: sw          $s0, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r16;
    // 0x808053F4: or          $s0, $a1, $zero
    ctx->r16 = ctx->r5 | 0;
    // 0x808053F8: lui         $at, 0x8080
    ctx->r1 = S32(0X8080 << 16);
    // 0x808053FC: lwc1        $f12, 0x61D8($at)
    ctx->f12.u32l = MEM_W(ctx->r1, 0X61D8);
    // 0x80805400: jal         0x8F000020
    // 0x80805404: or          $s1, $a0, $zero
    ctx->r17 = ctx->r4 | 0;
    recomp_get_target_aspect_ratio(rdram, ctx);
        goto after_0;
    // 0x80805404: or          $s1, $a0, $zero
    ctx->r17 = ctx->r4 | 0;
    after_0:
    // 0x80805408: lui         $at, 0x8089
    ctx->r1 = S32(0X8089 << 16);
    // 0x8080540C: lwc1        $f2, -0x31E0($at)
    ctx->f2.u32l = MEM_W(ctx->r1, -0X31E0);
    // 0x80805410: c.ueq.s     $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    c1cs = ctx->f0.fl == ctx->f2.fl;
    // 0x80805414: nop

    // 0x80805418: bc1t        L_80805440
    if (c1cs) {
        // 0x8080541C: nop
    
            goto L_80805440;
    }
    // 0x8080541C: nop

    // 0x80805420: mtc1        $zero, $f2
    ctx->f2.u32l = 0;
    // 0x80805424: nop

    // 0x80805428: c.eq.s      $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    c1cs = ctx->f0.fl == ctx->f2.fl;
    // 0x8080542C: nop

    // 0x80805430: bc1f        L_80805464
    if (!c1cs) {
        // 0x80805434: nop
    
            goto L_80805464;
    }
    // 0x80805434: nop

    // 0x80805438: j           L_80805488
    // 0x8080543C: nop

        goto L_80805488;
    // 0x8080543C: nop

L_80805440:
    // 0x80805440: lbu         $at, 0xEF($s1)
    ctx->r1 = MEM_BU(ctx->r17, 0XEF);
    // 0x80805444: bne         $at, $zero, L_80805488
    if (ctx->r1 != 0) {
        // 0x80805448: nop
    
            goto L_80805488;
    }
    // 0x80805448: nop

    // 0x8080544C: mtc1        $zero, $f2
    ctx->f2.u32l = 0;
    // 0x80805450: nop

    // 0x80805454: c.ueq.s     $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    c1cs = ctx->f0.fl == ctx->f2.fl;
    // 0x80805458: nop

    // 0x8080545C: bc1t        L_80805488
    if (c1cs) {
        // 0x80805460: nop
    
            goto L_80805488;
    }
    // 0x80805460: nop

L_80805464:
    // 0x80805464: lui         $at, 0x8080
    ctx->r1 = S32(0X8080 << 16);
    // 0x80805468: lwc1        $f2, 0x61D8($at)
    ctx->f2.u32l = MEM_W(ctx->r1, 0X61D8);
    // 0x8080546C: div.s       $f2, $f0, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f2.fl = DIV_S(ctx->f0.fl, ctx->f2.fl);
    // 0x80805470: swc1        $f2, 0x24($s0)
    MEM_W(0X24, ctx->r16) = ctx->f2.u32l;
    // 0x80805474: swc1        $f2, 0x1C($s0)
    MEM_W(0X1C, ctx->r16) = ctx->f2.u32l;
    // 0x80805478: lui         $at, 0x8089
    ctx->r1 = S32(0X8089 << 16);
    // 0x8080547C: swc1        $f0, -0x31E0($at)
    MEM_W(-0X31E0, ctx->r1) = ctx->f0.u32l;
    // 0x80805480: addiu       $at, $zero, 0x1
    ctx->r1 = ADD32(0, 0X1);
    // 0x80805484: sb          $at, 0xEF($s1)
    MEM_B(0XEF, ctx->r17) = ctx->r1;
L_80805488:
    // 0x80805488: lhu         $at, 0x18($s0)
    ctx->r1 = MEM_HU(ctx->r16, 0X18);
    // 0x8080548C: addiu       $at, $at, 0x3FE
    ctx->r1 = ADD32(ctx->r1, 0X3FE);
    // 0x80805490: andi        $at, $at, 0x3FF
    ctx->r1 = ctx->r1 & 0X3FF;
    // 0x80805494: sh          $at, 0x18($s0)
    MEM_H(0X18, ctx->r16) = ctx->r1;
    // 0x80805498: lw          $s0, 0x14($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X14);
    // 0x8080549C: lw          $s1, 0x18($sp)
    ctx->r17 = MEM_W(ctx->r29, 0X18);
    // 0x808054A0: lw          $ra, 0x1C($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X1C);
    // 0x808054A4: jr          $ra
    // 0x808054A8: addiu       $sp, $sp, 0x20
    ctx->r29 = ADD32(ctx->r29, 0X20);
    return;
    // 0x808054A8: addiu       $sp, $sp, 0x20
    ctx->r29 = ADD32(ctx->r29, 0X20);
;}
RECOMP_FUNC void func_801CC710_65F5C0(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x808054AC: addiu       $sp, $sp, -0x98
    ctx->r29 = ADD32(ctx->r29, -0X98);
    // 0x808054B0: sdc1        $f30, 0x90($sp)
    CHECK_FR(ctx, 30);
    SD(ctx->f30.u64, 0X90, ctx->r29);
    // 0x808054B4: sdc1        $f28, 0x88($sp)
    CHECK_FR(ctx, 28);
    SD(ctx->f28.u64, 0X88, ctx->r29);
    // 0x808054B8: sdc1        $f26, 0x80($sp)
    CHECK_FR(ctx, 26);
    SD(ctx->f26.u64, 0X80, ctx->r29);
    // 0x808054BC: sdc1        $f24, 0x78($sp)
    CHECK_FR(ctx, 24);
    SD(ctx->f24.u64, 0X78, ctx->r29);
    // 0x808054C0: sdc1        $f22, 0x70($sp)
    CHECK_FR(ctx, 22);
    SD(ctx->f22.u64, 0X70, ctx->r29);
    // 0x808054C4: sdc1        $f20, 0x68($sp)
    CHECK_FR(ctx, 20);
    SD(ctx->f20.u64, 0X68, ctx->r29);
    // 0x808054C8: sw          $ra, 0x64($sp)
    MEM_W(0X64, ctx->r29) = ctx->r31;
    // 0x808054CC: sw          $fp, 0x60($sp)
    MEM_W(0X60, ctx->r29) = ctx->r30;
    // 0x808054D0: sw          $s7, 0x5C($sp)
    MEM_W(0X5C, ctx->r29) = ctx->r23;
    // 0x808054D4: sw          $s6, 0x58($sp)
    MEM_W(0X58, ctx->r29) = ctx->r22;
    // 0x808054D8: sw          $s5, 0x54($sp)
    MEM_W(0X54, ctx->r29) = ctx->r21;
    // 0x808054DC: sw          $s4, 0x50($sp)
    MEM_W(0X50, ctx->r29) = ctx->r20;
    // 0x808054E0: sw          $s3, 0x4C($sp)
    MEM_W(0X4C, ctx->r29) = ctx->r19;
    // 0x808054E4: sw          $s2, 0x48($sp)
    MEM_W(0X48, ctx->r29) = ctx->r18;
    // 0x808054E8: sw          $s1, 0x44($sp)
    MEM_W(0X44, ctx->r29) = ctx->r17;
    // 0x808054EC: sw          $s0, 0x40($sp)
    MEM_W(0X40, ctx->r29) = ctx->r16;
    // 0x808054F0: or          $s0, $a1, $zero
    ctx->r16 = ctx->r5 | 0;
    // 0x808054F4: lui         $at, 0x8080
    ctx->r1 = S32(0X8080 << 16);
    // 0x808054F8: lwc1        $f12, 0x61D8($at)
    ctx->f12.u32l = MEM_W(ctx->r1, 0X61D8);
    // 0x808054FC: jal         0x8F000020
    // 0x80805500: or          $s1, $a0, $zero
    ctx->r17 = ctx->r4 | 0;
    recomp_get_target_aspect_ratio(rdram, ctx);
        goto after_0;
    // 0x80805500: or          $s1, $a0, $zero
    ctx->r17 = ctx->r4 | 0;
    after_0:
    // 0x80805504: lw          $s2, 0xD0($s1)
    ctx->r18 = MEM_W(ctx->r17, 0XD0);
    // 0x80805508: lw          $v1, 0x8($s2)
    ctx->r3 = MEM_W(ctx->r18, 0X8);
    // 0x8080550C: lw          $v0, 0x4($s2)
    ctx->r2 = MEM_W(ctx->r18, 0X4);
    // 0x80805510: lui         $at, 0x8089
    ctx->r1 = S32(0X8089 << 16);
    // 0x80805514: lwc1        $f2, -0x31DC($at)
    ctx->f2.u32l = MEM_W(ctx->r1, -0X31DC);
    // 0x80805518: c.ueq.s     $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    c1cs = ctx->f0.fl == ctx->f2.fl;
    // 0x8080551C: nop

    // 0x80805520: bc1t        L_80805548
    if (c1cs) {
        // 0x80805524: nop
    
            goto L_80805548;
    }
    // 0x80805524: nop

    // 0x80805528: mtc1        $zero, $f2
    ctx->f2.u32l = 0;
    // 0x8080552C: nop

    // 0x80805530: c.eq.s      $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    c1cs = ctx->f0.fl == ctx->f2.fl;
    // 0x80805534: nop

    // 0x80805538: bc1f        L_8080556C
    if (!c1cs) {
        // 0x8080553C: nop
    
            goto L_8080556C;
    }
    // 0x8080553C: nop

    // 0x80805540: j           L_8080559C
    // 0x80805544: nop

        goto L_8080559C;
    // 0x80805544: nop

L_80805548:
    // 0x80805548: lbu         $at, 0xEF($s1)
    ctx->r1 = MEM_BU(ctx->r17, 0XEF);
    // 0x8080554C: bne         $at, $zero, L_8080559C
    if (ctx->r1 != 0) {
        // 0x80805550: nop
    
            goto L_8080559C;
    }
    // 0x80805550: nop

    // 0x80805554: mtc1        $zero, $f2
    ctx->f2.u32l = 0;
    // 0x80805558: nop

    // 0x8080555C: c.ueq.s     $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    c1cs = ctx->f0.fl == ctx->f2.fl;
    // 0x80805560: nop

    // 0x80805564: bc1t        L_8080559C
    if (c1cs) {
        // 0x80805568: nop
    
            goto L_8080559C;
    }
    // 0x80805568: nop

L_8080556C:
    // 0x8080556C: lui         $at, 0x8080
    ctx->r1 = S32(0X8080 << 16);
    // 0x80805570: lwc1        $f2, 0x61D8($at)
    ctx->f2.u32l = MEM_W(ctx->r1, 0X61D8);
    // 0x80805574: div.s       $f2, $f0, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f2.fl = DIV_S(ctx->f0.fl, ctx->f2.fl);
    // 0x80805578: lui         $at, 0x8080
    ctx->r1 = S32(0X8080 << 16);
    // 0x8080557C: lwc1        $f4, 0x61D4($at)
    ctx->f4.u32l = MEM_W(ctx->r1, 0X61D4);
    // 0x80805580: mul.s       $f2, $f2, $f4
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f4.fl); 
    ctx->f2.fl = MUL_S(ctx->f2.fl, ctx->f4.fl);
    // 0x80805584: swc1        $f2, 0x24($s0)
    MEM_W(0X24, ctx->r16) = ctx->f2.u32l;
    // 0x80805588: swc1        $f2, 0x1C($s0)
    MEM_W(0X1C, ctx->r16) = ctx->f2.u32l;
    // 0x8080558C: lui         $at, 0x8089
    ctx->r1 = S32(0X8089 << 16);
    // 0x80805590: swc1        $f0, -0x31DC($at)
    MEM_W(-0X31DC, ctx->r1) = ctx->f0.u32l;
    // 0x80805594: addiu       $at, $zero, 0x1
    ctx->r1 = ADD32(0, 0X1);
    // 0x80805598: sb          $at, 0xEF($s1)
    MEM_B(0XEF, ctx->r17) = ctx->r1;
L_8080559C:
    // 0x8080559C: lbu         $at, 0x5F($s0)
    ctx->r1 = MEM_BU(ctx->r16, 0X5F);
    // 0x808055A0: ori         $at, $at, 0x4
    ctx->r1 = ctx->r1 | 0X4;
    // 0x808055A4: sb          $at, 0x5F($s0)
    MEM_B(0X5F, ctx->r16) = ctx->r1;
    // 0x808055A8: slti        $at, $v1, -0x1
    ctx->r1 = SIGNED(ctx->r3) < -0X1 ? 1 : 0;
    // 0x808055AC: bne         $at, $zero, L_80805754
    if (ctx->r1 != 0) {
        // 0x808055B0: nop
    
            goto L_80805754;
    }
    // 0x808055B0: nop

    // 0x808055B4: addiu       $a0, $v0, 0x2
    ctx->r4 = ADD32(ctx->r2, 0X2);
    // 0x808055B8: addiu       $at, $zero, 0x1
    ctx->r1 = ADD32(0, 0X1);
    // 0x808055BC: slt         $at, $at, $a0
    ctx->r1 = SIGNED(ctx->r1) < SIGNED(ctx->r4) ? 1 : 0;
    // 0x808055C0: bne         $at, $zero, L_808055D0
    if (ctx->r1 != 0) {
        // 0x808055C4: sw          $a0, 0x1C($sp)
        MEM_W(0X1C, ctx->r29) = ctx->r4;
            goto L_808055D0;
    }
    // 0x808055C4: sw          $a0, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->r4;
    // 0x808055C8: addiu       $at, $zero, 0x1
    ctx->r1 = ADD32(0, 0X1);
    // 0x808055CC: sw          $at, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->r1;
L_808055D0:
    // 0x808055D0: addiu       $at, $v1, 0x1
    ctx->r1 = ADD32(ctx->r3, 0X1);
    // 0x808055D4: sw          $at, 0x24($sp)
    MEM_W(0X24, ctx->r29) = ctx->r1;
    // 0x808055D8: sll         $at, $v0, 2
    ctx->r1 = S32(ctx->r2 << 2);
    // 0x808055DC: addiu       $at, $at, 0x8
    ctx->r1 = ADD32(ctx->r1, 0X8);
    // 0x808055E0: sw          $at, 0x20($sp)
    MEM_W(0X20, ctx->r29) = ctx->r1;
    // 0x808055E4: addiu       $s3, $zero, 0x0
    ctx->r19 = ADD32(0, 0X0);
    // 0x808055E8: slti        $s5, $v0, -0x1
    ctx->r21 = SIGNED(ctx->r2) < -0X1 ? 1 : 0;
    // 0x808055EC: lui         $at, 0x3
    ctx->r1 = S32(0X3 << 16);
    // 0x808055F0: ori         $s6, $at, 0xADCE
    ctx->r22 = ctx->r1 | 0XADCE;
    // 0x808055F4: lui         $s7, 0x8016
    ctx->r23 = S32(0X8016 << 16);
    // 0x808055F8: lui         $at, 0x8080
    ctx->r1 = S32(0X8080 << 16);
    // 0x808055FC: ldc1        $f26, 0x6278($at)
    CHECK_FR(ctx, 26);
    ctx->f26.u64 = LD(ctx->r1, 0X6278);
    // 0x80805600: lui         $fp, 0x801D
    ctx->r30 = S32(0X801D << 16);
    // 0x80805604: lui         $at, 0x8080
    ctx->r1 = S32(0X8080 << 16);
    // 0x80805608: ldc1        $f24, 0x6248($at)
    CHECK_FR(ctx, 24);
    ctx->f24.u64 = LD(ctx->r1, 0X6248);
    // 0x8080560C: lui         $at, 0x8080
    ctx->r1 = S32(0X8080 << 16);
    // 0x80805610: ldc1        $f22, 0x6270($at)
    CHECK_FR(ctx, 22);
    ctx->f22.u64 = LD(ctx->r1, 0X6270);
    // 0x80805614: lui         $at, 0x8080
    ctx->r1 = S32(0X8080 << 16);
    // 0x80805618: ldc1        $f30, 0x6280($at)
    CHECK_FR(ctx, 30);
    ctx->f30.u64 = LD(ctx->r1, 0X6280);
    // 0x8080561C: lui         $at, 0x8080
    ctx->r1 = S32(0X8080 << 16);
    // 0x80805620: ldc1        $f2, 0x6230($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, 0X6230);
    // 0x80805624: lui         $at, 0x8080
    ctx->r1 = S32(0X8080 << 16);
    // 0x80805628: lwc1        $f20, 0x6208($at)
    ctx->f20.u32l = MEM_W(ctx->r1, 0X6208);
    // 0x8080562C: addiu       $v0, $zero, 0x0
    ctx->r2 = ADD32(0, 0X0);
    // 0x80805630: sdc1        $f2, 0x30($sp)
    CHECK_FR(ctx, 2);
    SD(ctx->f2.u64, 0X30, ctx->r29);
    // 0x80805634: j           L_80805650
    // 0x80805638: sdc1        $f30, 0x28($sp)
    CHECK_FR(ctx, 30);
    SD(ctx->f30.u64, 0X28, ctx->r29);
        goto L_80805650;
    // 0x80805638: sdc1        $f30, 0x28($sp)
    CHECK_FR(ctx, 30);
    SD(ctx->f30.u64, 0X28, ctx->r29);
L_8080563C:
    // 0x8080563C: lw          $at, 0x20($sp)
    ctx->r1 = MEM_W(ctx->r29, 0X20);
    // 0x80805640: addu        $s3, $s3, $at
    ctx->r19 = ADD32(ctx->r19, ctx->r1);
    // 0x80805644: lw          $at, 0x24($sp)
    ctx->r1 = MEM_W(ctx->r29, 0X24);
    // 0x80805648: beq         $s0, $at, L_80805754
    if (ctx->r16 == ctx->r1) {
        // 0x8080564C: addiu       $v0, $s0, 0x1
        ctx->r2 = ADD32(ctx->r16, 0X1);
            goto L_80805754;
    }
    // 0x8080564C: addiu       $v0, $s0, 0x1
    ctx->r2 = ADD32(ctx->r16, 0X1);
L_80805650:
    // 0x80805650: bne         $s5, $zero, L_8080563C
    if (ctx->r21 != 0) {
        // 0x80805654: or          $s0, $v0, $zero
        ctx->r16 = ctx->r2 | 0;
            goto L_8080563C;
    }
    // 0x80805654: or          $s0, $v0, $zero
    ctx->r16 = ctx->r2 | 0;
    // 0x80805658: sw          $zero, 0x10($sp)
    MEM_W(0X10, ctx->r29) = 0;
    // 0x8080565C: sw          $zero, 0x14($sp)
    MEM_W(0X14, ctx->r29) = 0;
    // 0x80805660: ldc1        $f28, 0x10($sp)
    CHECK_FR(ctx, 28);
    ctx->f28.u64 = LD(ctx->r29, 0X10);
    // 0x80805664: or          $s4, $s3, $zero
    ctx->r20 = ctx->r19 | 0;
    // 0x80805668: lw          $s1, 0x1C($sp)
    ctx->r17 = MEM_W(ctx->r29, 0X1C);
L_8080566C:
    // 0x8080566C: lw          $at, -0x3A38($s7)
    ctx->r1 = MEM_W(ctx->r23, -0X3A38);
    // 0x80805670: addu        $at, $at, $s6
    ctx->r1 = ADD32(ctx->r1, ctx->r22);
    // 0x80805674: mul.d       $f0, $f28, $f26
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 28);
    CHECK_FR(ctx, 26);
    NAN_CHECK(ctx->f28.d); NAN_CHECK(ctx->f26.d); 
    ctx->f0.d = MUL_D(ctx->f28.d, ctx->f26.d);
    // 0x80805678: lhu         $at, 0x0($at)
    ctx->r1 = MEM_HU(ctx->r1, 0X0);
    // 0x8080567C: mtc1        $at, $f30
    ctx->f30.u32l = ctx->r1;
    // 0x80805680: nop

    // 0x80805684: cvt.d.w     $f30, $f30
    CHECK_FR(ctx, 30);
    CHECK_FR(ctx, 30);
    ctx->f30.d = CVT_D_W(ctx->f30.u32l);
    // 0x80805688: ldc1        $f2, 0x42E0($fp)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r30, 0X42E0);
    // 0x8080568C: mul.d       $f2, $f2, $f30
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 30);
    NAN_CHECK(ctx->f2.d); NAN_CHECK(ctx->f30.d); 
    ctx->f2.d = MUL_D(ctx->f2.d, ctx->f30.d);
    // 0x80805690: add.d       $f2, $f2, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f2.d); NAN_CHECK(ctx->f2.d); 
    ctx->f2.d = ctx->f2.d + ctx->f2.d;
    // 0x80805694: add.d       $f0, $f2, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.d); NAN_CHECK(ctx->f0.d); 
    ctx->f0.d = ctx->f2.d + ctx->f0.d;
    // 0x80805698: lw          $at, 0x8($s2)
    ctx->r1 = MEM_W(ctx->r18, 0X8);
    // 0x8080569C: subu        $at, $at, $s0
    ctx->r1 = SUB32(ctx->r1, ctx->r16);
    // 0x808056A0: mtc1        $at, $f2
    ctx->f2.u32l = ctx->r1;
    // 0x808056A4: nop

    // 0x808056A8: cvt.d.w     $f2, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    ctx->f2.d = CVT_D_W(ctx->f2.u32l);
    // 0x808056AC: mul.d       $f2, $f2, $f26
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 26);
    NAN_CHECK(ctx->f2.d); NAN_CHECK(ctx->f26.d); 
    ctx->f2.d = MUL_D(ctx->f2.d, ctx->f26.d);
    // 0x808056B0: add.d       $f0, $f2, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.d); NAN_CHECK(ctx->f0.d); 
    ctx->f0.d = ctx->f2.d + ctx->f0.d;
    // 0x808056B4: add.d       $f0, $f0, $f26
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 26);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f26.d); 
    ctx->f0.d = ctx->f0.d + ctx->f26.d;
    // 0x808056B8: mul.d       $f0, $f0, $f24
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 24);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f24.d); 
    ctx->f0.d = MUL_D(ctx->f0.d, ctx->f24.d);
    // 0x808056BC: trunc.w.d   $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    ctx->f0.u32l = TRUNC_W_D(ctx->f0.d);
    // 0x808056C0: mfc1        $at, $f0
    ctx->r1 = (int32_t)ctx->f0.u32l;
    // 0x808056C4: jal         0x80000000
    // 0x808056C8: andi        $a0, $at, 0x3FF
    ctx->r4 = ctx->r1 & 0X3FF;
    func_80003E10_4A10(rdram, ctx);
        goto after_1;
    // 0x808056C8: andi        $a0, $at, 0x3FF
    ctx->r4 = ctx->r1 & 0X3FF;
    after_1:
    // 0x808056CC: swc1        $f0, 0x3C($sp)
    MEM_W(0X3C, ctx->r29) = ctx->f0.u32l;
    // 0x808056D0: mul.d       $f0, $f28, $f22
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 28);
    CHECK_FR(ctx, 22);
    NAN_CHECK(ctx->f28.d); NAN_CHECK(ctx->f22.d); 
    ctx->f0.d = MUL_D(ctx->f28.d, ctx->f22.d);
    // 0x808056D4: ldc1        $f2, 0x42E0($fp)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r30, 0X42E0);
    // 0x808056D8: mul.d       $f2, $f2, $f30
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 30);
    NAN_CHECK(ctx->f2.d); NAN_CHECK(ctx->f30.d); 
    ctx->f2.d = MUL_D(ctx->f2.d, ctx->f30.d);
    // 0x808056DC: ldc1        $f30, 0x28($sp)
    CHECK_FR(ctx, 30);
    ctx->f30.u64 = LD(ctx->r29, 0X28);
    // 0x808056E0: add.d       $f2, $f2, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f2.d); NAN_CHECK(ctx->f2.d); 
    ctx->f2.d = ctx->f2.d + ctx->f2.d;
    // 0x808056E4: add.d       $f0, $f2, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.d); NAN_CHECK(ctx->f0.d); 
    ctx->f0.d = ctx->f2.d + ctx->f0.d;
    // 0x808056E8: lw          $at, 0x8($s2)
    ctx->r1 = MEM_W(ctx->r18, 0X8);
    // 0x808056EC: subu        $at, $at, $s0
    ctx->r1 = SUB32(ctx->r1, ctx->r16);
    // 0x808056F0: mtc1        $at, $f2
    ctx->f2.u32l = ctx->r1;
    // 0x808056F4: nop

    // 0x808056F8: cvt.d.w     $f2, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    ctx->f2.d = CVT_D_W(ctx->f2.u32l);
    // 0x808056FC: mul.d       $f2, $f2, $f22
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 22);
    NAN_CHECK(ctx->f2.d); NAN_CHECK(ctx->f22.d); 
    ctx->f2.d = MUL_D(ctx->f2.d, ctx->f22.d);
    // 0x80805700: add.d       $f0, $f2, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.d); NAN_CHECK(ctx->f0.d); 
    ctx->f0.d = ctx->f2.d + ctx->f0.d;
    // 0x80805704: add.d       $f0, $f0, $f22
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 22);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f22.d); 
    ctx->f0.d = ctx->f0.d + ctx->f22.d;
    // 0x80805708: mul.d       $f0, $f0, $f30
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 30);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f30.d); 
    ctx->f0.d = MUL_D(ctx->f0.d, ctx->f30.d);
    // 0x8080570C: trunc.w.d   $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    ctx->f0.u32l = TRUNC_W_D(ctx->f0.d);
    // 0x80805710: mfc1        $at, $f0
    ctx->r1 = (int32_t)ctx->f0.u32l;
    // 0x80805714: jal         0x80000000
    // 0x80805718: andi        $a0, $at, 0x3FF
    ctx->r4 = ctx->r1 & 0X3FF;
    func_80003E10_4A10(rdram, ctx);
        goto after_2;
    // 0x80805718: andi        $a0, $at, 0x3FF
    ctx->r4 = ctx->r1 & 0X3FF;
    after_2:
    // 0x8080571C: ldc1        $f2, 0x30($sp)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r29, 0X30);
    // 0x80805720: add.d       $f28, $f28, $f2
    CHECK_FR(ctx, 28);
    CHECK_FR(ctx, 28);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f28.d); NAN_CHECK(ctx->f2.d); 
    ctx->f28.d = ctx->f28.d + ctx->f2.d;
    // 0x80805724: addiu       $at, $s4, 0x4
    ctx->r1 = ADD32(ctx->r20, 0X4);
    // 0x80805728: addiu       $s1, $s1, -0x1
    ctx->r17 = ADD32(ctx->r17, -0X1);
    // 0x8080572C: lwc1        $f10, 0x3C($sp)
    ctx->f10.u32l = MEM_W(ctx->r29, 0X3C);
    // 0x80805730: add.s       $f0, $f10, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 10);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f10.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = ctx->f10.fl + ctx->f0.fl;
    // 0x80805734: mul.s       $f0, $f0, $f20
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 20);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f20.fl); 
    ctx->f0.fl = MUL_S(ctx->f0.fl, ctx->f20.fl);
    // 0x80805738: lw          $v0, 0x58($s2)
    ctx->r2 = MEM_W(ctx->r18, 0X58);
    // 0x8080573C: addu        $v0, $v0, $s4
    ctx->r2 = ADD32(ctx->r2, ctx->r20);
    // 0x80805740: swc1        $f0, 0x0($v0)
    MEM_W(0X0, ctx->r2) = ctx->f0.u32l;
    // 0x80805744: bne         $s1, $zero, L_8080566C
    if (ctx->r17 != 0) {
        // 0x80805748: or          $s4, $at, $zero
        ctx->r20 = ctx->r1 | 0;
            goto L_8080566C;
    }
    // 0x80805748: or          $s4, $at, $zero
    ctx->r20 = ctx->r1 | 0;
    // 0x8080574C: j           L_8080563C
    // 0x80805750: nop

        goto L_8080563C;
    // 0x80805750: nop

L_80805754:
    // 0x80805754: lw          $s0, 0x40($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X40);
    // 0x80805758: lw          $s1, 0x44($sp)
    ctx->r17 = MEM_W(ctx->r29, 0X44);
    // 0x8080575C: lw          $s2, 0x48($sp)
    ctx->r18 = MEM_W(ctx->r29, 0X48);
    // 0x80805760: lw          $s3, 0x4C($sp)
    ctx->r19 = MEM_W(ctx->r29, 0X4C);
    // 0x80805764: lw          $s4, 0x50($sp)
    ctx->r20 = MEM_W(ctx->r29, 0X50);
    // 0x80805768: lw          $s5, 0x54($sp)
    ctx->r21 = MEM_W(ctx->r29, 0X54);
    // 0x8080576C: lw          $s6, 0x58($sp)
    ctx->r22 = MEM_W(ctx->r29, 0X58);
    // 0x80805770: lw          $s7, 0x5C($sp)
    ctx->r23 = MEM_W(ctx->r29, 0X5C);
    // 0x80805774: lw          $fp, 0x60($sp)
    ctx->r30 = MEM_W(ctx->r29, 0X60);
    // 0x80805778: lw          $ra, 0x64($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X64);
    // 0x8080577C: ldc1        $f20, 0x68($sp)
    CHECK_FR(ctx, 20);
    ctx->f20.u64 = LD(ctx->r29, 0X68);
    // 0x80805780: ldc1        $f22, 0x70($sp)
    CHECK_FR(ctx, 22);
    ctx->f22.u64 = LD(ctx->r29, 0X70);
    // 0x80805784: ldc1        $f24, 0x78($sp)
    CHECK_FR(ctx, 24);
    ctx->f24.u64 = LD(ctx->r29, 0X78);
    // 0x80805788: ldc1        $f26, 0x80($sp)
    CHECK_FR(ctx, 26);
    ctx->f26.u64 = LD(ctx->r29, 0X80);
    // 0x8080578C: ldc1        $f28, 0x88($sp)
    CHECK_FR(ctx, 28);
    ctx->f28.u64 = LD(ctx->r29, 0X88);
    // 0x80805790: ldc1        $f30, 0x90($sp)
    CHECK_FR(ctx, 30);
    ctx->f30.u64 = LD(ctx->r29, 0X90);
    // 0x80805794: jr          $ra
    // 0x80805798: addiu       $sp, $sp, 0x98
    ctx->r29 = ADD32(ctx->r29, 0X98);
    return;
    // 0x80805798: addiu       $sp, $sp, 0x98
    ctx->r29 = ADD32(ctx->r29, 0X98);
;}
RECOMP_FUNC void func_80213AC8_672A78(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x8080579C: addiu       $sp, $sp, -0x98
    ctx->r29 = ADD32(ctx->r29, -0X98);
    // 0x808057A0: sdc1        $f30, 0x90($sp)
    CHECK_FR(ctx, 30);
    SD(ctx->f30.u64, 0X90, ctx->r29);
    // 0x808057A4: sdc1        $f28, 0x88($sp)
    CHECK_FR(ctx, 28);
    SD(ctx->f28.u64, 0X88, ctx->r29);
    // 0x808057A8: sdc1        $f26, 0x80($sp)
    CHECK_FR(ctx, 26);
    SD(ctx->f26.u64, 0X80, ctx->r29);
    // 0x808057AC: sdc1        $f24, 0x78($sp)
    CHECK_FR(ctx, 24);
    SD(ctx->f24.u64, 0X78, ctx->r29);
    // 0x808057B0: sdc1        $f22, 0x70($sp)
    CHECK_FR(ctx, 22);
    SD(ctx->f22.u64, 0X70, ctx->r29);
    // 0x808057B4: sdc1        $f20, 0x68($sp)
    CHECK_FR(ctx, 20);
    SD(ctx->f20.u64, 0X68, ctx->r29);
    // 0x808057B8: sw          $ra, 0x64($sp)
    MEM_W(0X64, ctx->r29) = ctx->r31;
    // 0x808057BC: sw          $fp, 0x60($sp)
    MEM_W(0X60, ctx->r29) = ctx->r30;
    // 0x808057C0: sw          $s7, 0x5C($sp)
    MEM_W(0X5C, ctx->r29) = ctx->r23;
    // 0x808057C4: sw          $s6, 0x58($sp)
    MEM_W(0X58, ctx->r29) = ctx->r22;
    // 0x808057C8: sw          $s5, 0x54($sp)
    MEM_W(0X54, ctx->r29) = ctx->r21;
    // 0x808057CC: sw          $s4, 0x50($sp)
    MEM_W(0X50, ctx->r29) = ctx->r20;
    // 0x808057D0: sw          $s3, 0x4C($sp)
    MEM_W(0X4C, ctx->r29) = ctx->r19;
    // 0x808057D4: sw          $s2, 0x48($sp)
    MEM_W(0X48, ctx->r29) = ctx->r18;
    // 0x808057D8: sw          $s1, 0x44($sp)
    MEM_W(0X44, ctx->r29) = ctx->r17;
    // 0x808057DC: sw          $s0, 0x40($sp)
    MEM_W(0X40, ctx->r29) = ctx->r16;
    // 0x808057E0: or          $s0, $a1, $zero
    ctx->r16 = ctx->r5 | 0;
    // 0x808057E4: lui         $at, 0x8080
    ctx->r1 = S32(0X8080 << 16);
    // 0x808057E8: lwc1        $f12, 0x61D8($at)
    ctx->f12.u32l = MEM_W(ctx->r1, 0X61D8);
    // 0x808057EC: jal         0x8F000020
    // 0x808057F0: or          $s1, $a0, $zero
    ctx->r17 = ctx->r4 | 0;
    recomp_get_target_aspect_ratio(rdram, ctx);
        goto after_0;
    // 0x808057F0: or          $s1, $a0, $zero
    ctx->r17 = ctx->r4 | 0;
    after_0:
    // 0x808057F4: lw          $s2, 0xD0($s1)
    ctx->r18 = MEM_W(ctx->r17, 0XD0);
    // 0x808057F8: lw          $v1, 0x8($s2)
    ctx->r3 = MEM_W(ctx->r18, 0X8);
    // 0x808057FC: lw          $v0, 0x4($s2)
    ctx->r2 = MEM_W(ctx->r18, 0X4);
    // 0x80805800: lui         $at, 0x8089
    ctx->r1 = S32(0X8089 << 16);
    // 0x80805804: lwc1        $f2, -0x31DC($at)
    ctx->f2.u32l = MEM_W(ctx->r1, -0X31DC);
    // 0x80805808: c.ueq.s     $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    c1cs = ctx->f0.fl == ctx->f2.fl;
    // 0x8080580C: nop

    // 0x80805810: bc1t        L_80805838
    if (c1cs) {
        // 0x80805814: nop
    
            goto L_80805838;
    }
    // 0x80805814: nop

    // 0x80805818: mtc1        $zero, $f2
    ctx->f2.u32l = 0;
    // 0x8080581C: nop

    // 0x80805820: c.eq.s      $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    c1cs = ctx->f0.fl == ctx->f2.fl;
    // 0x80805824: nop

    // 0x80805828: bc1f        L_8080585C
    if (!c1cs) {
        // 0x8080582C: nop
    
            goto L_8080585C;
    }
    // 0x8080582C: nop

    // 0x80805830: j           L_8080588C
    // 0x80805834: nop

        goto L_8080588C;
    // 0x80805834: nop

L_80805838:
    // 0x80805838: lbu         $at, 0xEF($s1)
    ctx->r1 = MEM_BU(ctx->r17, 0XEF);
    // 0x8080583C: bne         $at, $zero, L_8080588C
    if (ctx->r1 != 0) {
        // 0x80805840: nop
    
            goto L_8080588C;
    }
    // 0x80805840: nop

    // 0x80805844: mtc1        $zero, $f2
    ctx->f2.u32l = 0;
    // 0x80805848: nop

    // 0x8080584C: c.ueq.s     $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    c1cs = ctx->f0.fl == ctx->f2.fl;
    // 0x80805850: nop

    // 0x80805854: bc1t        L_8080588C
    if (c1cs) {
        // 0x80805858: nop
    
            goto L_8080588C;
    }
    // 0x80805858: nop

L_8080585C:
    // 0x8080585C: lui         $at, 0x8080
    ctx->r1 = S32(0X8080 << 16);
    // 0x80805860: lwc1        $f2, 0x61D8($at)
    ctx->f2.u32l = MEM_W(ctx->r1, 0X61D8);
    // 0x80805864: div.s       $f2, $f0, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f2.fl = DIV_S(ctx->f0.fl, ctx->f2.fl);
    // 0x80805868: lui         $at, 0x8080
    ctx->r1 = S32(0X8080 << 16);
    // 0x8080586C: lwc1        $f4, 0x61D4($at)
    ctx->f4.u32l = MEM_W(ctx->r1, 0X61D4);
    // 0x80805870: mul.s       $f2, $f2, $f4
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f4.fl); 
    ctx->f2.fl = MUL_S(ctx->f2.fl, ctx->f4.fl);
    // 0x80805874: swc1        $f2, 0x24($s0)
    MEM_W(0X24, ctx->r16) = ctx->f2.u32l;
    // 0x80805878: swc1        $f2, 0x1C($s0)
    MEM_W(0X1C, ctx->r16) = ctx->f2.u32l;
    // 0x8080587C: lui         $at, 0x8089
    ctx->r1 = S32(0X8089 << 16);
    // 0x80805880: swc1        $f0, -0x31DC($at)
    MEM_W(-0X31DC, ctx->r1) = ctx->f0.u32l;
    // 0x80805884: addiu       $at, $zero, 0x1
    ctx->r1 = ADD32(0, 0X1);
    // 0x80805888: sb          $at, 0xEF($s1)
    MEM_B(0XEF, ctx->r17) = ctx->r1;
L_8080588C:
    // 0x8080588C: lbu         $at, 0x5F($s0)
    ctx->r1 = MEM_BU(ctx->r16, 0X5F);
    // 0x80805890: ori         $at, $at, 0x4
    ctx->r1 = ctx->r1 | 0X4;
    // 0x80805894: sb          $at, 0x5F($s0)
    MEM_B(0X5F, ctx->r16) = ctx->r1;
    // 0x80805898: slti        $at, $v1, -0x1
    ctx->r1 = SIGNED(ctx->r3) < -0X1 ? 1 : 0;
    // 0x8080589C: bne         $at, $zero, L_80805A44
    if (ctx->r1 != 0) {
        // 0x808058A0: nop
    
            goto L_80805A44;
    }
    // 0x808058A0: nop

    // 0x808058A4: addiu       $a0, $v0, 0x2
    ctx->r4 = ADD32(ctx->r2, 0X2);
    // 0x808058A8: addiu       $at, $zero, 0x1
    ctx->r1 = ADD32(0, 0X1);
    // 0x808058AC: slt         $at, $at, $a0
    ctx->r1 = SIGNED(ctx->r1) < SIGNED(ctx->r4) ? 1 : 0;
    // 0x808058B0: bne         $at, $zero, L_808058C0
    if (ctx->r1 != 0) {
        // 0x808058B4: sw          $a0, 0x1C($sp)
        MEM_W(0X1C, ctx->r29) = ctx->r4;
            goto L_808058C0;
    }
    // 0x808058B4: sw          $a0, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->r4;
    // 0x808058B8: addiu       $at, $zero, 0x1
    ctx->r1 = ADD32(0, 0X1);
    // 0x808058BC: sw          $at, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->r1;
L_808058C0:
    // 0x808058C0: addiu       $at, $v1, 0x1
    ctx->r1 = ADD32(ctx->r3, 0X1);
    // 0x808058C4: sw          $at, 0x24($sp)
    MEM_W(0X24, ctx->r29) = ctx->r1;
    // 0x808058C8: sll         $at, $v0, 2
    ctx->r1 = S32(ctx->r2 << 2);
    // 0x808058CC: addiu       $at, $at, 0x8
    ctx->r1 = ADD32(ctx->r1, 0X8);
    // 0x808058D0: sw          $at, 0x20($sp)
    MEM_W(0X20, ctx->r29) = ctx->r1;
    // 0x808058D4: addiu       $s3, $zero, 0x0
    ctx->r19 = ADD32(0, 0X0);
    // 0x808058D8: slti        $s5, $v0, -0x1
    ctx->r21 = SIGNED(ctx->r2) < -0X1 ? 1 : 0;
    // 0x808058DC: lui         $at, 0x3
    ctx->r1 = S32(0X3 << 16);
    // 0x808058E0: ori         $s6, $at, 0xADCE
    ctx->r22 = ctx->r1 | 0XADCE;
    // 0x808058E4: lui         $s7, 0x8016
    ctx->r23 = S32(0X8016 << 16);
    // 0x808058E8: lui         $at, 0x8080
    ctx->r1 = S32(0X8080 << 16);
    // 0x808058EC: ldc1        $f26, 0x6278($at)
    CHECK_FR(ctx, 26);
    ctx->f26.u64 = LD(ctx->r1, 0X6278);
    // 0x808058F0: lui         $fp, 0x8021
    ctx->r30 = S32(0X8021 << 16);
    // 0x808058F4: lui         $at, 0x8080
    ctx->r1 = S32(0X8080 << 16);
    // 0x808058F8: ldc1        $f24, 0x6248($at)
    CHECK_FR(ctx, 24);
    ctx->f24.u64 = LD(ctx->r1, 0X6248);
    // 0x808058FC: lui         $at, 0x8080
    ctx->r1 = S32(0X8080 << 16);
    // 0x80805900: ldc1        $f22, 0x6270($at)
    CHECK_FR(ctx, 22);
    ctx->f22.u64 = LD(ctx->r1, 0X6270);
    // 0x80805904: lui         $at, 0x8080
    ctx->r1 = S32(0X8080 << 16);
    // 0x80805908: ldc1        $f30, 0x6280($at)
    CHECK_FR(ctx, 30);
    ctx->f30.u64 = LD(ctx->r1, 0X6280);
    // 0x8080590C: lui         $at, 0x8080
    ctx->r1 = S32(0X8080 << 16);
    // 0x80805910: ldc1        $f2, 0x6230($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, 0X6230);
    // 0x80805914: lui         $at, 0x8080
    ctx->r1 = S32(0X8080 << 16);
    // 0x80805918: lwc1        $f20, 0x6208($at)
    ctx->f20.u32l = MEM_W(ctx->r1, 0X6208);
    // 0x8080591C: addiu       $v0, $zero, 0x0
    ctx->r2 = ADD32(0, 0X0);
    // 0x80805920: sdc1        $f2, 0x30($sp)
    CHECK_FR(ctx, 2);
    SD(ctx->f2.u64, 0X30, ctx->r29);
    // 0x80805924: j           L_80805940
    // 0x80805928: sdc1        $f30, 0x28($sp)
    CHECK_FR(ctx, 30);
    SD(ctx->f30.u64, 0X28, ctx->r29);
        goto L_80805940;
    // 0x80805928: sdc1        $f30, 0x28($sp)
    CHECK_FR(ctx, 30);
    SD(ctx->f30.u64, 0X28, ctx->r29);
L_8080592C:
    // 0x8080592C: lw          $at, 0x20($sp)
    ctx->r1 = MEM_W(ctx->r29, 0X20);
    // 0x80805930: addu        $s3, $s3, $at
    ctx->r19 = ADD32(ctx->r19, ctx->r1);
    // 0x80805934: lw          $at, 0x24($sp)
    ctx->r1 = MEM_W(ctx->r29, 0X24);
    // 0x80805938: beq         $s0, $at, L_80805A44
    if (ctx->r16 == ctx->r1) {
        // 0x8080593C: addiu       $v0, $s0, 0x1
        ctx->r2 = ADD32(ctx->r16, 0X1);
            goto L_80805A44;
    }
    // 0x8080593C: addiu       $v0, $s0, 0x1
    ctx->r2 = ADD32(ctx->r16, 0X1);
L_80805940:
    // 0x80805940: bne         $s5, $zero, L_8080592C
    if (ctx->r21 != 0) {
        // 0x80805944: or          $s0, $v0, $zero
        ctx->r16 = ctx->r2 | 0;
            goto L_8080592C;
    }
    // 0x80805944: or          $s0, $v0, $zero
    ctx->r16 = ctx->r2 | 0;
    // 0x80805948: sw          $zero, 0x10($sp)
    MEM_W(0X10, ctx->r29) = 0;
    // 0x8080594C: sw          $zero, 0x14($sp)
    MEM_W(0X14, ctx->r29) = 0;
    // 0x80805950: ldc1        $f28, 0x10($sp)
    CHECK_FR(ctx, 28);
    ctx->f28.u64 = LD(ctx->r29, 0X10);
    // 0x80805954: or          $s4, $s3, $zero
    ctx->r20 = ctx->r19 | 0;
    // 0x80805958: lw          $s1, 0x1C($sp)
    ctx->r17 = MEM_W(ctx->r29, 0X1C);
L_8080595C:
    // 0x8080595C: lw          $at, -0x3A38($s7)
    ctx->r1 = MEM_W(ctx->r23, -0X3A38);
    // 0x80805960: addu        $at, $at, $s6
    ctx->r1 = ADD32(ctx->r1, ctx->r22);
    // 0x80805964: mul.d       $f0, $f28, $f26
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 28);
    CHECK_FR(ctx, 26);
    NAN_CHECK(ctx->f28.d); NAN_CHECK(ctx->f26.d); 
    ctx->f0.d = MUL_D(ctx->f28.d, ctx->f26.d);
    // 0x80805968: lhu         $at, 0x0($at)
    ctx->r1 = MEM_HU(ctx->r1, 0X0);
    // 0x8080596C: mtc1        $at, $f30
    ctx->f30.u32l = ctx->r1;
    // 0x80805970: nop

    // 0x80805974: cvt.d.w     $f30, $f30
    CHECK_FR(ctx, 30);
    CHECK_FR(ctx, 30);
    ctx->f30.d = CVT_D_W(ctx->f30.u32l);
    // 0x80805978: ldc1        $f2, 0x7938($fp)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r30, 0X7938);
    // 0x8080597C: mul.d       $f2, $f2, $f30
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 30);
    NAN_CHECK(ctx->f2.d); NAN_CHECK(ctx->f30.d); 
    ctx->f2.d = MUL_D(ctx->f2.d, ctx->f30.d);
    // 0x80805980: add.d       $f2, $f2, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f2.d); NAN_CHECK(ctx->f2.d); 
    ctx->f2.d = ctx->f2.d + ctx->f2.d;
    // 0x80805984: add.d       $f0, $f2, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.d); NAN_CHECK(ctx->f0.d); 
    ctx->f0.d = ctx->f2.d + ctx->f0.d;
    // 0x80805988: lw          $at, 0x8($s2)
    ctx->r1 = MEM_W(ctx->r18, 0X8);
    // 0x8080598C: subu        $at, $at, $s0
    ctx->r1 = SUB32(ctx->r1, ctx->r16);
    // 0x80805990: mtc1        $at, $f2
    ctx->f2.u32l = ctx->r1;
    // 0x80805994: nop

    // 0x80805998: cvt.d.w     $f2, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    ctx->f2.d = CVT_D_W(ctx->f2.u32l);
    // 0x8080599C: mul.d       $f2, $f2, $f26
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 26);
    NAN_CHECK(ctx->f2.d); NAN_CHECK(ctx->f26.d); 
    ctx->f2.d = MUL_D(ctx->f2.d, ctx->f26.d);
    // 0x808059A0: add.d       $f0, $f2, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.d); NAN_CHECK(ctx->f0.d); 
    ctx->f0.d = ctx->f2.d + ctx->f0.d;
    // 0x808059A4: add.d       $f0, $f0, $f26
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 26);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f26.d); 
    ctx->f0.d = ctx->f0.d + ctx->f26.d;
    // 0x808059A8: mul.d       $f0, $f0, $f24
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 24);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f24.d); 
    ctx->f0.d = MUL_D(ctx->f0.d, ctx->f24.d);
    // 0x808059AC: trunc.w.d   $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    ctx->f0.u32l = TRUNC_W_D(ctx->f0.d);
    // 0x808059B0: mfc1        $at, $f0
    ctx->r1 = (int32_t)ctx->f0.u32l;
    // 0x808059B4: jal         0x80000000
    // 0x808059B8: andi        $a0, $at, 0x3FF
    ctx->r4 = ctx->r1 & 0X3FF;
    func_80003E10_4A10(rdram, ctx);
        goto after_1;
    // 0x808059B8: andi        $a0, $at, 0x3FF
    ctx->r4 = ctx->r1 & 0X3FF;
    after_1:
    // 0x808059BC: swc1        $f0, 0x3C($sp)
    MEM_W(0X3C, ctx->r29) = ctx->f0.u32l;
    // 0x808059C0: mul.d       $f0, $f28, $f22
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 28);
    CHECK_FR(ctx, 22);
    NAN_CHECK(ctx->f28.d); NAN_CHECK(ctx->f22.d); 
    ctx->f0.d = MUL_D(ctx->f28.d, ctx->f22.d);
    // 0x808059C4: ldc1        $f2, 0x7938($fp)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r30, 0X7938);
    // 0x808059C8: mul.d       $f2, $f2, $f30
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 30);
    NAN_CHECK(ctx->f2.d); NAN_CHECK(ctx->f30.d); 
    ctx->f2.d = MUL_D(ctx->f2.d, ctx->f30.d);
    // 0x808059CC: ldc1        $f30, 0x28($sp)
    CHECK_FR(ctx, 30);
    ctx->f30.u64 = LD(ctx->r29, 0X28);
    // 0x808059D0: add.d       $f2, $f2, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f2.d); NAN_CHECK(ctx->f2.d); 
    ctx->f2.d = ctx->f2.d + ctx->f2.d;
    // 0x808059D4: add.d       $f0, $f2, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.d); NAN_CHECK(ctx->f0.d); 
    ctx->f0.d = ctx->f2.d + ctx->f0.d;
    // 0x808059D8: lw          $at, 0x8($s2)
    ctx->r1 = MEM_W(ctx->r18, 0X8);
    // 0x808059DC: subu        $at, $at, $s0
    ctx->r1 = SUB32(ctx->r1, ctx->r16);
    // 0x808059E0: mtc1        $at, $f2
    ctx->f2.u32l = ctx->r1;
    // 0x808059E4: nop

    // 0x808059E8: cvt.d.w     $f2, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    ctx->f2.d = CVT_D_W(ctx->f2.u32l);
    // 0x808059EC: mul.d       $f2, $f2, $f22
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 22);
    NAN_CHECK(ctx->f2.d); NAN_CHECK(ctx->f22.d); 
    ctx->f2.d = MUL_D(ctx->f2.d, ctx->f22.d);
    // 0x808059F0: add.d       $f0, $f2, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.d); NAN_CHECK(ctx->f0.d); 
    ctx->f0.d = ctx->f2.d + ctx->f0.d;
    // 0x808059F4: add.d       $f0, $f0, $f22
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 22);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f22.d); 
    ctx->f0.d = ctx->f0.d + ctx->f22.d;
    // 0x808059F8: mul.d       $f0, $f0, $f30
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 30);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f30.d); 
    ctx->f0.d = MUL_D(ctx->f0.d, ctx->f30.d);
    // 0x808059FC: trunc.w.d   $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    ctx->f0.u32l = TRUNC_W_D(ctx->f0.d);
    // 0x80805A00: mfc1        $at, $f0
    ctx->r1 = (int32_t)ctx->f0.u32l;
    // 0x80805A04: jal         0x80000000
    // 0x80805A08: andi        $a0, $at, 0x3FF
    ctx->r4 = ctx->r1 & 0X3FF;
    func_80003E10_4A10(rdram, ctx);
        goto after_2;
    // 0x80805A08: andi        $a0, $at, 0x3FF
    ctx->r4 = ctx->r1 & 0X3FF;
    after_2:
    // 0x80805A0C: ldc1        $f2, 0x30($sp)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r29, 0X30);
    // 0x80805A10: add.d       $f28, $f28, $f2
    CHECK_FR(ctx, 28);
    CHECK_FR(ctx, 28);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f28.d); NAN_CHECK(ctx->f2.d); 
    ctx->f28.d = ctx->f28.d + ctx->f2.d;
    // 0x80805A14: addiu       $at, $s4, 0x4
    ctx->r1 = ADD32(ctx->r20, 0X4);
    // 0x80805A18: addiu       $s1, $s1, -0x1
    ctx->r17 = ADD32(ctx->r17, -0X1);
    // 0x80805A1C: lwc1        $f10, 0x3C($sp)
    ctx->f10.u32l = MEM_W(ctx->r29, 0X3C);
    // 0x80805A20: add.s       $f0, $f10, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 10);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f10.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = ctx->f10.fl + ctx->f0.fl;
    // 0x80805A24: mul.s       $f0, $f0, $f20
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 20);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f20.fl); 
    ctx->f0.fl = MUL_S(ctx->f0.fl, ctx->f20.fl);
    // 0x80805A28: lw          $v0, 0x58($s2)
    ctx->r2 = MEM_W(ctx->r18, 0X58);
    // 0x80805A2C: addu        $v0, $v0, $s4
    ctx->r2 = ADD32(ctx->r2, ctx->r20);
    // 0x80805A30: swc1        $f0, 0x0($v0)
    MEM_W(0X0, ctx->r2) = ctx->f0.u32l;
    // 0x80805A34: bne         $s1, $zero, L_8080595C
    if (ctx->r17 != 0) {
        // 0x80805A38: or          $s4, $at, $zero
        ctx->r20 = ctx->r1 | 0;
            goto L_8080595C;
    }
    // 0x80805A38: or          $s4, $at, $zero
    ctx->r20 = ctx->r1 | 0;
    // 0x80805A3C: j           L_8080592C
    // 0x80805A40: nop

        goto L_8080592C;
    // 0x80805A40: nop

L_80805A44:
    // 0x80805A44: lw          $s0, 0x40($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X40);
    // 0x80805A48: lw          $s1, 0x44($sp)
    ctx->r17 = MEM_W(ctx->r29, 0X44);
    // 0x80805A4C: lw          $s2, 0x48($sp)
    ctx->r18 = MEM_W(ctx->r29, 0X48);
    // 0x80805A50: lw          $s3, 0x4C($sp)
    ctx->r19 = MEM_W(ctx->r29, 0X4C);
    // 0x80805A54: lw          $s4, 0x50($sp)
    ctx->r20 = MEM_W(ctx->r29, 0X50);
    // 0x80805A58: lw          $s5, 0x54($sp)
    ctx->r21 = MEM_W(ctx->r29, 0X54);
    // 0x80805A5C: lw          $s6, 0x58($sp)
    ctx->r22 = MEM_W(ctx->r29, 0X58);
    // 0x80805A60: lw          $s7, 0x5C($sp)
    ctx->r23 = MEM_W(ctx->r29, 0X5C);
    // 0x80805A64: lw          $fp, 0x60($sp)
    ctx->r30 = MEM_W(ctx->r29, 0X60);
    // 0x80805A68: lw          $ra, 0x64($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X64);
    // 0x80805A6C: ldc1        $f20, 0x68($sp)
    CHECK_FR(ctx, 20);
    ctx->f20.u64 = LD(ctx->r29, 0X68);
    // 0x80805A70: ldc1        $f22, 0x70($sp)
    CHECK_FR(ctx, 22);
    ctx->f22.u64 = LD(ctx->r29, 0X70);
    // 0x80805A74: ldc1        $f24, 0x78($sp)
    CHECK_FR(ctx, 24);
    ctx->f24.u64 = LD(ctx->r29, 0X78);
    // 0x80805A78: ldc1        $f26, 0x80($sp)
    CHECK_FR(ctx, 26);
    ctx->f26.u64 = LD(ctx->r29, 0X80);
    // 0x80805A7C: ldc1        $f28, 0x88($sp)
    CHECK_FR(ctx, 28);
    ctx->f28.u64 = LD(ctx->r29, 0X88);
    // 0x80805A80: ldc1        $f30, 0x90($sp)
    CHECK_FR(ctx, 30);
    ctx->f30.u64 = LD(ctx->r29, 0X90);
    // 0x80805A84: jr          $ra
    // 0x80805A88: addiu       $sp, $sp, 0x98
    ctx->r29 = ADD32(ctx->r29, 0X98);
    return;
    // 0x80805A88: addiu       $sp, $sp, 0x98
    ctx->r29 = ADD32(ctx->r29, 0X98);
;}
RECOMP_FUNC void func_801DD218_6085F8(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x80805A8C: addiu       $sp, $sp, -0x20
    ctx->r29 = ADD32(ctx->r29, -0X20);
    // 0x80805A90: sw          $ra, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r31;
    // 0x80805A94: sw          $a0, 0x20($sp)
    MEM_W(0X20, ctx->r29) = ctx->r4;
    // 0x80805A98: sw          $a1, 0x24($sp)
    MEM_W(0X24, ctx->r29) = ctx->r5;
    // 0x80805A9C: lui         $at, 0x4080
    ctx->r1 = S32(0X4080 << 16);
    // 0x80805AA0: mtc1        $at, $f6
    ctx->f6.u32l = ctx->r1;
    // 0x80805AA4: lwc1        $f4, 0xA0($a0)
    ctx->f4.u32l = MEM_W(ctx->r4, 0XA0);
    // 0x80805AA8: lui         $at, 0x4120
    ctx->r1 = S32(0X4120 << 16);
    // 0x80805AAC: mtc1        $at, $f16
    ctx->f16.u32l = ctx->r1;
    // 0x80805AB0: add.s       $f8, $f4, $f6
    CHECK_FR(ctx, 8);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 6);
    NAN_CHECK(ctx->f4.fl); NAN_CHECK(ctx->f6.fl); 
    ctx->f8.fl = ctx->f4.fl + ctx->f6.fl;
    // 0x80805AB4: or          $a1, $a0, $zero
    ctx->r5 = ctx->r4 | 0;
    // 0x80805AB8: addiu       $t7, $zero, 0x28
    ctx->r15 = ADD32(0, 0X28);
    // 0x80805ABC: swc1        $f8, 0xA0($a0)
    MEM_W(0XA0, ctx->r4) = ctx->f8.u32l;
    // 0x80805AC0: lwc1        $f10, 0xA0($a0)
    ctx->f10.u32l = MEM_W(ctx->r4, 0XA0);
    // 0x80805AC4: lw          $t6, 0x1C($sp)
    ctx->r14 = MEM_W(ctx->r29, 0X1C);
    // 0x80805AC8: c.le.s      $f16, $f10
    CHECK_FR(ctx, 16);
    CHECK_FR(ctx, 10);
    c1cs = ctx->f16.fl <= ctx->f10.fl;
    // 0x80805ACC: nop

    // 0x80805AD0: bc1fl       L_80805AF4
    if (!c1cs) {
        // 0x80805AD4: lui         $at, 0x41F0
        ctx->r1 = S32(0X41F0 << 16);
            goto L_80805AF4;
    }
    goto skip_0;
    // 0x80805AD4: lui         $at, 0x41F0
    ctx->r1 = S32(0X41F0 << 16);
    skip_0:
    // 0x80805AD8: sw          $t7, 0x7C($a0)
    MEM_W(0X7C, ctx->r4) = ctx->r15;
    // 0x80805ADC: lui         $a0, 0x801E
    ctx->r4 = S32(0X801E << 16);
    // 0x80805AE0: addiu       $a0, $a0, -0x30E8
    ctx->r4 = ADD32(ctx->r4, -0X30E8);
    // 0x80805AE4: jal         0x80000000
    // 0x80805AE8: sw          $a1, 0x20($sp)
    MEM_W(0X20, ctx->r29) = ctx->r5;
    func_8003521C_35E1C(rdram, ctx);
        goto after_0;
    // 0x80805AE8: sw          $a1, 0x20($sp)
    MEM_W(0X20, ctx->r29) = ctx->r5;
    after_0:
    // 0x80805AEC: lw          $a1, 0x20($sp)
    ctx->r5 = MEM_W(ctx->r29, 0X20);
    // 0x80805AF0: lui         $at, 0x41F0
    ctx->r1 = S32(0X41F0 << 16);
L_80805AF4:
    // 0x80805AF4: mtc1        $at, $f0
    ctx->f0.u32l = ctx->r1;
    // 0x80805AF8: lui         $at, 0x40A0
    ctx->r1 = S32(0X40A0 << 16);
    // 0x80805AFC: mtc1        $at, $f4
    ctx->f4.u32l = ctx->r1;
    // 0x80805B00: lwc1        $f18, 0x9C($a1)
    ctx->f18.u32l = MEM_W(ctx->r5, 0X9C);
    // 0x80805B04: lui         $at, 0xC20C
    ctx->r1 = S32(0XC20C << 16);
    // 0x80805B08: sub.s       $f6, $f18, $f4
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 18);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f18.fl); NAN_CHECK(ctx->f4.fl); 
    ctx->f6.fl = ctx->f18.fl - ctx->f4.fl;
    // 0x80805B0C: swc1        $f6, 0x9C($a1)
    MEM_W(0X9C, ctx->r5) = ctx->f6.u32l;
    // 0x80805B10: lwc1        $f8, 0x9C($a1)
    ctx->f8.u32l = MEM_W(ctx->r5, 0X9C);
    // 0x80805B14: c.le.s      $f8, $f0
    CHECK_FR(ctx, 8);
    CHECK_FR(ctx, 0);
    c1cs = ctx->f8.fl <= ctx->f0.fl;
    // 0x80805B18: nop

    // 0x80805B1C: bc1fl       L_80805B2C
    if (!c1cs) {
        // 0x80805B20: lw          $t8, 0x94($a1)
        ctx->r24 = MEM_W(ctx->r5, 0X94);
            goto L_80805B2C;
    }
    goto skip_1;
    // 0x80805B20: lw          $t8, 0x94($a1)
    ctx->r24 = MEM_W(ctx->r5, 0X94);
    skip_1:
    // 0x80805B24: swc1        $f0, 0x9C($a1)
    MEM_W(0X9C, ctx->r5) = ctx->f0.u32l;
    // 0x80805B28: lw          $t8, 0x94($a1)
    ctx->r24 = MEM_W(ctx->r5, 0X94);
L_80805B2C:
    // 0x80805B2C: bnel        $t8, $zero, L_80805B70
    if (ctx->r24 != 0) {
        // 0x80805B30: mtc1        $at, $f0
        ctx->f0.u32l = ctx->r1;
            goto L_80805B70;
    }
    goto skip_2;
    // 0x80805B30: mtc1        $at, $f0
    ctx->f0.u32l = ctx->r1;
    skip_2:
    // 0x80805B34: lui         $at, 0x420C
    ctx->r1 = S32(0X420C << 16);
    // 0x80805B38: mtc1        $at, $f0
    ctx->f0.u32l = ctx->r1;
    // 0x80805B3C: lui         $at, 0x3F80
    ctx->r1 = S32(0X3F80 << 16);
    // 0x80805B40: mtc1        $at, $f16
    ctx->f16.u32l = ctx->r1;
    // 0x80805B44: lwc1        $f10, 0x98($a1)
    ctx->f10.u32l = MEM_W(ctx->r5, 0X98);
    // 0x80805B48: sub.s       $f18, $f10, $f16
    CHECK_FR(ctx, 18);
    CHECK_FR(ctx, 10);
    CHECK_FR(ctx, 16);
    NAN_CHECK(ctx->f10.fl); NAN_CHECK(ctx->f16.fl); 
    ctx->f18.fl = ctx->f10.fl - ctx->f16.fl;
    // 0x80805B4C: swc1        $f18, 0x98($a1)
    MEM_W(0X98, ctx->r5) = ctx->f18.u32l;
    // 0x80805B50: lwc1        $f4, 0x98($a1)
    ctx->f4.u32l = MEM_W(ctx->r5, 0X98);
    // 0x80805B54: c.le.s      $f4, $f0
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 0);
    c1cs = ctx->f4.fl <= ctx->f0.fl;
    // 0x80805B58: nop

    // 0x80805B5C: bc1f        L_80805B9C
    if (!c1cs) {
        // 0x80805B60: nop
    
            goto L_80805B9C;
    }
    // 0x80805B60: nop

    // 0x80805B64: b           L_80805B9C
    // 0x80805B68: swc1        $f0, 0x98($a1)
    MEM_W(0X98, ctx->r5) = ctx->f0.u32l;
        goto L_80805B9C;
    // 0x80805B68: swc1        $f0, 0x98($a1)
    MEM_W(0X98, ctx->r5) = ctx->f0.u32l;
    // 0x80805B6C: mtc1        $at, $f0
    ctx->f0.u32l = ctx->r1;
L_80805B70:
    // 0x80805B70: lui         $at, 0x3F80
    ctx->r1 = S32(0X3F80 << 16);
    // 0x80805B74: mtc1        $at, $f8
    ctx->f8.u32l = ctx->r1;
    // 0x80805B78: lwc1        $f6, 0x98($a1)
    ctx->f6.u32l = MEM_W(ctx->r5, 0X98);
    // 0x80805B7C: add.s       $f10, $f6, $f8
    CHECK_FR(ctx, 10);
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 8);
    NAN_CHECK(ctx->f6.fl); NAN_CHECK(ctx->f8.fl); 
    ctx->f10.fl = ctx->f6.fl + ctx->f8.fl;
    // 0x80805B80: swc1        $f10, 0x98($a1)
    MEM_W(0X98, ctx->r5) = ctx->f10.u32l;
    // 0x80805B84: lwc1        $f16, 0x98($a1)
    ctx->f16.u32l = MEM_W(ctx->r5, 0X98);
    // 0x80805B88: c.le.s      $f0, $f16
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 16);
    c1cs = ctx->f0.fl <= ctx->f16.fl;
    // 0x80805B8C: nop

    // 0x80805B90: bc1f        L_80805B9C
    if (!c1cs) {
        // 0x80805B94: nop
    
            goto L_80805B9C;
    }
    // 0x80805B94: nop

    // 0x80805B98: swc1        $f0, 0x98($a1)
    MEM_W(0X98, ctx->r5) = ctx->f0.u32l;
L_80805B9C:
    // 0x80805B9C: jal         0x80000000
    // 0x80805BA0: or          $a0, $a1, $zero
    ctx->r4 = ctx->r5 | 0;
    func_801DD3DC_6087BC(rdram, ctx);
        goto after_1;
    // 0x80805BA0: or          $a0, $a1, $zero
    ctx->r4 = ctx->r5 | 0;
    after_1:
    // 0x80805BA4: lw          $ra, 0x14($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X14);
    // 0x80805BA8: addiu       $sp, $sp, 0x20
    ctx->r29 = ADD32(ctx->r29, 0X20);
    // 0x80805BAC: jr          $ra
    // 0x80805BB0: nop

    return;
    // 0x80805BB0: nop

    // 0x80805BB4: jr          $ra
    // 0x80805BB8: nop

    return;
    // 0x80805BB8: nop

;}
RECOMP_FUNC void func_801DD134_608514(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x80805BBC: addiu       $sp, $sp, -0x20
    ctx->r29 = ADD32(ctx->r29, -0X20);
    // 0x80805BC0: sw          $ra, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r31;
    // 0x80805BC4: sw          $a1, 0x24($sp)
    MEM_W(0X24, ctx->r29) = ctx->r5;
    // 0x80805BC8: lw          $t6, 0x7C($a0)
    ctx->r14 = MEM_W(ctx->r4, 0X7C);
    // 0x80805BCC: lui         $at, 0x40A0
    ctx->r1 = S32(0X40A0 << 16);
    // 0x80805BD0: beql        $t6, $zero, L_80805C1C
    if (ctx->r14 == 0) {
        // 0x80805BD4: mtc1        $at, $f0
        ctx->f0.u32l = ctx->r1;
            goto L_80805C1C;
    }
    goto skip_0;
    // 0x80805BD4: mtc1        $at, $f0
    ctx->f0.u32l = ctx->r1;
    skip_0:
    // 0x80805BD8: lui         $at, 0x4170
    ctx->r1 = S32(0X4170 << 16);
    // 0x80805BDC: mtc1        $at, $f0
    ctx->f0.u32l = ctx->r1;
    // 0x80805BE0: lwc1        $f4, 0x9C($a0)
    ctx->f4.u32l = MEM_W(ctx->r4, 0X9C);
    // 0x80805BE4: lw          $t7, 0x94($a0)
    ctx->r15 = MEM_W(ctx->r4, 0X94);
    // 0x80805BE8: sub.s       $f6, $f4, $f0
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f4.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f6.fl = ctx->f4.fl - ctx->f0.fl;
    // 0x80805BEC: bne         $t7, $zero, L_80805C04
    if (ctx->r15 != 0) {
        // 0x80805BF0: swc1        $f6, 0x9C($a0)
        MEM_W(0X9C, ctx->r4) = ctx->f6.u32l;
            goto L_80805C04;
    }
    // 0x80805BF0: swc1        $f6, 0x9C($a0)
    MEM_W(0X9C, ctx->r4) = ctx->f6.u32l;
    // 0x80805BF4: lwc1        $f8, 0x98($a0)
    ctx->f8.u32l = MEM_W(ctx->r4, 0X98);
    // 0x80805BF8: sub.s       $f10, $f8, $f0
    CHECK_FR(ctx, 10);
    CHECK_FR(ctx, 8);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f8.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f10.fl = ctx->f8.fl - ctx->f0.fl;
    // 0x80805BFC: b           L_80805C10
    // 0x80805C00: swc1        $f10, 0x98($a0)
    MEM_W(0X98, ctx->r4) = ctx->f10.u32l;
        goto L_80805C10;
    // 0x80805C00: swc1        $f10, 0x98($a0)
    MEM_W(0X98, ctx->r4) = ctx->f10.u32l;
L_80805C04:
    // 0x80805C04: lwc1        $f16, 0x98($a0)
    ctx->f16.u32l = MEM_W(ctx->r4, 0X98);
    // 0x80805C08: add.s       $f18, $f16, $f0
    CHECK_FR(ctx, 18);
    CHECK_FR(ctx, 16);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f16.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f18.fl = ctx->f16.fl + ctx->f0.fl;
    // 0x80805C0C: swc1        $f18, 0x98($a0)
    MEM_W(0X98, ctx->r4) = ctx->f18.u32l;
L_80805C10:
    // 0x80805C10: lw          $v0, 0x1C($sp)
    ctx->r2 = MEM_W(ctx->r29, 0X1C);
    // 0x80805C14: b           L_80805C4C
    // 0x80805C18: mtc1        $at, $f0
    ctx->f0.u32l = ctx->r1;
        goto L_80805C4C;
    // 0x80805C18: mtc1        $at, $f0
    ctx->f0.u32l = ctx->r1;
L_80805C1C:
    // 0x80805C1C: lwc1        $f4, 0x9C($a0)
    ctx->f4.u32l = MEM_W(ctx->r4, 0X9C);
    // 0x80805C20: lw          $t8, 0x94($a0)
    ctx->r24 = MEM_W(ctx->r4, 0X94);
    // 0x80805C24: sub.s       $f6, $f4, $f0
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f4.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f6.fl = ctx->f4.fl - ctx->f0.fl;
    // 0x80805C28: bne         $t8, $zero, L_80805C40
    if (ctx->r24 != 0) {
        // 0x80805C2C: swc1        $f6, 0x9C($a0)
        MEM_W(0X9C, ctx->r4) = ctx->f6.u32l;
            goto L_80805C40;
    }
    // 0x80805C2C: swc1        $f6, 0x9C($a0)
    MEM_W(0X9C, ctx->r4) = ctx->f6.u32l;
    // 0x80805C30: lwc1        $f8, 0x98($a0)
    ctx->f8.u32l = MEM_W(ctx->r4, 0X98);
    // 0x80805C34: sub.s       $f10, $f8, $f0
    CHECK_FR(ctx, 10);
    CHECK_FR(ctx, 8);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f8.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f10.fl = ctx->f8.fl - ctx->f0.fl;
    // 0x80805C38: b           L_80805C4C
    // 0x80805C3C: swc1        $f10, 0x98($a0)
    MEM_W(0X98, ctx->r4) = ctx->f10.u32l;
        goto L_80805C4C;
    // 0x80805C3C: swc1        $f10, 0x98($a0)
    MEM_W(0X98, ctx->r4) = ctx->f10.u32l;
L_80805C40:
    // 0x80805C40: lwc1        $f16, 0x98($a0)
    ctx->f16.u32l = MEM_W(ctx->r4, 0X98);
    // 0x80805C44: add.s       $f18, $f16, $f0
    CHECK_FR(ctx, 18);
    CHECK_FR(ctx, 16);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f16.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f18.fl = ctx->f16.fl + ctx->f0.fl;
    // 0x80805C48: swc1        $f18, 0x98($a0)
    MEM_W(0X98, ctx->r4) = ctx->f18.u32l;
L_80805C4C:
    // 0x80805C4C: mtc1        $zero, $f4
    ctx->f4.u32l = 0;
    // 0x80805C50: lwc1        $f6, 0x9C($a0)
    ctx->f6.u32l = MEM_W(ctx->r4, 0X9C);
    // 0x80805C54: lui         $v0, 0x8021
    ctx->r2 = S32(0X8021 << 16);
    // 0x80805C58: c.le.s      $f6, $f4
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 4);
    c1cs = ctx->f6.fl <= ctx->f4.fl;
    // 0x80805C5C: nop

    // 0x80805C60: bc1f        L_80805C84
    if (!c1cs) {
        // 0x80805C64: nop
    
            goto L_80805C84;
    }
    // 0x80805C64: nop

    // 0x80805C68: lw          $v0, -0x1130($v0)
    ctx->r2 = MEM_W(ctx->r2, -0X1130);
    // 0x80805C6C: addiu       $v0, $v0, 0x140
    ctx->r2 = ADD32(ctx->r2, 0X140);
    // 0x80805C70: sb          $zero, 0xC($v0)
    MEM_B(0XC, ctx->r2) = 0;
    // 0x80805C74: jal         0x80000000
    // 0x80805C78: sb          $zero, 0xD($v0)
    MEM_B(0XD, ctx->r2) = 0;
    func_80034ED4_35AD4(rdram, ctx);
        goto after_0;
    // 0x80805C78: sb          $zero, 0xD($v0)
    MEM_B(0XD, ctx->r2) = 0;
    after_0:
    // 0x80805C7C: b           L_80805C90
    // 0x80805C80: lw          $ra, 0x14($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X14);
        goto L_80805C90;
    // 0x80805C80: lw          $ra, 0x14($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X14);
L_80805C84:
    // 0x80805C84: jal         0x80000000
    // 0x80805C88: nop

    func_801DD3DC_6087BC(rdram, ctx);
        goto after_1;
    // 0x80805C88: nop

    after_1:
    // 0x80805C8C: lw          $ra, 0x14($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X14);
L_80805C90:
    // 0x80805C90: addiu       $sp, $sp, 0x20
    ctx->r29 = ADD32(ctx->r29, 0X20);
    // 0x80805C94: jr          $ra
    // 0x80805C98: nop

    return;
    // 0x80805C98: nop

;}
RECOMP_FUNC void func_801EBF48_5A7E58(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x80805C9C: addiu       $sp, $sp, -0xE0
    ctx->r29 = ADD32(ctx->r29, -0XE0);
    // 0x80805CA0: sw          $ra, 0x3C($sp)
    MEM_W(0X3C, ctx->r29) = ctx->r31;
    // 0x80805CA4: sw          $s2, 0x38($sp)
    MEM_W(0X38, ctx->r29) = ctx->r18;
    // 0x80805CA8: sw          $s1, 0x34($sp)
    MEM_W(0X34, ctx->r29) = ctx->r17;
    // 0x80805CAC: sw          $s0, 0x30($sp)
    MEM_W(0X30, ctx->r29) = ctx->r16;
    // 0x80805CB0: sw          $a1, 0xE4($sp)
    MEM_W(0XE4, ctx->r29) = ctx->r5;
    // 0x80805CB4: sw          $a2, 0xE8($sp)
    MEM_W(0XE8, ctx->r29) = ctx->r6;
    // 0x80805CB8: sw          $a3, 0xEC($sp)
    MEM_W(0XEC, ctx->r29) = ctx->r7;
    // 0x80805CBC: lw          $s0, 0x18($a0)
    ctx->r16 = MEM_W(ctx->r4, 0X18);
    // 0x80805CC0: lw          $v1, 0x5C($a0)
    ctx->r3 = MEM_W(ctx->r4, 0X5C);
    // 0x80805CC4: or          $s1, $a0, $zero
    ctx->r17 = ctx->r4 | 0;
    // 0x80805CC8: lw          $t6, 0x0($s0)
    ctx->r14 = MEM_W(ctx->r16, 0X0);
    // 0x80805CCC: lw          $s2, 0x18($v1)
    ctx->r18 = MEM_W(ctx->r3, 0X18);
    // 0x80805CD0: lw          $t7, 0x0($t6)
    ctx->r15 = MEM_W(ctx->r14, 0X0);
    // 0x80805CD4: sw          $t7, 0xCC($sp)
    MEM_W(0XCC, ctx->r29) = ctx->r15;
    // 0x80805CD8: lbu         $t8, 0x60($a0)
    ctx->r24 = MEM_BU(ctx->r4, 0X60);
    // 0x80805CDC: sltiu       $at, $t8, 0x5
    ctx->r1 = ctx->r24 < 0X5 ? 1 : 0;
    // 0x80805CE0: beq         $at, $zero, L_80806154
    if (ctx->r1 == 0) {
        // 0x80805CE4: sll         $t8, $t8, 2
        ctx->r24 = S32(ctx->r24 << 2);
            goto L_80806154;
    }
    // 0x80805CE4: sll         $t8, $t8, 2
    ctx->r24 = S32(ctx->r24 << 2);
    // 0x80805CE8: lui         $at, 0x8089
    ctx->r1 = S32(0X8089 << 16);
    // 0x80805CEC: addu        $at, $at, $t8
    gpr jr_addend_80805CF4 = ctx->r24;
    ctx->r1 = ADD32(ctx->r1, ctx->r24);
    // 0x80805CF0: lw          $t8, -0x3430($at)
    ctx->r24 = ADD32(ctx->r1, -0X3430);
    // 0x80805CF4: jr          $t8
    // 0x80805CF8: nop

    switch (jr_addend_80805CF4 >> 2) {
        case 0: goto L_80805CFC; break;
        case 1: goto L_80805DEC; break;
        case 2: goto L_80805F88; break;
        case 3: goto L_80805FDC; break;
        case 4: goto L_808060A8; break;
        default: switch_error(__func__, 0x80805CF4, 0x8088CBD0);
    }
    // 0x80805CF8: nop

L_80805CFC:
    // 0x80805CFC: addiu       $a0, $zero, -0x1
    ctx->r4 = ADD32(0, -0X1);
    // 0x80805D00: jal         0x80000000
    // 0x80805D04: sw          $v1, 0xD4($sp)
    MEM_W(0XD4, ctx->r29) = ctx->r3;
    func_801DCCF0_598C00(rdram, ctx);
        goto after_0;
    // 0x80805D04: sw          $v1, 0xD4($sp)
    MEM_W(0XD4, ctx->r29) = ctx->r3;
    after_0:
    // 0x80805D08: or          $a0, $s2, $zero
    ctx->r4 = ctx->r18 | 0;
    // 0x80805D0C: jal         0x80000000
    // 0x80805D10: or          $a1, $s0, $zero
    ctx->r5 = ctx->r16 | 0;
    func_801EE28C_5AA19C(rdram, ctx);
        goto after_1;
    // 0x80805D10: or          $a1, $s0, $zero
    ctx->r5 = ctx->r16 | 0;
    after_1:
    // 0x80805D14: lwc1        $f4, 0xEC($sp)
    ctx->f4.u32l = MEM_W(ctx->r29, 0XEC);
    // 0x80805D18: or          $a0, $s2, $zero
    ctx->r4 = ctx->r18 | 0;
    // 0x80805D1C: or          $a1, $s0, $zero
    ctx->r5 = ctx->r16 | 0;
    // 0x80805D20: lw          $a2, 0xE4($sp)
    ctx->r6 = MEM_W(ctx->r29, 0XE4);
    // 0x80805D24: lw          $a3, 0xE8($sp)
    ctx->r7 = MEM_W(ctx->r29, 0XE8);
    // 0x80805D28: jal         0x80000000
    // 0x80805D2C: swc1        $f4, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->f4.u32l;
    func_801EE530_5AA440(rdram, ctx);
        goto after_2;
    // 0x80805D2C: swc1        $f4, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->f4.u32l;
    after_2:
    // 0x80805D30: addiu       $t9, $zero, 0x1E
    ctx->r25 = ADD32(0, 0X1E);
    // 0x80805D34: sw          $t9, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r25;
    // 0x80805D38: or          $a0, $s1, $zero
    ctx->r4 = ctx->r17 | 0;
    // 0x80805D3C: addiu       $a1, $zero, 0x2
    ctx->r5 = ADD32(0, 0X2);
    // 0x80805D40: addiu       $a2, $zero, -0x1
    ctx->r6 = ADD32(0, -0X1);
    // 0x80805D44: addiu       $a3, $zero, 0x1C
    ctx->r7 = ADD32(0, 0X1C);
    // 0x80805D48: sw          $zero, 0x14($sp)
    MEM_W(0X14, ctx->r29) = 0;
    // 0x80805D4C: jal         0x80000000
    // 0x80805D50: sw          $zero, 0x18($sp)
    MEM_W(0X18, ctx->r29) = 0;
    func_801EE228_5AA138(rdram, ctx);
        goto after_3;
    // 0x80805D50: sw          $zero, 0x18($sp)
    MEM_W(0X18, ctx->r29) = 0;
    after_3:
    // 0x80805D54: lw          $v1, 0xD4($sp)
    ctx->r3 = MEM_W(ctx->r29, 0XD4);
    // 0x80805D58: lui         $at, 0x40A0
    ctx->r1 = S32(0X40A0 << 16);
    // 0x80805D5C: mtc1        $at, $f10
    ctx->f10.u32l = ctx->r1;
    // 0x80805D60: lwc1        $f6, 0x68($v1)
    ctx->f6.u32l = MEM_W(ctx->r3, 0X68);
    // 0x80805D64: lui         $at, 0x4040
    ctx->r1 = S32(0X4040 << 16);
    // 0x80805D68: mtc1        $at, $f4
    ctx->f4.u32l = ctx->r1;
    // 0x80805D6C: swc1        $f6, 0xBC($sp)
    MEM_W(0XBC, ctx->r29) = ctx->f6.u32l;
    // 0x80805D70: lwc1        $f8, 0x6C($v1)
    ctx->f8.u32l = MEM_W(ctx->r3, 0X6C);
    // 0x80805D74: addiu       $t1, $sp, 0xB8
    ctx->r9 = ADD32(ctx->r29, 0XB8);
    // 0x80805D78: addiu       $t2, $sp, 0xB4
    ctx->r10 = ADD32(ctx->r29, 0XB4);
    // 0x80805D7C: add.s       $f16, $f8, $f10
    CHECK_FR(ctx, 16);
    CHECK_FR(ctx, 8);
    CHECK_FR(ctx, 10);
    NAN_CHECK(ctx->f8.fl); NAN_CHECK(ctx->f10.fl); 
    ctx->f16.fl = ctx->f8.fl + ctx->f10.fl;
    // 0x80805D80: addiu       $a3, $sp, 0xBC
    ctx->r7 = ADD32(ctx->r29, 0XBC);
    // 0x80805D84: swc1        $f16, 0xB8($sp)
    MEM_W(0XB8, ctx->r29) = ctx->f16.u32l;
    // 0x80805D88: lwc1        $f18, 0x70($v1)
    ctx->f18.u32l = MEM_W(ctx->r3, 0X70);
    // 0x80805D8C: add.s       $f6, $f18, $f4
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 18);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f18.fl); NAN_CHECK(ctx->f4.fl); 
    ctx->f6.fl = ctx->f18.fl + ctx->f4.fl;
    // 0x80805D90: swc1        $f6, 0xB4($sp)
    MEM_W(0XB4, ctx->r29) = ctx->f6.u32l;
    // 0x80805D94: lhu         $a2, 0x18($s2)
    ctx->r6 = MEM_HU(ctx->r18, 0X18);
    // 0x80805D98: lhu         $a1, 0x16($s2)
    ctx->r5 = MEM_HU(ctx->r18, 0X16);
    // 0x80805D9C: lhu         $a0, 0x14($s2)
    ctx->r4 = MEM_HU(ctx->r18, 0X14);
    // 0x80805DA0: sw          $t2, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r10;
    // 0x80805DA4: jal         0x80000000
    // 0x80805DA8: sw          $t1, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r9;
    func_80033898_34498(rdram, ctx);
        goto after_4;
    // 0x80805DA8: sw          $t1, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r9;
    after_4:
    // 0x80805DAC: lwc1        $f8, 0xBC($sp)
    ctx->f8.u32l = MEM_W(ctx->r29, 0XBC);
    // 0x80805DB0: lbu         $t4, 0x60($s1)
    ctx->r12 = MEM_BU(ctx->r17, 0X60);
    // 0x80805DB4: addiu       $t3, $zero, 0x5A
    ctx->r11 = ADD32(0, 0X5A);
    // 0x80805DB8: swc1        $f8, 0x6C($s1)
    MEM_W(0X6C, ctx->r17) = ctx->f8.u32l;
    // 0x80805DBC: lwc1        $f10, 0xB8($sp)
    ctx->f10.u32l = MEM_W(ctx->r29, 0XB8);
    // 0x80805DC0: addiu       $t5, $t4, 0x1
    ctx->r13 = ADD32(ctx->r12, 0X1);
    // 0x80805DC4: or          $a0, $s0, $zero
    ctx->r4 = ctx->r16 | 0;
    // 0x80805DC8: swc1        $f10, 0x70($s1)
    MEM_W(0X70, ctx->r17) = ctx->f10.u32l;
    // 0x80805DCC: lwc1        $f16, 0xB4($sp)
    ctx->f16.u32l = MEM_W(ctx->r29, 0XB4);
    // 0x80805DD0: sh          $t3, 0x62($s1)
    MEM_H(0X62, ctx->r17) = ctx->r11;
    // 0x80805DD4: sb          $t5, 0x60($s1)
    MEM_B(0X60, ctx->r17) = ctx->r13;
    // 0x80805DD8: swc1        $f16, 0x74($s1)
    MEM_W(0X74, ctx->r17) = ctx->f16.u32l;
    // 0x80805DDC: jal         0x80000000
    // 0x80805DE0: lw          $a1, 0xCC($sp)
    ctx->r5 = MEM_W(ctx->r29, 0XCC);
    func_801EE160_5AA070(rdram, ctx);
        goto after_5;
    // 0x80805DE0: lw          $a1, 0xCC($sp)
    ctx->r5 = MEM_W(ctx->r29, 0XCC);
    after_5:
    // 0x80805DE4: b           L_80806158
    // 0x80805DE8: lw          $ra, 0x3C($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X3C);
        goto L_80806158;
    // 0x80805DE8: lw          $ra, 0x3C($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X3C);
L_80805DEC:
    // 0x80805DEC: lhu         $t6, 0x62($s1)
    ctx->r14 = MEM_HU(ctx->r17, 0X62);
    // 0x80805DF0: addiu       $t9, $zero, 0x1
    ctx->r25 = ADD32(0, 0X1);
    // 0x80805DF4: lui         $at, 0x8021
    ctx->r1 = S32(0X8021 << 16);
    // 0x80805DF8: addiu       $t7, $t6, -0x1
    ctx->r15 = ADD32(ctx->r14, -0X1);
    // 0x80805DFC: andi        $t8, $t7, 0xFFFF
    ctx->r24 = ctx->r15 & 0XFFFF;
    // 0x80805E00: bgtz        $t8, L_80805E10
    if (SIGNED(ctx->r24) > 0) {
        // 0x80805E04: sh          $t7, 0x62($s1)
        MEM_H(0X62, ctx->r17) = ctx->r15;
            goto L_80805E10;
    }
    // 0x80805E04: sh          $t7, 0x62($s1)
    MEM_H(0X62, ctx->r17) = ctx->r15;
    // 0x80805E08: b           L_80806154
    // 0x80805E0C: sb          $t9, 0x65($s1)
    MEM_B(0X65, ctx->r17) = ctx->r25;
        goto L_80806154;
    // 0x80805E0C: sb          $t9, 0x65($s1)
    MEM_B(0X65, ctx->r17) = ctx->r25;
L_80805E10:
    // 0x80805E10: lwc1        $f18, 0x70($s1)
    ctx->f18.u32l = MEM_W(ctx->r17, 0X70);
    // 0x80805E14: lwc1        $f4, -0x458C($at)
    ctx->f4.u32l = MEM_W(ctx->r1, -0X458C);
    // 0x80805E18: lwc1        $f10, 0x6C($s1)
    ctx->f10.u32l = MEM_W(ctx->r17, 0X6C);
    // 0x80805E1C: add.s       $f6, $f18, $f4
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 18);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f18.fl); NAN_CHECK(ctx->f4.fl); 
    ctx->f6.fl = ctx->f18.fl + ctx->f4.fl;
    // 0x80805E20: swc1        $f6, 0x70($s1)
    MEM_W(0X70, ctx->r17) = ctx->f6.u32l;
    // 0x80805E24: lwc1        $f8, 0x8($s0)
    ctx->f8.u32l = MEM_W(ctx->r16, 0X8);
    // 0x80805E28: lwc1        $f18, 0xC($s0)
    ctx->f18.u32l = MEM_W(ctx->r16, 0XC);
    // 0x80805E2C: add.s       $f16, $f8, $f10
    CHECK_FR(ctx, 16);
    CHECK_FR(ctx, 8);
    CHECK_FR(ctx, 10);
    NAN_CHECK(ctx->f8.fl); NAN_CHECK(ctx->f10.fl); 
    ctx->f16.fl = ctx->f8.fl + ctx->f10.fl;
    // 0x80805E30: lwc1        $f8, 0x10($s0)
    ctx->f8.u32l = MEM_W(ctx->r16, 0X10);
    // 0x80805E34: swc1        $f16, 0x8($s0)
    MEM_W(0X8, ctx->r16) = ctx->f16.u32l;
    // 0x80805E38: lwc1        $f4, 0x70($s1)
    ctx->f4.u32l = MEM_W(ctx->r17, 0X70);
    // 0x80805E3C: add.s       $f6, $f18, $f4
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 18);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f18.fl); NAN_CHECK(ctx->f4.fl); 
    ctx->f6.fl = ctx->f18.fl + ctx->f4.fl;
    // 0x80805E40: swc1        $f6, 0xC($s0)
    MEM_W(0XC, ctx->r16) = ctx->f6.u32l;
    // 0x80805E44: lwc1        $f10, 0x74($s1)
    ctx->f10.u32l = MEM_W(ctx->r17, 0X74);
    // 0x80805E48: add.s       $f16, $f8, $f10
    CHECK_FR(ctx, 16);
    CHECK_FR(ctx, 8);
    CHECK_FR(ctx, 10);
    NAN_CHECK(ctx->f8.fl); NAN_CHECK(ctx->f10.fl); 
    ctx->f16.fl = ctx->f8.fl + ctx->f10.fl;
    // 0x80805E4C: swc1        $f16, 0x10($s0)
    MEM_W(0X10, ctx->r16) = ctx->f16.u32l;
    // 0x80805E50: lw          $t1, 0x34($s1)
    ctx->r9 = MEM_W(ctx->r17, 0X34);
    // 0x80805E54: beql        $t1, $zero, L_80805E70
    if (ctx->r9 == 0) {
        // 0x80805E58: lwc1        $f18, 0x6C($s1)
        ctx->f18.u32l = MEM_W(ctx->r17, 0X6C);
            goto L_80805E70;
    }
    goto skip_0;
    // 0x80805E58: lwc1        $f18, 0x6C($s1)
    ctx->f18.u32l = MEM_W(ctx->r17, 0X6C);
    skip_0:
    // 0x80805E5C: lbu         $t2, 0x60($s1)
    ctx->r10 = MEM_BU(ctx->r17, 0X60);
    // 0x80805E60: addiu       $t3, $t2, 0x1
    ctx->r11 = ADD32(ctx->r10, 0X1);
    // 0x80805E64: b           L_80806154
    // 0x80805E68: sb          $t3, 0x60($s1)
    MEM_B(0X60, ctx->r17) = ctx->r11;
        goto L_80806154;
    // 0x80805E68: sb          $t3, 0x60($s1)
    MEM_B(0X60, ctx->r17) = ctx->r11;
    // 0x80805E6C: lwc1        $f18, 0x6C($s1)
    ctx->f18.u32l = MEM_W(ctx->r17, 0X6C);
L_80805E70:
    // 0x80805E70: addiu       $a0, $sp, 0x60
    ctx->r4 = ADD32(ctx->r29, 0X60);
    // 0x80805E74: swc1        $f18, 0x60($sp)
    MEM_W(0X60, ctx->r29) = ctx->f18.u32l;
    // 0x80805E78: lwc1        $f4, 0x70($s1)
    ctx->f4.u32l = MEM_W(ctx->r17, 0X70);
    // 0x80805E7C: swc1        $f4, 0x64($sp)
    MEM_W(0X64, ctx->r29) = ctx->f4.u32l;
    // 0x80805E80: lwc1        $f6, 0x74($s1)
    ctx->f6.u32l = MEM_W(ctx->r17, 0X74);
    // 0x80805E84: jal         0x80000000
    // 0x80805E88: swc1        $f6, 0x68($sp)
    MEM_W(0X68, ctx->r29) = ctx->f6.u32l;
    func_8001D394_1DF94(rdram, ctx);
        goto after_6;
    // 0x80805E88: swc1        $f6, 0x68($sp)
    MEM_W(0X68, ctx->r29) = ctx->f6.u32l;
    after_6:
    // 0x80805E8C: lui         $at, 0x41F0
    ctx->r1 = S32(0X41F0 << 16);
    // 0x80805E90: mtc1        $at, $f0
    ctx->f0.u32l = ctx->r1;
    // 0x80805E94: lwc1        $f10, 0x1C($s0)
    ctx->f10.u32l = MEM_W(ctx->r16, 0X1C);
    // 0x80805E98: lwc1        $f8, 0x60($sp)
    ctx->f8.u32l = MEM_W(ctx->r29, 0X60);
    // 0x80805E9C: lwc1        $f4, 0x64($sp)
    ctx->f4.u32l = MEM_W(ctx->r29, 0X64);
    // 0x80805EA0: mul.s       $f16, $f0, $f10
    CHECK_FR(ctx, 16);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 10);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f10.fl); 
    ctx->f16.fl = MUL_S(ctx->f0.fl, ctx->f10.fl);
    // 0x80805EA4: addiu       $a0, $sp, 0x6C
    ctx->r4 = ADD32(ctx->r29, 0X6C);
    // 0x80805EA8: mul.s       $f18, $f8, $f16
    CHECK_FR(ctx, 18);
    CHECK_FR(ctx, 8);
    CHECK_FR(ctx, 16);
    NAN_CHECK(ctx->f8.fl); NAN_CHECK(ctx->f16.fl); 
    ctx->f18.fl = MUL_S(ctx->f8.fl, ctx->f16.fl);
    // 0x80805EAC: lwc1        $f16, 0x68($sp)
    ctx->f16.u32l = MEM_W(ctx->r29, 0X68);
    // 0x80805EB0: swc1        $f18, 0x60($sp)
    MEM_W(0X60, ctx->r29) = ctx->f18.u32l;
    // 0x80805EB4: lwc1        $f6, 0x20($s0)
    ctx->f6.u32l = MEM_W(ctx->r16, 0X20);
    // 0x80805EB8: mul.s       $f10, $f0, $f6
    CHECK_FR(ctx, 10);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 6);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f6.fl); 
    ctx->f10.fl = MUL_S(ctx->f0.fl, ctx->f6.fl);
    // 0x80805EBC: nop

    // 0x80805EC0: mul.s       $f8, $f4, $f10
    CHECK_FR(ctx, 8);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 10);
    NAN_CHECK(ctx->f4.fl); NAN_CHECK(ctx->f10.fl); 
    ctx->f8.fl = MUL_S(ctx->f4.fl, ctx->f10.fl);
    // 0x80805EC4: swc1        $f8, 0x64($sp)
    MEM_W(0X64, ctx->r29) = ctx->f8.u32l;
    // 0x80805EC8: lwc1        $f6, 0x24($s0)
    ctx->f6.u32l = MEM_W(ctx->r16, 0X24);
    // 0x80805ECC: mul.s       $f4, $f0, $f6
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 6);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f6.fl); 
    ctx->f4.fl = MUL_S(ctx->f0.fl, ctx->f6.fl);
    // 0x80805ED0: nop

    // 0x80805ED4: mul.s       $f10, $f16, $f4
    CHECK_FR(ctx, 10);
    CHECK_FR(ctx, 16);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f16.fl); NAN_CHECK(ctx->f4.fl); 
    ctx->f10.fl = MUL_S(ctx->f16.fl, ctx->f4.fl);
    // 0x80805ED8: swc1        $f10, 0x68($sp)
    MEM_W(0X68, ctx->r29) = ctx->f10.u32l;
    // 0x80805EDC: lwc1        $f6, 0x8($s0)
    ctx->f6.u32l = MEM_W(ctx->r16, 0X8);
    // 0x80805EE0: add.s       $f16, $f18, $f6
    CHECK_FR(ctx, 16);
    CHECK_FR(ctx, 18);
    CHECK_FR(ctx, 6);
    NAN_CHECK(ctx->f18.fl); NAN_CHECK(ctx->f6.fl); 
    ctx->f16.fl = ctx->f18.fl + ctx->f6.fl;
    // 0x80805EE4: swc1        $f16, 0x60($sp)
    MEM_W(0X60, ctx->r29) = ctx->f16.u32l;
    // 0x80805EE8: lwc1        $f4, 0xC($s0)
    ctx->f4.u32l = MEM_W(ctx->r16, 0XC);
    // 0x80805EEC: mfc1        $a1, $f16
    ctx->r5 = (int32_t)ctx->f16.u32l;
    // 0x80805EF0: add.s       $f18, $f8, $f4
    CHECK_FR(ctx, 18);
    CHECK_FR(ctx, 8);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f8.fl); NAN_CHECK(ctx->f4.fl); 
    ctx->f18.fl = ctx->f8.fl + ctx->f4.fl;
    // 0x80805EF4: swc1        $f18, 0x64($sp)
    MEM_W(0X64, ctx->r29) = ctx->f18.u32l;
    // 0x80805EF8: lwc1        $f6, 0x10($s0)
    ctx->f6.u32l = MEM_W(ctx->r16, 0X10);
    // 0x80805EFC: mfc1        $a2, $f18
    ctx->r6 = (int32_t)ctx->f18.u32l;
    // 0x80805F00: add.s       $f8, $f10, $f6
    CHECK_FR(ctx, 8);
    CHECK_FR(ctx, 10);
    CHECK_FR(ctx, 6);
    NAN_CHECK(ctx->f10.fl); NAN_CHECK(ctx->f6.fl); 
    ctx->f8.fl = ctx->f10.fl + ctx->f6.fl;
    // 0x80805F04: swc1        $f8, 0x68($sp)
    MEM_W(0X68, ctx->r29) = ctx->f8.u32l;
    // 0x80805F08: lwc1        $f4, 0x6C($s1)
    ctx->f4.u32l = MEM_W(ctx->r17, 0X6C);
    // 0x80805F0C: mfc1        $a3, $f8
    ctx->r7 = (int32_t)ctx->f8.u32l;
    // 0x80805F10: swc1        $f4, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->f4.u32l;
    // 0x80805F14: lwc1        $f10, 0x70($s1)
    ctx->f10.u32l = MEM_W(ctx->r17, 0X70);
    // 0x80805F18: swc1        $f10, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->f10.u32l;
    // 0x80805F1C: lwc1        $f6, 0x74($s1)
    ctx->f6.u32l = MEM_W(ctx->r17, 0X74);
    // 0x80805F20: jal         0x80000000
    // 0x80805F24: swc1        $f6, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->f6.u32l;
    func_8002A458_2B058(rdram, ctx);
        goto after_7;
    // 0x80805F24: swc1        $f6, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->f6.u32l;
    after_7:
    // 0x80805F28: lh          $t4, 0xA4($sp)
    ctx->r12 = MEM_H(ctx->r29, 0XA4);
    // 0x80805F2C: addiu       $at, $zero, 0x7FFF
    ctx->r1 = ADD32(0, 0X7FFF);
    // 0x80805F30: lwc1        $f18, 0x84($sp)
    ctx->f18.u32l = MEM_W(ctx->r29, 0X84);
    // 0x80805F34: bne         $t4, $at, L_80805F78
    if (ctx->r12 != ctx->r1) {
        // 0x80805F38: or          $a0, $s0, $zero
        ctx->r4 = ctx->r16 | 0;
            goto L_80805F78;
    }
    // 0x80805F38: or          $a0, $s0, $zero
    ctx->r4 = ctx->r16 | 0;
    // 0x80805F3C: lwc1        $f16, 0x8($s0)
    ctx->f16.u32l = MEM_W(ctx->r16, 0X8);
    // 0x80805F40: lwc1        $f4, 0xC($s0)
    ctx->f4.u32l = MEM_W(ctx->r16, 0XC);
    // 0x80805F44: add.s       $f8, $f16, $f18
    CHECK_FR(ctx, 8);
    CHECK_FR(ctx, 16);
    CHECK_FR(ctx, 18);
    NAN_CHECK(ctx->f16.fl); NAN_CHECK(ctx->f18.fl); 
    ctx->f8.fl = ctx->f16.fl + ctx->f18.fl;
    // 0x80805F48: lwc1        $f16, 0x10($s0)
    ctx->f16.u32l = MEM_W(ctx->r16, 0X10);
    // 0x80805F4C: swc1        $f8, 0x8($s0)
    MEM_W(0X8, ctx->r16) = ctx->f8.u32l;
    // 0x80805F50: lwc1        $f10, 0x88($sp)
    ctx->f10.u32l = MEM_W(ctx->r29, 0X88);
    // 0x80805F54: add.s       $f6, $f4, $f10
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 10);
    NAN_CHECK(ctx->f4.fl); NAN_CHECK(ctx->f10.fl); 
    ctx->f6.fl = ctx->f4.fl + ctx->f10.fl;
    // 0x80805F58: swc1        $f6, 0xC($s0)
    MEM_W(0XC, ctx->r16) = ctx->f6.u32l;
    // 0x80805F5C: lwc1        $f18, 0x8C($sp)
    ctx->f18.u32l = MEM_W(ctx->r29, 0X8C);
    // 0x80805F60: add.s       $f8, $f16, $f18
    CHECK_FR(ctx, 8);
    CHECK_FR(ctx, 16);
    CHECK_FR(ctx, 18);
    NAN_CHECK(ctx->f16.fl); NAN_CHECK(ctx->f18.fl); 
    ctx->f8.fl = ctx->f16.fl + ctx->f18.fl;
    // 0x80805F64: swc1        $f8, 0x10($s0)
    MEM_W(0X10, ctx->r16) = ctx->f8.u32l;
    // 0x80805F68: lbu         $t5, 0x60($s1)
    ctx->r13 = MEM_BU(ctx->r17, 0X60);
    // 0x80805F6C: addiu       $t6, $t5, 0x1
    ctx->r14 = ADD32(ctx->r13, 0X1);
    // 0x80805F70: b           L_80806154
    // 0x80805F74: sb          $t6, 0x60($s1)
    MEM_B(0X60, ctx->r17) = ctx->r14;
        goto L_80806154;
    // 0x80805F74: sb          $t6, 0x60($s1)
    MEM_B(0X60, ctx->r17) = ctx->r14;
L_80805F78:
    // 0x80805F78: jal         0x80000000
    // 0x80805F7C: lw          $a1, 0xCC($sp)
    ctx->r5 = MEM_W(ctx->r29, 0XCC);
    func_801EE160_5AA070(rdram, ctx);
        goto after_8;
    // 0x80805F7C: lw          $a1, 0xCC($sp)
    ctx->r5 = MEM_W(ctx->r29, 0XCC);
    after_8:
    // 0x80805F80: b           L_80806158
    // 0x80805F84: lw          $ra, 0x3C($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X3C);
        goto L_80806158;
    // 0x80805F84: lw          $ra, 0x3C($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X3C);
L_80805F88:
    // 0x80805F88: lui         $t7, 0x8020
    ctx->r15 = S32(0X8020 << 16);
    // 0x80805F8C: lw          $t7, -0x39D8($t7)
    ctx->r15 = MEM_W(ctx->r15, -0X39D8);
    // 0x80805F90: addiu       $a0, $zero, 0x104
    ctx->r4 = ADD32(0, 0X104);
    // 0x80805F94: or          $a2, $s0, $zero
    ctx->r6 = ctx->r16 | 0;
    // 0x80805F98: lui         $a3, 0x43FA
    ctx->r7 = S32(0X43FA << 16);
    // 0x80805F9C: lui         $a1, 0x8021
    ctx->r5 = S32(0X8021 << 16);
    // 0x80805FA0: jal         0x80000000
    // 0x80805FA4: addiu       $a1, $a1, -0x3410
    ctx->r5 = ADD32(ctx->r5, -0X3410);
    func_8000F420_10020(rdram, ctx);
        goto after_9;
    // 0x80805FA4: addiu       $a1, $a1, -0x3410
    ctx->r5 = ADD32(ctx->r5, -0X3410);
    after_9:
    // 0x80805FA8: jal         0x80000000
    // 0x80805FAC: or          $a0, $s1, $zero
    ctx->r4 = ctx->r17 | 0;
    func_801EC414_5A8324(rdram, ctx);
        goto after_10;
    // 0x80805FAC: or          $a0, $s1, $zero
    ctx->r4 = ctx->r17 | 0;
    after_10:
    // 0x80805FB0: lw          $t9, 0xCC($sp)
    ctx->r25 = MEM_W(ctx->r29, 0XCC);
    // 0x80805FB4: addiu       $t8, $zero, 0x1
    ctx->r24 = ADD32(0, 0X1);
    // 0x80805FB8: mtc1        $zero, $f4
    ctx->f4.u32l = 0;
    // 0x80805FBC: sb          $t8, 0x64($t9)
    MEM_B(0X64, ctx->r25) = ctx->r24;
    // 0x80805FC0: lbu         $t2, 0x60($s1)
    ctx->r10 = MEM_BU(ctx->r17, 0X60);
    // 0x80805FC4: addiu       $t1, $zero, 0x64
    ctx->r9 = ADD32(0, 0X64);
    // 0x80805FC8: sh          $t1, 0x4E($s1)
    MEM_H(0X4E, ctx->r17) = ctx->r9;
    // 0x80805FCC: addiu       $t3, $t2, 0x1
    ctx->r11 = ADD32(ctx->r10, 0X1);
    // 0x80805FD0: sb          $t3, 0x60($s1)
    MEM_B(0X60, ctx->r17) = ctx->r11;
    // 0x80805FD4: b           L_80806154
    // 0x80805FD8: swc1        $f4, 0x9C($s1)
    MEM_W(0X9C, ctx->r17) = ctx->f4.u32l;
        goto L_80806154;
    // 0x80805FD8: swc1        $f4, 0x9C($s1)
    MEM_W(0X9C, ctx->r17) = ctx->f4.u32l;
L_80805FDC:
    // 0x80805FDC: lui         $at, 0x8021
    ctx->r1 = S32(0X8021 << 16);
    // 0x80805FE0: lwc1        $f14, -0x4588($at)
    ctx->f14.u32l = MEM_W(ctx->r1, -0X4588);
    // 0x80805FE4: lui         $at, 0x8021
    ctx->r1 = S32(0X8021 << 16);
    // 0x80805FE8: lwc1        $f6, -0x4584($at)
    ctx->f6.u32l = MEM_W(ctx->r1, -0X4584);
    // 0x80805FEC: lwc1        $f10, 0x9C($s1)
    ctx->f10.u32l = MEM_W(ctx->r17, 0X9C);
    // 0x80805FF0: lui         $at, 0x8021
    ctx->r1 = S32(0X8021 << 16);
    // 0x80805FF4: addiu       $s2, $s1, 0xA0
    ctx->r18 = ADD32(ctx->r17, 0XA0);
    // 0x80805FF8: add.s       $f16, $f10, $f6
    CHECK_FR(ctx, 16);
    CHECK_FR(ctx, 10);
    CHECK_FR(ctx, 6);
    NAN_CHECK(ctx->f10.fl); NAN_CHECK(ctx->f6.fl); 
    ctx->f16.fl = ctx->f10.fl + ctx->f6.fl;
    // 0x80805FFC: swc1        $f16, 0x9C($s1)
    MEM_W(0X9C, ctx->r17) = ctx->f16.u32l;
    // 0x80806000: lwc1        $f2, 0x9C($s1)
    ctx->f2.u32l = MEM_W(ctx->r17, 0X9C);
    // 0x80806004: lwc1        $f8, -0x4580($at)
    ctx->f8.u32l = MEM_W(ctx->r1, -0X4580);
    // 0x80806008: lwc1        $f18, 0x1C($s0)
    ctx->f18.u32l = MEM_W(ctx->r16, 0X1C);
    // 0x8080600C: mul.s       $f12, $f2, $f2
    CHECK_FR(ctx, 12);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f12.fl = MUL_S(ctx->f2.fl, ctx->f2.fl);
    // 0x80806010: nop

    // 0x80806014: mul.s       $f4, $f8, $f12
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 8);
    CHECK_FR(ctx, 12);
    NAN_CHECK(ctx->f8.fl); NAN_CHECK(ctx->f12.fl); 
    ctx->f4.fl = MUL_S(ctx->f8.fl, ctx->f12.fl);
    // 0x80806018: add.s       $f10, $f18, $f4
    CHECK_FR(ctx, 10);
    CHECK_FR(ctx, 18);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f18.fl); NAN_CHECK(ctx->f4.fl); 
    ctx->f10.fl = ctx->f18.fl + ctx->f4.fl;
    // 0x8080601C: swc1        $f10, 0x1C($s0)
    MEM_W(0X1C, ctx->r16) = ctx->f10.u32l;
    // 0x80806020: lwc1        $f0, 0x1C($s0)
    ctx->f0.u32l = MEM_W(ctx->r16, 0X1C);
    // 0x80806024: c.lt.s      $f14, $f0
    CHECK_FR(ctx, 14);
    CHECK_FR(ctx, 0);
    c1cs = ctx->f14.fl < ctx->f0.fl;
    // 0x80806028: nop

    // 0x8080602C: bc1f        L_80806048
    if (!c1cs) {
        // 0x80806030: nop
    
            goto L_80806048;
    }
    // 0x80806030: nop

    // 0x80806034: swc1        $f14, 0x1C($s0)
    MEM_W(0X1C, ctx->r16) = ctx->f14.u32l;
    // 0x80806038: lbu         $t4, 0x60($s1)
    ctx->r12 = MEM_BU(ctx->r17, 0X60);
    // 0x8080603C: addiu       $t5, $t4, 0x1
    ctx->r13 = ADD32(ctx->r12, 0X1);
    // 0x80806040: sb          $t5, 0x60($s1)
    MEM_B(0X60, ctx->r17) = ctx->r13;
    // 0x80806044: lwc1        $f0, 0x1C($s0)
    ctx->f0.u32l = MEM_W(ctx->r16, 0X1C);
L_80806048:
    // 0x80806048: lw          $v0, 0x0($s0)
    ctx->r2 = MEM_W(ctx->r16, 0X0);
    // 0x8080604C: swc1        $f0, 0x24($s0)
    MEM_W(0X24, ctx->r16) = ctx->f0.u32l;
    // 0x80806050: swc1        $f0, 0x20($s0)
    MEM_W(0X20, ctx->r16) = ctx->f0.u32l;
    // 0x80806054: swc1        $f0, 0x1C($v0)
    MEM_W(0X1C, ctx->r2) = ctx->f0.u32l;
    // 0x80806058: swc1        $f0, 0x20($v0)
    MEM_W(0X20, ctx->r2) = ctx->f0.u32l;
    // 0x8080605C: swc1        $f0, 0x24($v0)
    MEM_W(0X24, ctx->r2) = ctx->f0.u32l;
    // 0x80806060: sw          $zero, 0x14($sp)
    MEM_W(0X14, ctx->r29) = 0;
    // 0x80806064: sw          $zero, 0x10($sp)
    MEM_W(0X10, ctx->r29) = 0;
    // 0x80806068: lbu         $t6, 0x1($s2)
    ctx->r14 = MEM_BU(ctx->r18, 0X1);
    // 0x8080606C: lui         $a2, 0x8020
    ctx->r6 = S32(0X8020 << 16);
    // 0x80806070: addiu       $a2, $a2, 0x49C0
    ctx->r6 = ADD32(ctx->r6, 0X49C0);
    // 0x80806074: sw          $t6, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r14;
    // 0x80806078: lbu         $t7, 0x2($s2)
    ctx->r15 = MEM_BU(ctx->r18, 0X2);
    // 0x8080607C: or          $a0, $zero, $zero
    ctx->r4 = 0 | 0;
    // 0x80806080: addiu       $a1, $s1, 0xA8
    ctx->r5 = ADD32(ctx->r17, 0XA8);
    // 0x80806084: sw          $t7, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->r15;
    // 0x80806088: lbu         $t8, 0x3($s2)
    ctx->r24 = MEM_BU(ctx->r18, 0X3);
    // 0x8080608C: or          $a3, $zero, $zero
    ctx->r7 = 0 | 0;
    // 0x80806090: sw          $t8, 0x20($sp)
    MEM_W(0X20, ctx->r29) = ctx->r24;
    // 0x80806094: lbu         $t9, 0x0($s2)
    ctx->r25 = MEM_BU(ctx->r18, 0X0);
    // 0x80806098: jal         0x80000000
    // 0x8080609C: sw          $t9, 0x24($sp)
    MEM_W(0X24, ctx->r29) = ctx->r25;
    func_801DC554_598464(rdram, ctx);
        goto after_11;
    // 0x8080609C: sw          $t9, 0x24($sp)
    MEM_W(0X24, ctx->r29) = ctx->r25;
    after_11:
    // 0x808060A0: b           L_80806158
    // 0x808060A4: lw          $ra, 0x3C($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X3C);
        goto L_80806158;
    // 0x808060A4: lw          $ra, 0x3C($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X3C);
L_808060A8:
    // 0x808060A8: addiu       $s2, $s1, 0xA0
    ctx->r18 = ADD32(ctx->r17, 0XA0);
    // 0x808060AC: or          $a0, $s2, $zero
    ctx->r4 = ctx->r18 | 0;
    // 0x808060B0: addiu       $a1, $zero, 0x18
    ctx->r5 = ADD32(0, 0X18);
    // 0x808060B4: jal         0x80000000
    // 0x808060B8: or          $a2, $zero, $zero
    ctx->r6 = 0 | 0;
    func_801EE330_5AA240(rdram, ctx);
        goto after_12;
    // 0x808060B8: or          $a2, $zero, $zero
    ctx->r6 = 0 | 0;
    after_12:
    // 0x808060BC: beq         $v0, $zero, L_808060D4
    if (ctx->r2 == 0) {
        // 0x808060C0: lui         $at, 0x8021
        ctx->r1 = S32(0X8021 << 16);
            goto L_808060D4;
    }
    // 0x808060C0: lui         $at, 0x8021
    ctx->r1 = S32(0X8021 << 16);
    // 0x808060C4: addiu       $t1, $zero, 0x1
    ctx->r9 = ADD32(0, 0X1);
    // 0x808060C8: sb          $t1, 0x65($s1)
    MEM_B(0X65, ctx->r17) = ctx->r9;
    // 0x808060CC: b           L_80806118
    // 0x808060D0: lbu         $t0, 0x1($s2)
    ctx->r8 = MEM_BU(ctx->r18, 0X1);
        goto L_80806118;
    // 0x808060D0: lbu         $t0, 0x1($s2)
    ctx->r8 = MEM_BU(ctx->r18, 0X1);
L_808060D4:
    // 0x808060D4: lwc1        $f6, 0x1C($s0)
    ctx->f6.u32l = MEM_W(ctx->r16, 0X1C);
    // 0x808060D8: lwc1        $f16, -0x457C($at)
    ctx->f16.u32l = MEM_W(ctx->r1, -0X457C);
    // 0x808060DC: lw          $v0, 0x0($s0)
    ctx->r2 = MEM_W(ctx->r16, 0X0);
    // 0x808060E0: add.s       $f8, $f6, $f16
    CHECK_FR(ctx, 8);
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 16);
    NAN_CHECK(ctx->f6.fl); NAN_CHECK(ctx->f16.fl); 
    ctx->f8.fl = ctx->f6.fl + ctx->f16.fl;
    // 0x808060E4: swc1        $f8, 0x1C($s0)
    MEM_W(0X1C, ctx->r16) = ctx->f8.u32l;
    // 0x808060E8: lwc1        $f2, 0x1C($s0)
    ctx->f2.u32l = MEM_W(ctx->r16, 0X1C);
    // 0x808060EC: swc1        $f2, 0x24($s0)
    MEM_W(0X24, ctx->r16) = ctx->f2.u32l;
    // 0x808060F0: swc1        $f2, 0x20($s0)
    MEM_W(0X20, ctx->r16) = ctx->f2.u32l;
    // 0x808060F4: swc1        $f2, 0x1C($v0)
    MEM_W(0X1C, ctx->r2) = ctx->f2.u32l;
    // 0x808060F8: swc1        $f2, 0x20($v0)
    MEM_W(0X20, ctx->r2) = ctx->f2.u32l;
    // 0x808060FC: swc1        $f2, 0x24($v0)
    MEM_W(0X24, ctx->r2) = ctx->f2.u32l;
    // 0x80806100: lbu         $t2, 0x1($s2)
    ctx->r10 = MEM_BU(ctx->r18, 0X1);
    // 0x80806104: addiu       $t3, $t2, -0xC
    ctx->r11 = ADD32(ctx->r10, -0XC);
    // 0x80806108: andi        $t0, $t3, 0xFF
    ctx->r8 = ctx->r11 & 0XFF;
    // 0x8080610C: sb          $t0, 0x3($s2)
    MEM_B(0X3, ctx->r18) = ctx->r8;
    // 0x80806110: sb          $t0, 0x2($s2)
    MEM_B(0X2, ctx->r18) = ctx->r8;
    // 0x80806114: sb          $t3, 0x1($s2)
    MEM_B(0X1, ctx->r18) = ctx->r11;
L_80806118:
    // 0x80806118: sw          $zero, 0x10($sp)
    MEM_W(0X10, ctx->r29) = 0;
    // 0x8080611C: sw          $zero, 0x14($sp)
    MEM_W(0X14, ctx->r29) = 0;
    // 0x80806120: sw          $t0, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r8;
    // 0x80806124: lbu         $t4, 0x2($s2)
    ctx->r12 = MEM_BU(ctx->r18, 0X2);
    // 0x80806128: lui         $a2, 0x8020
    ctx->r6 = S32(0X8020 << 16);
    // 0x8080612C: addiu       $a2, $a2, 0x49C0
    ctx->r6 = ADD32(ctx->r6, 0X49C0);
    // 0x80806130: sw          $t4, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->r12;
    // 0x80806134: lbu         $t5, 0x3($s2)
    ctx->r13 = MEM_BU(ctx->r18, 0X3);
    // 0x80806138: or          $a0, $zero, $zero
    ctx->r4 = 0 | 0;
    // 0x8080613C: addiu       $a1, $s1, 0xA8
    ctx->r5 = ADD32(ctx->r17, 0XA8);
    // 0x80806140: sw          $t5, 0x20($sp)
    MEM_W(0X20, ctx->r29) = ctx->r13;
    // 0x80806144: lbu         $t6, 0x0($s2)
    ctx->r14 = MEM_BU(ctx->r18, 0X0);
    // 0x80806148: or          $a3, $zero, $zero
    ctx->r7 = 0 | 0;
    // 0x8080614C: jal         0x80000000
    // 0x80806150: sw          $t6, 0x24($sp)
    MEM_W(0X24, ctx->r29) = ctx->r14;
    func_801DC554_598464(rdram, ctx);
        goto after_13;
    // 0x80806150: sw          $t6, 0x24($sp)
    MEM_W(0X24, ctx->r29) = ctx->r14;
    after_13:
L_80806154:
    // 0x80806154: lw          $ra, 0x3C($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X3C);
L_80806158:
    // 0x80806158: lw          $s0, 0x30($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X30);
    // 0x8080615C: lw          $s1, 0x34($sp)
    ctx->r17 = MEM_W(ctx->r29, 0X34);
    // 0x80806160: lw          $s2, 0x38($sp)
    ctx->r18 = MEM_W(ctx->r29, 0X38);
    // 0x80806164: jr          $ra
    // 0x80806168: addiu       $sp, $sp, 0xE0
    ctx->r29 = ADD32(ctx->r29, 0XE0);
    return;
    // 0x80806168: addiu       $sp, $sp, 0xE0
    ctx->r29 = ADD32(ctx->r29, 0XE0);
;}
