#include "recomp.h"
#include "funcs.h"

extern uint32_t builtin_base_event_index;
#define base_event_index builtin_base_event_index

RECOMP_FUNC void acam_rotate_in_place_0000038C(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x8080138C: addiu       $sp, $sp, -0x50
    ctx->r29 = ADD32(ctx->r29, -0X50);
    // 0x80801390: sdc1        $f30, 0x48($sp)
    CHECK_FR(ctx, 30);
    SD(ctx->f30.u64, 0X48, ctx->r29);
    // 0x80801394: sdc1        $f28, 0x40($sp)
    CHECK_FR(ctx, 28);
    SD(ctx->f28.u64, 0X40, ctx->r29);
    // 0x80801398: sdc1        $f26, 0x38($sp)
    CHECK_FR(ctx, 26);
    SD(ctx->f26.u64, 0X38, ctx->r29);
    // 0x8080139C: sdc1        $f24, 0x30($sp)
    CHECK_FR(ctx, 24);
    SD(ctx->f24.u64, 0X30, ctx->r29);
    // 0x808013A0: sdc1        $f22, 0x28($sp)
    CHECK_FR(ctx, 22);
    SD(ctx->f22.u64, 0X28, ctx->r29);
    // 0x808013A4: sdc1        $f20, 0x20($sp)
    CHECK_FR(ctx, 20);
    SD(ctx->f20.u64, 0X20, ctx->r29);
    // 0x808013A8: sw          $ra, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->r31;
    // 0x808013AC: sw          $s1, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r17;
    // 0x808013B0: sw          $s0, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r16;
    // 0x808013B4: lwc1        $f0, 0x14($a0)
    ctx->f0.u32l = MEM_W(ctx->r4, 0X14);
    // 0x808013B8: lwc1        $f2, 0x8($a0)
    ctx->f2.u32l = MEM_W(ctx->r4, 0X8);
    // 0x808013BC: sub.s       $f0, $f2, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = ctx->f2.fl - ctx->f0.fl;
    // 0x808013C0: mul.s       $f4, $f0, $f0
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f4.fl = MUL_S(ctx->f0.fl, ctx->f0.fl);
    // 0x808013C4: lwc1        $f2, 0xC($a0)
    ctx->f2.u32l = MEM_W(ctx->r4, 0XC);
    // 0x808013C8: lwc1        $f6, 0x0($a0)
    ctx->f6.u32l = MEM_W(ctx->r4, 0X0);
    // 0x808013CC: sub.s       $f2, $f6, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f6.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f2.fl = ctx->f6.fl - ctx->f2.fl;
    // 0x808013D0: mul.s       $f6, $f2, $f2
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f6.fl = MUL_S(ctx->f2.fl, ctx->f2.fl);
    // 0x808013D4: add.s       $f4, $f6, $f4
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f6.fl); NAN_CHECK(ctx->f4.fl); 
    ctx->f4.fl = ctx->f6.fl + ctx->f4.fl;
    // 0x808013D8: sqrt.s      $f26, $f4
    CHECK_FR(ctx, 26);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f4.fl); 
    ctx->f26.fl = sqrtf(ctx->f4.fl);
    // 0x808013DC: lwc1        $f4, 0x10($a0)
    ctx->f4.u32l = MEM_W(ctx->r4, 0X10);
    // 0x808013E0: lwc1        $f6, 0x4($a0)
    ctx->f6.u32l = MEM_W(ctx->r4, 0X4);
    // 0x808013E4: lui         $at, 0x8089
    ctx->r1 = S32(0X8089 << 16);
    // 0x808013E8: lbu         $at, -0x3314($at)
    ctx->r1 = MEM_BU(ctx->r1, -0X3314);
    // 0x808013EC: bne         $at, $zero, L_80801438
    if (ctx->r1 != 0) {
        // 0x808013F0: or          $s0, $a0, $zero
        ctx->r16 = ctx->r4 | 0;
            goto L_80801438;
    }
    // 0x808013F0: or          $s0, $a0, $zero
    ctx->r16 = ctx->r4 | 0;
    // 0x808013F4: beq         $a1, $zero, L_808015F0
    if (ctx->r5 == 0) {
        // 0x808013F8: nop
    
            goto L_808015F0;
    }
    // 0x808013F8: nop

    // 0x808013FC: lui         $at, 0x8080
    ctx->r1 = S32(0X8080 << 16);
    // 0x80801400: lwc1        $f8, 0x6144($at)
    ctx->f8.u32l = MEM_W(ctx->r1, 0X6144);
    // 0x80801404: c.olt.s     $f26, $f8
    CHECK_FR(ctx, 26);
    CHECK_FR(ctx, 8);
    c1cs = ctx->f26.fl < ctx->f8.fl;
    // 0x80801408: nop

    // 0x8080140C: bc1t        L_808015F0
    if (c1cs) {
        // 0x80801410: nop
    
            goto L_808015F0;
    }
    // 0x80801410: nop

    // 0x80801414: lui         $at, 0x8089
    ctx->r1 = S32(0X8089 << 16);
    // 0x80801418: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x8080141C: sb          $v0, -0x3314($at)
    MEM_B(-0X3314, ctx->r1) = ctx->r2;
    // 0x80801420: div.s       $f0, $f0, $f26
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 26);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f26.fl); 
    ctx->f0.fl = DIV_S(ctx->f0.fl, ctx->f26.fl);
    // 0x80801424: lui         $at, 0x8089
    ctx->r1 = S32(0X8089 << 16);
    // 0x80801428: swc1        $f0, -0x330C($at)
    MEM_W(-0X330C, ctx->r1) = ctx->f0.u32l;
    // 0x8080142C: div.s       $f0, $f2, $f26
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 26);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f26.fl); 
    ctx->f0.fl = DIV_S(ctx->f2.fl, ctx->f26.fl);
    // 0x80801430: lui         $at, 0x8089
    ctx->r1 = S32(0X8089 << 16);
    // 0x80801434: swc1        $f0, -0x3310($at)
    MEM_W(-0X3310, ctx->r1) = ctx->f0.u32l;
L_80801438:
    // 0x80801438: sub.s       $f22, $f6, $f4
    CHECK_FR(ctx, 22);
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f6.fl); NAN_CHECK(ctx->f4.fl); 
    ctx->f22.fl = ctx->f6.fl - ctx->f4.fl;
    // 0x8080143C: lui         $s1, 0x8089
    ctx->r17 = S32(0X8089 << 16);
    // 0x80801440: lhu         $at, -0x343C($s1)
    ctx->r1 = MEM_HU(ctx->r17, -0X343C);
    // 0x80801444: jal         0x80000000
    // 0x80801448: srl         $a0, $at, 6
    ctx->r4 = S32(U32(ctx->r1) >> 6);
    func_80003E10_4A10(rdram, ctx);
        goto after_0;
    // 0x80801448: srl         $a0, $at, 6
    ctx->r4 = S32(U32(ctx->r1) >> 6);
    after_0:
    // 0x8080144C: mov.s       $f20, $f0
    CHECK_FR(ctx, 20);
    CHECK_FR(ctx, 0);
    ctx->f20.fl = ctx->f0.fl;
    // 0x80801450: lhu         $at, -0x343C($s1)
    ctx->r1 = MEM_HU(ctx->r17, -0X343C);
    // 0x80801454: srl         $at, $at, 6
    ctx->r1 = S32(U32(ctx->r1) >> 6);
    // 0x80801458: addiu       $at, $at, 0x100
    ctx->r1 = ADD32(ctx->r1, 0X100);
    // 0x8080145C: jal         0x80000000
    // 0x80801460: andi        $a0, $at, 0x3FF
    ctx->r4 = ctx->r1 & 0X3FF;
    func_80003E10_4A10(rdram, ctx);
        goto after_1;
    // 0x80801460: andi        $a0, $at, 0x3FF
    ctx->r4 = ctx->r1 & 0X3FF;
    after_1:
    // 0x80801464: lui         $at, 0x8089
    ctx->r1 = S32(0X8089 << 16);
    // 0x80801468: lui         $v0, 0x8089
    ctx->r2 = S32(0X8089 << 16);
    // 0x8080146C: lui         $v1, 0x8089
    ctx->r3 = S32(0X8089 << 16);
    // 0x80801470: lwc1        $f2, -0x330C($v1)
    ctx->f2.u32l = MEM_W(ctx->r3, -0X330C);
    // 0x80801474: mul.s       $f4, $f0, $f2
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f4.fl = MUL_S(ctx->f0.fl, ctx->f2.fl);
    // 0x80801478: lwc1        $f6, -0x3310($v0)
    ctx->f6.u32l = MEM_W(ctx->r2, -0X3310);
    // 0x8080147C: mul.s       $f8, $f6, $f20
    CHECK_FR(ctx, 8);
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 20);
    NAN_CHECK(ctx->f6.fl); NAN_CHECK(ctx->f20.fl); 
    ctx->f8.fl = MUL_S(ctx->f6.fl, ctx->f20.fl);
    // 0x80801480: add.s       $f4, $f8, $f4
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 8);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f8.fl); NAN_CHECK(ctx->f4.fl); 
    ctx->f4.fl = ctx->f8.fl + ctx->f4.fl;
    // 0x80801484: mul.s       $f24, $f26, $f4
    CHECK_FR(ctx, 24);
    CHECK_FR(ctx, 26);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f26.fl); NAN_CHECK(ctx->f4.fl); 
    ctx->f24.fl = MUL_S(ctx->f26.fl, ctx->f4.fl);
    // 0x80801488: mul.s       $f2, $f2, $f20
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 20);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f20.fl); 
    ctx->f2.fl = MUL_S(ctx->f2.fl, ctx->f20.fl);
    // 0x8080148C: mul.s       $f0, $f6, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f6.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = MUL_S(ctx->f6.fl, ctx->f0.fl);
    // 0x80801490: sub.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = ctx->f0.fl - ctx->f2.fl;
    // 0x80801494: lhu         $v0, -0x3438($at)
    ctx->r2 = MEM_HU(ctx->r1, -0X3438);
    // 0x80801498: beq         $v0, $zero, L_808015C8
    if (ctx->r2 == 0) {
        // 0x8080149C: mul.s       $f20, $f26, $f0
        CHECK_FR(ctx, 20);
    CHECK_FR(ctx, 26);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f26.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f20.fl = MUL_S(ctx->f26.fl, ctx->f0.fl);
            goto L_808015C8;
    }
    // 0x8080149C: mul.s       $f20, $f26, $f0
    CHECK_FR(ctx, 20);
    CHECK_FR(ctx, 26);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f26.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f20.fl = MUL_S(ctx->f26.fl, ctx->f0.fl);
    // 0x808014A0: mul.s       $f0, $f24, $f24
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 24);
    CHECK_FR(ctx, 24);
    NAN_CHECK(ctx->f24.fl); NAN_CHECK(ctx->f24.fl); 
    ctx->f0.fl = MUL_S(ctx->f24.fl, ctx->f24.fl);
    // 0x808014A4: mul.s       $f2, $f20, $f20
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 20);
    CHECK_FR(ctx, 20);
    NAN_CHECK(ctx->f20.fl); NAN_CHECK(ctx->f20.fl); 
    ctx->f2.fl = MUL_S(ctx->f20.fl, ctx->f20.fl);
    // 0x808014A8: add.s       $f0, $f2, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = ctx->f2.fl + ctx->f0.fl;
    // 0x808014AC: sqrt.s      $f26, $f0
    CHECK_FR(ctx, 26);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f26.fl = sqrtf(ctx->f0.fl);
    // 0x808014B0: lui         $at, 0x8080
    ctx->r1 = S32(0X8080 << 16);
    // 0x808014B4: lwc1        $f0, 0x6144($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X6144);
    // 0x808014B8: c.ole.s     $f26, $f0
    CHECK_FR(ctx, 26);
    CHECK_FR(ctx, 0);
    c1cs = ctx->f26.fl <= ctx->f0.fl;
    // 0x808014BC: nop

    // 0x808014C0: bc1t        L_808015C8
    if (c1cs) {
        // 0x808014C4: nop
    
            goto L_808015C8;
    }
    // 0x808014C4: nop

    // 0x808014C8: jal         0x80000000
    // 0x808014CC: srl         $a0, $v0, 6
    ctx->r4 = S32(U32(ctx->r2) >> 6);
    func_80003E10_4A10(rdram, ctx);
        goto after_2;
    // 0x808014CC: srl         $a0, $v0, 6
    ctx->r4 = S32(U32(ctx->r2) >> 6);
    after_2:
    // 0x808014D0: lui         $at, 0x8089
    ctx->r1 = S32(0X8089 << 16);
    // 0x808014D4: lhu         $at, -0x3438($at)
    ctx->r1 = MEM_HU(ctx->r1, -0X3438);
    // 0x808014D8: mul.s       $f28, $f22, $f0
    CHECK_FR(ctx, 28);
    CHECK_FR(ctx, 22);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f22.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f28.fl = MUL_S(ctx->f22.fl, ctx->f0.fl);
    // 0x808014DC: mul.s       $f30, $f26, $f0
    CHECK_FR(ctx, 30);
    CHECK_FR(ctx, 26);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f26.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f30.fl = MUL_S(ctx->f26.fl, ctx->f0.fl);
    // 0x808014E0: srl         $at, $at, 6
    ctx->r1 = S32(U32(ctx->r1) >> 6);
    // 0x808014E4: addiu       $at, $at, 0x100
    ctx->r1 = ADD32(ctx->r1, 0X100);
    // 0x808014E8: jal         0x80000000
    // 0x808014EC: andi        $a0, $at, 0x3FF
    ctx->r4 = ctx->r1 & 0X3FF;
    func_80003E10_4A10(rdram, ctx);
        goto after_3;
    // 0x808014EC: andi        $a0, $at, 0x3FF
    ctx->r4 = ctx->r1 & 0X3FF;
    after_3:
    // 0x808014F0: lui         $at, 0x8080
    ctx->r1 = S32(0X8080 << 16);
    // 0x808014F4: lwc1        $f4, 0x6140($at)
    ctx->f4.u32l = MEM_W(ctx->r1, 0X6140);
    // 0x808014F8: mul.s       $f2, $f22, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 22);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f22.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f2.fl = MUL_S(ctx->f22.fl, ctx->f0.fl);
    // 0x808014FC: add.s       $f22, $f30, $f2
    CHECK_FR(ctx, 22);
    CHECK_FR(ctx, 30);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f30.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f22.fl = ctx->f30.fl + ctx->f2.fl;
    // 0x80801500: mul.s       $f2, $f22, $f22
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 22);
    CHECK_FR(ctx, 22);
    NAN_CHECK(ctx->f22.fl); NAN_CHECK(ctx->f22.fl); 
    ctx->f2.fl = MUL_S(ctx->f22.fl, ctx->f22.fl);
    // 0x80801504: mul.s       $f0, $f26, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 26);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f26.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = MUL_S(ctx->f26.fl, ctx->f0.fl);
    // 0x80801508: sub.s       $f0, $f0, $f28
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 28);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f28.fl); 
    ctx->f0.fl = ctx->f0.fl - ctx->f28.fl;
    // 0x8080150C: mul.s       $f6, $f0, $f0
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f6.fl = MUL_S(ctx->f0.fl, ctx->f0.fl);
    // 0x80801510: add.s       $f2, $f6, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f6.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f2.fl = ctx->f6.fl + ctx->f2.fl;
    // 0x80801514: sqrt.s      $f2, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f2.fl); 
    ctx->f2.fl = sqrtf(ctx->f2.fl);
    // 0x80801518: mul.s       $f4, $f2, $f4
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f4.fl); 
    ctx->f4.fl = MUL_S(ctx->f2.fl, ctx->f4.fl);
    // 0x8080151C: c.ult.s     $f0, $f4
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 4);
    c1cs = ctx->f0.fl < ctx->f4.fl;
    // 0x80801520: nop

    // 0x80801524: bc1f        L_80801558
    if (!c1cs) {
        // 0x80801528: nop
    
            goto L_80801558;
    }
    // 0x80801528: nop

    // 0x8080152C: mtc1        $zero, $f6
    ctx->f6.u32l = 0;
    // 0x80801530: nop

    // 0x80801534: c.ole.s     $f22, $f6
    CHECK_FR(ctx, 22);
    CHECK_FR(ctx, 6);
    c1cs = ctx->f22.fl <= ctx->f6.fl;
    // 0x80801538: nop

    // 0x8080153C: bc1t        L_80801590
    if (c1cs) {
        // 0x80801540: nop
    
            goto L_80801590;
    }
    // 0x80801540: nop

    // 0x80801544: lui         $at, 0x8080
    ctx->r1 = S32(0X8080 << 16);
    // 0x80801548: lwc1        $f0, 0x6124($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X6124);
    // 0x8080154C: mul.s       $f22, $f2, $f0
    CHECK_FR(ctx, 22);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f22.fl = MUL_S(ctx->f2.fl, ctx->f0.fl);
    // 0x80801550: j           L_808015BC
    // 0x80801554: mov.s       $f0, $f4
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 4);
    ctx->f0.fl = ctx->f4.fl;
        goto L_808015BC;
    // 0x80801554: mov.s       $f0, $f4
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 4);
    ctx->f0.fl = ctx->f4.fl;
L_80801558:
    // 0x80801558: lui         $at, 0x8080
    ctx->r1 = S32(0X8080 << 16);
    // 0x8080155C: lwc1        $f4, 0x6108($at)
    ctx->f4.u32l = MEM_W(ctx->r1, 0X6108);
    // 0x80801560: mul.s       $f4, $f0, $f4
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f4.fl); 
    ctx->f4.fl = MUL_S(ctx->f0.fl, ctx->f4.fl);
    // 0x80801564: c.ult.s     $f22, $f4
    CHECK_FR(ctx, 22);
    CHECK_FR(ctx, 4);
    c1cs = ctx->f22.fl < ctx->f4.fl;
    // 0x80801568: nop

    // 0x8080156C: bc1f        L_808015BC
    if (!c1cs) {
        // 0x80801570: nop
    
            goto L_808015BC;
    }
    // 0x80801570: nop

    // 0x80801574: lui         $at, 0x8080
    ctx->r1 = S32(0X8080 << 16);
    // 0x80801578: lwc1        $f0, 0x612C($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X612C);
    // 0x8080157C: mul.s       $f22, $f2, $f0
    CHECK_FR(ctx, 22);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f22.fl = MUL_S(ctx->f2.fl, ctx->f0.fl);
    // 0x80801580: lui         $at, 0x8080
    ctx->r1 = S32(0X8080 << 16);
    // 0x80801584: lwc1        $f0, 0x6148($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X6148);
    // 0x80801588: j           L_808015BC
    // 0x8080158C: mul.s       $f0, $f2, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = MUL_S(ctx->f2.fl, ctx->f0.fl);
        goto L_808015BC;
    // 0x8080158C: mul.s       $f0, $f2, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = MUL_S(ctx->f2.fl, ctx->f0.fl);
L_80801590:
    // 0x80801590: lui         $at, 0x8080
    ctx->r1 = S32(0X8080 << 16);
    // 0x80801594: lwc1        $f4, 0x612C($at)
    ctx->f4.u32l = MEM_W(ctx->r1, 0X612C);
    // 0x80801598: mul.s       $f4, $f2, $f4
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f4.fl); 
    ctx->f4.fl = MUL_S(ctx->f2.fl, ctx->f4.fl);
    // 0x8080159C: c.ult.s     $f22, $f4
    CHECK_FR(ctx, 22);
    CHECK_FR(ctx, 4);
    c1cs = ctx->f22.fl < ctx->f4.fl;
    // 0x808015A0: nop

    // 0x808015A4: bc1f        L_808015BC
    if (!c1cs) {
        // 0x808015A8: nop
    
            goto L_808015BC;
    }
    // 0x808015A8: nop

    // 0x808015AC: lui         $at, 0x8080
    ctx->r1 = S32(0X8080 << 16);
    // 0x808015B0: lwc1        $f0, 0x6148($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X6148);
    // 0x808015B4: mul.s       $f0, $f2, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = MUL_S(ctx->f2.fl, ctx->f0.fl);
    // 0x808015B8: mov.s       $f22, $f4
    CHECK_FR(ctx, 22);
    CHECK_FR(ctx, 4);
    ctx->f22.fl = ctx->f4.fl;
L_808015BC:
    // 0x808015BC: div.s       $f0, $f0, $f26
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 26);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f26.fl); 
    ctx->f0.fl = DIV_S(ctx->f0.fl, ctx->f26.fl);
    // 0x808015C0: mul.s       $f24, $f24, $f0
    CHECK_FR(ctx, 24);
    CHECK_FR(ctx, 24);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f24.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f24.fl = MUL_S(ctx->f24.fl, ctx->f0.fl);
    // 0x808015C4: mul.s       $f20, $f20, $f0
    CHECK_FR(ctx, 20);
    CHECK_FR(ctx, 20);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f20.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f20.fl = MUL_S(ctx->f20.fl, ctx->f0.fl);
L_808015C8:
    // 0x808015C8: lwc1        $f0, 0xC($s0)
    ctx->f0.u32l = MEM_W(ctx->r16, 0XC);
    // 0x808015CC: add.s       $f0, $f20, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 20);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f20.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = ctx->f20.fl + ctx->f0.fl;
    // 0x808015D0: sh          $zero, 0x18($s0)
    MEM_H(0X18, ctx->r16) = 0;
    // 0x808015D4: swc1        $f0, 0x0($s0)
    MEM_W(0X0, ctx->r16) = ctx->f0.u32l;
    // 0x808015D8: lwc1        $f0, 0x10($s0)
    ctx->f0.u32l = MEM_W(ctx->r16, 0X10);
    // 0x808015DC: add.s       $f0, $f22, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 22);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f22.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = ctx->f22.fl + ctx->f0.fl;
    // 0x808015E0: swc1        $f0, 0x4($s0)
    MEM_W(0X4, ctx->r16) = ctx->f0.u32l;
    // 0x808015E4: lwc1        $f0, 0x14($s0)
    ctx->f0.u32l = MEM_W(ctx->r16, 0X14);
    // 0x808015E8: add.s       $f0, $f24, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 24);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f24.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = ctx->f24.fl + ctx->f0.fl;
    // 0x808015EC: swc1        $f0, 0x8($s0)
    MEM_W(0X8, ctx->r16) = ctx->f0.u32l;
L_808015F0:
    // 0x808015F0: lw          $s0, 0x14($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X14);
    // 0x808015F4: lw          $s1, 0x18($sp)
    ctx->r17 = MEM_W(ctx->r29, 0X18);
    // 0x808015F8: lw          $ra, 0x1C($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X1C);
    // 0x808015FC: ldc1        $f20, 0x20($sp)
    CHECK_FR(ctx, 20);
    ctx->f20.u64 = LD(ctx->r29, 0X20);
    // 0x80801600: ldc1        $f22, 0x28($sp)
    CHECK_FR(ctx, 22);
    ctx->f22.u64 = LD(ctx->r29, 0X28);
    // 0x80801604: ldc1        $f24, 0x30($sp)
    CHECK_FR(ctx, 24);
    ctx->f24.u64 = LD(ctx->r29, 0X30);
    // 0x80801608: ldc1        $f26, 0x38($sp)
    CHECK_FR(ctx, 26);
    ctx->f26.u64 = LD(ctx->r29, 0X38);
    // 0x8080160C: ldc1        $f28, 0x40($sp)
    CHECK_FR(ctx, 28);
    ctx->f28.u64 = LD(ctx->r29, 0X40);
    // 0x80801610: ldc1        $f30, 0x48($sp)
    CHECK_FR(ctx, 30);
    ctx->f30.u64 = LD(ctx->r29, 0X48);
    // 0x80801614: jr          $ra
    // 0x80801618: addiu       $sp, $sp, 0x50
    ctx->r29 = ADD32(ctx->r29, 0X50);
    return;
    // 0x80801618: addiu       $sp, $sp, 0x50
    ctx->r29 = ADD32(ctx->r29, 0X50);
;}
RECOMP_FUNC void acam_sky_swap_0000061C(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x8080161C: addiu       $sp, $sp, -0x28
    ctx->r29 = ADD32(ctx->r29, -0X28);
    // 0x80801620: sw          $ra, 0x24($sp)
    MEM_W(0X24, ctx->r29) = ctx->r31;
    // 0x80801624: sw          $s4, 0x20($sp)
    MEM_W(0X20, ctx->r29) = ctx->r20;
    // 0x80801628: sw          $s3, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->r19;
    // 0x8080162C: sw          $s2, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r18;
    // 0x80801630: sw          $s1, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r17;
    // 0x80801634: sw          $s0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r16;
    // 0x80801638: or          $s0, $a1, $zero
    ctx->r16 = ctx->r5 | 0;
    // 0x8080163C: jal         0x8F000050
    // 0x80801640: or          $s1, $a0, $zero
    ctx->r17 = ctx->r4 | 0;
    recomp_get_analog_cam_enabled(rdram, ctx);
        goto after_0;
    // 0x80801640: or          $s1, $a0, $zero
    ctx->r17 = ctx->r4 | 0;
    after_0:
    // 0x80801644: or          $at, $v0, $zero
    ctx->r1 = ctx->r2 | 0;
    // 0x80801648: beq         $at, $zero, L_80801688
    if (ctx->r1 == 0) {
        // 0x8080164C: addiu       $v0, $zero, 0x0
        ctx->r2 = ADD32(0, 0X0);
            goto L_80801688;
    }
    // 0x8080164C: addiu       $v0, $zero, 0x0
    ctx->r2 = ADD32(0, 0X0);
    // 0x80801650: lui         $at, 0x8089
    ctx->r1 = S32(0X8089 << 16);
    // 0x80801654: lhu         $at, -0x343C($at)
    ctx->r1 = MEM_HU(ctx->r1, -0X343C);
    // 0x80801658: bne         $at, $zero, L_808016A8
    if (ctx->r1 != 0) {
        // 0x8080165C: nop
    
            goto L_808016A8;
    }
    // 0x8080165C: nop

    // 0x80801660: lui         $at, 0x8089
    ctx->r1 = S32(0X8089 << 16);
    // 0x80801664: lhu         $at, -0x3438($at)
    ctx->r1 = MEM_HU(ctx->r1, -0X3438);
    // 0x80801668: andi        $at, $at, 0xFFFF
    ctx->r1 = ctx->r1 & 0XFFFF;
    // 0x8080166C: bne         $at, $zero, L_808016A8
    if (ctx->r1 != 0) {
        // 0x80801670: nop
    
            goto L_808016A8;
    }
    // 0x80801670: nop

    // 0x80801674: lui         $at, 0x8089
    ctx->r1 = S32(0X8089 << 16);
    // 0x80801678: lbu         $at, -0x3314($at)
    ctx->r1 = MEM_BU(ctx->r1, -0X3314);
    // 0x8080167C: andi        $at, $at, 0x1
    ctx->r1 = ctx->r1 & 0X1;
    // 0x80801680: bne         $at, $zero, L_808016A8
    if (ctx->r1 != 0) {
        // 0x80801684: nop
    
            goto L_808016A8;
    }
    // 0x80801684: nop

L_80801688:
    // 0x80801688: lw          $s0, 0x10($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X10);
    // 0x8080168C: lw          $s1, 0x14($sp)
    ctx->r17 = MEM_W(ctx->r29, 0X14);
    // 0x80801690: lw          $s2, 0x18($sp)
    ctx->r18 = MEM_W(ctx->r29, 0X18);
    // 0x80801694: lw          $s3, 0x1C($sp)
    ctx->r19 = MEM_W(ctx->r29, 0X1C);
    // 0x80801698: lw          $s4, 0x20($sp)
    ctx->r20 = MEM_W(ctx->r29, 0X20);
    // 0x8080169C: lw          $ra, 0x24($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X24);
    // 0x808016A0: jr          $ra
    // 0x808016A4: addiu       $sp, $sp, 0x28
    ctx->r29 = ADD32(ctx->r29, 0X28);
    return;
    // 0x808016A4: addiu       $sp, $sp, 0x28
    ctx->r29 = ADD32(ctx->r29, 0X28);
L_808016A8:
    // 0x808016A8: jal         0x80000000
    // 0x808016AC: addiu       $a0, $zero, 0xB
    ctx->r4 = ADD32(0, 0XB);
    func_800141C4_14DC4(rdram, ctx);
        goto after_1;
    // 0x808016AC: addiu       $a0, $zero, 0xB
    ctx->r4 = ADD32(0, 0XB);
    after_1:
    // 0x808016B0: addiu       $at, $v0, -0x1
    ctx->r1 = ADD32(ctx->r2, -0X1);
    // 0x808016B4: sltiu       $at, $at, -0x2
    ctx->r1 = ctx->r1 < -0X2 ? 1 : 0;
    // 0x808016B8: bne         $at, $zero, L_808016E8
    if (ctx->r1 != 0) {
        // 0x808016BC: nop
    
            goto L_808016E8;
    }
    // 0x808016BC: nop

    // 0x808016C0: lui         $at, 0x807F
    ctx->r1 = S32(0X807F << 16);
    // 0x808016C4: ori         $at, $at, 0xFFFF
    ctx->r1 = ctx->r1 | 0XFFFF;
    // 0x808016C8: lui         $v0, 0x8020
    ctx->r2 = S32(0X8020 << 16);
    // 0x808016CC: ori         $v0, $v0, 0xCA2C
    ctx->r2 = ctx->r2 | 0XCA2C;
    // 0x808016D0: lw          $v0, 0x0($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X0);
    // 0x808016D4: slt         $at, $at, $v0
    ctx->r1 = SIGNED(ctx->r1) < SIGNED(ctx->r2) ? 1 : 0;
    // 0x808016D8: beq         $at, $zero, L_808016E8
    if (ctx->r1 == 0) {
        // 0x808016DC: nop
    
            goto L_808016E8;
    }
    // 0x808016DC: nop

    // 0x808016E0: j           L_80801688
    // 0x808016E4: addiu       $v0, $zero, 0x0
    ctx->r2 = ADD32(0, 0X0);
        goto L_80801688;
    // 0x808016E4: addiu       $v0, $zero, 0x0
    ctx->r2 = ADD32(0, 0X0);
L_808016E8:
    // 0x808016E8: lui         $at, 0x8020
    ctx->r1 = S32(0X8020 << 16);
    // 0x808016EC: lw          $v1, -0x39FC($at)
    ctx->r3 = MEM_W(ctx->r1, -0X39FC);
    // 0x808016F0: bgez        $v1, L_80801688
    if (SIGNED(ctx->r3) >= 0) {
        // 0x808016F4: addiu       $v0, $zero, 0x0
        ctx->r2 = ADD32(0, 0X0);
            goto L_80801688;
    }
    // 0x808016F4: addiu       $v0, $zero, 0x0
    ctx->r2 = ADD32(0, 0X0);
    // 0x808016F8: srl         $at, $v1, 23
    ctx->r1 = S32(U32(ctx->r3) >> 23);
    // 0x808016FC: sltiu       $at, $at, 0x101
    ctx->r1 = ctx->r1 < 0X101 ? 1 : 0;
    // 0x80801700: beq         $at, $zero, L_80801688
    if (ctx->r1 == 0) {
        // 0x80801704: nop
    
            goto L_80801688;
    }
    // 0x80801704: nop

    // 0x80801708: lw          $v1, 0x64($v1)
    ctx->r3 = MEM_W(ctx->r3, 0X64);
    // 0x8080170C: lui         $at, 0x807F
    ctx->r1 = S32(0X807F << 16);
    // 0x80801710: ori         $a0, $at, 0xFFFF
    ctx->r4 = ctx->r1 | 0XFFFF;
    // 0x80801714: slt         $at, $a0, $v1
    ctx->r1 = SIGNED(ctx->r4) < SIGNED(ctx->r3) ? 1 : 0;
    // 0x80801718: bne         $at, $zero, L_80801688
    if (ctx->r1 != 0) {
        // 0x8080171C: nop
    
            goto L_80801688;
    }
    // 0x8080171C: nop

    // 0x80801720: lw          $s3, 0x18($v1)
    ctx->r19 = MEM_W(ctx->r3, 0X18);
    // 0x80801724: slt         $at, $a0, $s3
    ctx->r1 = SIGNED(ctx->r4) < SIGNED(ctx->r19) ? 1 : 0;
    // 0x80801728: bne         $at, $zero, L_80801688
    if (ctx->r1 != 0) {
        // 0x8080172C: nop
    
            goto L_80801688;
    }
    // 0x8080172C: nop

    // 0x80801730: lw          $s4, 0x2C($s3)
    ctx->r20 = MEM_W(ctx->r19, 0X2C);
    // 0x80801734: bgez        $s4, L_80801688
    if (SIGNED(ctx->r20) >= 0) {
        // 0x80801738: nop
    
            goto L_80801688;
    }
    // 0x80801738: nop

    // 0x8080173C: lui         $at, 0x8FFF
    ctx->r1 = S32(0X8FFF << 16);
    // 0x80801740: ori         $at, $at, 0xFFFE
    ctx->r1 = ctx->r1 | 0XFFFE;
    // 0x80801744: and         $v1, $s4, $at
    ctx->r3 = ctx->r20 & ctx->r1;
    // 0x80801748: srl         $at, $v1, 23
    ctx->r1 = S32(U32(ctx->r3) >> 23);
    // 0x8080174C: sltiu       $at, $at, 0x101
    ctx->r1 = ctx->r1 < 0X101 ? 1 : 0;
    // 0x80801750: beq         $at, $zero, L_80801688
    if (ctx->r1 == 0) {
        // 0x80801754: nop
    
            goto L_80801688;
    }
    // 0x80801754: nop

    // 0x80801758: lwc1        $f2, 0x0($v1)
    ctx->f2.u32l = MEM_W(ctx->r3, 0X0);
    // 0x8080175C: mtc1        $zero, $f0
    ctx->f0.u32l = 0;
    // 0x80801760: nop

    // 0x80801764: c.ueq.s     $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    c1cs = ctx->f2.fl == ctx->f0.fl;
    // 0x80801768: nop

    // 0x8080176C: bc1f        L_808017E0
    if (!c1cs) {
        // 0x80801770: nop
    
            goto L_808017E0;
    }
    // 0x80801770: nop

    // 0x80801774: lwc1        $f2, 0x4($v1)
    ctx->f2.u32l = MEM_W(ctx->r3, 0X4);
    // 0x80801778: c.ueq.s     $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    c1cs = ctx->f2.fl == ctx->f0.fl;
    // 0x8080177C: nop

    // 0x80801780: bc1f        L_808017E0
    if (!c1cs) {
        // 0x80801784: nop
    
            goto L_808017E0;
    }
    // 0x80801784: nop

    // 0x80801788: lui         $at, 0x8080
    ctx->r1 = S32(0X8080 << 16);
    // 0x8080178C: lwc1        $f2, 0x6104($at)
    ctx->f2.u32l = MEM_W(ctx->r1, 0X6104);
    // 0x80801790: lwc1        $f4, 0x8($v1)
    ctx->f4.u32l = MEM_W(ctx->r3, 0X8);
    // 0x80801794: c.ueq.s     $f4, $f2
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 2);
    c1cs = ctx->f4.fl == ctx->f2.fl;
    // 0x80801798: nop

    // 0x8080179C: bc1f        L_808017E0
    if (!c1cs) {
        // 0x808017A0: nop
    
            goto L_808017E0;
    }
    // 0x808017A0: nop

    // 0x808017A4: lwc1        $f2, 0xC($v1)
    ctx->f2.u32l = MEM_W(ctx->r3, 0XC);
    // 0x808017A8: c.ueq.s     $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    c1cs = ctx->f2.fl == ctx->f0.fl;
    // 0x808017AC: nop

    // 0x808017B0: bc1f        L_808017E0
    if (!c1cs) {
        // 0x808017B4: nop
    
            goto L_808017E0;
    }
    // 0x808017B4: nop

    // 0x808017B8: lwc1        $f2, 0x10($v1)
    ctx->f2.u32l = MEM_W(ctx->r3, 0X10);
    // 0x808017BC: c.ueq.s     $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    c1cs = ctx->f2.fl == ctx->f0.fl;
    // 0x808017C0: nop

    // 0x808017C4: bc1f        L_808017E0
    if (!c1cs) {
        // 0x808017C8: nop
    
            goto L_808017E0;
    }
    // 0x808017C8: nop

    // 0x808017CC: lwc1        $f2, 0x14($v1)
    ctx->f2.u32l = MEM_W(ctx->r3, 0X14);
    // 0x808017D0: c.eq.s      $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    c1cs = ctx->f2.fl == ctx->f0.fl;
    // 0x808017D4: nop

    // 0x808017D8: bc1t        L_80801688
    if (c1cs) {
        // 0x808017DC: nop
    
            goto L_80801688;
    }
    // 0x808017DC: nop

L_808017E0:
    // 0x808017E0: lui         $at, 0x8089
    ctx->r1 = S32(0X8089 << 16);
    // 0x808017E4: addiu       $v0, $at, -0x3308
    ctx->r2 = ADD32(ctx->r1, -0X3308);
    // 0x808017E8: addiu       $a0, $v0, 0x60
    ctx->r4 = ADD32(ctx->r2, 0X60);
L_808017EC:
    // 0x808017EC: lbu         $at, 0x0($v1)
    ctx->r1 = MEM_BU(ctx->r3, 0X0);
    // 0x808017F0: sb          $at, 0x0($v0)
    MEM_B(0X0, ctx->r2) = ctx->r1;
    // 0x808017F4: addiu       $v0, $v0, 0x1
    ctx->r2 = ADD32(ctx->r2, 0X1);
    // 0x808017F8: bne         $v0, $a0, L_808017EC
    if (ctx->r2 != ctx->r4) {
        // 0x808017FC: addiu       $v1, $v1, 0x1
        ctx->r3 = ADD32(ctx->r3, 0X1);
            goto L_808017EC;
    }
    // 0x808017FC: addiu       $v1, $v1, 0x1
    ctx->r3 = ADD32(ctx->r3, 0X1);
    // 0x80801800: lui         $at, 0x8089
    ctx->r1 = S32(0X8089 << 16);
    // 0x80801804: addiu       $s2, $at, -0x3308
    ctx->r18 = ADD32(ctx->r1, -0X3308);
    // 0x80801808: or          $a0, $s2, $zero
    ctx->r4 = ctx->r18 | 0;
    // 0x8080180C: jal         0x8080138C
    // 0x80801810: addiu       $a1, $zero, 0x1
    ctx->r5 = ADD32(0, 0X1);
    acam_rotate_in_place_0000038C(rdram, ctx);
        goto after_2;
    // 0x80801810: addiu       $a1, $zero, 0x1
    ctx->r5 = ADD32(0, 0X1);
    after_2:
    // 0x80801814: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x80801818: lui         $at, 0x7000
    ctx->r1 = S32(0X7000 << 16);
    // 0x8080181C: ori         $at, $at, 0x1
    ctx->r1 = ctx->r1 | 0X1;
    // 0x80801820: and         $at, $s4, $at
    ctx->r1 = ctx->r20 & ctx->r1;
    // 0x80801824: or          $at, $at, $s2
    ctx->r1 = ctx->r1 | ctx->r18;
    // 0x80801828: sw          $at, 0x2C($s3)
    MEM_W(0X2C, ctx->r19) = ctx->r1;
    // 0x8080182C: sw          $s3, 0x0($s1)
    MEM_W(0X0, ctx->r17) = ctx->r19;
    // 0x80801830: j           L_80801688
    // 0x80801834: sw          $s4, 0x0($s0)
    MEM_W(0X0, ctx->r16) = ctx->r20;
        goto L_80801688;
    // 0x80801834: sw          $s4, 0x0($s0)
    MEM_W(0X0, ctx->r16) = ctx->r20;
;}
RECOMP_FUNC void func_80016C44_17844(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x80801910: lbu         $v1, 0x5F($a0)
    ctx->r3 = MEM_BU(ctx->r4, 0X5F);
    // 0x80801914: andi        $at, $v1, 0xF8
    ctx->r1 = ctx->r3 & 0XF8;
    // 0x80801918: sb          $at, 0x5F($a0)
    MEM_B(0X5F, ctx->r4) = ctx->r1;
    // 0x8080191C: lbu         $at, 0x64($a0)
    ctx->r1 = MEM_BU(ctx->r4, 0X64);
    // 0x80801920: andi        $at, $at, 0x1
    ctx->r1 = ctx->r1 & 0X1;
    // 0x80801924: bne         $at, $zero, L_80801B00
    if (ctx->r1 != 0) {
        // 0x80801928: addiu       $v0, $zero, 0x0
        ctx->r2 = ADD32(0, 0X0);
            goto L_80801B00;
    }
    // 0x80801928: addiu       $v0, $zero, 0x0
    ctx->r2 = ADD32(0, 0X0);
    // 0x8080192C: lb          $at, 0x65($a0)
    ctx->r1 = MEM_B(ctx->r4, 0X65);
    // 0x80801930: bltz        $at, L_80801B00
    if (SIGNED(ctx->r1) < 0) {
        // 0x80801934: nop
    
            goto L_80801B00;
    }
    // 0x80801934: nop

    // 0x80801938: lui         $at, 0x8017
    ctx->r1 = S32(0X8017 << 16);
    // 0x8080193C: sw          $a0, -0x7B60($at)
    MEM_W(-0X7B60, ctx->r1) = ctx->r4;
    // 0x80801940: lhu         $a2, 0x14($a0)
    ctx->r6 = MEM_HU(ctx->r4, 0X14);
    // 0x80801944: ori         $a1, $zero, 0x8000
    ctx->r5 = 0 | 0X8000;
    // 0x80801948: bne         $a2, $a1, L_80801A7C
    if (ctx->r6 != ctx->r5) {
        // 0x8080194C: nop
    
            goto L_80801A7C;
    }
    // 0x8080194C: nop

    // 0x80801950: lhu         $a2, 0x16($a0)
    ctx->r6 = MEM_HU(ctx->r4, 0X16);
    // 0x80801954: bne         $a2, $a1, L_80801A90
    if (ctx->r6 != ctx->r5) {
        // 0x80801958: nop
    
            goto L_80801A90;
    }
    // 0x80801958: nop

L_8080195C:
    // 0x8080195C: lhu         $a2, 0x18($a0)
    ctx->r6 = MEM_HU(ctx->r4, 0X18);
    // 0x80801960: beq         $a2, $a1, L_80801970
    if (ctx->r6 == ctx->r5) {
        // 0x80801964: nop
    
            goto L_80801970;
    }
    // 0x80801964: nop

L_80801968:
    // 0x80801968: andi        $at, $a2, 0x3FF
    ctx->r1 = ctx->r6 & 0X3FF;
    // 0x8080196C: sh          $at, 0x18($a0)
    MEM_H(0X18, ctx->r4) = ctx->r1;
L_80801970:
    // 0x80801970: addiu       $sp, $sp, -0x40
    ctx->r29 = ADD32(ctx->r29, -0X40);
    // 0x80801974: sdc1        $f20, 0x38($sp)
    CHECK_FR(ctx, 20);
    SD(ctx->f20.u64, 0X38, ctx->r29);
    // 0x80801978: sw          $ra, 0x34($sp)
    MEM_W(0X34, ctx->r29) = ctx->r31;
    // 0x8080197C: sw          $fp, 0x30($sp)
    MEM_W(0X30, ctx->r29) = ctx->r30;
    // 0x80801980: sw          $s7, 0x2C($sp)
    MEM_W(0X2C, ctx->r29) = ctx->r23;
    // 0x80801984: sw          $s6, 0x28($sp)
    MEM_W(0X28, ctx->r29) = ctx->r22;
    // 0x80801988: sw          $s5, 0x24($sp)
    MEM_W(0X24, ctx->r29) = ctx->r21;
    // 0x8080198C: sw          $s4, 0x20($sp)
    MEM_W(0X20, ctx->r29) = ctx->r20;
    // 0x80801990: sw          $s3, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->r19;
    // 0x80801994: sw          $s2, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r18;
    // 0x80801998: sw          $s1, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r17;
    // 0x8080199C: sw          $s0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r16;
    // 0x808019A0: lui         $at, 0x8FFF
    ctx->r1 = S32(0X8FFF << 16);
    // 0x808019A4: ori         $at, $at, 0xFFFE
    ctx->r1 = ctx->r1 | 0XFFFE;
    // 0x808019A8: lw          $s2, 0x2C($a0)
    ctx->r18 = MEM_W(ctx->r4, 0X2C);
    // 0x808019AC: and         $s0, $s2, $at
    ctx->r16 = ctx->r18 & ctx->r1;
    // 0x808019B0: beq         $s0, $zero, L_80801AAC
    if (ctx->r16 == 0) {
        // 0x808019B4: nop
    
            goto L_80801AAC;
    }
    // 0x808019B4: nop

    // 0x808019B8: lui         $at, 0x8016
    ctx->r1 = S32(0X8016 << 16);
    // 0x808019BC: lw          $a1, -0x3A34($at)
    ctx->r5 = MEM_W(ctx->r1, -0X3A34);
    // 0x808019C0: addiu       $a2, $a1, 0x10
    ctx->r6 = ADD32(ctx->r5, 0X10);
    // 0x808019C4: andi        $a3, $s2, 0x1
    ctx->r7 = ctx->r18 & 0X1;
    // 0x808019C8: xori        $t0, $a3, 0x1
    ctx->r8 = ctx->r7 ^ 0X1;
    // 0x808019CC: lui         $t1, 0x8017
    ctx->r9 = S32(0X8017 << 16);
    // 0x808019D0: lui         $t2, 0x8017
    ctx->r10 = S32(0X8017 << 16);
    // 0x808019D4: sb          $a3, -0x7AD4($t2)
    MEM_B(-0X7AD4, ctx->r10) = ctx->r7;
    // 0x808019D8: sb          $t0, -0x7AD3($t1)
    MEM_B(-0X7AD3, ctx->r9) = ctx->r8;
    // 0x808019DC: sw          $a2, -0x3A34($at)
    MEM_W(-0X3A34, ctx->r1) = ctx->r6;
    // 0x808019E0: lui         $at, 0x8017
    ctx->r1 = S32(0X8017 << 16);
    // 0x808019E4: sw          $zero, -0x7ADC($at)
    MEM_W(-0X7ADC, ctx->r1) = 0;
    // 0x808019E8: lui         $a2, 0x8
    ctx->r6 = S32(0X8 << 16);
    // 0x808019EC: ori         $a2, $a2, 0x1
    ctx->r6 = ctx->r6 | 0X1;
    // 0x808019F0: lui         $a3, 0x6400
    ctx->r7 = S32(0X6400 << 16);
    // 0x808019F4: sw          $a2, 0x8($a1)
    MEM_W(0X8, ctx->r5) = ctx->r6;
    // 0x808019F8: sw          $a0, 0x4($a1)
    MEM_W(0X4, ctx->r5) = ctx->r4;
    // 0x808019FC: ori         $a2, $a3, 0xC
    ctx->r6 = ctx->r7 | 0XC;
    // 0x80801A00: sw          $a2, 0x0($a1)
    MEM_W(0X0, ctx->r5) = ctx->r6;
    // 0x80801A04: sw          $zero, 0xC($a1)
    MEM_W(0XC, ctx->r5) = 0;
    // 0x80801A08: lui         $a1, 0x7000
    ctx->r5 = S32(0X7000 << 16);
    // 0x80801A0C: and         $s1, $s2, $a1
    ctx->r17 = ctx->r18 & ctx->r5;
    // 0x80801A10: srl         $a1, $s1, 28
    ctx->r5 = S32(U32(ctx->r17) >> 28);
    // 0x80801A14: sll         $a1, $a1, 2
    ctx->r5 = S32(ctx->r5 << 2);
    // 0x80801A18: lui         $a2, 0x8080
    ctx->r6 = S32(0X8080 << 16);
    // 0x80801A1C: addu        $a1, $a1, $a2
    gpr jr_addend_80801A24 = ctx->r5;
    ctx->r5 = ADD32(ctx->r5, ctx->r6);
    // 0x80801A20: lw          $a1, 0x6154($a1)
    ctx->r5 = ADD32(ctx->r5, 0X6154);
    // 0x80801A24: jr          $a1
    // 0x80801A28: andi        $s4, $v1, 0x1
    ctx->r20 = ctx->r3 & 0X1;
    switch (jr_addend_80801A24 >> 2) {
        case 0: goto L_80801A2C; break;
        case 1: goto L_80801A2C; break;
        case 2: goto L_80801B58; break;
        case 3: goto L_80801C80; break;
        case 4: goto L_80801B08; break;
        case 5: goto L_80801CCC; break;
        case 6: goto L_80801D0C; break;
        case 7: goto L_80801CC0; break;
        default: switch_error(__func__, 0x80801A24, 0x80806154);
    }
    // 0x80801A28: andi        $s4, $v1, 0x1
    ctx->r20 = ctx->r3 & 0X1;
L_80801A2C:
    // 0x80801A2C: lui         $at, 0x8089
    ctx->r1 = S32(0X8089 << 16);
    // 0x80801A30: sb          $s4, -0x34AC($at)
    MEM_B(-0X34AC, ctx->r1) = ctx->r20;
    // 0x80801A34: lui         $at, 0x8089
    ctx->r1 = S32(0X8089 << 16);
    // 0x80801A38: sw          $a0, -0x34B0($at)
    MEM_W(-0X34B0, ctx->r1) = ctx->r4;
    // 0x80801A3C: lui         $at, 0x8FFF
    ctx->r1 = S32(0X8FFF << 16);
    // 0x80801A40: ori         $at, $at, 0xFFFF
    ctx->r1 = ctx->r1 | 0XFFFF;
    // 0x80801A44: slt         $at, $s0, $at
    ctx->r1 = SIGNED(ctx->r16) < SIGNED(ctx->r1) ? 1 : 0;
    // 0x80801A48: bne         $at, $zero, L_80801D7C
    if (ctx->r1 != 0) {
        // 0x80801A4C: nop
    
            goto L_80801D7C;
    }
    // 0x80801A4C: nop

    // 0x80801A50: lui         $at, 0x800
    ctx->r1 = S32(0X800 << 16);
    // 0x80801A54: sltu        $at, $at, $s0
    ctx->r1 = ctx->r1 < ctx->r16 ? 1 : 0;
    // 0x80801A58: lui         $v1, 0x8017
    ctx->r3 = S32(0X8017 << 16);
    // 0x80801A5C: bne         $at, $zero, L_80801D5C
    if (ctx->r1 != 0) {
        // 0x80801A60: lw          $v1, -0x7B60($v1)
        ctx->r3 = MEM_W(ctx->r3, -0X7B60);
            goto L_80801D5C;
    }
    // 0x80801A60: lw          $v1, -0x7B60($v1)
    ctx->r3 = MEM_W(ctx->r3, -0X7B60);
    // 0x80801A64: lui         $at, 0x80FF
    ctx->r1 = S32(0X80FF << 16);
    // 0x80801A68: ori         $at, $at, 0xFFFE
    ctx->r1 = ctx->r1 | 0XFFFE;
    // 0x80801A6C: and         $at, $s2, $at
    ctx->r1 = ctx->r18 & ctx->r1;
    // 0x80801A70: lw          $v1, 0x38($v1)
    ctx->r3 = MEM_W(ctx->r3, 0X38);
    // 0x80801A74: j           L_80801D7C
    // 0x80801A78: addu        $s0, $v1, $at
    ctx->r16 = ADD32(ctx->r3, ctx->r1);
        goto L_80801D7C;
    // 0x80801A78: addu        $s0, $v1, $at
    ctx->r16 = ADD32(ctx->r3, ctx->r1);
L_80801A7C:
    // 0x80801A7C: andi        $at, $a2, 0x3FF
    ctx->r1 = ctx->r6 & 0X3FF;
    // 0x80801A80: sh          $at, 0x14($a0)
    MEM_H(0X14, ctx->r4) = ctx->r1;
    // 0x80801A84: lhu         $a2, 0x16($a0)
    ctx->r6 = MEM_HU(ctx->r4, 0X16);
    // 0x80801A88: beq         $a2, $a1, L_8080195C
    if (ctx->r6 == ctx->r5) {
        // 0x80801A8C: nop
    
            goto L_8080195C;
    }
    // 0x80801A8C: nop

L_80801A90:
    // 0x80801A90: andi        $at, $a2, 0x3FF
    ctx->r1 = ctx->r6 & 0X3FF;
    // 0x80801A94: sh          $at, 0x16($a0)
    MEM_H(0X16, ctx->r4) = ctx->r1;
    // 0x80801A98: lhu         $a2, 0x18($a0)
    ctx->r6 = MEM_HU(ctx->r4, 0X18);
    // 0x80801A9C: beq         $a2, $a1, L_80801970
    if (ctx->r6 == ctx->r5) {
        // 0x80801AA0: nop
    
            goto L_80801970;
    }
    // 0x80801AA0: nop

    // 0x80801AA4: j           L_80801968
    // 0x80801AA8: nop

        goto L_80801968;
    // 0x80801AA8: nop

L_80801AAC:
    // 0x80801AAC: lw          $at, 0x74($a0)
    ctx->r1 = MEM_W(ctx->r4, 0X74);
    // 0x80801AB0: bne         $at, $zero, L_80801AC4
    if (ctx->r1 != 0) {
        // 0x80801AB4: nop
    
            goto L_80801AC4;
    }
    // 0x80801AB4: nop

    // 0x80801AB8: lw          $at, 0x78($a0)
    ctx->r1 = MEM_W(ctx->r4, 0X78);
    // 0x80801ABC: beq         $at, $zero, L_80801AD0
    if (ctx->r1 == 0) {
        // 0x80801AC0: nop
    
            goto L_80801AD0;
    }
    // 0x80801AC0: nop

L_80801AC4:
    // 0x80801AC4: jal         0x80000000
    // 0x80801AC8: nop

    func_800364FC_370FC(rdram, ctx);
        goto after_0;
    // 0x80801AC8: nop

    after_0:
    // 0x80801ACC: addiu       $v0, $zero, 0x0
    ctx->r2 = ADD32(0, 0X0);
L_80801AD0:
    // 0x80801AD0: lw          $s0, 0x10($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X10);
    // 0x80801AD4: lw          $s1, 0x14($sp)
    ctx->r17 = MEM_W(ctx->r29, 0X14);
    // 0x80801AD8: lw          $s2, 0x18($sp)
    ctx->r18 = MEM_W(ctx->r29, 0X18);
    // 0x80801ADC: lw          $s3, 0x1C($sp)
    ctx->r19 = MEM_W(ctx->r29, 0X1C);
    // 0x80801AE0: lw          $s4, 0x20($sp)
    ctx->r20 = MEM_W(ctx->r29, 0X20);
    // 0x80801AE4: lw          $s5, 0x24($sp)
    ctx->r21 = MEM_W(ctx->r29, 0X24);
    // 0x80801AE8: lw          $s6, 0x28($sp)
    ctx->r22 = MEM_W(ctx->r29, 0X28);
    // 0x80801AEC: lw          $s7, 0x2C($sp)
    ctx->r23 = MEM_W(ctx->r29, 0X2C);
    // 0x80801AF0: lw          $fp, 0x30($sp)
    ctx->r30 = MEM_W(ctx->r29, 0X30);
    // 0x80801AF4: lw          $ra, 0x34($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X34);
    // 0x80801AF8: ldc1        $f20, 0x38($sp)
    CHECK_FR(ctx, 20);
    ctx->f20.u64 = LD(ctx->r29, 0X38);
    // 0x80801AFC: addiu       $sp, $sp, 0x40
    ctx->r29 = ADD32(ctx->r29, 0X40);
L_80801B00:
    // 0x80801B00: jr          $ra
    // 0x80801B04: nop

    return;
    // 0x80801B04: nop

L_80801B08:
    // 0x80801B08: bne         $s4, $zero, L_80802270
    if (ctx->r20 != 0) {
        // 0x80801B0C: nop
    
            goto L_80802270;
    }
    // 0x80801B0C: nop

    // 0x80801B10: andi        $at, $v1, 0x4
    ctx->r1 = ctx->r3 & 0X4;
    // 0x80801B14: bne         $at, $zero, L_80801E20
    if (ctx->r1 != 0) {
        // 0x80801B18: nop
    
            goto L_80801E20;
    }
    // 0x80801B18: nop

    // 0x80801B1C: andi        $at, $v1, 0x2
    ctx->r1 = ctx->r3 & 0X2;
    // 0x80801B20: lui         $v1, 0x8016
    ctx->r3 = S32(0X8016 << 16);
    // 0x80801B24: lw          $v0, -0x3A34($v1)
    ctx->r2 = MEM_W(ctx->r3, -0X3A34);
    // 0x80801B28: addiu       $a1, $v0, 0x10
    ctx->r5 = ADD32(ctx->r2, 0X10);
    // 0x80801B2C: sw          $a1, -0x3A34($v1)
    MEM_W(-0X3A34, ctx->r3) = ctx->r5;
    // 0x80801B30: sw          $a0, 0x4($v0)
    MEM_W(0X4, ctx->r2) = ctx->r4;
    // 0x80801B34: lui         $v1, 0x6400
    ctx->r3 = S32(0X6400 << 16);
    // 0x80801B38: ori         $v1, $v1, 0xC
    ctx->r3 = ctx->r3 | 0XC;
    // 0x80801B3C: bne         $at, $zero, L_80802260
    if (ctx->r1 != 0) {
        // 0x80801B40: sw          $v1, 0x0($v0)
        MEM_W(0X0, ctx->r2) = ctx->r3;
            goto L_80802260;
    }
    // 0x80801B40: sw          $v1, 0x0($v0)
    MEM_W(0X0, ctx->r2) = ctx->r3;
    // 0x80801B44: lui         $at, 0x208
    ctx->r1 = S32(0X208 << 16);
    // 0x80801B48: ori         $at, $at, 0x8AAD
    ctx->r1 = ctx->r1 | 0X8AAD;
    // 0x80801B4C: sw          $at, 0x8($v0)
    MEM_W(0X8, ctx->r2) = ctx->r1;
    // 0x80801B50: j           L_80802270
    // 0x80801B54: sw          $zero, 0xC($v0)
    MEM_W(0XC, ctx->r2) = 0;
        goto L_80802270;
    // 0x80801B54: sw          $zero, 0xC($v0)
    MEM_W(0XC, ctx->r2) = 0;
L_80801B58:
    // 0x80801B58: bne         $s4, $zero, L_80801B90
    if (ctx->r20 != 0) {
        // 0x80801B5C: nop
    
            goto L_80801B90;
    }
    // 0x80801B5C: nop

    // 0x80801B60: lui         $at, 0x8016
    ctx->r1 = S32(0X8016 << 16);
    // 0x80801B64: lw          $v0, -0x3A34($at)
    ctx->r2 = MEM_W(ctx->r1, -0X3A34);
    // 0x80801B68: addiu       $v1, $v0, 0x10
    ctx->r3 = ADD32(ctx->r2, 0X10);
    // 0x80801B6C: sw          $v1, -0x3A34($at)
    MEM_W(-0X3A34, ctx->r1) = ctx->r3;
    // 0x80801B70: lui         $at, 0x208
    ctx->r1 = S32(0X208 << 16);
    // 0x80801B74: ori         $at, $at, 0x8AAB
    ctx->r1 = ctx->r1 | 0X8AAB;
    // 0x80801B78: sw          $at, 0x8($v0)
    MEM_W(0X8, ctx->r2) = ctx->r1;
    // 0x80801B7C: sw          $a0, 0x4($v0)
    MEM_W(0X4, ctx->r2) = ctx->r4;
    // 0x80801B80: lui         $at, 0x6400
    ctx->r1 = S32(0X6400 << 16);
    // 0x80801B84: ori         $at, $at, 0xC
    ctx->r1 = ctx->r1 | 0XC;
    // 0x80801B88: sw          $at, 0x0($v0)
    MEM_W(0X0, ctx->r2) = ctx->r1;
    // 0x80801B8C: sw          $zero, 0xC($v0)
    MEM_W(0XC, ctx->r2) = 0;
L_80801B90:
    // 0x80801B90: lui         $at, 0x8080
    ctx->r1 = S32(0X8080 << 16);
    // 0x80801B94: lwc1        $f20, 0x6120($at)
    ctx->f20.u32l = MEM_W(ctx->r1, 0X6120);
    // 0x80801B98: jal         0x8F000020
    // 0x80801B9C: mov.s       $f12, $f20
    CHECK_FR(ctx, 12);
    CHECK_FR(ctx, 20);
    ctx->f12.fl = ctx->f20.fl;
    recomp_get_target_aspect_ratio(rdram, ctx);
        goto after_1;
    // 0x80801B9C: mov.s       $f12, $f20
    CHECK_FR(ctx, 12);
    CHECK_FR(ctx, 20);
    ctx->f12.fl = ctx->f20.fl;
    after_1:
    // 0x80801BA0: c.eq.s      $f0, $f20
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 20);
    c1cs = ctx->f0.fl == ctx->f20.fl;
    // 0x80801BA4: nop

    // 0x80801BA8: bc1t        L_80801C4C
    if (c1cs) {
        // 0x80801BAC: nop
    
            goto L_80801C4C;
    }
    // 0x80801BAC: nop

    // 0x80801BB0: lui         $at, 0x8089
    ctx->r1 = S32(0X8089 << 16);
    // 0x80801BB4: addiu       $v0, $at, -0x34A0
    ctx->r2 = ADD32(ctx->r1, -0X34A0);
    // 0x80801BB8: addiu       $v1, $v0, 0x60
    ctx->r3 = ADD32(ctx->r2, 0X60);
L_80801BBC:
    // 0x80801BBC: lbu         $at, 0x0($s0)
    ctx->r1 = MEM_BU(ctx->r16, 0X0);
    // 0x80801BC0: sb          $at, 0x0($v0)
    MEM_B(0X0, ctx->r2) = ctx->r1;
    // 0x80801BC4: addiu       $v0, $v0, 0x1
    ctx->r2 = ADD32(ctx->r2, 0X1);
    // 0x80801BC8: bne         $v0, $v1, L_80801BBC
    if (ctx->r2 != ctx->r3) {
        // 0x80801BCC: addiu       $s0, $s0, 0x1
        ctx->r16 = ADD32(ctx->r16, 0X1);
            goto L_80801BBC;
    }
    // 0x80801BCC: addiu       $s0, $s0, 0x1
    ctx->r16 = ADD32(ctx->r16, 0X1);
    // 0x80801BD0: lui         $at, 0x8089
    ctx->r1 = S32(0X8089 << 16);
    // 0x80801BD4: addiu       $v0, $at, -0x34A0
    ctx->r2 = ADD32(ctx->r1, -0X34A0);
    // 0x80801BD8: lhu         $at, 0x48($v0)
    ctx->r1 = MEM_HU(ctx->r2, 0X48);
    // 0x80801BDC: addiu       $v1, $zero, 0x8
    ctx->r3 = ADD32(0, 0X8);
    // 0x80801BE0: bne         $at, $v1, L_80801BEC
    if (ctx->r1 != ctx->r3) {
        // 0x80801BE4: nop
    
            goto L_80801BEC;
    }
    // 0x80801BE4: nop

    // 0x80801BE8: sh          $zero, 0x48($v0)
    MEM_H(0X48, ctx->r2) = 0;
L_80801BEC:
    // 0x80801BEC: lhu         $at, 0x4A($v0)
    ctx->r1 = MEM_HU(ctx->r2, 0X4A);
    // 0x80801BF0: addiu       $v0, $zero, 0x10
    ctx->r2 = ADD32(0, 0X10);
    // 0x80801BF4: bne         $at, $v0, L_80801C08
    if (ctx->r1 != ctx->r2) {
        // 0x80801BF8: nop
    
            goto L_80801C08;
    }
    // 0x80801BF8: nop

    // 0x80801BFC: lui         $at, 0x8089
    ctx->r1 = S32(0X8089 << 16);
    // 0x80801C00: addiu       $at, $at, -0x34A0
    ctx->r1 = ADD32(ctx->r1, -0X34A0);
    // 0x80801C04: sh          $zero, 0x4A($at)
    MEM_H(0X4A, ctx->r1) = 0;
L_80801C08:
    // 0x80801C08: lui         $v0, 0x8089
    ctx->r2 = S32(0X8089 << 16);
    // 0x80801C0C: addiu       $s0, $v0, -0x34A0
    ctx->r16 = ADD32(ctx->r2, -0X34A0);
    // 0x80801C10: lhu         $at, 0x4C($s0)
    ctx->r1 = MEM_HU(ctx->r16, 0X4C);
    // 0x80801C14: addiu       $v1, $zero, 0x138
    ctx->r3 = ADD32(0, 0X138);
    // 0x80801C18: bne         $at, $v1, L_80801C2C
    if (ctx->r1 != ctx->r3) {
        // 0x80801C1C: nop
    
            goto L_80801C2C;
    }
    // 0x80801C1C: nop

    // 0x80801C20: addiu       $at, $v0, -0x34A0
    ctx->r1 = ADD32(ctx->r2, -0X34A0);
    // 0x80801C24: addiu       $v0, $zero, 0x140
    ctx->r2 = ADD32(0, 0X140);
    // 0x80801C28: sh          $v0, 0x4C($at)
    MEM_H(0X4C, ctx->r1) = ctx->r2;
L_80801C2C:
    // 0x80801C2C: lhu         $at, 0x4E($s0)
    ctx->r1 = MEM_HU(ctx->r16, 0X4E);
    // 0x80801C30: addiu       $v0, $zero, 0xE0
    ctx->r2 = ADD32(0, 0XE0);
    // 0x80801C34: bne         $at, $v0, L_80801C4C
    if (ctx->r1 != ctx->r2) {
        // 0x80801C38: nop
    
            goto L_80801C4C;
    }
    // 0x80801C38: nop

    // 0x80801C3C: lui         $at, 0x8089
    ctx->r1 = S32(0X8089 << 16);
    // 0x80801C40: addiu       $s0, $at, -0x34A0
    ctx->r16 = ADD32(ctx->r1, -0X34A0);
    // 0x80801C44: addiu       $at, $zero, 0xF0
    ctx->r1 = ADD32(0, 0XF0);
    // 0x80801C48: sh          $at, 0x4E($s0)
    MEM_H(0X4E, ctx->r16) = ctx->r1;
L_80801C4C:
    // 0x80801C4C: bltz        $s0, L_80801E74
    if (SIGNED(ctx->r16) < 0) {
        // 0x80801C50: or          $s1, $s0, $zero
        ctx->r17 = ctx->r16 | 0;
            goto L_80801E74;
    }
    // 0x80801C50: or          $s1, $s0, $zero
    ctx->r17 = ctx->r16 | 0;
    // 0x80801C54: lui         $at, 0x800
    ctx->r1 = S32(0X800 << 16);
    // 0x80801C58: sltu        $at, $at, $s0
    ctx->r1 = ctx->r1 < ctx->r16 ? 1 : 0;
    // 0x80801C5C: lui         $v0, 0x8017
    ctx->r2 = S32(0X8017 << 16);
    // 0x80801C60: bne         $at, $zero, L_80801E54
    if (ctx->r1 != 0) {
        // 0x80801C64: lw          $v0, -0x7B60($v0)
        ctx->r2 = MEM_W(ctx->r2, -0X7B60);
            goto L_80801E54;
    }
    // 0x80801C64: lw          $v0, -0x7B60($v0)
    ctx->r2 = MEM_W(ctx->r2, -0X7B60);
    // 0x80801C68: lui         $at, 0x80FF
    ctx->r1 = S32(0X80FF << 16);
    // 0x80801C6C: ori         $at, $at, 0xFFFE
    ctx->r1 = ctx->r1 | 0XFFFE;
    // 0x80801C70: and         $at, $s2, $at
    ctx->r1 = ctx->r18 & ctx->r1;
    // 0x80801C74: lw          $v0, 0x38($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X38);
    // 0x80801C78: j           L_80801E74
    // 0x80801C7C: addu        $s1, $v0, $at
    ctx->r17 = ADD32(ctx->r2, ctx->r1);
        goto L_80801E74;
    // 0x80801C7C: addu        $s1, $v0, $at
    ctx->r17 = ADD32(ctx->r2, ctx->r1);
L_80801C80:
    // 0x80801C80: lui         $at, 0x8FFF
    ctx->r1 = S32(0X8FFF << 16);
    // 0x80801C84: ori         $at, $at, 0xFFFF
    ctx->r1 = ctx->r1 | 0XFFFF;
    // 0x80801C88: slt         $at, $s0, $at
    ctx->r1 = SIGNED(ctx->r16) < SIGNED(ctx->r1) ? 1 : 0;
    // 0x80801C8C: bne         $at, $zero, L_80801F20
    if (ctx->r1 != 0) {
        // 0x80801C90: or          $a0, $s0, $zero
        ctx->r4 = ctx->r16 | 0;
            goto L_80801F20;
    }
    // 0x80801C90: or          $a0, $s0, $zero
    ctx->r4 = ctx->r16 | 0;
    // 0x80801C94: lui         $at, 0x800
    ctx->r1 = S32(0X800 << 16);
    // 0x80801C98: sltu        $at, $at, $s0
    ctx->r1 = ctx->r1 < ctx->r16 ? 1 : 0;
    // 0x80801C9C: lui         $v0, 0x8017
    ctx->r2 = S32(0X8017 << 16);
    // 0x80801CA0: bne         $at, $zero, L_80801F00
    if (ctx->r1 != 0) {
        // 0x80801CA4: lw          $v0, -0x7B60($v0)
        ctx->r2 = MEM_W(ctx->r2, -0X7B60);
            goto L_80801F00;
    }
    // 0x80801CA4: lw          $v0, -0x7B60($v0)
    ctx->r2 = MEM_W(ctx->r2, -0X7B60);
    // 0x80801CA8: lui         $at, 0x80FF
    ctx->r1 = S32(0X80FF << 16);
    // 0x80801CAC: ori         $at, $at, 0xFFFE
    ctx->r1 = ctx->r1 | 0XFFFE;
    // 0x80801CB0: and         $at, $s2, $at
    ctx->r1 = ctx->r18 & ctx->r1;
    // 0x80801CB4: lw          $v0, 0x38($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X38);
    // 0x80801CB8: j           L_80801F20
    // 0x80801CBC: addu        $a0, $v0, $at
    ctx->r4 = ADD32(ctx->r2, ctx->r1);
        goto L_80801F20;
    // 0x80801CBC: addu        $a0, $v0, $at
    ctx->r4 = ADD32(ctx->r2, ctx->r1);
L_80801CC0:
    // 0x80801CC0: sw          $zero, -0x7ADC($at)
    MEM_W(-0X7ADC, ctx->r1) = 0;
    // 0x80801CC4: j           L_80801AD0
    // 0x80801CC8: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
        goto L_80801AD0;
    // 0x80801CC8: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
L_80801CCC:
    // 0x80801CCC: lui         $at, 0x8FFF
    ctx->r1 = S32(0X8FFF << 16);
    // 0x80801CD0: ori         $at, $at, 0xFFFF
    ctx->r1 = ctx->r1 | 0XFFFF;
    // 0x80801CD4: slt         $at, $s0, $at
    ctx->r1 = SIGNED(ctx->r16) < SIGNED(ctx->r1) ? 1 : 0;
    // 0x80801CD8: bne         $at, $zero, L_80801F54
    if (ctx->r1 != 0) {
        // 0x80801CDC: or          $a0, $s0, $zero
        ctx->r4 = ctx->r16 | 0;
            goto L_80801F54;
    }
    // 0x80801CDC: or          $a0, $s0, $zero
    ctx->r4 = ctx->r16 | 0;
    // 0x80801CE0: lui         $at, 0x800
    ctx->r1 = S32(0X800 << 16);
    // 0x80801CE4: sltu        $at, $at, $s0
    ctx->r1 = ctx->r1 < ctx->r16 ? 1 : 0;
    // 0x80801CE8: lui         $v0, 0x8017
    ctx->r2 = S32(0X8017 << 16);
    // 0x80801CEC: bne         $at, $zero, L_80801F34
    if (ctx->r1 != 0) {
        // 0x80801CF0: lw          $v0, -0x7B60($v0)
        ctx->r2 = MEM_W(ctx->r2, -0X7B60);
            goto L_80801F34;
    }
    // 0x80801CF0: lw          $v0, -0x7B60($v0)
    ctx->r2 = MEM_W(ctx->r2, -0X7B60);
    // 0x80801CF4: lui         $at, 0x80FF
    ctx->r1 = S32(0X80FF << 16);
    // 0x80801CF8: ori         $at, $at, 0xFFFE
    ctx->r1 = ctx->r1 | 0XFFFE;
    // 0x80801CFC: and         $at, $s2, $at
    ctx->r1 = ctx->r18 & ctx->r1;
    // 0x80801D00: lw          $v0, 0x38($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X38);
    // 0x80801D04: j           L_80801F54
    // 0x80801D08: addu        $a0, $v0, $at
    ctx->r4 = ADD32(ctx->r2, ctx->r1);
        goto L_80801F54;
    // 0x80801D08: addu        $a0, $v0, $at
    ctx->r4 = ADD32(ctx->r2, ctx->r1);
L_80801D0C:
    // 0x80801D0C: lui         $at, 0x8089
    ctx->r1 = S32(0X8089 << 16);
    // 0x80801D10: sb          $s4, -0x34A4($at)
    MEM_B(-0X34A4, ctx->r1) = ctx->r20;
    // 0x80801D14: lui         $at, 0x8089
    ctx->r1 = S32(0X8089 << 16);
    // 0x80801D18: sw          $a0, -0x34A8($at)
    MEM_W(-0X34A8, ctx->r1) = ctx->r4;
    // 0x80801D1C: lui         $at, 0x8FFF
    ctx->r1 = S32(0X8FFF << 16);
    // 0x80801D20: ori         $at, $at, 0xFFFF
    ctx->r1 = ctx->r1 | 0XFFFF;
    // 0x80801D24: slt         $at, $s0, $at
    ctx->r1 = SIGNED(ctx->r16) < SIGNED(ctx->r1) ? 1 : 0;
    // 0x80801D28: bne         $at, $zero, L_80801F88
    if (ctx->r1 != 0) {
        // 0x80801D2C: or          $s1, $s0, $zero
        ctx->r17 = ctx->r16 | 0;
            goto L_80801F88;
    }
    // 0x80801D2C: or          $s1, $s0, $zero
    ctx->r17 = ctx->r16 | 0;
    // 0x80801D30: lui         $at, 0x800
    ctx->r1 = S32(0X800 << 16);
    // 0x80801D34: sltu        $at, $at, $s0
    ctx->r1 = ctx->r1 < ctx->r16 ? 1 : 0;
    // 0x80801D38: lui         $v1, 0x8017
    ctx->r3 = S32(0X8017 << 16);
    // 0x80801D3C: bne         $at, $zero, L_80801F68
    if (ctx->r1 != 0) {
        // 0x80801D40: lw          $v1, -0x7B60($v1)
        ctx->r3 = MEM_W(ctx->r3, -0X7B60);
            goto L_80801F68;
    }
    // 0x80801D40: lw          $v1, -0x7B60($v1)
    ctx->r3 = MEM_W(ctx->r3, -0X7B60);
    // 0x80801D44: lui         $at, 0x80FF
    ctx->r1 = S32(0X80FF << 16);
    // 0x80801D48: ori         $at, $at, 0xFFFE
    ctx->r1 = ctx->r1 | 0XFFFE;
    // 0x80801D4C: and         $at, $s2, $at
    ctx->r1 = ctx->r18 & ctx->r1;
    // 0x80801D50: lw          $v1, 0x38($v1)
    ctx->r3 = MEM_W(ctx->r3, 0X38);
    // 0x80801D54: j           L_80801F88
    // 0x80801D58: addu        $s1, $v1, $at
    ctx->r17 = ADD32(ctx->r3, ctx->r1);
        goto L_80801F88;
    // 0x80801D58: addu        $s1, $v1, $at
    ctx->r17 = ADD32(ctx->r3, ctx->r1);
L_80801D5C:
    // 0x80801D5C: lui         $at, 0x80FF
    ctx->r1 = S32(0X80FF << 16);
    // 0x80801D60: ori         $at, $at, 0xFFFE
    ctx->r1 = ctx->r1 | 0XFFFE;
    // 0x80801D64: and         $at, $s2, $at
    ctx->r1 = ctx->r18 & ctx->r1;
    // 0x80801D68: srl         $a0, $s2, 21
    ctx->r4 = S32(U32(ctx->r18) >> 21);
    // 0x80801D6C: andi        $a0, $a0, 0x78
    ctx->r4 = ctx->r4 & 0X78;
    // 0x80801D70: addu        $v1, $v1, $a0
    ctx->r3 = ADD32(ctx->r3, ctx->r4);
    // 0x80801D74: lw          $v1, -0x8($v1)
    ctx->r3 = MEM_W(ctx->r3, -0X8);
    // 0x80801D78: addu        $s0, $v1, $at
    ctx->r16 = ADD32(ctx->r3, ctx->r1);
L_80801D7C:
    // 0x80801D7C: lw          $s3, 0x0($s0)
    ctx->r19 = MEM_W(ctx->r16, 0X0);
    // 0x80801D80: beq         $s3, $zero, L_80801E04
    if (ctx->r19 == 0) {
        // 0x80801D84: nop
    
            goto L_80801E04;
    }
    // 0x80801D84: nop

    // 0x80801D88: srl         $at, $s3, 31
    ctx->r1 = S32(U32(ctx->r19) >> 31);
    // 0x80801D8C: lui         $v0, 0x8017
    ctx->r2 = S32(0X8017 << 16);
    // 0x80801D90: sw          $at, -0x7AE4($v0)
    MEM_W(-0X7AE4, ctx->r2) = ctx->r1;
    // 0x80801D94: andi        $at, $s3, 0xFF
    ctx->r1 = ctx->r19 & 0XFF;
    // 0x80801D98: mtc1        $at, $f0
    ctx->f0.u32l = ctx->r1;
    // 0x80801D9C: nop

    // 0x80801DA0: cvt.s.w     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    ctx->f0.fl = CVT_S_W(ctx->f0.u32l);
    // 0x80801DA4: lui         $at, 0x8017
    ctx->r1 = S32(0X8017 << 16);
    // 0x80801DA8: swc1        $f0, -0x7AE8($at)
    MEM_W(-0X7AE8, ctx->r1) = ctx->f0.u32l;
    // 0x80801DAC: lui         $at, 0x8017
    ctx->r1 = S32(0X8017 << 16);
    // 0x80801DB0: lw          $a1, -0x7B60($at)
    ctx->r5 = MEM_W(ctx->r1, -0X7B60);
    // 0x80801DB4: lwc1        $f0, 0x28($a1)
    ctx->f0.u32l = MEM_W(ctx->r5, 0X28);
    // 0x80801DB8: lui         $at, 0x8017
    ctx->r1 = S32(0X8017 << 16);
    // 0x80801DBC: swc1        $f0, -0x7AF0($at)
    MEM_W(-0X7AF0, ctx->r1) = ctx->f0.u32l;
    // 0x80801DC0: lw          $v0, 0x4($s0)
    ctx->r2 = MEM_W(ctx->r16, 0X4);
    // 0x80801DC4: lui         $at, 0x8017
    ctx->r1 = S32(0X8017 << 16);
    // 0x80801DC8: beq         $v0, $zero, L_80801E18
    if (ctx->r2 == 0) {
        // 0x80801DCC: sw          $v0, -0x7B10($at)
        MEM_W(-0X7B10, ctx->r1) = ctx->r2;
            goto L_80801E18;
    }
    // 0x80801DCC: sw          $v0, -0x7B10($at)
    MEM_W(-0X7B10, ctx->r1) = ctx->r2;
    // 0x80801DD0: lui         $at, 0x8017
    ctx->r1 = S32(0X8017 << 16);
    // 0x80801DD4: bltz        $v0, L_80802060
    if (SIGNED(ctx->r2) < 0) {
        // 0x80801DD8: sw          $v0, -0x7AE0($at)
        MEM_W(-0X7AE0, ctx->r1) = ctx->r2;
            goto L_80802060;
    }
    // 0x80801DD8: sw          $v0, -0x7AE0($at)
    MEM_W(-0X7AE0, ctx->r1) = ctx->r2;
    // 0x80801DDC: lui         $at, 0x800
    ctx->r1 = S32(0X800 << 16);
    // 0x80801DE0: sltu        $at, $at, $v0
    ctx->r1 = ctx->r1 < ctx->r2 ? 1 : 0;
    // 0x80801DE4: bne         $at, $zero, L_80802038
    if (ctx->r1 != 0) {
        // 0x80801DE8: nop
    
            goto L_80802038;
    }
    // 0x80801DE8: nop

    // 0x80801DEC: lui         $at, 0x80FF
    ctx->r1 = S32(0X80FF << 16);
    // 0x80801DF0: ori         $at, $at, 0xFFFF
    ctx->r1 = ctx->r1 | 0XFFFF;
    // 0x80801DF4: and         $at, $v0, $at
    ctx->r1 = ctx->r2 & ctx->r1;
    // 0x80801DF8: lw          $v0, 0x38($a1)
    ctx->r2 = MEM_W(ctx->r5, 0X38);
    // 0x80801DFC: j           L_80802058
    // 0x80801E00: addu        $v0, $at, $v0
    ctx->r2 = ADD32(ctx->r1, ctx->r2);
        goto L_80802058;
    // 0x80801E00: addu        $v0, $at, $v0
    ctx->r2 = ADD32(ctx->r1, ctx->r2);
L_80801E04:
    // 0x80801E04: lui         $at, 0x8017
    ctx->r1 = S32(0X8017 << 16);
    // 0x80801E08: sw          $s0, -0x7B10($at)
    MEM_W(-0X7B10, ctx->r1) = ctx->r16;
    // 0x80801E0C: lui         $at, 0x8017
    ctx->r1 = S32(0X8017 << 16);
    // 0x80801E10: j           L_80801AD0
    // 0x80801E14: sw          $zero, -0x7ADC($at)
    MEM_W(-0X7ADC, ctx->r1) = 0;
        goto L_80801AD0;
    // 0x80801E14: sw          $zero, -0x7ADC($at)
    MEM_W(-0X7ADC, ctx->r1) = 0;
L_80801E18:
    // 0x80801E18: j           L_80802058
    // 0x80801E1C: addiu       $v0, $zero, 0x0
    ctx->r2 = ADD32(0, 0X0);
        goto L_80802058;
    // 0x80801E1C: addiu       $v0, $zero, 0x0
    ctx->r2 = ADD32(0, 0X0);
L_80801E20:
    // 0x80801E20: lui         $at, 0x8016
    ctx->r1 = S32(0X8016 << 16);
    // 0x80801E24: lw          $v0, -0x3A34($at)
    ctx->r2 = MEM_W(ctx->r1, -0X3A34);
    // 0x80801E28: addiu       $v1, $v0, 0x10
    ctx->r3 = ADD32(ctx->r2, 0X10);
    // 0x80801E2C: sw          $v1, -0x3A34($at)
    MEM_W(-0X3A34, ctx->r1) = ctx->r3;
    // 0x80801E30: lui         $at, 0x248
    ctx->r1 = S32(0X248 << 16);
    // 0x80801E34: ori         $at, $at, 0xAAAD
    ctx->r1 = ctx->r1 | 0XAAAD;
    // 0x80801E38: sw          $at, 0x8($v0)
    MEM_W(0X8, ctx->r2) = ctx->r1;
    // 0x80801E3C: sw          $a0, 0x4($v0)
    MEM_W(0X4, ctx->r2) = ctx->r4;
    // 0x80801E40: lui         $at, 0x6400
    ctx->r1 = S32(0X6400 << 16);
    // 0x80801E44: ori         $at, $at, 0xC
    ctx->r1 = ctx->r1 | 0XC;
    // 0x80801E48: sw          $at, 0x0($v0)
    MEM_W(0X0, ctx->r2) = ctx->r1;
    // 0x80801E4C: j           L_80802270
    // 0x80801E50: sw          $zero, 0xC($v0)
    MEM_W(0XC, ctx->r2) = 0;
        goto L_80802270;
    // 0x80801E50: sw          $zero, 0xC($v0)
    MEM_W(0XC, ctx->r2) = 0;
L_80801E54:
    // 0x80801E54: lui         $at, 0x80FF
    ctx->r1 = S32(0X80FF << 16);
    // 0x80801E58: ori         $at, $at, 0xFFFE
    ctx->r1 = ctx->r1 | 0XFFFE;
    // 0x80801E5C: and         $at, $s2, $at
    ctx->r1 = ctx->r18 & ctx->r1;
    // 0x80801E60: srl         $v1, $s0, 21
    ctx->r3 = S32(U32(ctx->r16) >> 21);
    // 0x80801E64: andi        $v1, $v1, 0x78
    ctx->r3 = ctx->r3 & 0X78;
    // 0x80801E68: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x80801E6C: lw          $v0, -0x8($v0)
    ctx->r2 = MEM_W(ctx->r2, -0X8);
    // 0x80801E70: addu        $s1, $v0, $at
    ctx->r17 = ADD32(ctx->r2, ctx->r1);
L_80801E74:
    // 0x80801E74: jal         0x80801254
    // 0x80801E78: or          $a0, $s1, $zero
    ctx->r4 = ctx->r17 | 0;
    apply_analog_camera(rdram, ctx);
        goto after_2;
    // 0x80801E78: or          $a0, $s1, $zero
    ctx->r4 = ctx->r17 | 0;
    after_2:
    // 0x80801E7C: or          $s2, $v0, $zero
    ctx->r18 = ctx->r2 | 0;
    // 0x80801E80: lui         $at, 0x8017
    ctx->r1 = S32(0X8017 << 16);
    // 0x80801E84: lw          $a1, -0x7B60($at)
    ctx->r5 = MEM_W(ctx->r1, -0X7B60);
    // 0x80801E88: lui         $at, 0x8017
    ctx->r1 = S32(0X8017 << 16);
    // 0x80801E8C: addiu       $s3, $at, -0x7B50
    ctx->r19 = ADD32(ctx->r1, -0X7B50);
    // 0x80801E90: jal         0x80000000
    // 0x80801E94: or          $a0, $s3, $zero
    ctx->r4 = ctx->r19 | 0;
    func_8001E380_1EF80(rdram, ctx);
        goto after_3;
    // 0x80801E94: or          $a0, $s3, $zero
    ctx->r4 = ctx->r19 | 0;
    after_3:
    // 0x80801E98: xor         $at, $s2, $s1
    ctx->r1 = ctx->r18 ^ ctx->r17;
    // 0x80801E9C: sltiu       $s5, $at, 0x1
    ctx->r21 = ctx->r1 < 0X1 ? 1 : 0;
    // 0x80801EA0: bne         $s5, $zero, L_80801EAC
    if (ctx->r21 != 0) {
        // 0x80801EA4: nop
    
            goto L_80801EAC;
    }
    // 0x80801EA4: nop

    // 0x80801EA8: or          $s0, $s2, $zero
    ctx->r16 = ctx->r18 | 0;
L_80801EAC:
    // 0x80801EAC: or          $a0, $s0, $zero
    ctx->r4 = ctx->r16 | 0;
    // 0x80801EB0: jal         0x80000000
    // 0x80801EB4: or          $a1, $s3, $zero
    ctx->r5 = ctx->r19 | 0;
    func_80017D8C_1898C(rdram, ctx);
        goto after_4;
    // 0x80801EB4: or          $a1, $s3, $zero
    ctx->r5 = ctx->r19 | 0;
    after_4:
    // 0x80801EB8: lui         $at, 0x8017
    ctx->r1 = S32(0X8017 << 16);
    // 0x80801EBC: bne         $s5, $zero, L_80801EC8
    if (ctx->r21 != 0) {
        // 0x80801EC0: sw          $s0, -0x7B10($at)
        MEM_W(-0X7B10, ctx->r1) = ctx->r16;
            goto L_80801EC8;
    }
    // 0x80801EC0: sw          $s0, -0x7B10($at)
    MEM_W(-0X7B10, ctx->r1) = ctx->r16;
    // 0x80801EC4: or          $s1, $s2, $zero
    ctx->r17 = ctx->r18 | 0;
L_80801EC8:
    // 0x80801EC8: jal         0x80000000
    // 0x80801ECC: or          $a0, $s1, $zero
    ctx->r4 = ctx->r17 | 0;
    func_8001B6D4_1C2D4(rdram, ctx);
        goto after_5;
    // 0x80801ECC: or          $a0, $s1, $zero
    ctx->r4 = ctx->r17 | 0;
    after_5:
    // 0x80801ED0: bne         $s4, $zero, L_80801AD0
    if (ctx->r20 != 0) {
        // 0x80801ED4: addiu       $v0, $zero, 0x1
        ctx->r2 = ADD32(0, 0X1);
            goto L_80801AD0;
    }
    // 0x80801ED4: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x80801ED8: lui         $at, 0x8016
    ctx->r1 = S32(0X8016 << 16);
    // 0x80801EDC: lw          $v1, -0x3A34($at)
    ctx->r3 = MEM_W(ctx->r1, -0X3A34);
    // 0x80801EE0: addiu       $a0, $v1, 0x8
    ctx->r4 = ADD32(ctx->r3, 0X8);
    // 0x80801EE4: sw          $a0, -0x3A34($at)
    MEM_W(-0X3A34, ctx->r1) = ctx->r4;
    // 0x80801EE8: addiu       $at, $zero, 0x101
    ctx->r1 = ADD32(0, 0X101);
    // 0x80801EEC: sw          $at, 0x4($v1)
    MEM_W(0X4, ctx->r3) = ctx->r1;
    // 0x80801EF0: lui         $at, 0x6400
    ctx->r1 = S32(0X6400 << 16);
    // 0x80801EF4: ori         $at, $at, 0xD
    ctx->r1 = ctx->r1 | 0XD;
    // 0x80801EF8: j           L_80801AD0
    // 0x80801EFC: sw          $at, 0x0($v1)
    MEM_W(0X0, ctx->r3) = ctx->r1;
        goto L_80801AD0;
    // 0x80801EFC: sw          $at, 0x0($v1)
    MEM_W(0X0, ctx->r3) = ctx->r1;
L_80801F00:
    // 0x80801F00: lui         $at, 0x80FF
    ctx->r1 = S32(0X80FF << 16);
    // 0x80801F04: ori         $at, $at, 0xFFFE
    ctx->r1 = ctx->r1 | 0XFFFE;
    // 0x80801F08: and         $at, $s2, $at
    ctx->r1 = ctx->r18 & ctx->r1;
    // 0x80801F0C: srl         $v1, $s2, 21
    ctx->r3 = S32(U32(ctx->r18) >> 21);
    // 0x80801F10: andi        $v1, $v1, 0x78
    ctx->r3 = ctx->r3 & 0X78;
    // 0x80801F14: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x80801F18: lw          $v0, -0x8($v0)
    ctx->r2 = MEM_W(ctx->r2, -0X8);
    // 0x80801F1C: addu        $a0, $v0, $at
    ctx->r4 = ADD32(ctx->r2, ctx->r1);
L_80801F20:
    // 0x80801F20: lui         $at, 0x8017
    ctx->r1 = S32(0X8017 << 16);
    // 0x80801F24: jal         0x80000000
    // 0x80801F28: sw          $s0, -0x7B10($at)
    MEM_W(-0X7B10, ctx->r1) = ctx->r16;
    func_800185C8_191C8(rdram, ctx);
        goto after_6;
    // 0x80801F28: sw          $s0, -0x7B10($at)
    MEM_W(-0X7B10, ctx->r1) = ctx->r16;
    after_6:
    // 0x80801F2C: j           L_80801AD0
    // 0x80801F30: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
        goto L_80801AD0;
    // 0x80801F30: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
L_80801F34:
    // 0x80801F34: lui         $at, 0x80FF
    ctx->r1 = S32(0X80FF << 16);
    // 0x80801F38: ori         $at, $at, 0xFFFE
    ctx->r1 = ctx->r1 | 0XFFFE;
    // 0x80801F3C: and         $at, $s2, $at
    ctx->r1 = ctx->r18 & ctx->r1;
    // 0x80801F40: srl         $v1, $s2, 21
    ctx->r3 = S32(U32(ctx->r18) >> 21);
    // 0x80801F44: andi        $v1, $v1, 0x78
    ctx->r3 = ctx->r3 & 0X78;
    // 0x80801F48: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x80801F4C: lw          $v0, -0x8($v0)
    ctx->r2 = MEM_W(ctx->r2, -0X8);
    // 0x80801F50: addu        $a0, $v0, $at
    ctx->r4 = ADD32(ctx->r2, ctx->r1);
L_80801F54:
    // 0x80801F54: lui         $at, 0x8017
    ctx->r1 = S32(0X8017 << 16);
    // 0x80801F58: jal         0x80000000
    // 0x80801F5C: sw          $s0, -0x7B10($at)
    MEM_W(-0X7B10, ctx->r1) = ctx->r16;
    func_800184B4_190B4(rdram, ctx);
        goto after_7;
    // 0x80801F5C: sw          $s0, -0x7B10($at)
    MEM_W(-0X7B10, ctx->r1) = ctx->r16;
    after_7:
    // 0x80801F60: j           L_80801AD0
    // 0x80801F64: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
        goto L_80801AD0;
    // 0x80801F64: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
L_80801F68:
    // 0x80801F68: lui         $at, 0x80FF
    ctx->r1 = S32(0X80FF << 16);
    // 0x80801F6C: ori         $at, $at, 0xFFFE
    ctx->r1 = ctx->r1 | 0XFFFE;
    // 0x80801F70: and         $at, $s2, $at
    ctx->r1 = ctx->r18 & ctx->r1;
    // 0x80801F74: srl         $a0, $s2, 21
    ctx->r4 = S32(U32(ctx->r18) >> 21);
    // 0x80801F78: andi        $a0, $a0, 0x78
    ctx->r4 = ctx->r4 & 0X78;
    // 0x80801F7C: addu        $v1, $v1, $a0
    ctx->r3 = ADD32(ctx->r3, ctx->r4);
    // 0x80801F80: lw          $v1, -0x8($v1)
    ctx->r3 = MEM_W(ctx->r3, -0X8);
    // 0x80801F84: addu        $s1, $v1, $at
    ctx->r17 = ADD32(ctx->r3, ctx->r1);
L_80801F88:
    // 0x80801F88: lw          $v1, 0x0($s1)
    ctx->r3 = MEM_W(ctx->r17, 0X0);
    // 0x80801F8C: beq         $v1, $zero, L_8080201C
    if (ctx->r3 == 0) {
        // 0x80801F90: nop
    
            goto L_8080201C;
    }
    // 0x80801F90: nop

    // 0x80801F94: srl         $at, $v1, 31
    ctx->r1 = S32(U32(ctx->r3) >> 31);
    // 0x80801F98: lui         $v0, 0x8017
    ctx->r2 = S32(0X8017 << 16);
    // 0x80801F9C: sw          $at, -0x7AE4($v0)
    MEM_W(-0X7AE4, ctx->r2) = ctx->r1;
    // 0x80801FA0: andi        $at, $v1, 0xFF
    ctx->r1 = ctx->r3 & 0XFF;
    // 0x80801FA4: mtc1        $at, $f0
    ctx->f0.u32l = ctx->r1;
    // 0x80801FA8: nop

    // 0x80801FAC: cvt.s.w     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    ctx->f0.fl = CVT_S_W(ctx->f0.u32l);
    // 0x80801FB0: lui         $at, 0x8017
    ctx->r1 = S32(0X8017 << 16);
    // 0x80801FB4: swc1        $f0, -0x7AE8($at)
    MEM_W(-0X7AE8, ctx->r1) = ctx->f0.u32l;
    // 0x80801FB8: lui         $at, 0x8017
    ctx->r1 = S32(0X8017 << 16);
    // 0x80801FBC: lw          $v0, -0x7B60($at)
    ctx->r2 = MEM_W(ctx->r1, -0X7B60);
    // 0x80801FC0: lwc1        $f0, 0x28($v0)
    ctx->f0.u32l = MEM_W(ctx->r2, 0X28);
    // 0x80801FC4: lui         $at, 0x8017
    ctx->r1 = S32(0X8017 << 16);
    // 0x80801FC8: swc1        $f0, -0x7AF0($at)
    MEM_W(-0X7AF0, ctx->r1) = ctx->f0.u32l;
    // 0x80801FCC: lwc1        $f0, 0x70($v0)
    ctx->f0.u32l = MEM_W(ctx->r2, 0X70);
    // 0x80801FD0: lui         $at, 0x8017
    ctx->r1 = S32(0X8017 << 16);
    // 0x80801FD4: lui         $v1, 0x8017
    ctx->r3 = S32(0X8017 << 16);
    // 0x80801FD8: swc1        $f0, -0x7AEC($v1)
    MEM_W(-0X7AEC, ctx->r3) = ctx->f0.u32l;
    // 0x80801FDC: lw          $v1, 0x4($s1)
    ctx->r3 = MEM_W(ctx->r17, 0X4);
    // 0x80801FE0: beq         $v1, $zero, L_80802030
    if (ctx->r3 == 0) {
        // 0x80801FE4: sw          $v1, -0x7B10($at)
        MEM_W(-0X7B10, ctx->r1) = ctx->r3;
            goto L_80802030;
    }
    // 0x80801FE4: sw          $v1, -0x7B10($at)
    MEM_W(-0X7B10, ctx->r1) = ctx->r3;
    // 0x80801FE8: lui         $at, 0x8017
    ctx->r1 = S32(0X8017 << 16);
    // 0x80801FEC: bltz        $v1, L_8080230C
    if (SIGNED(ctx->r3) < 0) {
        // 0x80801FF0: sw          $v1, -0x7AE0($at)
        MEM_W(-0X7AE0, ctx->r1) = ctx->r3;
            goto L_8080230C;
    }
    // 0x80801FF0: sw          $v1, -0x7AE0($at)
    MEM_W(-0X7AE0, ctx->r1) = ctx->r3;
    // 0x80801FF4: lui         $at, 0x800
    ctx->r1 = S32(0X800 << 16);
    // 0x80801FF8: sltu        $at, $at, $v1
    ctx->r1 = ctx->r1 < ctx->r3 ? 1 : 0;
    // 0x80801FFC: bne         $at, $zero, L_808022E4
    if (ctx->r1 != 0) {
        // 0x80802000: nop
    
            goto L_808022E4;
    }
    // 0x80802000: nop

    // 0x80802004: lui         $at, 0x80FF
    ctx->r1 = S32(0X80FF << 16);
    // 0x80802008: ori         $at, $at, 0xFFFF
    ctx->r1 = ctx->r1 | 0XFFFF;
    // 0x8080200C: and         $at, $v1, $at
    ctx->r1 = ctx->r3 & ctx->r1;
    // 0x80802010: lw          $v0, 0x38($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X38);
    // 0x80802014: j           L_80802304
    // 0x80802018: addu        $v0, $at, $v0
    ctx->r2 = ADD32(ctx->r1, ctx->r2);
        goto L_80802304;
    // 0x80802018: addu        $v0, $at, $v0
    ctx->r2 = ADD32(ctx->r1, ctx->r2);
L_8080201C:
    // 0x8080201C: lui         $at, 0x8017
    ctx->r1 = S32(0X8017 << 16);
    // 0x80802020: sw          $s0, -0x7B10($at)
    MEM_W(-0X7B10, ctx->r1) = ctx->r16;
    // 0x80802024: lui         $at, 0x8017
    ctx->r1 = S32(0X8017 << 16);
    // 0x80802028: j           L_80801AD0
    // 0x8080202C: sw          $zero, -0x7ADC($at)
    MEM_W(-0X7ADC, ctx->r1) = 0;
        goto L_80801AD0;
    // 0x8080202C: sw          $zero, -0x7ADC($at)
    MEM_W(-0X7ADC, ctx->r1) = 0;
L_80802030:
    // 0x80802030: j           L_80802304
    // 0x80802034: addiu       $v0, $zero, 0x0
    ctx->r2 = ADD32(0, 0X0);
        goto L_80802304;
    // 0x80802034: addiu       $v0, $zero, 0x0
    ctx->r2 = ADD32(0, 0X0);
L_80802038:
    // 0x80802038: lui         $at, 0x80FF
    ctx->r1 = S32(0X80FF << 16);
    // 0x8080203C: ori         $at, $at, 0xFFFF
    ctx->r1 = ctx->r1 | 0XFFFF;
    // 0x80802040: and         $at, $v0, $at
    ctx->r1 = ctx->r2 & ctx->r1;
    // 0x80802044: srl         $v0, $v0, 21
    ctx->r2 = S32(U32(ctx->r2) >> 21);
    // 0x80802048: andi        $v0, $v0, 0x78
    ctx->r2 = ctx->r2 & 0X78;
    // 0x8080204C: addu        $v0, $a1, $v0
    ctx->r2 = ADD32(ctx->r5, ctx->r2);
    // 0x80802050: lw          $v0, -0x8($v0)
    ctx->r2 = MEM_W(ctx->r2, -0X8);
    // 0x80802054: addu        $v0, $at, $v0
    ctx->r2 = ADD32(ctx->r1, ctx->r2);
L_80802058:
    // 0x80802058: lui         $at, 0x8017
    ctx->r1 = S32(0X8017 << 16);
    // 0x8080205C: sw          $v0, -0x7AE0($at)
    MEM_W(-0X7AE0, ctx->r1) = ctx->r2;
L_80802060:
    // 0x80802060: srl         $at, $s3, 28
    ctx->r1 = S32(U32(ctx->r19) >> 28);
    // 0x80802064: andi        $s4, $at, 0x7
    ctx->r20 = ctx->r1 & 0X7;
    // 0x80802068: beq         $s4, $zero, L_80802100
    if (ctx->r20 == 0) {
        // 0x8080206C: addiu       $s2, $s0, 0x8
        ctx->r18 = ADD32(ctx->r16, 0X8);
            goto L_80802100;
    }
    // 0x8080206C: addiu       $s2, $s0, 0x8
    ctx->r18 = ADD32(ctx->r16, 0X8);
    // 0x80802070: lui         $at, 0x8017
    ctx->r1 = S32(0X8017 << 16);
    // 0x80802074: addiu       $s0, $at, -0x7B50
    ctx->r16 = ADD32(ctx->r1, -0X7B50);
    // 0x80802078: jal         0x80000000
    // 0x8080207C: or          $a0, $s0, $zero
    ctx->r4 = ctx->r16 | 0;
    func_8001E380_1EF80(rdram, ctx);
        goto after_8;
    // 0x8080207C: or          $a0, $s0, $zero
    ctx->r4 = ctx->r16 | 0;
    after_8:
    // 0x80802080: lui         $s5, 0x8017
    ctx->r21 = S32(0X8017 << 16);
    // 0x80802084: lui         $at, 0x800
    ctx->r1 = S32(0X800 << 16);
    // 0x80802088: ori         $s6, $at, 0x1
    ctx->r22 = ctx->r1 | 0X1;
    // 0x8080208C: lui         $s7, 0x8017
    ctx->r23 = S32(0X8017 << 16);
    // 0x80802090: lui         $at, 0x80FF
    ctx->r1 = S32(0X80FF << 16);
    // 0x80802094: ori         $fp, $at, 0xFFFF
    ctx->r30 = ctx->r1 | 0XFFFF;
L_80802098:
    // 0x80802098: lw          $a0, 0x0($s2)
    ctx->r4 = MEM_W(ctx->r18, 0X0);
    // 0x8080209C: sw          $a0, -0x7B10($s5)
    MEM_W(-0X7B10, ctx->r21) = ctx->r4;
    // 0x808020A0: beq         $a0, $zero, L_80801AD0
    if (ctx->r4 == 0) {
        // 0x808020A4: addiu       $v0, $zero, 0x0
        ctx->r2 = ADD32(0, 0X0);
            goto L_80801AD0;
    }
    // 0x808020A4: addiu       $v0, $zero, 0x0
    ctx->r2 = ADD32(0, 0X0);
    // 0x808020A8: bltz        $a0, L_808020E4
    if (SIGNED(ctx->r4) < 0) {
        // 0x808020AC: nop
    
            goto L_808020E4;
    }
    // 0x808020AC: nop

    // 0x808020B0: sltu        $at, $a0, $s6
    ctx->r1 = ctx->r4 < ctx->r22 ? 1 : 0;
    // 0x808020B4: bne         $at, $zero, L_808020D0
    if (ctx->r1 != 0) {
        // 0x808020B8: lw          $v1, -0x7B60($s7)
        ctx->r3 = MEM_W(ctx->r23, -0X7B60);
            goto L_808020D0;
    }
    // 0x808020B8: lw          $v1, -0x7B60($s7)
    ctx->r3 = MEM_W(ctx->r23, -0X7B60);
    // 0x808020BC: srl         $at, $a0, 21
    ctx->r1 = S32(U32(ctx->r4) >> 21);
    // 0x808020C0: andi        $at, $at, 0x78
    ctx->r1 = ctx->r1 & 0X78;
    // 0x808020C4: addu        $at, $v1, $at
    ctx->r1 = ADD32(ctx->r3, ctx->r1);
    // 0x808020C8: j           L_808020D4
    // 0x808020CC: addiu       $v1, $at, -0x8
    ctx->r3 = ADD32(ctx->r1, -0X8);
        goto L_808020D4;
    // 0x808020CC: addiu       $v1, $at, -0x8
    ctx->r3 = ADD32(ctx->r1, -0X8);
L_808020D0:
    // 0x808020D0: addiu       $v1, $v1, 0x38
    ctx->r3 = ADD32(ctx->r3, 0X38);
L_808020D4:
    // 0x808020D4: lw          $at, 0x0($v1)
    ctx->r1 = MEM_W(ctx->r3, 0X0);
    // 0x808020D8: and         $v1, $a0, $fp
    ctx->r3 = ctx->r4 & ctx->r30;
    // 0x808020DC: addu        $at, $v1, $at
    ctx->r1 = ADD32(ctx->r3, ctx->r1);
    // 0x808020E0: lw          $a0, 0x0($at)
    ctx->r4 = MEM_W(ctx->r1, 0X0);
L_808020E4:
    // 0x808020E4: beq         $a0, $zero, L_80801AD0
    if (ctx->r4 == 0) {
        // 0x808020E8: nop
    
            goto L_80801AD0;
    }
    // 0x808020E8: nop

    // 0x808020EC: addiu       $s4, $s4, -0x1
    ctx->r20 = ADD32(ctx->r20, -0X1);
    // 0x808020F0: jal         0x80000000
    // 0x808020F4: or          $a1, $s0, $zero
    ctx->r5 = ctx->r16 | 0;
    func_800176F0_182F0(rdram, ctx);
        goto after_9;
    // 0x808020F4: or          $a1, $s0, $zero
    ctx->r5 = ctx->r16 | 0;
    after_9:
    // 0x808020F8: bne         $s4, $zero, L_80802098
    if (ctx->r20 != 0) {
        // 0x808020FC: addiu       $s2, $s2, 0x4
        ctx->r18 = ADD32(ctx->r18, 0X4);
            goto L_80802098;
    }
    // 0x808020FC: addiu       $s2, $s2, 0x4
    ctx->r18 = ADD32(ctx->r18, 0X4);
L_80802100:
    // 0x80802100: srl         $at, $s3, 24
    ctx->r1 = S32(U32(ctx->r19) >> 24);
    // 0x80802104: andi        $s0, $at, 0xF
    ctx->r16 = ctx->r1 & 0XF;
    // 0x80802108: beq         $s0, $zero, L_8080218C
    if (ctx->r16 == 0) {
        // 0x8080210C: nop
    
            goto L_8080218C;
    }
    // 0x8080210C: nop

    // 0x80802110: lui         $s4, 0x8017
    ctx->r20 = S32(0X8017 << 16);
    // 0x80802114: lui         $at, 0x800
    ctx->r1 = S32(0X800 << 16);
    // 0x80802118: ori         $s5, $at, 0x1
    ctx->r21 = ctx->r1 | 0X1;
    // 0x8080211C: lui         $s6, 0x8017
    ctx->r22 = S32(0X8017 << 16);
    // 0x80802120: lui         $at, 0x80FF
    ctx->r1 = S32(0X80FF << 16);
    // 0x80802124: ori         $s7, $at, 0xFFFF
    ctx->r23 = ctx->r1 | 0XFFFF;
L_80802128:
    // 0x80802128: lw          $a0, 0x0($s2)
    ctx->r4 = MEM_W(ctx->r18, 0X0);
    // 0x8080212C: sw          $a0, -0x7B10($s4)
    MEM_W(-0X7B10, ctx->r20) = ctx->r4;
    // 0x80802130: beq         $a0, $zero, L_80801AD0
    if (ctx->r4 == 0) {
        // 0x80802134: addiu       $v0, $zero, 0x0
        ctx->r2 = ADD32(0, 0X0);
            goto L_80801AD0;
    }
    // 0x80802134: addiu       $v0, $zero, 0x0
    ctx->r2 = ADD32(0, 0X0);
    // 0x80802138: bltz        $a0, L_80802174
    if (SIGNED(ctx->r4) < 0) {
        // 0x8080213C: nop
    
            goto L_80802174;
    }
    // 0x8080213C: nop

    // 0x80802140: sltu        $at, $a0, $s5
    ctx->r1 = ctx->r4 < ctx->r21 ? 1 : 0;
    // 0x80802144: bne         $at, $zero, L_80802160
    if (ctx->r1 != 0) {
        // 0x80802148: lw          $v1, -0x7B60($s6)
        ctx->r3 = MEM_W(ctx->r22, -0X7B60);
            goto L_80802160;
    }
    // 0x80802148: lw          $v1, -0x7B60($s6)
    ctx->r3 = MEM_W(ctx->r22, -0X7B60);
    // 0x8080214C: srl         $at, $a0, 21
    ctx->r1 = S32(U32(ctx->r4) >> 21);
    // 0x80802150: andi        $at, $at, 0x78
    ctx->r1 = ctx->r1 & 0X78;
    // 0x80802154: addu        $at, $v1, $at
    ctx->r1 = ADD32(ctx->r3, ctx->r1);
    // 0x80802158: j           L_80802164
    // 0x8080215C: addiu       $v1, $at, -0x8
    ctx->r3 = ADD32(ctx->r1, -0X8);
        goto L_80802164;
    // 0x8080215C: addiu       $v1, $at, -0x8
    ctx->r3 = ADD32(ctx->r1, -0X8);
L_80802160:
    // 0x80802160: addiu       $v1, $v1, 0x38
    ctx->r3 = ADD32(ctx->r3, 0X38);
L_80802164:
    // 0x80802164: lw          $at, 0x0($v1)
    ctx->r1 = MEM_W(ctx->r3, 0X0);
    // 0x80802168: and         $v1, $a0, $s7
    ctx->r3 = ctx->r4 & ctx->r23;
    // 0x8080216C: addu        $at, $v1, $at
    ctx->r1 = ADD32(ctx->r3, ctx->r1);
    // 0x80802170: lw          $a0, 0x0($at)
    ctx->r4 = MEM_W(ctx->r1, 0X0);
L_80802174:
    // 0x80802174: beq         $a0, $zero, L_80801AD0
    if (ctx->r4 == 0) {
        // 0x80802178: nop
    
            goto L_80801AD0;
    }
    // 0x80802178: nop

    // 0x8080217C: jal         0x80000000
    // 0x80802180: addiu       $s0, $s0, -0x1
    ctx->r16 = ADD32(ctx->r16, -0X1);
    func_800182DC_18EDC(rdram, ctx);
        goto after_10;
    // 0x80802180: addiu       $s0, $s0, -0x1
    ctx->r16 = ADD32(ctx->r16, -0X1);
    after_10:
    // 0x80802184: bne         $s0, $zero, L_80802128
    if (ctx->r16 != 0) {
        // 0x80802188: addiu       $s2, $s2, 0x4
        ctx->r18 = ADD32(ctx->r18, 0X4);
            goto L_80802128;
    }
    // 0x80802188: addiu       $s2, $s2, 0x4
    ctx->r18 = ADD32(ctx->r18, 0X4);
L_8080218C:
    // 0x8080218C: srl         $at, $s3, 8
    ctx->r1 = S32(U32(ctx->r19) >> 8);
    // 0x80802190: andi        $s0, $at, 0x7FFF
    ctx->r16 = ctx->r1 & 0X7FFF;
    // 0x80802194: beq         $s0, $zero, L_80801AD0
    if (ctx->r16 == 0) {
        // 0x80802198: addiu       $v0, $zero, 0x1
        ctx->r2 = ADD32(0, 0X1);
            goto L_80801AD0;
    }
    // 0x80802198: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x8080219C: jal         0x80000000
    // 0x808021A0: nop

    func_80016AA4_176A4(rdram, ctx);
        goto after_11;
    // 0x808021A0: nop

    after_11:
    // 0x808021A4: lui         $s3, 0x8017
    ctx->r19 = S32(0X8017 << 16);
    // 0x808021A8: jal         0x80000000
    // 0x808021AC: lw          $a0, -0x7B60($s3)
    ctx->r4 = MEM_W(ctx->r19, -0X7B60);
    func_80019D40_1A940(rdram, ctx);
        goto after_12;
    // 0x808021AC: lw          $a0, -0x7B60($s3)
    ctx->r4 = MEM_W(ctx->r19, -0X7B60);
    after_12:
    // 0x808021B0: lui         $s4, 0x8017
    ctx->r20 = S32(0X8017 << 16);
    // 0x808021B4: lui         $at, 0x800
    ctx->r1 = S32(0X800 << 16);
    // 0x808021B8: ori         $s5, $at, 0x1
    ctx->r21 = ctx->r1 | 0X1;
    // 0x808021BC: lui         $at, 0x80FF
    ctx->r1 = S32(0X80FF << 16);
    // 0x808021C0: j           L_808021D8
    // 0x808021C4: ori         $s6, $at, 0xFFFF
    ctx->r22 = ctx->r1 | 0XFFFF;
        goto L_808021D8;
    // 0x808021C4: ori         $s6, $at, 0xFFFF
    ctx->r22 = ctx->r1 | 0XFFFF;
L_808021C8:
    // 0x808021C8: addiu       $s2, $s2, 0x4
    ctx->r18 = ADD32(ctx->r18, 0X4);
L_808021CC:
    // 0x808021CC: addiu       $s0, $s0, -0x1
    ctx->r16 = ADD32(ctx->r16, -0X1);
    // 0x808021D0: beq         $s0, $zero, L_8080223C
    if (ctx->r16 == 0) {
        // 0x808021D4: nop
    
            goto L_8080223C;
    }
    // 0x808021D4: nop

L_808021D8:
    // 0x808021D8: lw          $a0, 0x0($s2)
    ctx->r4 = MEM_W(ctx->r18, 0X0);
    // 0x808021DC: beq         $a0, $zero, L_808021C8
    if (ctx->r4 == 0) {
        // 0x808021E0: sw          $a0, -0x7B10($s4)
        MEM_W(-0X7B10, ctx->r20) = ctx->r4;
            goto L_808021C8;
    }
    // 0x808021E0: sw          $a0, -0x7B10($s4)
    MEM_W(-0X7B10, ctx->r20) = ctx->r4;
    // 0x808021E4: bltz        $a0, L_8080220C
    if (SIGNED(ctx->r4) < 0) {
        // 0x808021E8: nop
    
            goto L_8080220C;
    }
    // 0x808021E8: nop

    // 0x808021EC: sltu        $at, $a0, $s5
    ctx->r1 = ctx->r4 < ctx->r21 ? 1 : 0;
    // 0x808021F0: bne         $at, $zero, L_80802214
    if (ctx->r1 != 0) {
        // 0x808021F4: lw          $v0, -0x7B60($s3)
        ctx->r2 = MEM_W(ctx->r19, -0X7B60);
            goto L_80802214;
    }
    // 0x808021F4: lw          $v0, -0x7B60($s3)
    ctx->r2 = MEM_W(ctx->r19, -0X7B60);
    // 0x808021F8: srl         $at, $a0, 21
    ctx->r1 = S32(U32(ctx->r4) >> 21);
    // 0x808021FC: andi        $at, $at, 0x78
    ctx->r1 = ctx->r1 & 0X78;
    // 0x80802200: addu        $at, $v0, $at
    ctx->r1 = ADD32(ctx->r2, ctx->r1);
    // 0x80802204: j           L_80802218
    // 0x80802208: addiu       $v0, $at, -0x8
    ctx->r2 = ADD32(ctx->r1, -0X8);
        goto L_80802218;
    // 0x80802208: addiu       $v0, $at, -0x8
    ctx->r2 = ADD32(ctx->r1, -0X8);
L_8080220C:
    // 0x8080220C: j           L_8080222C
    // 0x80802210: addiu       $s2, $s2, 0x4
    ctx->r18 = ADD32(ctx->r18, 0X4);
        goto L_8080222C;
    // 0x80802210: addiu       $s2, $s2, 0x4
    ctx->r18 = ADD32(ctx->r18, 0X4);
L_80802214:
    // 0x80802214: addiu       $v0, $v0, 0x38
    ctx->r2 = ADD32(ctx->r2, 0X38);
L_80802218:
    // 0x80802218: lw          $at, 0x0($v0)
    ctx->r1 = MEM_W(ctx->r2, 0X0);
    // 0x8080221C: and         $v0, $a0, $s6
    ctx->r2 = ctx->r4 & ctx->r22;
    // 0x80802220: addu        $a0, $v0, $at
    ctx->r4 = ADD32(ctx->r2, ctx->r1);
    // 0x80802224: beq         $a0, $zero, L_808021CC
    if (ctx->r4 == 0) {
        // 0x80802228: addiu       $s2, $s2, 0x4
        ctx->r18 = ADD32(ctx->r18, 0X4);
            goto L_808021CC;
    }
    // 0x80802228: addiu       $s2, $s2, 0x4
    ctx->r18 = ADD32(ctx->r18, 0X4);
L_8080222C:
    // 0x8080222C: jal         0x80000000
    // 0x80802230: or          $a1, $s1, $zero
    ctx->r5 = ctx->r17 | 0;
    func_80018718_19318(rdram, ctx);
        goto after_13;
    // 0x80802230: or          $a1, $s1, $zero
    ctx->r5 = ctx->r17 | 0;
    after_13:
    // 0x80802234: j           L_808021CC
    // 0x80802238: nop

        goto L_808021CC;
    // 0x80802238: nop

L_8080223C:
    // 0x8080223C: lui         $at, 0x8016
    ctx->r1 = S32(0X8016 << 16);
    // 0x80802240: lw          $v0, -0x3A34($at)
    ctx->r2 = MEM_W(ctx->r1, -0X3A34);
    // 0x80802244: addiu       $v1, $v0, 0x8
    ctx->r3 = ADD32(ctx->r2, 0X8);
    // 0x80802248: sw          $v1, -0x3A34($at)
    MEM_W(-0X3A34, ctx->r1) = ctx->r3;
    // 0x8080224C: lui         $at, 0xBD00
    ctx->r1 = S32(0XBD00 << 16);
    // 0x80802250: sw          $at, 0x0($v0)
    MEM_W(0X0, ctx->r2) = ctx->r1;
    // 0x80802254: sw          $zero, 0x4($v0)
    MEM_W(0X4, ctx->r2) = 0;
    // 0x80802258: j           L_80801AD0
    // 0x8080225C: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
        goto L_80801AD0;
    // 0x8080225C: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
L_80802260:
    // 0x80802260: lui         $at, 0x248
    ctx->r1 = S32(0X248 << 16);
    // 0x80802264: ori         $at, $at, 0x2AA5
    ctx->r1 = ctx->r1 | 0X2AA5;
    // 0x80802268: sw          $at, 0x8($v0)
    MEM_W(0X8, ctx->r2) = ctx->r1;
    // 0x8080226C: sw          $zero, 0xC($v0)
    MEM_W(0XC, ctx->r2) = 0;
L_80802270:
    // 0x80802270: jal         0x80000000
    // 0x80802274: nop

    func_80016AA4_176A4(rdram, ctx);
        goto after_14;
    // 0x80802274: nop

    after_14:
    // 0x80802278: lui         $s0, 0x8017
    ctx->r16 = S32(0X8017 << 16);
    // 0x8080227C: jal         0x80000000
    // 0x80802280: lw          $a0, -0x7B60($s0)
    ctx->r4 = MEM_W(ctx->r16, -0X7B60);
    func_80019D40_1A940(rdram, ctx);
        goto after_15;
    // 0x80802280: lw          $a0, -0x7B60($s0)
    ctx->r4 = MEM_W(ctx->r16, -0X7B60);
    after_15:
    // 0x80802284: lui         $at, 0x8FFF
    ctx->r1 = S32(0X8FFF << 16);
    // 0x80802288: ori         $at, $at, 0xFFFE
    ctx->r1 = ctx->r1 | 0XFFFE;
    // 0x8080228C: lw          $v0, -0x7B60($s0)
    ctx->r2 = MEM_W(ctx->r16, -0X7B60);
    // 0x80802290: lw          $v0, 0x2C($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X2C);
    // 0x80802294: jal         0x80000000
    // 0x80802298: and         $a0, $v0, $at
    ctx->r4 = ctx->r2 & ctx->r1;
    func_800196F0_1A2F0(rdram, ctx);
        goto after_16;
    // 0x80802298: and         $a0, $v0, $at
    ctx->r4 = ctx->r2 & ctx->r1;
    after_16:
    // 0x8080229C: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x808022A0: lui         $at, 0xBD00
    ctx->r1 = S32(0XBD00 << 16);
    // 0x808022A4: lui         $v1, 0x8016
    ctx->r3 = S32(0X8016 << 16);
    // 0x808022A8: lw          $a0, -0x3A34($v1)
    ctx->r4 = MEM_W(ctx->r3, -0X3A34);
    // 0x808022AC: addiu       $a1, $a0, 0x8
    ctx->r5 = ADD32(ctx->r4, 0X8);
    // 0x808022B0: sw          $a1, -0x3A34($v1)
    MEM_W(-0X3A34, ctx->r3) = ctx->r5;
    // 0x808022B4: sw          $at, 0x0($a0)
    MEM_W(0X0, ctx->r4) = ctx->r1;
    // 0x808022B8: bne         $s4, $zero, L_80801AD0
    if (ctx->r20 != 0) {
        // 0x808022BC: sw          $zero, 0x4($a0)
        MEM_W(0X4, ctx->r4) = 0;
            goto L_80801AD0;
    }
    // 0x808022BC: sw          $zero, 0x4($a0)
    MEM_W(0X4, ctx->r4) = 0;
    // 0x808022C0: lw          $at, -0x3A34($v1)
    ctx->r1 = MEM_W(ctx->r3, -0X3A34);
    // 0x808022C4: addiu       $v0, $at, 0x8
    ctx->r2 = ADD32(ctx->r1, 0X8);
    // 0x808022C8: sw          $v0, -0x3A34($v1)
    MEM_W(-0X3A34, ctx->r3) = ctx->r2;
    // 0x808022CC: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x808022D0: sw          $v0, 0x4($at)
    MEM_W(0X4, ctx->r1) = ctx->r2;
    // 0x808022D4: lui         $v1, 0x6400
    ctx->r3 = S32(0X6400 << 16);
    // 0x808022D8: ori         $v1, $v1, 0xD
    ctx->r3 = ctx->r3 | 0XD;
    // 0x808022DC: j           L_80801AD0
    // 0x808022E0: sw          $v1, 0x0($at)
    MEM_W(0X0, ctx->r1) = ctx->r3;
        goto L_80801AD0;
    // 0x808022E0: sw          $v1, 0x0($at)
    MEM_W(0X0, ctx->r1) = ctx->r3;
L_808022E4:
    // 0x808022E4: lui         $at, 0x80FF
    ctx->r1 = S32(0X80FF << 16);
    // 0x808022E8: ori         $at, $at, 0xFFFF
    ctx->r1 = ctx->r1 | 0XFFFF;
    // 0x808022EC: and         $at, $v1, $at
    ctx->r1 = ctx->r3 & ctx->r1;
    // 0x808022F0: srl         $v1, $v1, 21
    ctx->r3 = S32(U32(ctx->r3) >> 21);
    // 0x808022F4: andi        $v1, $v1, 0x78
    ctx->r3 = ctx->r3 & 0X78;
    // 0x808022F8: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x808022FC: lw          $v0, -0x8($v0)
    ctx->r2 = MEM_W(ctx->r2, -0X8);
    // 0x80802300: addu        $v0, $at, $v0
    ctx->r2 = ADD32(ctx->r1, ctx->r2);
L_80802304:
    // 0x80802304: lui         $at, 0x8017
    ctx->r1 = S32(0X8017 << 16);
    // 0x80802308: sw          $v0, -0x7AE0($at)
    MEM_W(-0X7AE0, ctx->r1) = ctx->r2;
L_8080230C:
    // 0x8080230C: jal         0x80000000
    // 0x80802310: nop

    func_80016AA4_176A4(rdram, ctx);
        goto after_17;
    // 0x80802310: nop

    after_17:
    // 0x80802314: lui         $s0, 0x8017
    ctx->r16 = S32(0X8017 << 16);
    // 0x80802318: jal         0x80000000
    // 0x8080231C: lw          $a0, -0x7B60($s0)
    ctx->r4 = MEM_W(ctx->r16, -0X7B60);
    func_80019D40_1A940(rdram, ctx);
        goto after_18;
    // 0x8080231C: lw          $a0, -0x7B60($s0)
    ctx->r4 = MEM_W(ctx->r16, -0X7B60);
    after_18:
    // 0x80802320: lui         $at, 0x8017
    ctx->r1 = S32(0X8017 << 16);
    // 0x80802324: lw          $at, -0x7AE4($at)
    ctx->r1 = MEM_W(ctx->r1, -0X7AE4);
    // 0x80802328: beq         $at, $zero, L_808023B0
    if (ctx->r1 == 0) {
        // 0x8080232C: nop
    
            goto L_808023B0;
    }
    // 0x8080232C: nop

    // 0x80802330: lw          $a0, 0x8($s1)
    ctx->r4 = MEM_W(ctx->r17, 0X8);
    // 0x80802334: lui         $at, 0x8017
    ctx->r1 = S32(0X8017 << 16);
    // 0x80802338: beq         $a0, $zero, L_80802374
    if (ctx->r4 == 0) {
        // 0x8080233C: sw          $a0, -0x7B10($at)
        MEM_W(-0X7B10, ctx->r1) = ctx->r4;
            goto L_80802374;
    }
    // 0x8080233C: sw          $a0, -0x7B10($at)
    MEM_W(-0X7B10, ctx->r1) = ctx->r4;
    // 0x80802340: bltz        $a0, L_8080239C
    if (SIGNED(ctx->r4) < 0) {
        // 0x80802344: nop
    
            goto L_8080239C;
    }
    // 0x80802344: nop

    // 0x80802348: lui         $at, 0x800
    ctx->r1 = S32(0X800 << 16);
    // 0x8080234C: sltu        $at, $at, $a0
    ctx->r1 = ctx->r1 < ctx->r4 ? 1 : 0;
    // 0x80802350: lui         $v0, 0x8017
    ctx->r2 = S32(0X8017 << 16);
    // 0x80802354: bne         $at, $zero, L_8080237C
    if (ctx->r1 != 0) {
        // 0x80802358: lw          $v0, -0x7B60($v0)
        ctx->r2 = MEM_W(ctx->r2, -0X7B60);
            goto L_8080237C;
    }
    // 0x80802358: lw          $v0, -0x7B60($v0)
    ctx->r2 = MEM_W(ctx->r2, -0X7B60);
    // 0x8080235C: lui         $at, 0x80FF
    ctx->r1 = S32(0X80FF << 16);
    // 0x80802360: ori         $at, $at, 0xFFFF
    ctx->r1 = ctx->r1 | 0XFFFF;
    // 0x80802364: and         $at, $a0, $at
    ctx->r1 = ctx->r4 & ctx->r1;
    // 0x80802368: lw          $v0, 0x38($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X38);
    // 0x8080236C: j           L_8080239C
    // 0x80802370: addu        $a0, $at, $v0
    ctx->r4 = ADD32(ctx->r1, ctx->r2);
        goto L_8080239C;
    // 0x80802370: addu        $a0, $at, $v0
    ctx->r4 = ADD32(ctx->r1, ctx->r2);
L_80802374:
    // 0x80802374: j           L_8080239C
    // 0x80802378: addiu       $a0, $zero, 0x0
    ctx->r4 = ADD32(0, 0X0);
        goto L_8080239C;
    // 0x80802378: addiu       $a0, $zero, 0x0
    ctx->r4 = ADD32(0, 0X0);
L_8080237C:
    // 0x8080237C: lui         $at, 0x80FF
    ctx->r1 = S32(0X80FF << 16);
    // 0x80802380: ori         $at, $at, 0xFFFF
    ctx->r1 = ctx->r1 | 0XFFFF;
    // 0x80802384: and         $at, $a0, $at
    ctx->r1 = ctx->r4 & ctx->r1;
    // 0x80802388: srl         $v1, $a0, 21
    ctx->r3 = S32(U32(ctx->r4) >> 21);
    // 0x8080238C: andi        $v1, $v1, 0x78
    ctx->r3 = ctx->r3 & 0X78;
    // 0x80802390: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x80802394: lw          $v0, -0x8($v0)
    ctx->r2 = MEM_W(ctx->r2, -0X8);
    // 0x80802398: addu        $a0, $at, $v0
    ctx->r4 = ADD32(ctx->r1, ctx->r2);
L_8080239C:
    // 0x8080239C: lui         $at, 0x8017
    ctx->r1 = S32(0X8017 << 16);
    // 0x808023A0: lw          $at, -0x7B60($at)
    ctx->r1 = MEM_W(ctx->r1, -0X7B60);
    // 0x808023A4: lw          $a2, 0x78($at)
    ctx->r6 = MEM_W(ctx->r1, 0X78);
    // 0x808023A8: jal         0x80000000
    // 0x808023AC: lui         $a1, 0x6000
    ctx->r5 = S32(0X6000 << 16);
    func_80018B28_19728(rdram, ctx);
        goto after_19;
    // 0x808023AC: lui         $a1, 0x6000
    ctx->r5 = S32(0X6000 << 16);
    after_19:
L_808023B0:
    // 0x808023B0: lw          $v0, -0x7B60($s0)
    ctx->r2 = MEM_W(ctx->r16, -0X7B60);
    // 0x808023B4: lwc1        $f0, 0x70($v0)
    ctx->f0.u32l = MEM_W(ctx->r2, 0X70);
    // 0x808023B8: mtc1        $zero, $f2
    ctx->f2.u32l = 0;
    // 0x808023BC: nop

    // 0x808023C0: c.eq.s      $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    c1cs = ctx->f0.fl == ctx->f2.fl;
    // 0x808023C4: nop

    // 0x808023C8: bc1t        L_808023E0
    if (c1cs) {
        // 0x808023CC: nop
    
            goto L_808023E0;
    }
    // 0x808023CC: nop

    // 0x808023D0: lui         $at, 0x8080
    ctx->r1 = S32(0X8080 << 16);
    // 0x808023D4: lwc1        $f2, 0x6138($at)
    ctx->f2.u32l = MEM_W(ctx->r1, 0X6138);
    // 0x808023D8: add.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = ctx->f0.fl + ctx->f2.fl;
    // 0x808023DC: swc1        $f0, 0x70($v0)
    MEM_W(0X70, ctx->r2) = ctx->f0.u32l;
L_808023E0:
    // 0x808023E0: lui         $at, 0x8016
    ctx->r1 = S32(0X8016 << 16);
    // 0x808023E4: lw          $v0, -0x3A34($at)
    ctx->r2 = MEM_W(ctx->r1, -0X3A34);
    // 0x808023E8: addiu       $v1, $v0, 0x8
    ctx->r3 = ADD32(ctx->r2, 0X8);
    // 0x808023EC: sw          $v1, -0x3A34($at)
    MEM_W(-0X3A34, ctx->r1) = ctx->r3;
    // 0x808023F0: lui         $at, 0xBD00
    ctx->r1 = S32(0XBD00 << 16);
    // 0x808023F4: sw          $at, 0x0($v0)
    MEM_W(0X0, ctx->r2) = ctx->r1;
    // 0x808023F8: sw          $zero, 0x4($v0)
    MEM_W(0X4, ctx->r2) = 0;
    // 0x808023FC: j           L_80801AD0
    // 0x80802400: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
        goto L_80801AD0;
    // 0x80802400: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
;}
RECOMP_FUNC void apply_analog_camera(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x80801254: addiu       $sp, $sp, -0x18
    ctx->r29 = ADD32(ctx->r29, -0X18);
    // 0x80801258: sw          $ra, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r31;
    // 0x8080125C: sw          $s0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r16;
    // 0x80801260: beq         $a0, $zero, L_80801374
    if (ctx->r4 == 0) {
        // 0x80801264: nop
    
            goto L_80801374;
    }
    // 0x80801264: nop

    // 0x80801268: jal         0x8F000050
    // 0x8080126C: or          $s0, $a0, $zero
    ctx->r16 = ctx->r4 | 0;
    recomp_get_analog_cam_enabled(rdram, ctx);
        goto after_0;
    // 0x8080126C: or          $s0, $a0, $zero
    ctx->r16 = ctx->r4 | 0;
    after_0:
    // 0x80801270: beq         $v0, $zero, L_80801378
    if (ctx->r2 == 0) {
        // 0x80801274: nop
    
            goto L_80801378;
    }
    // 0x80801274: nop

    // 0x80801278: lwc1        $f2, 0x0($s0)
    ctx->f2.u32l = MEM_W(ctx->r16, 0X0);
    // 0x8080127C: mtc1        $zero, $f0
    ctx->f0.u32l = 0;
    // 0x80801280: nop

    // 0x80801284: c.ueq.s     $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    c1cs = ctx->f2.fl == ctx->f0.fl;
    // 0x80801288: nop

    // 0x8080128C: bc1f        L_80801300
    if (!c1cs) {
        // 0x80801290: nop
    
            goto L_80801300;
    }
    // 0x80801290: nop

    // 0x80801294: lwc1        $f2, 0x4($s0)
    ctx->f2.u32l = MEM_W(ctx->r16, 0X4);
    // 0x80801298: c.ueq.s     $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    c1cs = ctx->f2.fl == ctx->f0.fl;
    // 0x8080129C: nop

    // 0x808012A0: bc1f        L_80801300
    if (!c1cs) {
        // 0x808012A4: nop
    
            goto L_80801300;
    }
    // 0x808012A4: nop

    // 0x808012A8: lui         $at, 0x8080
    ctx->r1 = S32(0X8080 << 16);
    // 0x808012AC: lwc1        $f2, 0x6104($at)
    ctx->f2.u32l = MEM_W(ctx->r1, 0X6104);
    // 0x808012B0: lwc1        $f4, 0x8($s0)
    ctx->f4.u32l = MEM_W(ctx->r16, 0X8);
    // 0x808012B4: c.ueq.s     $f4, $f2
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 2);
    c1cs = ctx->f4.fl == ctx->f2.fl;
    // 0x808012B8: nop

    // 0x808012BC: bc1f        L_80801300
    if (!c1cs) {
        // 0x808012C0: nop
    
            goto L_80801300;
    }
    // 0x808012C0: nop

    // 0x808012C4: lwc1        $f2, 0xC($s0)
    ctx->f2.u32l = MEM_W(ctx->r16, 0XC);
    // 0x808012C8: c.ueq.s     $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    c1cs = ctx->f2.fl == ctx->f0.fl;
    // 0x808012CC: nop

    // 0x808012D0: bc1f        L_80801300
    if (!c1cs) {
        // 0x808012D4: nop
    
            goto L_80801300;
    }
    // 0x808012D4: nop

    // 0x808012D8: lwc1        $f2, 0x10($s0)
    ctx->f2.u32l = MEM_W(ctx->r16, 0X10);
    // 0x808012DC: c.ueq.s     $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    c1cs = ctx->f2.fl == ctx->f0.fl;
    // 0x808012E0: nop

    // 0x808012E4: bc1f        L_80801300
    if (!c1cs) {
        // 0x808012E8: nop
    
            goto L_80801300;
    }
    // 0x808012E8: nop

    // 0x808012EC: lwc1        $f2, 0x14($s0)
    ctx->f2.u32l = MEM_W(ctx->r16, 0X14);
    // 0x808012F0: c.eq.s      $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    c1cs = ctx->f2.fl == ctx->f0.fl;
    // 0x808012F4: nop

    // 0x808012F8: bc1t        L_80801378
    if (c1cs) {
        // 0x808012FC: nop
    
            goto L_80801378;
    }
    // 0x808012FC: nop

L_80801300:
    // 0x80801300: lui         $at, 0x8089
    ctx->r1 = S32(0X8089 << 16);
    // 0x80801304: lhu         $at, -0x343C($at)
    ctx->r1 = MEM_HU(ctx->r1, -0X343C);
    // 0x80801308: bne         $at, $zero, L_80801338
    if (ctx->r1 != 0) {
        // 0x8080130C: nop
    
            goto L_80801338;
    }
    // 0x8080130C: nop

    // 0x80801310: lui         $at, 0x8089
    ctx->r1 = S32(0X8089 << 16);
    // 0x80801314: lhu         $at, -0x3438($at)
    ctx->r1 = MEM_HU(ctx->r1, -0X3438);
    // 0x80801318: andi        $at, $at, 0xFFFF
    ctx->r1 = ctx->r1 & 0XFFFF;
    // 0x8080131C: bne         $at, $zero, L_80801338
    if (ctx->r1 != 0) {
        // 0x80801320: nop
    
            goto L_80801338;
    }
    // 0x80801320: nop

    // 0x80801324: lui         $at, 0x8089
    ctx->r1 = S32(0X8089 << 16);
    // 0x80801328: lbu         $at, -0x3314($at)
    ctx->r1 = MEM_BU(ctx->r1, -0X3314);
    // 0x8080132C: andi        $at, $at, 0x1
    ctx->r1 = ctx->r1 & 0X1;
    // 0x80801330: beq         $at, $zero, L_80801378
    if (ctx->r1 == 0) {
        // 0x80801334: nop
    
            goto L_80801378;
    }
    // 0x80801334: nop

L_80801338:
    // 0x80801338: lui         $at, 0x8089
    ctx->r1 = S32(0X8089 << 16);
    // 0x8080133C: addiu       $v0, $at, -0x3434
    ctx->r2 = ADD32(ctx->r1, -0X3434);
    // 0x80801340: addiu       $v1, $v0, 0x60
    ctx->r3 = ADD32(ctx->r2, 0X60);
L_80801344:
    // 0x80801344: lbu         $at, 0x0($s0)
    ctx->r1 = MEM_BU(ctx->r16, 0X0);
    // 0x80801348: sb          $at, 0x0($v0)
    MEM_B(0X0, ctx->r2) = ctx->r1;
    // 0x8080134C: addiu       $v0, $v0, 0x1
    ctx->r2 = ADD32(ctx->r2, 0X1);
    // 0x80801350: bne         $v0, $v1, L_80801344
    if (ctx->r2 != ctx->r3) {
        // 0x80801354: addiu       $s0, $s0, 0x1
        ctx->r16 = ADD32(ctx->r16, 0X1);
            goto L_80801344;
    }
    // 0x80801354: addiu       $s0, $s0, 0x1
    ctx->r16 = ADD32(ctx->r16, 0X1);
    // 0x80801358: lui         $at, 0x8089
    ctx->r1 = S32(0X8089 << 16);
    // 0x8080135C: addiu       $s0, $at, -0x3434
    ctx->r16 = ADD32(ctx->r1, -0X3434);
    // 0x80801360: or          $a0, $s0, $zero
    ctx->r4 = ctx->r16 | 0;
    // 0x80801364: jal         0x8080138C
    // 0x80801368: addiu       $a1, $zero, 0x1
    ctx->r5 = ADD32(0, 0X1);
    acam_rotate_in_place_0000038C(rdram, ctx);
        goto after_1;
    // 0x80801368: addiu       $a1, $zero, 0x1
    ctx->r5 = ADD32(0, 0X1);
    after_1:
    // 0x8080136C: j           L_80801378
    // 0x80801370: nop

        goto L_80801378;
    // 0x80801370: nop

L_80801374:
    // 0x80801374: addiu       $s0, $zero, 0x0
    ctx->r16 = ADD32(0, 0X0);
L_80801378:
    // 0x80801378: or          $v0, $s0, $zero
    ctx->r2 = ctx->r16 | 0;
    // 0x8080137C: lw          $s0, 0x10($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X10);
    // 0x80801380: lw          $ra, 0x14($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X14);
    // 0x80801384: jr          $ra
    // 0x80801388: addiu       $sp, $sp, 0x18
    ctx->r29 = ADD32(ctx->r29, 0X18);
    return;
    // 0x80801388: addiu       $sp, $sp, 0x18
    ctx->r29 = ADD32(ctx->r29, 0X18);
;}
RECOMP_FUNC void func_80018908_19508(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x80802404: addiu       $sp, $sp, -0x48
    ctx->r29 = ADD32(ctx->r29, -0X48);
    // 0x80802408: sw          $ra, 0x44($sp)
    MEM_W(0X44, ctx->r29) = ctx->r31;
    // 0x8080240C: sw          $fp, 0x40($sp)
    MEM_W(0X40, ctx->r29) = ctx->r30;
    // 0x80802410: sw          $s7, 0x3C($sp)
    MEM_W(0X3C, ctx->r29) = ctx->r23;
    // 0x80802414: sw          $s6, 0x38($sp)
    MEM_W(0X38, ctx->r29) = ctx->r22;
    // 0x80802418: sw          $s5, 0x34($sp)
    MEM_W(0X34, ctx->r29) = ctx->r21;
    // 0x8080241C: sw          $s4, 0x30($sp)
    MEM_W(0X30, ctx->r29) = ctx->r20;
    // 0x80802420: sw          $s3, 0x2C($sp)
    MEM_W(0X2C, ctx->r29) = ctx->r19;
    // 0x80802424: sw          $s2, 0x28($sp)
    MEM_W(0X28, ctx->r29) = ctx->r18;
    // 0x80802428: sw          $s1, 0x24($sp)
    MEM_W(0X24, ctx->r29) = ctx->r17;
    // 0x8080242C: sw          $s0, 0x20($sp)
    MEM_W(0X20, ctx->r29) = ctx->r16;
    // 0x80802430: or          $s0, $a0, $zero
    ctx->r16 = ctx->r4 | 0;
    // 0x80802434: lui         $at, 0x85EB
    ctx->r1 = S32(0X85EB << 16);
    // 0x80802438: ori         $s3, $at, 0xCA6B
    ctx->r19 = ctx->r1 | 0XCA6B;
    // 0x8080243C: lui         $at, 0xC2B2
    ctx->r1 = S32(0XC2B2 << 16);
    // 0x80802440: ori         $s4, $at, 0xAE35
    ctx->r20 = ctx->r1 | 0XAE35;
    // 0x80802444: lui         $s5, 0x8016
    ctx->r21 = S32(0X8016 << 16);
    // 0x80802448: lui         $at, 0x6400
    ctx->r1 = S32(0X6400 << 16);
    // 0x8080244C: ori         $v0, $at, 0xC
    ctx->r2 = ctx->r1 | 0XC;
    // 0x80802450: sw          $v0, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->r2;
    // 0x80802454: lui         $v0, 0x208
    ctx->r2 = S32(0X208 << 16);
    // 0x80802458: ori         $v0, $v0, 0x8AAD
    ctx->r2 = ctx->r2 | 0X8AAD;
    // 0x8080245C: sw          $v0, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r2;
    // 0x80802460: lui         $v0, 0x8FFF
    ctx->r2 = S32(0X8FFF << 16);
    // 0x80802464: ori         $s2, $v0, 0xFFFF
    ctx->r18 = ctx->r2 | 0XFFFF;
    // 0x80802468: lui         $s6, 0x8017
    ctx->r22 = S32(0X8017 << 16);
    // 0x8080246C: ori         $s7, $at, 0xD
    ctx->r23 = ctx->r1 | 0XD;
    // 0x80802470: lui         $at, 0xFF
    ctx->r1 = S32(0XFF << 16);
    // 0x80802474: ori         $at, $at, 0xFFFF
    ctx->r1 = ctx->r1 | 0XFFFF;
    // 0x80802478: j           L_80802498
    // 0x8080247C: sw          $at, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r1;
        goto L_80802498;
    // 0x8080247C: sw          $at, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r1;
L_80802480:
    // 0x80802480: lb          $at, 0x5($s0)
    ctx->r1 = MEM_B(ctx->r16, 0X5);
    // 0x80802484: sll         $v0, $at, 3
    ctx->r2 = S32(ctx->r1 << 3);
    // 0x80802488: sll         $v1, $at, 4
    ctx->r3 = S32(ctx->r1 << 4);
    // 0x8080248C: addu        $v0, $v1, $v0
    ctx->r2 = ADD32(ctx->r3, ctx->r2);
    // 0x80802490: beq         $at, $zero, L_80802750
    if (ctx->r1 == 0) {
        // 0x80802494: addu        $s0, $s0, $v0
        ctx->r16 = ADD32(ctx->r16, ctx->r2);
            goto L_80802750;
    }
    // 0x80802494: addu        $s0, $s0, $v0
    ctx->r16 = ADD32(ctx->r16, ctx->r2);
L_80802498:
    // 0x80802498: lui         $at, 0x8089
    ctx->r1 = S32(0X8089 << 16);
    // 0x8080249C: lbu         $s1, -0x34AC($at)
    ctx->r17 = MEM_BU(ctx->r1, -0X34AC);
    // 0x808024A0: bne         $s1, $zero, L_80802554
    if (ctx->r17 != 0) {
        // 0x808024A4: nop
    
            goto L_80802554;
    }
    // 0x808024A4: nop

    // 0x808024A8: lui         $at, 0x8089
    ctx->r1 = S32(0X8089 << 16);
    // 0x808024AC: lw          $at, -0x34B0($at)
    ctx->r1 = MEM_W(ctx->r1, -0X34B0);
    // 0x808024B0: srl         $v0, $at, 16
    ctx->r2 = S32(U32(ctx->r1) >> 16);
    // 0x808024B4: xor         $v0, $v0, $at
    ctx->r2 = ctx->r2 ^ ctx->r1;
    // 0x808024B8: mult        $v0, $s3
    result = S64(S32(ctx->r2)) * S64(S32(ctx->r19)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x808024BC: mflo        $v0
    ctx->r2 = lo;
    // 0x808024C0: sll         $at, $at, 16
    ctx->r1 = S32(ctx->r1 << 16);
    // 0x808024C4: lw          $v1, 0x0($s0)
    ctx->r3 = MEM_W(ctx->r16, 0X0);
    // 0x808024C8: srl         $a0, $v1, 16
    ctx->r4 = S32(U32(ctx->r3) >> 16);
    // 0x808024CC: or          $at, $a0, $at
    ctx->r1 = ctx->r4 | ctx->r1;
    // 0x808024D0: xor         $at, $at, $v1
    ctx->r1 = ctx->r1 ^ ctx->r3;
    // 0x808024D4: multu       $at, $s3
    result = U64(U32(ctx->r1)) * U64(U32(ctx->r19)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x808024D8: mfhi        $at
    ctx->r1 = hi;
    // 0x808024DC: mflo        $v1
    ctx->r3 = lo;
    // 0x808024E0: addu        $at, $at, $v0
    ctx->r1 = ADD32(ctx->r1, ctx->r2);
    // 0x808024E4: srl         $v0, $at, 13
    ctx->r2 = S32(U32(ctx->r1) >> 13);
    // 0x808024E8: xor         $v0, $v0, $at
    ctx->r2 = ctx->r2 ^ ctx->r1;
    // 0x808024EC: mult        $v0, $s4
    result = S64(S32(ctx->r2)) * S64(S32(ctx->r20)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x808024F0: mflo        $v0
    ctx->r2 = lo;
    // 0x808024F4: sll         $at, $at, 19
    ctx->r1 = S32(ctx->r1 << 19);
    // 0x808024F8: srl         $a0, $v1, 13
    ctx->r4 = S32(U32(ctx->r3) >> 13);
    // 0x808024FC: or          $at, $a0, $at
    ctx->r1 = ctx->r4 | ctx->r1;
    // 0x80802500: mult        $at, $s4
    result = S64(S32(ctx->r1)) * S64(S32(ctx->r20)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x80802504: mflo        $a0
    ctx->r4 = lo;
    // 0x80802508: xor         $at, $at, $v1
    ctx->r1 = ctx->r1 ^ ctx->r3;
    // 0x8080250C: multu       $at, $s4
    result = U64(U32(ctx->r1)) * U64(U32(ctx->r20)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x80802510: mflo        $at
    ctx->r1 = lo;
    // 0x80802514: mfhi        $a1
    ctx->r5 = hi;
    // 0x80802518: lw          $a2, -0x3A34($s5)
    ctx->r6 = MEM_W(ctx->r21, -0X3A34);
    // 0x8080251C: addiu       $a3, $a2, 0x10
    ctx->r7 = ADD32(ctx->r6, 0X10);
    // 0x80802520: sw          $a3, -0x3A34($s5)
    MEM_W(-0X3A34, ctx->r21) = ctx->r7;
    // 0x80802524: lw          $a3, 0x18($sp)
    ctx->r7 = MEM_W(ctx->r29, 0X18);
    // 0x80802528: sw          $a3, 0x8($a2)
    MEM_W(0X8, ctx->r6) = ctx->r7;
    // 0x8080252C: lw          $a3, 0x1C($sp)
    ctx->r7 = MEM_W(ctx->r29, 0X1C);
    // 0x80802530: sw          $a3, 0x0($a2)
    MEM_W(0X0, ctx->r6) = ctx->r7;
    // 0x80802534: sw          $zero, 0xC($a2)
    MEM_W(0XC, ctx->r6) = 0;
    // 0x80802538: addu        $v0, $a1, $v0
    ctx->r2 = ADD32(ctx->r5, ctx->r2);
    // 0x8080253C: sll         $v0, $v0, 16
    ctx->r2 = S32(ctx->r2 << 16);
    // 0x80802540: srl         $at, $at, 16
    ctx->r1 = S32(U32(ctx->r1) >> 16);
    // 0x80802544: or          $at, $at, $v0
    ctx->r1 = ctx->r1 | ctx->r2;
    // 0x80802548: xor         $at, $a0, $at
    ctx->r1 = ctx->r4 ^ ctx->r1;
    // 0x8080254C: xor         $at, $at, $v1
    ctx->r1 = ctx->r1 ^ ctx->r3;
    // 0x80802550: sw          $at, 0x4($a2)
    MEM_W(0X4, ctx->r6) = ctx->r1;
L_80802554:
    // 0x80802554: or          $a0, $s0, $zero
    ctx->r4 = ctx->r16 | 0;
    // 0x80802558: jal         0x80000000
    // 0x8080255C: addiu       $a1, $zero, 0x0
    ctx->r5 = ADD32(0, 0X0);
    func_800192D0_19ED0(rdram, ctx);
        goto after_0;
    // 0x8080255C: addiu       $a1, $zero, 0x0
    ctx->r5 = ADD32(0, 0X0);
    after_0:
    // 0x80802560: lw          $v0, 0x0($s0)
    ctx->r2 = MEM_W(ctx->r16, 0X0);
    // 0x80802564: lui         $at, 0x1000
    ctx->r1 = S32(0X1000 << 16);
    // 0x80802568: and         $at, $v0, $at
    ctx->r1 = ctx->r2 & ctx->r1;
    // 0x8080256C: bne         $at, $zero, L_80802590
    if (ctx->r1 != 0) {
        // 0x80802570: nop
    
            goto L_80802590;
    }
    // 0x80802570: nop

    // 0x80802574: and         $a0, $v0, $s2
    ctx->r4 = ctx->r2 & ctx->r18;
    // 0x80802578: beq         $a0, $zero, L_8080261C
    if (ctx->r4 == 0) {
        // 0x8080257C: nop
    
            goto L_8080261C;
    }
    // 0x8080257C: nop

    // 0x80802580: jal         0x80000000
    // 0x80802584: nop

    func_800196F0_1A2F0(rdram, ctx);
        goto after_1;
    // 0x80802584: nop

    after_1:
    // 0x80802588: j           L_8080261C
    // 0x8080258C: nop

        goto L_8080261C;
    // 0x8080258C: nop

L_80802590:
    // 0x80802590: bltz        $v0, L_808025BC
    if (SIGNED(ctx->r2) < 0) {
        // 0x80802594: or          $v1, $v0, $zero
        ctx->r3 = ctx->r2 | 0;
            goto L_808025BC;
    }
    // 0x80802594: or          $v1, $v0, $zero
    ctx->r3 = ctx->r2 | 0;
    // 0x80802598: lw          $at, 0x14($sp)
    ctx->r1 = MEM_W(ctx->r29, 0X14);
    // 0x8080259C: and         $at, $v0, $at
    ctx->r1 = ctx->r2 & ctx->r1;
    // 0x808025A0: lui         $v1, 0x8017
    ctx->r3 = S32(0X8017 << 16);
    // 0x808025A4: lw          $v1, -0x7B60($v1)
    ctx->r3 = MEM_W(ctx->r3, -0X7B60);
    // 0x808025A8: srl         $a0, $v0, 21
    ctx->r4 = S32(U32(ctx->r2) >> 21);
    // 0x808025AC: andi        $a0, $a0, 0x78
    ctx->r4 = ctx->r4 & 0X78;
    // 0x808025B0: addu        $v1, $v1, $a0
    ctx->r3 = ADD32(ctx->r3, ctx->r4);
    // 0x808025B4: lw          $v1, -0x8($v1)
    ctx->r3 = MEM_W(ctx->r3, -0X8);
    // 0x808025B8: addu        $v1, $at, $v1
    ctx->r3 = ADD32(ctx->r1, ctx->r3);
L_808025BC:
    // 0x808025BC: lui         $at, 0x8017
    ctx->r1 = S32(0X8017 << 16);
    // 0x808025C0: sw          $v0, -0x7B10($at)
    MEM_W(-0X7B10, ctx->r1) = ctx->r2;
    // 0x808025C4: and         $fp, $v1, $s2
    ctx->r30 = ctx->r3 & ctx->r18;
    // 0x808025C8: lw          $a0, 0x0($fp)
    ctx->r4 = MEM_W(ctx->r30, 0X0);
    // 0x808025CC: beq         $a0, $zero, L_808025DC
    if (ctx->r4 == 0) {
        // 0x808025D0: nop
    
            goto L_808025DC;
    }
    // 0x808025D0: nop

    // 0x808025D4: jal         0x80000000
    // 0x808025D8: nop

    func_800196F0_1A2F0(rdram, ctx);
        goto after_2;
    // 0x808025D8: nop

    after_2:
L_808025DC:
    // 0x808025DC: lb          $v0, 0x4($fp)
    ctx->r2 = MEM_B(ctx->r30, 0X4);
    // 0x808025E0: beq         $v0, $zero, L_808025FC
    if (ctx->r2 == 0) {
        // 0x808025E4: nop
    
            goto L_808025FC;
    }
    // 0x808025E4: nop

    // 0x808025E8: sll         $at, $v0, 3
    ctx->r1 = S32(ctx->r2 << 3);
    // 0x808025EC: sll         $v0, $v0, 4
    ctx->r2 = S32(ctx->r2 << 4);
    // 0x808025F0: addu        $at, $v0, $at
    ctx->r1 = ADD32(ctx->r2, ctx->r1);
    // 0x808025F4: jal         0x80802404
    // 0x808025F8: addu        $a0, $fp, $at
    ctx->r4 = ADD32(ctx->r30, ctx->r1);
    func_80018908_19508(rdram, ctx);
        goto after_3;
    // 0x808025F8: addu        $a0, $fp, $at
    ctx->r4 = ADD32(ctx->r30, ctx->r1);
    after_3:
L_808025FC:
    // 0x808025FC: lb          $v0, 0x5($fp)
    ctx->r2 = MEM_B(ctx->r30, 0X5);
    // 0x80802600: beq         $v0, $zero, L_8080261C
    if (ctx->r2 == 0) {
        // 0x80802604: nop
    
            goto L_8080261C;
    }
    // 0x80802604: nop

    // 0x80802608: sll         $at, $v0, 3
    ctx->r1 = S32(ctx->r2 << 3);
    // 0x8080260C: sll         $v0, $v0, 4
    ctx->r2 = S32(ctx->r2 << 4);
    // 0x80802610: addu        $at, $v0, $at
    ctx->r1 = ADD32(ctx->r2, ctx->r1);
    // 0x80802614: jal         0x80802404
    // 0x80802618: addu        $a0, $fp, $at
    ctx->r4 = ADD32(ctx->r30, ctx->r1);
    func_80018908_19508(rdram, ctx);
        goto after_4;
    // 0x80802618: addu        $a0, $fp, $at
    ctx->r4 = ADD32(ctx->r30, ctx->r1);
    after_4:
L_8080261C:
    // 0x8080261C: lhu         $at, 0xC($s0)
    ctx->r1 = MEM_HU(ctx->r16, 0XC);
    // 0x80802620: lhu         $v0, 0xE($s0)
    ctx->r2 = MEM_HU(ctx->r16, 0XE);
    // 0x80802624: or          $at, $v0, $at
    ctx->r1 = ctx->r2 | ctx->r1;
    // 0x80802628: lhu         $v0, 0x10($s0)
    ctx->r2 = MEM_HU(ctx->r16, 0X10);
    // 0x8080262C: or          $at, $at, $v0
    ctx->r1 = ctx->r1 | ctx->r2;
    // 0x80802630: andi        $at, $at, 0x4000
    ctx->r1 = ctx->r1 & 0X4000;
    // 0x80802634: bne         $at, $zero, L_80802660
    if (ctx->r1 != 0) {
        // 0x80802638: nop
    
            goto L_80802660;
    }
    // 0x80802638: nop

    // 0x8080263C: lw          $at, -0x7AE4($s6)
    ctx->r1 = MEM_W(ctx->r22, -0X7AE4);
    // 0x80802640: bne         $at, $zero, L_808026BC
    if (ctx->r1 != 0) {
        // 0x80802644: nop
    
            goto L_808026BC;
    }
    // 0x80802644: nop

    // 0x80802648: jal         0x80000000
    // 0x8080264C: nop

    func_800196A4_1A2A4(rdram, ctx);
        goto after_5;
    // 0x8080264C: nop

    after_5:
    // 0x80802650: bne         $s1, $zero, L_80802684
    if (ctx->r17 != 0) {
        // 0x80802654: nop
    
            goto L_80802684;
    }
    // 0x80802654: nop

    // 0x80802658: j           L_80802710
    // 0x8080265C: nop

        goto L_80802710;
    // 0x8080265C: nop

L_80802660:
    // 0x80802660: jal         0x80000000
    // 0x80802664: nop

    func_800196A4_1A2A4(rdram, ctx);
        goto after_6;
    // 0x80802664: nop

    after_6:
    // 0x80802668: beq         $s1, $zero, L_80802698
    if (ctx->r17 == 0) {
        // 0x8080266C: nop
    
            goto L_80802698;
    }
    // 0x8080266C: nop

    // 0x80802670: lw          $at, -0x7AE4($s6)
    ctx->r1 = MEM_W(ctx->r22, -0X7AE4);
    // 0x80802674: bne         $at, $zero, L_808026BC
    if (ctx->r1 != 0) {
        // 0x80802678: nop
    
            goto L_808026BC;
    }
    // 0x80802678: nop

    // 0x8080267C: jal         0x80000000
    // 0x80802680: nop

    func_800196A4_1A2A4(rdram, ctx);
        goto after_7;
    // 0x80802680: nop

    after_7:
L_80802684:
    // 0x80802684: lb          $v0, 0x4($s0)
    ctx->r2 = MEM_B(ctx->r16, 0X4);
    // 0x80802688: bne         $v0, $zero, L_80802734
    if (ctx->r2 != 0) {
        // 0x8080268C: nop
    
            goto L_80802734;
    }
    // 0x8080268C: nop

    // 0x80802690: j           L_80802480
    // 0x80802694: nop

        goto L_80802480;
    // 0x80802694: nop

L_80802698:
    // 0x80802698: lw          $at, -0x3A34($s5)
    ctx->r1 = MEM_W(ctx->r21, -0X3A34);
    // 0x8080269C: addiu       $v0, $at, 0x8
    ctx->r2 = ADD32(ctx->r1, 0X8);
    // 0x808026A0: sw          $v0, -0x3A34($s5)
    MEM_W(-0X3A34, ctx->r21) = ctx->r2;
    // 0x808026A4: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x808026A8: sw          $v0, 0x4($at)
    MEM_W(0X4, ctx->r1) = ctx->r2;
    // 0x808026AC: sw          $s7, 0x0($at)
    MEM_W(0X0, ctx->r1) = ctx->r23;
    // 0x808026B0: lw          $at, -0x7AE4($s6)
    ctx->r1 = MEM_W(ctx->r22, -0X7AE4);
    // 0x808026B4: beq         $at, $zero, L_80802708
    if (ctx->r1 == 0) {
        // 0x808026B8: nop
    
            goto L_80802708;
    }
    // 0x808026B8: nop

L_808026BC:
    // 0x808026BC: lb          $v0, 0x4($s0)
    ctx->r2 = MEM_B(ctx->r16, 0X4);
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
    // 0x808026D4: jal         0x80802404
    // 0x808026D8: addu        $a0, $s0, $at
    ctx->r4 = ADD32(ctx->r16, ctx->r1);
    func_80018908_19508(rdram, ctx);
        goto after_8;
    // 0x808026D8: addu        $a0, $s0, $at
    ctx->r4 = ADD32(ctx->r16, ctx->r1);
    after_8:
L_808026DC:
    // 0x808026DC: jal         0x80000000
    // 0x808026E0: nop

    func_800196A4_1A2A4(rdram, ctx);
        goto after_9;
    // 0x808026E0: nop

    after_9:
    // 0x808026E4: bne         $s1, $zero, L_80802480
    if (ctx->r17 != 0) {
        // 0x808026E8: nop
    
            goto L_80802480;
    }
    // 0x808026E8: nop

    // 0x808026EC: lw          $at, -0x3A34($s5)
    ctx->r1 = MEM_W(ctx->r21, -0X3A34);
    // 0x808026F0: addiu       $v0, $at, 0x8
    ctx->r2 = ADD32(ctx->r1, 0X8);
    // 0x808026F4: sw          $v0, -0x3A34($s5)
    MEM_W(-0X3A34, ctx->r21) = ctx->r2;
    // 0x808026F8: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x808026FC: sw          $v0, 0x4($at)
    MEM_W(0X4, ctx->r1) = ctx->r2;
    // 0x80802700: j           L_80802480
    // 0x80802704: sw          $s7, 0x0($at)
    MEM_W(0X0, ctx->r1) = ctx->r23;
        goto L_80802480;
    // 0x80802704: sw          $s7, 0x0($at)
    MEM_W(0X0, ctx->r1) = ctx->r23;
L_80802708:
    // 0x80802708: jal         0x80000000
    // 0x8080270C: nop

    func_800196A4_1A2A4(rdram, ctx);
        goto after_10;
    // 0x8080270C: nop

    after_10:
L_80802710:
    // 0x80802710: lw          $at, -0x3A34($s5)
    ctx->r1 = MEM_W(ctx->r21, -0X3A34);
    // 0x80802714: addiu       $v0, $at, 0x8
    ctx->r2 = ADD32(ctx->r1, 0X8);
    // 0x80802718: sw          $v0, -0x3A34($s5)
    MEM_W(-0X3A34, ctx->r21) = ctx->r2;
    // 0x8080271C: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x80802720: sw          $v0, 0x4($at)
    MEM_W(0X4, ctx->r1) = ctx->r2;
    // 0x80802724: sw          $s7, 0x0($at)
    MEM_W(0X0, ctx->r1) = ctx->r23;
    // 0x80802728: lb          $v0, 0x4($s0)
    ctx->r2 = MEM_B(ctx->r16, 0X4);
    // 0x8080272C: beq         $v0, $zero, L_80802480
    if (ctx->r2 == 0) {
        // 0x80802730: nop
    
            goto L_80802480;
    }
    // 0x80802730: nop

L_80802734:
    // 0x80802734: sll         $at, $v0, 3
    ctx->r1 = S32(ctx->r2 << 3);
    // 0x80802738: sll         $v0, $v0, 4
    ctx->r2 = S32(ctx->r2 << 4);
    // 0x8080273C: addu        $at, $v0, $at
    ctx->r1 = ADD32(ctx->r2, ctx->r1);
    // 0x80802740: jal         0x80802404
    // 0x80802744: addu        $a0, $s0, $at
    ctx->r4 = ADD32(ctx->r16, ctx->r1);
    func_80018908_19508(rdram, ctx);
        goto after_11;
    // 0x80802744: addu        $a0, $s0, $at
    ctx->r4 = ADD32(ctx->r16, ctx->r1);
    after_11:
    // 0x80802748: j           L_80802480
    // 0x8080274C: nop

        goto L_80802480;
    // 0x8080274C: nop

L_80802750:
    // 0x80802750: lw          $s0, 0x20($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X20);
    // 0x80802754: lw          $s1, 0x24($sp)
    ctx->r17 = MEM_W(ctx->r29, 0X24);
    // 0x80802758: lw          $s2, 0x28($sp)
    ctx->r18 = MEM_W(ctx->r29, 0X28);
    // 0x8080275C: lw          $s3, 0x2C($sp)
    ctx->r19 = MEM_W(ctx->r29, 0X2C);
    // 0x80802760: lw          $s4, 0x30($sp)
    ctx->r20 = MEM_W(ctx->r29, 0X30);
    // 0x80802764: lw          $s5, 0x34($sp)
    ctx->r21 = MEM_W(ctx->r29, 0X34);
    // 0x80802768: lw          $s6, 0x38($sp)
    ctx->r22 = MEM_W(ctx->r29, 0X38);
    // 0x8080276C: lw          $s7, 0x3C($sp)
    ctx->r23 = MEM_W(ctx->r29, 0X3C);
    // 0x80802770: lw          $fp, 0x40($sp)
    ctx->r30 = MEM_W(ctx->r29, 0X40);
    // 0x80802774: lw          $ra, 0x44($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X44);
    // 0x80802778: jr          $ra
    // 0x8080277C: addiu       $sp, $sp, 0x48
    ctx->r29 = ADD32(ctx->r29, 0X48);
    return;
    // 0x8080277C: addiu       $sp, $sp, 0x48
    ctx->r29 = ADD32(ctx->r29, 0X48);
;}
RECOMP_FUNC void func_80018CA0_198A0(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x80802780: addiu       $sp, $sp, -0x50
    ctx->r29 = ADD32(ctx->r29, -0X50);
    // 0x80802784: sw          $ra, 0x4C($sp)
    MEM_W(0X4C, ctx->r29) = ctx->r31;
    // 0x80802788: sw          $fp, 0x48($sp)
    MEM_W(0X48, ctx->r29) = ctx->r30;
    // 0x8080278C: sw          $s7, 0x44($sp)
    MEM_W(0X44, ctx->r29) = ctx->r23;
    // 0x80802790: sw          $s6, 0x40($sp)
    MEM_W(0X40, ctx->r29) = ctx->r22;
    // 0x80802794: sw          $s5, 0x3C($sp)
    MEM_W(0X3C, ctx->r29) = ctx->r21;
    // 0x80802798: sw          $s4, 0x38($sp)
    MEM_W(0X38, ctx->r29) = ctx->r20;
    // 0x8080279C: sw          $s3, 0x34($sp)
    MEM_W(0X34, ctx->r29) = ctx->r19;
    // 0x808027A0: sw          $s2, 0x30($sp)
    MEM_W(0X30, ctx->r29) = ctx->r18;
    // 0x808027A4: sw          $s1, 0x2C($sp)
    MEM_W(0X2C, ctx->r29) = ctx->r17;
    // 0x808027A8: sw          $s0, 0x28($sp)
    MEM_W(0X28, ctx->r29) = ctx->r16;
    // 0x808027AC: or          $s0, $a1, $zero
    ctx->r16 = ctx->r5 | 0;
    // 0x808027B0: or          $s1, $a0, $zero
    ctx->r17 = ctx->r4 | 0;
    // 0x808027B4: lui         $s2, 0x8017
    ctx->r18 = S32(0X8017 << 16);
    // 0x808027B8: lui         $at, 0x85EB
    ctx->r1 = S32(0X85EB << 16);
    // 0x808027BC: ori         $at, $at, 0xCA6B
    ctx->r1 = ctx->r1 | 0XCA6B;
    // 0x808027C0: sw          $at, 0x20($sp)
    MEM_W(0X20, ctx->r29) = ctx->r1;
    // 0x808027C4: lui         $at, 0xC2B2
    ctx->r1 = S32(0XC2B2 << 16);
    // 0x808027C8: ori         $s6, $at, 0xAE35
    ctx->r22 = ctx->r1 | 0XAE35;
    // 0x808027CC: lui         $s7, 0x8016
    ctx->r23 = S32(0X8016 << 16);
    // 0x808027D0: lui         $at, 0x6400
    ctx->r1 = S32(0X6400 << 16);
    // 0x808027D4: ori         $v0, $at, 0xC
    ctx->r2 = ctx->r1 | 0XC;
    // 0x808027D8: sw          $v0, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->r2;
    // 0x808027DC: lui         $v0, 0x208
    ctx->r2 = S32(0X208 << 16);
    // 0x808027E0: ori         $v0, $v0, 0x8AAD
    ctx->r2 = ctx->r2 | 0X8AAD;
    // 0x808027E4: sw          $v0, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r2;
    // 0x808027E8: lui         $v0, 0x8FFF
    ctx->r2 = S32(0X8FFF << 16);
    // 0x808027EC: ori         $s4, $v0, 0xFFFF
    ctx->r20 = ctx->r2 | 0XFFFF;
    // 0x808027F0: ori         $at, $at, 0xD
    ctx->r1 = ctx->r1 | 0XD;
    // 0x808027F4: sw          $at, 0x24($sp)
    MEM_W(0X24, ctx->r29) = ctx->r1;
    // 0x808027F8: lui         $at, 0xFF
    ctx->r1 = S32(0XFF << 16);
    // 0x808027FC: ori         $at, $at, 0xFFFF
    ctx->r1 = ctx->r1 | 0XFFFF;
    // 0x80802800: sw          $at, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r1;
L_80802804:
    // 0x80802804: lw          $at, 0x30($s0)
    ctx->r1 = MEM_W(ctx->r16, 0X30);
    // 0x80802808: beq         $at, $zero, L_8080281C
    if (ctx->r1 == 0) {
        // 0x8080280C: lw          $fp, -0x7B60($s2)
        ctx->r30 = MEM_W(ctx->r18, -0X7B60);
            goto L_8080281C;
    }
    // 0x8080280C: lw          $fp, -0x7B60($s2)
    ctx->r30 = MEM_W(ctx->r18, -0X7B60);
    // 0x80802810: sw          $s0, -0x7B60($s2)
    MEM_W(-0X7B60, ctx->r18) = ctx->r16;
    // 0x80802814: lui         $at, 0x8017
    ctx->r1 = S32(0X8017 << 16);
    // 0x80802818: sw          $zero, -0x7ADC($at)
    MEM_W(-0X7ADC, ctx->r1) = 0;
L_8080281C:
    // 0x8080281C: lui         $at, 0x8089
    ctx->r1 = S32(0X8089 << 16);
    // 0x80802820: lbu         $s3, -0x34A4($at)
    ctx->r19 = MEM_BU(ctx->r1, -0X34A4);
    // 0x80802824: bne         $s3, $zero, L_808028DC
    if (ctx->r19 != 0) {
        // 0x80802828: nop
    
            goto L_808028DC;
    }
    // 0x80802828: nop

    // 0x8080282C: lui         $at, 0x8089
    ctx->r1 = S32(0X8089 << 16);
    // 0x80802830: lw          $at, -0x34A8($at)
    ctx->r1 = MEM_W(ctx->r1, -0X34A8);
    // 0x80802834: srl         $v0, $at, 16
    ctx->r2 = S32(U32(ctx->r1) >> 16);
    // 0x80802838: xor         $v0, $v0, $at
    ctx->r2 = ctx->r2 ^ ctx->r1;
    // 0x8080283C: lw          $a1, 0x20($sp)
    ctx->r5 = MEM_W(ctx->r29, 0X20);
    // 0x80802840: mult        $v0, $a1
    result = S64(S32(ctx->r2)) * S64(S32(ctx->r5)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x80802844: mflo        $v0
    ctx->r2 = lo;
    // 0x80802848: sll         $at, $at, 16
    ctx->r1 = S32(ctx->r1 << 16);
    // 0x8080284C: lw          $v1, 0x0($s1)
    ctx->r3 = MEM_W(ctx->r17, 0X0);
    // 0x80802850: srl         $a0, $v1, 16
    ctx->r4 = S32(U32(ctx->r3) >> 16);
    // 0x80802854: or          $at, $a0, $at
    ctx->r1 = ctx->r4 | ctx->r1;
    // 0x80802858: xor         $at, $at, $v1
    ctx->r1 = ctx->r1 ^ ctx->r3;
    // 0x8080285C: multu       $at, $a1
    result = U64(U32(ctx->r1)) * U64(U32(ctx->r5)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x80802860: mfhi        $at
    ctx->r1 = hi;
    // 0x80802864: mflo        $v1
    ctx->r3 = lo;
    // 0x80802868: addu        $at, $at, $v0
    ctx->r1 = ADD32(ctx->r1, ctx->r2);
    // 0x8080286C: srl         $v0, $at, 13
    ctx->r2 = S32(U32(ctx->r1) >> 13);
    // 0x80802870: xor         $v0, $v0, $at
    ctx->r2 = ctx->r2 ^ ctx->r1;
    // 0x80802874: mult        $v0, $s6
    result = S64(S32(ctx->r2)) * S64(S32(ctx->r22)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x80802878: mflo        $v0
    ctx->r2 = lo;
    // 0x8080287C: sll         $at, $at, 19
    ctx->r1 = S32(ctx->r1 << 19);
    // 0x80802880: srl         $a0, $v1, 13
    ctx->r4 = S32(U32(ctx->r3) >> 13);
    // 0x80802884: or          $at, $a0, $at
    ctx->r1 = ctx->r4 | ctx->r1;
    // 0x80802888: mult        $at, $s6
    result = S64(S32(ctx->r1)) * S64(S32(ctx->r22)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x8080288C: mflo        $a0
    ctx->r4 = lo;
    // 0x80802890: xor         $at, $at, $v1
    ctx->r1 = ctx->r1 ^ ctx->r3;
    // 0x80802894: multu       $at, $s6
    result = U64(U32(ctx->r1)) * U64(U32(ctx->r22)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x80802898: mflo        $at
    ctx->r1 = lo;
    // 0x8080289C: mfhi        $a1
    ctx->r5 = hi;
    // 0x808028A0: lw          $a2, -0x3A34($s7)
    ctx->r6 = MEM_W(ctx->r23, -0X3A34);
    // 0x808028A4: addiu       $a3, $a2, 0x10
    ctx->r7 = ADD32(ctx->r6, 0X10);
    // 0x808028A8: sw          $a3, -0x3A34($s7)
    MEM_W(-0X3A34, ctx->r23) = ctx->r7;
    // 0x808028AC: lw          $a3, 0x18($sp)
    ctx->r7 = MEM_W(ctx->r29, 0X18);
    // 0x808028B0: sw          $a3, 0x8($a2)
    MEM_W(0X8, ctx->r6) = ctx->r7;
    // 0x808028B4: lw          $a3, 0x1C($sp)
    ctx->r7 = MEM_W(ctx->r29, 0X1C);
    // 0x808028B8: sw          $a3, 0x0($a2)
    MEM_W(0X0, ctx->r6) = ctx->r7;
    // 0x808028BC: sw          $zero, 0xC($a2)
    MEM_W(0XC, ctx->r6) = 0;
    // 0x808028C0: addu        $v0, $a1, $v0
    ctx->r2 = ADD32(ctx->r5, ctx->r2);
    // 0x808028C4: sll         $v0, $v0, 16
    ctx->r2 = S32(ctx->r2 << 16);
    // 0x808028C8: srl         $at, $at, 16
    ctx->r1 = S32(U32(ctx->r1) >> 16);
    // 0x808028CC: or          $at, $at, $v0
    ctx->r1 = ctx->r1 | ctx->r2;
    // 0x808028D0: xor         $at, $a0, $at
    ctx->r1 = ctx->r4 ^ ctx->r1;
    // 0x808028D4: xor         $at, $at, $v1
    ctx->r1 = ctx->r1 ^ ctx->r3;
    // 0x808028D8: sw          $at, 0x4($a2)
    MEM_W(0X4, ctx->r6) = ctx->r1;
L_808028DC:
    // 0x808028DC: or          $a0, $s1, $zero
    ctx->r4 = ctx->r17 | 0;
    // 0x808028E0: jal         0x80000000
    // 0x808028E4: or          $a1, $s0, $zero
    ctx->r5 = ctx->r16 | 0;
    func_800192D0_19ED0(rdram, ctx);
        goto after_0;
    // 0x808028E4: or          $a1, $s0, $zero
    ctx->r5 = ctx->r16 | 0;
    after_0:
    // 0x808028E8: lw          $v0, 0x0($s1)
    ctx->r2 = MEM_W(ctx->r17, 0X0);
    // 0x808028EC: lui         $at, 0x1000
    ctx->r1 = S32(0X1000 << 16);
    // 0x808028F0: and         $at, $v0, $at
    ctx->r1 = ctx->r2 & ctx->r1;
    // 0x808028F4: bne         $at, $zero, L_80802918
    if (ctx->r1 != 0) {
        // 0x808028F8: nop
    
            goto L_80802918;
    }
    // 0x808028F8: nop

    // 0x808028FC: and         $a0, $v0, $s4
    ctx->r4 = ctx->r2 & ctx->r20;
    // 0x80802900: beq         $a0, $zero, L_808029A8
    if (ctx->r4 == 0) {
        // 0x80802904: nop
    
            goto L_808029A8;
    }
    // 0x80802904: nop

    // 0x80802908: jal         0x80000000
    // 0x8080290C: nop

    func_800196F0_1A2F0(rdram, ctx);
        goto after_1;
    // 0x8080290C: nop

    after_1:
    // 0x80802910: j           L_808029A8
    // 0x80802914: nop

        goto L_808029A8;
    // 0x80802914: nop

L_80802918:
    // 0x80802918: bltz        $v0, L_80802940
    if (SIGNED(ctx->r2) < 0) {
        // 0x8080291C: or          $v1, $v0, $zero
        ctx->r3 = ctx->r2 | 0;
            goto L_80802940;
    }
    // 0x8080291C: or          $v1, $v0, $zero
    ctx->r3 = ctx->r2 | 0;
    // 0x80802920: lw          $at, 0x14($sp)
    ctx->r1 = MEM_W(ctx->r29, 0X14);
    // 0x80802924: and         $at, $v0, $at
    ctx->r1 = ctx->r2 & ctx->r1;
    // 0x80802928: lw          $v1, -0x7B60($s2)
    ctx->r3 = MEM_W(ctx->r18, -0X7B60);
    // 0x8080292C: srl         $a0, $v0, 21
    ctx->r4 = S32(U32(ctx->r2) >> 21);
    // 0x80802930: andi        $a0, $a0, 0x78
    ctx->r4 = ctx->r4 & 0X78;
    // 0x80802934: addu        $v1, $v1, $a0
    ctx->r3 = ADD32(ctx->r3, ctx->r4);
    // 0x80802938: lw          $v1, -0x8($v1)
    ctx->r3 = MEM_W(ctx->r3, -0X8);
    // 0x8080293C: addu        $v1, $at, $v1
    ctx->r3 = ADD32(ctx->r1, ctx->r3);
L_80802940:
    // 0x80802940: lui         $at, 0x8017
    ctx->r1 = S32(0X8017 << 16);
    // 0x80802944: sw          $v0, -0x7B10($at)
    MEM_W(-0X7B10, ctx->r1) = ctx->r2;
    // 0x80802948: and         $s5, $v1, $s4
    ctx->r21 = ctx->r3 & ctx->r20;
    // 0x8080294C: lw          $a0, 0x0($s5)
    ctx->r4 = MEM_W(ctx->r21, 0X0);
    // 0x80802950: beq         $a0, $zero, L_80802960
    if (ctx->r4 == 0) {
        // 0x80802954: nop
    
            goto L_80802960;
    }
    // 0x80802954: nop

    // 0x80802958: jal         0x80000000
    // 0x8080295C: nop

    func_800196F0_1A2F0(rdram, ctx);
        goto after_2;
    // 0x8080295C: nop

    after_2:
L_80802960:
    // 0x80802960: lb          $v0, 0x4($s5)
    ctx->r2 = MEM_B(ctx->r21, 0X4);
    // 0x80802964: beq         $v0, $zero, L_80802984
    if (ctx->r2 == 0) {
        // 0x80802968: nop
    
            goto L_80802984;
    }
    // 0x80802968: nop

    // 0x8080296C: sll         $at, $v0, 3
    ctx->r1 = S32(ctx->r2 << 3);
    // 0x80802970: sll         $v0, $v0, 4
    ctx->r2 = S32(ctx->r2 << 4);
    // 0x80802974: addu        $at, $v0, $at
    ctx->r1 = ADD32(ctx->r2, ctx->r1);
    // 0x80802978: addu        $a0, $s5, $at
    ctx->r4 = ADD32(ctx->r21, ctx->r1);
    // 0x8080297C: jal         0x80802780
    // 0x80802980: or          $a1, $s0, $zero
    ctx->r5 = ctx->r16 | 0;
    func_80018CA0_198A0(rdram, ctx);
        goto after_3;
    // 0x80802980: or          $a1, $s0, $zero
    ctx->r5 = ctx->r16 | 0;
    after_3:
L_80802984:
    // 0x80802984: lb          $v0, 0x5($s5)
    ctx->r2 = MEM_B(ctx->r21, 0X5);
    // 0x80802988: beq         $v0, $zero, L_808029A8
    if (ctx->r2 == 0) {
        // 0x8080298C: nop
    
            goto L_808029A8;
    }
    // 0x8080298C: nop

    // 0x80802990: sll         $at, $v0, 3
    ctx->r1 = S32(ctx->r2 << 3);
    // 0x80802994: sll         $v0, $v0, 4
    ctx->r2 = S32(ctx->r2 << 4);
    // 0x80802998: addu        $at, $v0, $at
    ctx->r1 = ADD32(ctx->r2, ctx->r1);
    // 0x8080299C: addu        $a0, $s5, $at
    ctx->r4 = ADD32(ctx->r21, ctx->r1);
    // 0x808029A0: jal         0x80802780
    // 0x808029A4: or          $a1, $s0, $zero
    ctx->r5 = ctx->r16 | 0;
    func_80018CA0_198A0(rdram, ctx);
        goto after_4;
    // 0x808029A4: or          $a1, $s0, $zero
    ctx->r5 = ctx->r16 | 0;
    after_4:
L_808029A8:
    // 0x808029A8: lhu         $at, 0xC($s1)
    ctx->r1 = MEM_HU(ctx->r17, 0XC);
    // 0x808029AC: lhu         $v0, 0xE($s1)
    ctx->r2 = MEM_HU(ctx->r17, 0XE);
    // 0x808029B0: or          $at, $v0, $at
    ctx->r1 = ctx->r2 | ctx->r1;
    // 0x808029B4: lhu         $v0, 0x10($s1)
    ctx->r2 = MEM_HU(ctx->r17, 0X10);
    // 0x808029B8: or          $at, $at, $v0
    ctx->r1 = ctx->r1 | ctx->r2;
    // 0x808029BC: andi        $at, $at, 0x4000
    ctx->r1 = ctx->r1 & 0X4000;
    // 0x808029C0: beq         $at, $zero, L_808029D8
    if (ctx->r1 == 0) {
        // 0x808029C4: nop
    
            goto L_808029D8;
    }
    // 0x808029C4: nop

    // 0x808029C8: jal         0x80000000
    // 0x808029CC: nop

    func_800196A4_1A2A4(rdram, ctx);
        goto after_5;
    // 0x808029CC: nop

    after_5:
    // 0x808029D0: beq         $s3, $zero, L_80802AB0
    if (ctx->r19 == 0) {
        // 0x808029D4: nop
    
            goto L_80802AB0;
    }
    // 0x808029D4: nop

L_808029D8:
    // 0x808029D8: lw          $at, -0x7B60($s2)
    ctx->r1 = MEM_W(ctx->r18, -0X7B60);
    // 0x808029DC: beq         $fp, $at, L_808029F0
    if (ctx->r30 == ctx->r1) {
        // 0x808029E0: nop
    
            goto L_808029F0;
    }
    // 0x808029E0: nop

L_808029E4:
    // 0x808029E4: sw          $fp, -0x7B60($s2)
    MEM_W(-0X7B60, ctx->r18) = ctx->r30;
    // 0x808029E8: lui         $at, 0x8017
    ctx->r1 = S32(0X8017 << 16);
    // 0x808029EC: sw          $zero, -0x7ADC($at)
    MEM_W(-0X7ADC, ctx->r1) = 0;
L_808029F0:
    // 0x808029F0: lbu         $at, 0x4($s1)
    ctx->r1 = MEM_BU(ctx->r17, 0X4);
    // 0x808029F4: beq         $at, $zero, L_80802A34
    if (ctx->r1 == 0) {
        // 0x808029F8: nop
    
            goto L_80802A34;
    }
    // 0x808029F8: nop

    // 0x808029FC: or          $a0, $s1, $zero
    ctx->r4 = ctx->r17 | 0;
    // 0x80802A00: jal         0x80000000
    // 0x80802A04: or          $a1, $s0, $zero
    ctx->r5 = ctx->r16 | 0;
    func_80018F3C_19B3C(rdram, ctx);
        goto after_6;
    // 0x80802A04: or          $a1, $s0, $zero
    ctx->r5 = ctx->r16 | 0;
    after_6:
    // 0x80802A08: beq         $v0, $zero, L_80802A48
    if (ctx->r2 == 0) {
        // 0x80802A0C: nop
    
            goto L_80802A48;
    }
    // 0x80802A0C: nop

    // 0x80802A10: lb          $at, 0x4($s1)
    ctx->r1 = MEM_B(ctx->r17, 0X4);
    // 0x80802A14: sll         $v1, $at, 3
    ctx->r3 = S32(ctx->r1 << 3);
    // 0x80802A18: sll         $at, $at, 4
    ctx->r1 = S32(ctx->r1 << 4);
    // 0x80802A1C: addu        $at, $at, $v1
    ctx->r1 = ADD32(ctx->r1, ctx->r3);
    // 0x80802A20: addu        $a0, $s1, $at
    ctx->r4 = ADD32(ctx->r17, ctx->r1);
    // 0x80802A24: jal         0x80802780
    // 0x80802A28: or          $a1, $v0, $zero
    ctx->r5 = ctx->r2 | 0;
    func_80018CA0_198A0(rdram, ctx);
        goto after_7;
    // 0x80802A28: or          $a1, $v0, $zero
    ctx->r5 = ctx->r2 | 0;
    after_7:
    // 0x80802A2C: j           L_80802A48
    // 0x80802A30: nop

        goto L_80802A48;
    // 0x80802A30: nop

L_80802A34:
    // 0x80802A34: lw          $at, 0x78($s0)
    ctx->r1 = MEM_W(ctx->r16, 0X78);
    // 0x80802A38: beq         $at, $zero, L_80802A48
    if (ctx->r1 == 0) {
        // 0x80802A3C: nop
    
            goto L_80802A48;
    }
    // 0x80802A3C: nop

    // 0x80802A40: jal         0x80000000
    // 0x80802A44: or          $a0, $s0, $zero
    ctx->r4 = ctx->r16 | 0;
    func_8003674C_3734C(rdram, ctx);
        goto after_8;
    // 0x80802A44: or          $a0, $s0, $zero
    ctx->r4 = ctx->r16 | 0;
    after_8:
L_80802A48:
    // 0x80802A48: jal         0x80000000
    // 0x80802A4C: nop

    func_800196A4_1A2A4(rdram, ctx);
        goto after_9;
    // 0x80802A4C: nop

    after_9:
    // 0x80802A50: bne         $s3, $zero, L_80802A74
    if (ctx->r19 != 0) {
        // 0x80802A54: nop
    
            goto L_80802A74;
    }
    // 0x80802A54: nop

    // 0x80802A58: lw          $at, -0x3A34($s7)
    ctx->r1 = MEM_W(ctx->r23, -0X3A34);
    // 0x80802A5C: addiu       $v0, $at, 0x8
    ctx->r2 = ADD32(ctx->r1, 0X8);
    // 0x80802A60: sw          $v0, -0x3A34($s7)
    MEM_W(-0X3A34, ctx->r23) = ctx->r2;
    // 0x80802A64: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x80802A68: sw          $v0, 0x4($at)
    MEM_W(0X4, ctx->r1) = ctx->r2;
    // 0x80802A6C: lw          $v0, 0x24($sp)
    ctx->r2 = MEM_W(ctx->r29, 0X24);
    // 0x80802A70: sw          $v0, 0x0($at)
    MEM_W(0X0, ctx->r1) = ctx->r2;
L_80802A74:
    // 0x80802A74: lbu         $at, 0x5($s1)
    ctx->r1 = MEM_BU(ctx->r17, 0X5);
    // 0x80802A78: beq         $at, $zero, L_80802AE0
    if (ctx->r1 == 0) {
        // 0x80802A7C: nop
    
            goto L_80802AE0;
    }
    // 0x80802A7C: nop

    // 0x80802A80: or          $a0, $s1, $zero
    ctx->r4 = ctx->r17 | 0;
    // 0x80802A84: jal         0x80000000
    // 0x80802A88: or          $a1, $s0, $zero
    ctx->r5 = ctx->r16 | 0;
    func_8001904C_19C4C(rdram, ctx);
        goto after_10;
    // 0x80802A88: or          $a1, $s0, $zero
    ctx->r5 = ctx->r16 | 0;
    after_10:
    // 0x80802A8C: beq         $v0, $zero, L_80802AF4
    if (ctx->r2 == 0) {
        // 0x80802A90: nop
    
            goto L_80802AF4;
    }
    // 0x80802A90: nop

    // 0x80802A94: or          $s0, $v0, $zero
    ctx->r16 = ctx->r2 | 0;
    // 0x80802A98: lb          $at, 0x5($s1)
    ctx->r1 = MEM_B(ctx->r17, 0X5);
    // 0x80802A9C: sll         $v0, $at, 3
    ctx->r2 = S32(ctx->r1 << 3);
    // 0x80802AA0: sll         $at, $at, 4
    ctx->r1 = S32(ctx->r1 << 4);
    // 0x80802AA4: addu        $at, $at, $v0
    ctx->r1 = ADD32(ctx->r1, ctx->r2);
    // 0x80802AA8: j           L_80802804
    // 0x80802AAC: addu        $s1, $s1, $at
    ctx->r17 = ADD32(ctx->r17, ctx->r1);
        goto L_80802804;
    // 0x80802AAC: addu        $s1, $s1, $at
    ctx->r17 = ADD32(ctx->r17, ctx->r1);
L_80802AB0:
    // 0x80802AB0: lw          $at, -0x3A34($s7)
    ctx->r1 = MEM_W(ctx->r23, -0X3A34);
    // 0x80802AB4: addiu       $v0, $at, 0x8
    ctx->r2 = ADD32(ctx->r1, 0X8);
    // 0x80802AB8: sw          $v0, -0x3A34($s7)
    MEM_W(-0X3A34, ctx->r23) = ctx->r2;
    // 0x80802ABC: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x80802AC0: sw          $v0, 0x4($at)
    MEM_W(0X4, ctx->r1) = ctx->r2;
    // 0x80802AC4: lw          $v0, 0x24($sp)
    ctx->r2 = MEM_W(ctx->r29, 0X24);
    // 0x80802AC8: sw          $v0, 0x0($at)
    MEM_W(0X0, ctx->r1) = ctx->r2;
    // 0x80802ACC: lw          $at, -0x7B60($s2)
    ctx->r1 = MEM_W(ctx->r18, -0X7B60);
    // 0x80802AD0: bne         $fp, $at, L_808029E4
    if (ctx->r30 != ctx->r1) {
        // 0x80802AD4: nop
    
            goto L_808029E4;
    }
    // 0x80802AD4: nop

    // 0x80802AD8: j           L_808029F0
    // 0x80802ADC: nop

        goto L_808029F0;
    // 0x80802ADC: nop

L_80802AE0:
    // 0x80802AE0: lw          $at, 0x74($s0)
    ctx->r1 = MEM_W(ctx->r16, 0X74);
    // 0x80802AE4: beq         $at, $zero, L_80802AF4
    if (ctx->r1 == 0) {
        // 0x80802AE8: nop
    
            goto L_80802AF4;
    }
    // 0x80802AE8: nop

    // 0x80802AEC: jal         0x80000000
    // 0x80802AF0: or          $a0, $s0, $zero
    ctx->r4 = ctx->r16 | 0;
    func_80036798_37398(rdram, ctx);
        goto after_11;
    // 0x80802AF0: or          $a0, $s0, $zero
    ctx->r4 = ctx->r16 | 0;
    after_11:
L_80802AF4:
    // 0x80802AF4: lw          $s0, 0x28($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X28);
    // 0x80802AF8: lw          $s1, 0x2C($sp)
    ctx->r17 = MEM_W(ctx->r29, 0X2C);
    // 0x80802AFC: lw          $s2, 0x30($sp)
    ctx->r18 = MEM_W(ctx->r29, 0X30);
    // 0x80802B00: lw          $s3, 0x34($sp)
    ctx->r19 = MEM_W(ctx->r29, 0X34);
    // 0x80802B04: lw          $s4, 0x38($sp)
    ctx->r20 = MEM_W(ctx->r29, 0X38);
    // 0x80802B08: lw          $s5, 0x3C($sp)
    ctx->r21 = MEM_W(ctx->r29, 0X3C);
    // 0x80802B0C: lw          $s6, 0x40($sp)
    ctx->r22 = MEM_W(ctx->r29, 0X40);
    // 0x80802B10: lw          $s7, 0x44($sp)
    ctx->r23 = MEM_W(ctx->r29, 0X44);
    // 0x80802B14: lw          $fp, 0x48($sp)
    ctx->r30 = MEM_W(ctx->r29, 0X48);
    // 0x80802B18: lw          $ra, 0x4C($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X4C);
    // 0x80802B1C: jr          $ra
    // 0x80802B20: addiu       $sp, $sp, 0x50
    ctx->r29 = ADD32(ctx->r29, 0X50);
    return;
    // 0x80802B20: addiu       $sp, $sp, 0x50
    ctx->r29 = ADD32(ctx->r29, 0X50);
;}
RECOMP_FUNC void func_80021740_22340(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x80802B24: addiu       $sp, $sp, -0x20
    ctx->r29 = ADD32(ctx->r29, -0X20);
    // 0x80802B28: sw          $ra, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->r31;
    // 0x80802B2C: sw          $s1, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r17;
    // 0x80802B30: sw          $s0, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r16;
    // 0x80802B34: lbu         $at, 0xE($a0)
    ctx->r1 = MEM_BU(ctx->r4, 0XE);
    // 0x80802B38: andi        $at, $at, 0x20
    ctx->r1 = ctx->r1 & 0X20;
    // 0x80802B3C: bne         $at, $zero, L_80802B84
    if (ctx->r1 != 0) {
        // 0x80802B40: nop
    
            goto L_80802B84;
    }
    // 0x80802B40: nop

    // 0x80802B44: lui         $at, 0x8016
    ctx->r1 = S32(0X8016 << 16);
    // 0x80802B48: lw          $s1, -0x3A34($at)
    ctx->r17 = MEM_W(ctx->r1, -0X3A34);
    // 0x80802B4C: addiu       $v0, $s1, 0x8
    ctx->r2 = ADD32(ctx->r17, 0X8);
    // 0x80802B50: sw          $v0, -0x3A34($at)
    MEM_W(-0X3A34, ctx->r1) = ctx->r2;
    // 0x80802B54: lui         $at, 0xBC00
    ctx->r1 = S32(0XBC00 << 16);
    // 0x80802B58: ori         $at, $at, 0x2006
    ctx->r1 = ctx->r1 | 0X2006;
    // 0x80802B5C: sw          $at, 0x0($s1)
    MEM_W(0X0, ctx->r17) = ctx->r1;
    // 0x80802B60: lh          $at, 0xC($a0)
    ctx->r1 = MEM_H(ctx->r4, 0XC);
    // 0x80802B64: or          $s0, $a0, $zero
    ctx->r16 = ctx->r4 | 0;
    // 0x80802B68: jal         0x80000000
    // 0x80802B6C: or          $a0, $at, $zero
    ctx->r4 = ctx->r1 | 0;
    func_800141C4_14DC4(rdram, ctx);
        goto after_0;
    // 0x80802B6C: or          $a0, $at, $zero
    ctx->r4 = ctx->r1 | 0;
    after_0:
    // 0x80802B70: or          $a0, $s0, $zero
    ctx->r4 = ctx->r16 | 0;
    // 0x80802B74: lui         $v1, 0x800
    ctx->r3 = S32(0X800 << 16);
    // 0x80802B78: sw          $v0, 0x4($s1)
    MEM_W(0X4, ctx->r17) = ctx->r2;
    // 0x80802B7C: j           L_80802B9C
    // 0x80802B80: sw          $v1, 0x38($s0)
    MEM_W(0X38, ctx->r16) = ctx->r3;
        goto L_80802B9C;
    // 0x80802B80: sw          $v1, 0x38($s0)
    MEM_W(0X38, ctx->r16) = ctx->r3;
L_80802B84:
    // 0x80802B84: lw          $v1, 0x38($a0)
    ctx->r3 = MEM_W(ctx->r4, 0X38);
    // 0x80802B88: addiu       $v0, $zero, -0x1
    ctx->r2 = ADD32(0, -0X1);
    // 0x80802B8C: bne         $v1, $v0, L_80802B9C
    if (ctx->r3 != ctx->r2) {
        // 0x80802B90: nop
    
            goto L_80802B9C;
    }
    // 0x80802B90: nop

    // 0x80802B94: sw          $zero, 0x0($v0)
    MEM_W(0X0, ctx->r2) = 0;
    // 0x80802B98: addiu       $v1, $zero, -0x1
    ctx->r3 = ADD32(0, -0X1);
L_80802B9C:
    // 0x80802B9C: lhu         $a1, 0xE($a0)
    ctx->r5 = MEM_HU(ctx->r4, 0XE);
    // 0x80802BA0: sll         $at, $a1, 16
    ctx->r1 = S32(ctx->r5 << 16);
    // 0x80802BA4: sra         $v0, $at, 16
    ctx->r2 = S32(SIGNED(ctx->r1) >> 16);
    // 0x80802BA8: andi        $at, $a1, 0x4
    ctx->r1 = ctx->r5 & 0X4;
    // 0x80802BAC: bne         $at, $zero, L_80802BD8
    if (ctx->r1 != 0) {
        // 0x80802BB0: nop
    
            goto L_80802BD8;
    }
    // 0x80802BB0: nop

    // 0x80802BB4: andi        $at, $a1, 0x8
    ctx->r1 = ctx->r5 & 0X8;
    // 0x80802BB8: bne         $at, $zero, L_80802C0C
    if (ctx->r1 != 0) {
        // 0x80802BBC: nop
    
            goto L_80802C0C;
    }
    // 0x80802BBC: nop

    // 0x80802BC0: addiu       $a1, $zero, 0x10
    ctx->r5 = ADD32(0, 0X10);
    // 0x80802BC4: andi        $at, $v0, 0x2000
    ctx->r1 = ctx->r2 & 0X2000;
    // 0x80802BC8: bne         $at, $zero, L_80802BE8
    if (ctx->r1 != 0) {
        // 0x80802BCC: sh          $a1, 0x40($a0)
        MEM_H(0X40, ctx->r4) = ctx->r5;
            goto L_80802BE8;
    }
    // 0x80802BCC: sh          $a1, 0x40($a0)
    MEM_H(0X40, ctx->r4) = ctx->r5;
    // 0x80802BD0: j           L_80802C1C
    // 0x80802BD4: nop

        goto L_80802C1C;
    // 0x80802BD4: nop

L_80802BD8:
    // 0x80802BD8: addiu       $a1, $zero, 0x4
    ctx->r5 = ADD32(0, 0X4);
    // 0x80802BDC: andi        $at, $v0, 0x2000
    ctx->r1 = ctx->r2 & 0X2000;
    // 0x80802BE0: beq         $at, $zero, L_80802C1C
    if (ctx->r1 == 0) {
        // 0x80802BE4: sh          $a1, 0x40($a0)
        MEM_H(0X40, ctx->r4) = ctx->r5;
            goto L_80802C1C;
    }
    // 0x80802BE4: sh          $a1, 0x40($a0)
    MEM_H(0X40, ctx->r4) = ctx->r5;
L_80802BE8:
    // 0x80802BE8: andi        $at, $v0, 0x4000
    ctx->r1 = ctx->r2 & 0X4000;
    // 0x80802BEC: bne         $at, $zero, L_80802C64
    if (ctx->r1 != 0) {
        // 0x80802BF0: nop
    
            goto L_80802C64;
    }
    // 0x80802BF0: nop

L_80802BF4:
    // 0x80802BF4: bltz        $v0, L_80802C74
    if (SIGNED(ctx->r2) < 0) {
        // 0x80802BF8: nop
    
            goto L_80802C74;
    }
    // 0x80802BF8: nop

    // 0x80802BFC: jal         0x80803240
    // 0x80802C00: nop

    func_80022A74_23674(rdram, ctx);
        goto after_1;
    // 0x80802C00: nop

    after_1:
    // 0x80802C04: j           L_80802C88
    // 0x80802C08: nop

        goto L_80802C88;
    // 0x80802C08: nop

L_80802C0C:
    // 0x80802C0C: addiu       $a1, $zero, 0x8
    ctx->r5 = ADD32(0, 0X8);
    // 0x80802C10: andi        $at, $v0, 0x2000
    ctx->r1 = ctx->r2 & 0X2000;
    // 0x80802C14: bne         $at, $zero, L_80802BE8
    if (ctx->r1 != 0) {
        // 0x80802C18: sh          $a1, 0x40($a0)
        MEM_H(0X40, ctx->r4) = ctx->r5;
            goto L_80802BE8;
    }
    // 0x80802C18: sh          $a1, 0x40($a0)
    MEM_H(0X40, ctx->r4) = ctx->r5;
L_80802C1C:
    // 0x80802C1C: lh          $at, 0x10($a0)
    ctx->r1 = MEM_H(ctx->r4, 0X10);
    // 0x80802C20: lh          $a2, 0x12($a0)
    ctx->r6 = MEM_H(ctx->r4, 0X12);
    // 0x80802C24: mult        $a2, $at
    result = S64(S32(ctx->r6)) * S64(S32(ctx->r1)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x80802C28: mflo        $at
    ctx->r1 = lo;
    // 0x80802C2C: nop

    // 0x80802C30: nop

    // 0x80802C34: mult        $at, $a1
    result = S64(S32(ctx->r1)) * S64(S32(ctx->r5)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x80802C38: mflo        $a1
    ctx->r5 = lo;
    // 0x80802C3C: slti        $at, $a1, 0x0
    ctx->r1 = SIGNED(ctx->r5) < 0X0 ? 1 : 0;
    // 0x80802C40: beq         $at, $zero, L_80802C4C
    if (ctx->r1 == 0) {
        // 0x80802C44: nop
    
            goto L_80802C4C;
    }
    // 0x80802C44: nop

    // 0x80802C48: addiu       $a1, $a1, 0x7
    ctx->r5 = ADD32(ctx->r5, 0X7);
L_80802C4C:
    // 0x80802C4C: sra         $at, $a1, 3
    ctx->r1 = S32(SIGNED(ctx->r5) >> 3);
    // 0x80802C50: addu        $at, $v1, $at
    ctx->r1 = ADD32(ctx->r3, ctx->r1);
    // 0x80802C54: sw          $at, 0x3C($a0)
    MEM_W(0X3C, ctx->r4) = ctx->r1;
    // 0x80802C58: andi        $at, $v0, 0x4000
    ctx->r1 = ctx->r2 & 0X4000;
    // 0x80802C5C: beq         $at, $zero, L_80802BF4
    if (ctx->r1 == 0) {
        // 0x80802C60: nop
    
            goto L_80802BF4;
    }
    // 0x80802C60: nop

L_80802C64:
    // 0x80802C64: jal         0x80802C9C
    // 0x80802C68: nop

    func_80022214_22E14(rdram, ctx);
        goto after_2;
    // 0x80802C68: nop

    after_2:
    // 0x80802C6C: j           L_80802C88
    // 0x80802C70: nop

        goto L_80802C88;
    // 0x80802C70: nop

L_80802C74:
    // 0x80802C74: lw          $a3, 0x18($a0)
    ctx->r7 = MEM_W(ctx->r4, 0X18);
    // 0x80802C78: lw          $a2, 0x14($a0)
    ctx->r6 = MEM_W(ctx->r4, 0X14);
    // 0x80802C7C: lw          $a1, 0x3C($a0)
    ctx->r5 = MEM_W(ctx->r4, 0X3C);
    // 0x80802C80: jal         0x80802EE0
    // 0x80802C84: or          $a0, $v1, $zero
    ctx->r4 = ctx->r3 | 0;
    func_80021894_22494(rdram, ctx);
        goto after_3;
    // 0x80802C84: or          $a0, $v1, $zero
    ctx->r4 = ctx->r3 | 0;
    after_3:
L_80802C88:
    // 0x80802C88: lw          $s0, 0x14($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X14);
    // 0x80802C8C: lw          $s1, 0x18($sp)
    ctx->r17 = MEM_W(ctx->r29, 0X18);
    // 0x80802C90: lw          $ra, 0x1C($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X1C);
    // 0x80802C94: jr          $ra
    // 0x80802C98: addiu       $sp, $sp, 0x20
    ctx->r29 = ADD32(ctx->r29, 0X20);
    return;
    // 0x80802C98: addiu       $sp, $sp, 0x20
    ctx->r29 = ADD32(ctx->r29, 0X20);
;}
RECOMP_FUNC void func_80022A74_23674(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x80803240: addiu       $sp, $sp, -0x80
    ctx->r29 = ADD32(ctx->r29, -0X80);
    // 0x80803244: sdc1        $f24, 0x78($sp)
    CHECK_FR(ctx, 24);
    SD(ctx->f24.u64, 0X78, ctx->r29);
    // 0x80803248: sdc1        $f22, 0x70($sp)
    CHECK_FR(ctx, 22);
    SD(ctx->f22.u64, 0X70, ctx->r29);
    // 0x8080324C: sdc1        $f20, 0x68($sp)
    CHECK_FR(ctx, 20);
    SD(ctx->f20.u64, 0X68, ctx->r29);
    // 0x80803250: sw          $ra, 0x64($sp)
    MEM_W(0X64, ctx->r29) = ctx->r31;
    // 0x80803254: sw          $fp, 0x60($sp)
    MEM_W(0X60, ctx->r29) = ctx->r30;
    // 0x80803258: sw          $s7, 0x5C($sp)
    MEM_W(0X5C, ctx->r29) = ctx->r23;
    // 0x8080325C: sw          $s6, 0x58($sp)
    MEM_W(0X58, ctx->r29) = ctx->r22;
    // 0x80803260: sw          $s5, 0x54($sp)
    MEM_W(0X54, ctx->r29) = ctx->r21;
    // 0x80803264: sw          $s4, 0x50($sp)
    MEM_W(0X50, ctx->r29) = ctx->r20;
    // 0x80803268: sw          $s3, 0x4C($sp)
    MEM_W(0X4C, ctx->r29) = ctx->r19;
    // 0x8080326C: sw          $s2, 0x48($sp)
    MEM_W(0X48, ctx->r29) = ctx->r18;
    // 0x80803270: sw          $s1, 0x44($sp)
    MEM_W(0X44, ctx->r29) = ctx->r17;
    // 0x80803274: sw          $s0, 0x40($sp)
    MEM_W(0X40, ctx->r29) = ctx->r16;
    // 0x80803278: lwc1        $f0, 0x24($a0)
    ctx->f0.u32l = MEM_W(ctx->r4, 0X24);
    // 0x8080327C: trunc.w.s   $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    ctx->f0.u32l = TRUNC_W_S(ctx->f0.fl);
    // 0x80803280: mfc1        $at, $f0
    ctx->r1 = (int32_t)ctx->f0.u32l;
    // 0x80803284: nop

    // 0x80803288: blez        $at, L_808034A4
    if (SIGNED(ctx->r1) <= 0) {
        // 0x8080328C: sw          $at, 0x3C($sp)
        MEM_W(0X3C, ctx->r29) = ctx->r1;
            goto L_808034A4;
    }
    // 0x8080328C: sw          $at, 0x3C($sp)
    MEM_W(0X3C, ctx->r29) = ctx->r1;
    // 0x80803290: lh          $s3, 0x10($a0)
    ctx->r19 = MEM_H(ctx->r4, 0X10);
    // 0x80803294: blez        $s3, L_808034A4
    if (SIGNED(ctx->r19) <= 0) {
        // 0x80803298: or          $s0, $a0, $zero
        ctx->r16 = ctx->r4 | 0;
            goto L_808034A4;
    }
    // 0x80803298: or          $s0, $a0, $zero
    ctx->r16 = ctx->r4 | 0;
    // 0x8080329C: lh          $s4, 0x12($s0)
    ctx->r20 = MEM_H(ctx->r16, 0X12);
    // 0x808032A0: blez        $s4, L_808034A4
    if (SIGNED(ctx->r20) <= 0) {
        // 0x808032A4: nop
    
            goto L_808034A4;
    }
    // 0x808032A4: nop

    // 0x808032A8: lwc1        $f22, 0x18($s0)
    ctx->f22.u32l = MEM_W(ctx->r16, 0X18);
    // 0x808032AC: lwc1        $f20, 0x20($s0)
    ctx->f20.u32l = MEM_W(ctx->r16, 0X20);
    // 0x808032B0: lwc1        $f0, 0x28($s0)
    ctx->f0.u32l = MEM_W(ctx->r16, 0X28);
    // 0x808032B4: trunc.w.s   $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    ctx->f0.u32l = TRUNC_W_S(ctx->f0.fl);
    // 0x808032B8: mfc1        $s6, $f0
    ctx->r22 = (int32_t)ctx->f0.u32l;
    // 0x808032BC: lwc1        $f0, 0x14($s0)
    ctx->f0.u32l = MEM_W(ctx->r16, 0X14);
    // 0x808032C0: trunc.w.s   $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    ctx->f0.u32l = TRUNC_W_S(ctx->f0.fl);
    // 0x808032C4: mfc1        $s1, $f0
    ctx->r17 = (int32_t)ctx->f0.u32l;
    // 0x808032C8: lwc1        $f24, 0x1C($s0)
    ctx->f24.u32l = MEM_W(ctx->r16, 0X1C);
    // 0x808032CC: jal         0x80803AB0
    // 0x808032D0: or          $a0, $s0, $zero
    ctx->r4 = ctx->r16 | 0;
    func_80022EC0_23AC0(rdram, ctx);
        goto after_0;
    // 0x808032D0: or          $a0, $s0, $zero
    ctx->r4 = ctx->r16 | 0;
    after_0:
    // 0x808032D4: addiu       $v1, $zero, 0x800
    ctx->r3 = ADD32(0, 0X800);
    // 0x808032D8: lw          $at, 0x3C($sp)
    ctx->r1 = MEM_W(ctx->r29, 0X3C);
    // 0x808032DC: divu        $zero, $v1, $at
    lo = S32(U32(ctx->r3) / U32(ctx->r1)); hi = S32(U32(ctx->r3) % U32(ctx->r1));
    // 0x808032E0: mflo        $at
    ctx->r1 = lo;
    // 0x808032E4: sw          $at, 0x28($sp)
    MEM_W(0X28, ctx->r29) = ctx->r1;
    // 0x808032E8: mfhi        $at
    ctx->r1 = hi;
    // 0x808032EC: sw          $at, 0x2C($sp)
    MEM_W(0X2C, ctx->r29) = ctx->r1;
    // 0x808032F0: nop

    // 0x808032F4: div         $zero, $s1, $s3
    lo = S32(S64(S32(ctx->r17)) / S64(S32(ctx->r19))); hi = S32(S64(S32(ctx->r17)) % S64(S32(ctx->r19)));
    // 0x808032F8: mflo        $at
    ctx->r1 = lo;
    // 0x808032FC: sw          $at, 0x30($sp)
    MEM_W(0X30, ctx->r29) = ctx->r1;
    // 0x80803300: mfhi        $at
    ctx->r1 = hi;
    // 0x80803304: blez        $s6, L_808034A4
    if (SIGNED(ctx->r22) <= 0) {
        // 0x80803308: sw          $at, 0x34($sp)
        MEM_W(0X34, ctx->r29) = ctx->r1;
            goto L_808034A4;
    }
    // 0x80803308: sw          $at, 0x34($sp)
    MEM_W(0X34, ctx->r29) = ctx->r1;
    // 0x8080330C: trunc.w.s   $f0, $f22
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 22);
    ctx->f0.u32l = TRUNC_W_S(ctx->f22.fl);
    // 0x80803310: mfc1        $at, $f0
    ctx->r1 = (int32_t)ctx->f0.u32l;
    // 0x80803314: trunc.w.s   $f0, $f20
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 20);
    ctx->f0.u32l = TRUNC_W_S(ctx->f20.fl);
    // 0x80803318: mfc1        $s1, $f0
    ctx->r17 = (int32_t)ctx->f0.u32l;
    // 0x8080331C: trunc.w.s   $f0, $f24
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 24);
    ctx->f0.u32l = TRUNC_W_S(ctx->f24.fl);
    // 0x80803320: mfc1        $v0, $f0
    ctx->r2 = (int32_t)ctx->f0.u32l;
    // 0x80803324: nop

    // 0x80803328: sw          $v0, 0x38($sp)
    MEM_W(0X38, ctx->r29) = ctx->r2;
    // 0x8080332C: lw          $v0, 0x28($sp)
    ctx->r2 = MEM_W(ctx->r29, 0X28);
    // 0x80803330: mtlo        $v0
    lo = ctx->r2;
    // 0x80803334: lw          $v0, 0x2C($sp)
    ctx->r2 = MEM_W(ctx->r29, 0X2C);
    // 0x80803338: mthi        $v0
    hi = ctx->r2;
    // 0x8080333C: mflo        $fp
    ctx->r30 = lo;
    // 0x80803340: lw          $v0, 0x30($sp)
    ctx->r2 = MEM_W(ctx->r29, 0X30);
    // 0x80803344: mtlo        $v0
    lo = ctx->r2;
    // 0x80803348: lw          $v0, 0x34($sp)
    ctx->r2 = MEM_W(ctx->r29, 0X34);
    // 0x8080334C: mthi        $v0
    hi = ctx->r2;
    // 0x80803350: mfhi        $v0
    ctx->r2 = hi;
    // 0x80803354: sra         $a0, $v0, 31
    ctx->r4 = S32(SIGNED(ctx->r2) >> 31);
    // 0x80803358: and         $a0, $a0, $s3
    ctx->r4 = ctx->r4 & ctx->r19;
    // 0x8080335C: addu        $a0, $a0, $v0
    ctx->r4 = ADD32(ctx->r4, ctx->r2);
    // 0x80803360: div         $zero, $at, $s4
    lo = S32(S64(S32(ctx->r1)) / S64(S32(ctx->r20))); hi = S32(S64(S32(ctx->r1)) % S64(S32(ctx->r20)));
    // 0x80803364: mfhi        $at
    ctx->r1 = hi;
    // 0x80803368: sra         $v0, $at, 31
    ctx->r2 = S32(SIGNED(ctx->r1) >> 31);
    // 0x8080336C: and         $v0, $v0, $s4
    ctx->r2 = ctx->r2 & ctx->r20;
    // 0x80803370: addu        $s4, $v0, $at
    ctx->r20 = ADD32(ctx->r2, ctx->r1);
    // 0x80803374: lw          $at, 0x3C($sp)
    ctx->r1 = MEM_W(ctx->r29, 0X3C);
    // 0x80803378: sw          $a0, 0x30($sp)
    MEM_W(0X30, ctx->r29) = ctx->r4;
    // 0x8080337C: addu        $s2, $a0, $at
    ctx->r18 = ADD32(ctx->r4, ctx->r1);
    // 0x80803380: lhu         $v0, 0x12($s0)
    ctx->r2 = MEM_HU(ctx->r16, 0X12);
    // 0x80803384: sltu        $s3, $v1, $at
    ctx->r19 = ctx->r3 < ctx->r1 ? 1 : 0;
    // 0x80803388: j           L_8080339C
    // 0x8080338C: sw          $s2, 0x28($sp)
    MEM_W(0X28, ctx->r29) = ctx->r18;
        goto L_8080339C;
    // 0x8080338C: sw          $s2, 0x28($sp)
    MEM_W(0X28, ctx->r29) = ctx->r18;
L_80803390:
    // 0x80803390: subu        $s6, $s6, $s5
    ctx->r22 = SUB32(ctx->r22, ctx->r21);
    // 0x80803394: blez        $s6, L_808034A4
    if (SIGNED(ctx->r22) <= 0) {
        // 0x80803398: addu        $s1, $s5, $s1
        ctx->r17 = ADD32(ctx->r21, ctx->r17);
            goto L_808034A4;
    }
    // 0x80803398: addu        $s1, $s5, $s1
    ctx->r17 = ADD32(ctx->r21, ctx->r17);
L_8080339C:
    // 0x8080339C: slt         $at, $s6, $fp
    ctx->r1 = SIGNED(ctx->r22) < SIGNED(ctx->r30) ? 1 : 0;
    // 0x808033A0: bne         $at, $zero, L_808033AC
    if (ctx->r1 != 0) {
        // 0x808033A4: or          $v1, $s6, $zero
        ctx->r3 = ctx->r22 | 0;
            goto L_808033AC;
    }
    // 0x808033A4: or          $v1, $s6, $zero
    ctx->r3 = ctx->r22 | 0;
    // 0x808033A8: or          $v1, $fp, $zero
    ctx->r3 = ctx->r30 | 0;
L_808033AC:
    // 0x808033AC: bne         $s3, $zero, L_808033B8
    if (ctx->r19 != 0) {
        // 0x808033B0: addiu       $s5, $zero, 0x1
        ctx->r21 = ADD32(0, 0X1);
            goto L_808033B8;
    }
    // 0x808033B0: addiu       $s5, $zero, 0x1
    ctx->r21 = ADD32(0, 0X1);
    // 0x808033B4: or          $s5, $v1, $zero
    ctx->r21 = ctx->r3 | 0;
L_808033B8:
    // 0x808033B8: sll         $at, $v0, 16
    ctx->r1 = S32(ctx->r2 << 16);
    // 0x808033BC: sra         $at, $at, 16
    ctx->r1 = S32(SIGNED(ctx->r1) >> 16);
    // 0x808033C0: subu        $v1, $at, $s4
    ctx->r3 = SUB32(ctx->r1, ctx->r20);
    // 0x808033C4: slt         $at, $s5, $v1
    ctx->r1 = SIGNED(ctx->r21) < SIGNED(ctx->r3) ? 1 : 0;
    // 0x808033C8: bne         $at, $zero, L_808033D4
    if (ctx->r1 != 0) {
        // 0x808033CC: nop
    
            goto L_808033D4;
    }
    // 0x808033CC: nop

    // 0x808033D0: or          $s5, $v1, $zero
    ctx->r21 = ctx->r3 | 0;
L_808033D4:
    // 0x808033D4: blez        $s5, L_80803450
    if (SIGNED(ctx->r21) <= 0) {
        // 0x808033D8: nop
    
            goto L_80803450;
    }
    // 0x808033D8: nop

    // 0x808033DC: lh          $v0, 0x10($s0)
    ctx->r2 = MEM_H(ctx->r16, 0X10);
    // 0x808033E0: slt         $at, $v0, $s2
    ctx->r1 = SIGNED(ctx->r2) < SIGNED(ctx->r18) ? 1 : 0;
    // 0x808033E4: beq         $at, $zero, L_80803460
    if (ctx->r1 == 0) {
        // 0x808033E8: nop
    
            goto L_80803460;
    }
    // 0x808033E8: nop

    // 0x808033EC: sw          $s0, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r16;
    // 0x808033F0: sw          $s5, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r21;
    // 0x808033F4: lw          $a2, 0x30($sp)
    ctx->r6 = MEM_W(ctx->r29, 0X30);
    // 0x808033F8: subu        $s2, $v0, $a2
    ctx->r18 = SUB32(ctx->r2, ctx->r6);
    // 0x808033FC: sw          $s2, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r18;
    // 0x80803400: or          $s7, $s3, $zero
    ctx->r23 = ctx->r19 | 0;
    // 0x80803404: lw          $s3, 0x38($sp)
    ctx->r19 = MEM_W(ctx->r29, 0X38);
    // 0x80803408: or          $a0, $s3, $zero
    ctx->r4 = ctx->r19 | 0;
    // 0x8080340C: or          $a1, $s1, $zero
    ctx->r5 = ctx->r17 | 0;
    // 0x80803410: jal         0x80803E24
    // 0x80803414: or          $a3, $s4, $zero
    ctx->r7 = ctx->r20 | 0;
    func_80022500_23100(rdram, ctx);
        goto after_1;
    // 0x80803414: or          $a3, $s4, $zero
    ctx->r7 = ctx->r20 | 0;
    after_1:
    // 0x80803418: sw          $s0, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r16;
    // 0x8080341C: sw          $s5, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r21;
    // 0x80803420: lw          $at, 0x3C($sp)
    ctx->r1 = MEM_W(ctx->r29, 0X3C);
    // 0x80803424: subu        $at, $at, $s2
    ctx->r1 = SUB32(ctx->r1, ctx->r18);
    // 0x80803428: sw          $at, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r1;
    // 0x8080342C: addu        $a0, $s2, $s3
    ctx->r4 = ADD32(ctx->r18, ctx->r19);
    // 0x80803430: or          $s3, $s7, $zero
    ctx->r19 = ctx->r23 | 0;
    // 0x80803434: lw          $s2, 0x28($sp)
    ctx->r18 = MEM_W(ctx->r29, 0X28);
    // 0x80803438: or          $a1, $s1, $zero
    ctx->r5 = ctx->r17 | 0;
    // 0x8080343C: addiu       $a2, $zero, 0x0
    ctx->r6 = ADD32(0, 0X0);
    // 0x80803440: jal         0x80803E24
    // 0x80803444: or          $a3, $s4, $zero
    ctx->r7 = ctx->r20 | 0;
    func_80022500_23100(rdram, ctx);
        goto after_2;
    // 0x80803444: or          $a3, $s4, $zero
    ctx->r7 = ctx->r20 | 0;
    after_2:
    // 0x80803448: j           L_80803484
    // 0x8080344C: nop

        goto L_80803484;
    // 0x8080344C: nop

L_80803450:
    // 0x80803450: bgtz        $s6, L_8080339C
    if (SIGNED(ctx->r22) > 0) {
        // 0x80803454: addiu       $s4, $zero, 0x0
        ctx->r20 = ADD32(0, 0X0);
            goto L_8080339C;
    }
    // 0x80803454: addiu       $s4, $zero, 0x0
    ctx->r20 = ADD32(0, 0X0);
    // 0x80803458: j           L_808034A4
    // 0x8080345C: nop

        goto L_808034A4;
    // 0x8080345C: nop

L_80803460:
    // 0x80803460: sw          $s0, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r16;
    // 0x80803464: sw          $s5, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r21;
    // 0x80803468: lw          $at, 0x3C($sp)
    ctx->r1 = MEM_W(ctx->r29, 0X3C);
    // 0x8080346C: sw          $at, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r1;
    // 0x80803470: lw          $a0, 0x38($sp)
    ctx->r4 = MEM_W(ctx->r29, 0X38);
    // 0x80803474: or          $a1, $s1, $zero
    ctx->r5 = ctx->r17 | 0;
    // 0x80803478: lw          $a2, 0x30($sp)
    ctx->r6 = MEM_W(ctx->r29, 0X30);
    // 0x8080347C: jal         0x80803E24
    // 0x80803480: or          $a3, $s4, $zero
    ctx->r7 = ctx->r20 | 0;
    func_80022500_23100(rdram, ctx);
        goto after_3;
    // 0x80803480: or          $a3, $s4, $zero
    ctx->r7 = ctx->r20 | 0;
    after_3:
L_80803484:
    // 0x80803484: addu        $v1, $s5, $s4
    ctx->r3 = ADD32(ctx->r21, ctx->r20);
    // 0x80803488: lh          $v0, 0x12($s0)
    ctx->r2 = MEM_H(ctx->r16, 0X12);
    // 0x8080348C: slt         $at, $v1, $v0
    ctx->r1 = SIGNED(ctx->r3) < SIGNED(ctx->r2) ? 1 : 0;
    // 0x80803490: xori        $at, $at, 0x1
    ctx->r1 = ctx->r1 ^ 0X1;
    // 0x80803494: bne         $at, $zero, L_80803390
    if (ctx->r1 != 0) {
        // 0x80803498: addiu       $s4, $zero, 0x0
        ctx->r20 = ADD32(0, 0X0);
            goto L_80803390;
    }
    // 0x80803498: addiu       $s4, $zero, 0x0
    ctx->r20 = ADD32(0, 0X0);
    // 0x8080349C: j           L_80803390
    // 0x808034A0: or          $s4, $v1, $zero
    ctx->r20 = ctx->r3 | 0;
        goto L_80803390;
    // 0x808034A0: or          $s4, $v1, $zero
    ctx->r20 = ctx->r3 | 0;
L_808034A4:
    // 0x808034A4: lw          $s0, 0x40($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X40);
    // 0x808034A8: lw          $s1, 0x44($sp)
    ctx->r17 = MEM_W(ctx->r29, 0X44);
    // 0x808034AC: lw          $s2, 0x48($sp)
    ctx->r18 = MEM_W(ctx->r29, 0X48);
    // 0x808034B0: lw          $s3, 0x4C($sp)
    ctx->r19 = MEM_W(ctx->r29, 0X4C);
    // 0x808034B4: lw          $s4, 0x50($sp)
    ctx->r20 = MEM_W(ctx->r29, 0X50);
    // 0x808034B8: lw          $s5, 0x54($sp)
    ctx->r21 = MEM_W(ctx->r29, 0X54);
    // 0x808034BC: lw          $s6, 0x58($sp)
    ctx->r22 = MEM_W(ctx->r29, 0X58);
    // 0x808034C0: lw          $s7, 0x5C($sp)
    ctx->r23 = MEM_W(ctx->r29, 0X5C);
    // 0x808034C4: lw          $fp, 0x60($sp)
    ctx->r30 = MEM_W(ctx->r29, 0X60);
    // 0x808034C8: lw          $ra, 0x64($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X64);
    // 0x808034CC: ldc1        $f20, 0x68($sp)
    CHECK_FR(ctx, 20);
    ctx->f20.u64 = LD(ctx->r29, 0X68);
    // 0x808034D0: ldc1        $f22, 0x70($sp)
    CHECK_FR(ctx, 22);
    ctx->f22.u64 = LD(ctx->r29, 0X70);
    // 0x808034D4: ldc1        $f24, 0x78($sp)
    CHECK_FR(ctx, 24);
    ctx->f24.u64 = LD(ctx->r29, 0X78);
    // 0x808034D8: jr          $ra
    // 0x808034DC: addiu       $sp, $sp, 0x80
    ctx->r29 = ADD32(ctx->r29, 0X80);
    return;
    // 0x808034DC: addiu       $sp, $sp, 0x80
    ctx->r29 = ADD32(ctx->r29, 0X80);
;}
RECOMP_FUNC void func_80022214_22E14(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x80802C9C: addiu       $sp, $sp, -0x78
    ctx->r29 = ADD32(ctx->r29, -0X78);
    // 0x80802CA0: sdc1        $f30, 0x70($sp)
    CHECK_FR(ctx, 30);
    SD(ctx->f30.u64, 0X70, ctx->r29);
    // 0x80802CA4: sdc1        $f28, 0x68($sp)
    CHECK_FR(ctx, 28);
    SD(ctx->f28.u64, 0X68, ctx->r29);
    // 0x80802CA8: sdc1        $f26, 0x60($sp)
    CHECK_FR(ctx, 26);
    SD(ctx->f26.u64, 0X60, ctx->r29);
    // 0x80802CAC: sdc1        $f24, 0x58($sp)
    CHECK_FR(ctx, 24);
    SD(ctx->f24.u64, 0X58, ctx->r29);
    // 0x80802CB0: sdc1        $f22, 0x50($sp)
    CHECK_FR(ctx, 22);
    SD(ctx->f22.u64, 0X50, ctx->r29);
    // 0x80802CB4: sdc1        $f20, 0x48($sp)
    CHECK_FR(ctx, 20);
    SD(ctx->f20.u64, 0X48, ctx->r29);
    // 0x80802CB8: sw          $ra, 0x44($sp)
    MEM_W(0X44, ctx->r29) = ctx->r31;
    // 0x80802CBC: sw          $fp, 0x40($sp)
    MEM_W(0X40, ctx->r29) = ctx->r30;
    // 0x80802CC0: sw          $s7, 0x3C($sp)
    MEM_W(0X3C, ctx->r29) = ctx->r23;
    // 0x80802CC4: sw          $s6, 0x38($sp)
    MEM_W(0X38, ctx->r29) = ctx->r22;
    // 0x80802CC8: sw          $s5, 0x34($sp)
    MEM_W(0X34, ctx->r29) = ctx->r21;
    // 0x80802CCC: sw          $s4, 0x30($sp)
    MEM_W(0X30, ctx->r29) = ctx->r20;
    // 0x80802CD0: sw          $s3, 0x2C($sp)
    MEM_W(0X2C, ctx->r29) = ctx->r19;
    // 0x80802CD4: sw          $s2, 0x28($sp)
    MEM_W(0X28, ctx->r29) = ctx->r18;
    // 0x80802CD8: sw          $s1, 0x24($sp)
    MEM_W(0X24, ctx->r29) = ctx->r17;
    // 0x80802CDC: sw          $s0, 0x20($sp)
    MEM_W(0X20, ctx->r29) = ctx->r16;
    // 0x80802CE0: lwc1        $f20, 0x18($a0)
    ctx->f20.u32l = MEM_W(ctx->r4, 0X18);
    // 0x80802CE4: lwc1        $f22, 0x1C($a0)
    ctx->f22.u32l = MEM_W(ctx->r4, 0X1C);
    // 0x80802CE8: lwc1        $f30, 0x28($a0)
    ctx->f30.u32l = MEM_W(ctx->r4, 0X28);
    // 0x80802CEC: lwc1        $f24, 0x20($a0)
    ctx->f24.u32l = MEM_W(ctx->r4, 0X20);
    // 0x80802CF0: lwc1        $f26, 0x14($a0)
    ctx->f26.u32l = MEM_W(ctx->r4, 0X14);
    // 0x80802CF4: lwc1        $f28, 0x24($a0)
    ctx->f28.u32l = MEM_W(ctx->r4, 0X24);
    // 0x80802CF8: jal         0x80803AB0
    // 0x80802CFC: or          $s0, $a0, $zero
    ctx->r16 = ctx->r4 | 0;
    func_80022EC0_23AC0(rdram, ctx);
        goto after_0;
    // 0x80802CFC: or          $s0, $a0, $zero
    ctx->r16 = ctx->r4 | 0;
    after_0:
    // 0x80802D00: trunc.w.s   $f0, $f30
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 30);
    ctx->f0.u32l = TRUNC_W_S(ctx->f30.fl);
    // 0x80802D04: mfc1        $v0, $f0
    ctx->r2 = (int32_t)ctx->f0.u32l;
    // 0x80802D08: nop

    // 0x80802D0C: blez        $v0, L_80802E98
    if (SIGNED(ctx->r2) <= 0) {
        // 0x80802D10: nop
    
            goto L_80802E98;
    }
    // 0x80802D10: nop

    // 0x80802D14: lui         $at, 0x8080
    ctx->r1 = S32(0X8080 << 16);
    // 0x80802D18: lwc1        $f0, 0x6114($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X6114);
    // 0x80802D1C: trunc.w.s   $f2, $f28
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 28);
    ctx->f2.u32l = TRUNC_W_S(ctx->f28.fl);
    // 0x80802D20: mfc1        $s1, $f2
    ctx->r17 = (int32_t)ctx->f2.u32l;
    // 0x80802D24: nop

    // 0x80802D28: mtc1        $s1, $f2
    ctx->f2.u32l = ctx->r17;
    // 0x80802D2C: nop

    // 0x80802D30: cvt.s.w     $f2, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    ctx->f2.fl = CVT_S_W(ctx->f2.u32l);
    // 0x80802D34: div.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = DIV_S(ctx->f0.fl, ctx->f2.fl);
    // 0x80802D38: trunc.w.s   $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    ctx->f0.u32l = TRUNC_W_S(ctx->f0.fl);
    // 0x80802D3C: trunc.w.s   $f2, $f26
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 26);
    ctx->f2.u32l = TRUNC_W_S(ctx->f26.fl);
    // 0x80802D40: trunc.w.s   $f4, $f24
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 24);
    ctx->f4.u32l = TRUNC_W_S(ctx->f24.fl);
    // 0x80802D44: mfc1        $s2, $f4
    ctx->r18 = (int32_t)ctx->f4.u32l;
    // 0x80802D48: nop

    // 0x80802D4C: addu        $s3, $v0, $s2
    ctx->r19 = ADD32(ctx->r2, ctx->r18);
    // 0x80802D50: mfc1        $s4, $f0
    ctx->r20 = (int32_t)ctx->f0.u32l;
    // 0x80802D54: nop

    // 0x80802D58: mfc1        $s5, $f2
    ctx->r21 = (int32_t)ctx->f2.u32l;
    // 0x80802D5C: trunc.w.s   $f0, $f22
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 22);
    ctx->f0.u32l = TRUNC_W_S(ctx->f22.fl);
    // 0x80802D60: mfc1        $s6, $f0
    ctx->r22 = (int32_t)ctx->f0.u32l;
    // 0x80802D64: trunc.w.s   $f0, $f20
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 20);
    ctx->f0.u32l = TRUNC_W_S(ctx->f20.fl);
    // 0x80802D68: j           L_80802D80
    // 0x80802D6C: mfc1        $s7, $f0
    ctx->r23 = (int32_t)ctx->f0.u32l;
        goto L_80802D80;
    // 0x80802D6C: mfc1        $s7, $f0
    ctx->r23 = (int32_t)ctx->f0.u32l;
L_80802D70:
    // 0x80802D70: addu        $s2, $fp, $s2
    ctx->r18 = ADD32(ctx->r30, ctx->r18);
    // 0x80802D74: slt         $at, $s2, $s3
    ctx->r1 = SIGNED(ctx->r18) < SIGNED(ctx->r19) ? 1 : 0;
    // 0x80802D78: beq         $at, $zero, L_80802E98
    if (ctx->r1 == 0) {
        // 0x80802D7C: addu        $s7, $fp, $s7
        ctx->r23 = ADD32(ctx->r30, ctx->r23);
            goto L_80802E98;
    }
    // 0x80802D7C: addu        $s7, $fp, $s7
    ctx->r23 = ADD32(ctx->r30, ctx->r23);
L_80802D80:
    // 0x80802D80: addu        $at, $s2, $s4
    ctx->r1 = ADD32(ctx->r18, ctx->r20);
    // 0x80802D84: slt         $at, $s3, $at
    ctx->r1 = SIGNED(ctx->r19) < SIGNED(ctx->r1) ? 1 : 0;
    // 0x80802D88: bne         $at, $zero, L_80802D98
    if (ctx->r1 != 0) {
        // 0x80802D8C: nop
    
            goto L_80802D98;
    }
    // 0x80802D8C: nop

    // 0x80802D90: j           L_80802D9C
    // 0x80802D94: or          $fp, $s4, $zero
    ctx->r30 = ctx->r20 | 0;
        goto L_80802D9C;
    // 0x80802D94: or          $fp, $s4, $zero
    ctx->r30 = ctx->r20 | 0;
L_80802D98:
    // 0x80802D98: subu        $fp, $s3, $s2
    ctx->r30 = SUB32(ctx->r19, ctx->r18);
L_80802D9C:
    // 0x80802D9C: lh          $v1, 0x10($s0)
    ctx->r3 = MEM_H(ctx->r16, 0X10);
    // 0x80802DA0: blez        $v1, L_80802DBC
    if (SIGNED(ctx->r3) <= 0) {
        // 0x80802DA4: or          $v0, $s5, $zero
        ctx->r2 = ctx->r21 | 0;
            goto L_80802DBC;
    }
    // 0x80802DA4: or          $v0, $s5, $zero
    ctx->r2 = ctx->r21 | 0;
    // 0x80802DA8: div         $zero, $s5, $v1
    lo = S32(S64(S32(ctx->r21)) / S64(S32(ctx->r3))); hi = S32(S64(S32(ctx->r21)) % S64(S32(ctx->r3)));
    // 0x80802DAC: mfhi        $at
    ctx->r1 = hi;
    // 0x80802DB0: sra         $v0, $at, 31
    ctx->r2 = S32(SIGNED(ctx->r1) >> 31);
    // 0x80802DB4: and         $v0, $v0, $v1
    ctx->r2 = ctx->r2 & ctx->r3;
    // 0x80802DB8: addu        $v0, $v0, $at
    ctx->r2 = ADD32(ctx->r2, ctx->r1);
L_80802DBC:
    // 0x80802DBC: lh          $a0, 0x12($s0)
    ctx->r4 = MEM_H(ctx->r16, 0X12);
    // 0x80802DC0: blez        $a0, L_80802DDC
    if (SIGNED(ctx->r4) <= 0) {
        // 0x80802DC4: or          $v1, $s7, $zero
        ctx->r3 = ctx->r23 | 0;
            goto L_80802DDC;
    }
    // 0x80802DC4: or          $v1, $s7, $zero
    ctx->r3 = ctx->r23 | 0;
    // 0x80802DC8: div         $zero, $s7, $a0
    lo = S32(S64(S32(ctx->r23)) / S64(S32(ctx->r4))); hi = S32(S64(S32(ctx->r23)) % S64(S32(ctx->r4)));
    // 0x80802DCC: mfhi        $at
    ctx->r1 = hi;
    // 0x80802DD0: sra         $v1, $at, 31
    ctx->r3 = S32(SIGNED(ctx->r1) >> 31);
    // 0x80802DD4: and         $v1, $v1, $a0
    ctx->r3 = ctx->r3 & ctx->r4;
    // 0x80802DD8: addu        $v1, $v1, $at
    ctx->r3 = ADD32(ctx->r3, ctx->r1);
L_80802DDC:
    // 0x80802DDC: lh          $a1, 0x2E($s0)
    ctx->r5 = MEM_H(ctx->r16, 0X2E);
    // 0x80802DE0: lh          $t0, 0x30($s0)
    ctx->r8 = MEM_H(ctx->r16, 0X30);
    // 0x80802DE4: slt         $at, $s2, $t0
    ctx->r1 = SIGNED(ctx->r18) < SIGNED(ctx->r8) ? 1 : 0;
    // 0x80802DE8: xori        $at, $at, 0x1
    ctx->r1 = ctx->r1 ^ 0X1;
    // 0x80802DEC: addiu       $a2, $zero, 0x0
    ctx->r6 = ADD32(0, 0X0);
    // 0x80802DF0: bne         $at, $zero, L_80802DFC
    if (ctx->r1 != 0) {
        // 0x80802DF4: addiu       $a3, $zero, 0x0
        ctx->r7 = ADD32(0, 0X0);
            goto L_80802DFC;
    }
    // 0x80802DF4: addiu       $a3, $zero, 0x0
    ctx->r7 = ADD32(0, 0X0);
    // 0x80802DF8: subu        $a3, $t0, $s2
    ctx->r7 = SUB32(ctx->r8, ctx->r18);
L_80802DFC:
    // 0x80802DFC: slt         $at, $s6, $a1
    ctx->r1 = SIGNED(ctx->r22) < SIGNED(ctx->r5) ? 1 : 0;
    // 0x80802E00: xori        $at, $at, 0x1
    ctx->r1 = ctx->r1 ^ 0X1;
    // 0x80802E04: bne         $at, $zero, L_80802E10
    if (ctx->r1 != 0) {
        // 0x80802E08: nop
    
            goto L_80802E10;
    }
    // 0x80802E08: nop

    // 0x80802E0C: subu        $a2, $a1, $s6
    ctx->r6 = SUB32(ctx->r5, ctx->r22);
L_80802E10:
    // 0x80802E10: slt         $at, $a1, $s6
    ctx->r1 = SIGNED(ctx->r5) < SIGNED(ctx->r22) ? 1 : 0;
    // 0x80802E14: bne         $at, $zero, L_80802E20
    if (ctx->r1 != 0) {
        // 0x80802E18: or          $a0, $s6, $zero
        ctx->r4 = ctx->r22 | 0;
            goto L_80802E20;
    }
    // 0x80802E18: or          $a0, $s6, $zero
    ctx->r4 = ctx->r22 | 0;
    // 0x80802E1C: or          $a0, $a1, $zero
    ctx->r4 = ctx->r5 | 0;
L_80802E20:
    // 0x80802E20: slt         $at, $t0, $s2
    ctx->r1 = SIGNED(ctx->r8) < SIGNED(ctx->r18) ? 1 : 0;
    // 0x80802E24: bne         $at, $zero, L_80802E30
    if (ctx->r1 != 0) {
        // 0x80802E28: or          $a1, $s2, $zero
        ctx->r5 = ctx->r18 | 0;
            goto L_80802E30;
    }
    // 0x80802E28: or          $a1, $s2, $zero
    ctx->r5 = ctx->r18 | 0;
    // 0x80802E2C: or          $a1, $t0, $zero
    ctx->r5 = ctx->r8 | 0;
L_80802E30:
    // 0x80802E30: subu        $t0, $fp, $a3
    ctx->r8 = SUB32(ctx->r30, ctx->r7);
    // 0x80802E34: addu        $at, $t0, $a1
    ctx->r1 = ADD32(ctx->r8, ctx->r5);
    // 0x80802E38: lh          $t1, 0x34($s0)
    ctx->r9 = MEM_H(ctx->r16, 0X34);
    // 0x80802E3C: slt         $at, $t1, $at
    ctx->r1 = SIGNED(ctx->r9) < SIGNED(ctx->r1) ? 1 : 0;
    // 0x80802E40: lh          $t2, 0x32($s0)
    ctx->r10 = MEM_H(ctx->r16, 0X32);
    // 0x80802E44: beq         $at, $zero, L_80802E50
    if (ctx->r1 == 0) {
        // 0x80802E48: nop
    
            goto L_80802E50;
    }
    // 0x80802E48: nop

    // 0x80802E4C: subu        $t0, $t1, $a1
    ctx->r8 = SUB32(ctx->r9, ctx->r5);
L_80802E50:
    // 0x80802E50: subu        $t1, $s1, $a2
    ctx->r9 = SUB32(ctx->r17, ctx->r6);
    // 0x80802E54: addu        $at, $t1, $a0
    ctx->r1 = ADD32(ctx->r9, ctx->r4);
    // 0x80802E58: slt         $at, $t2, $at
    ctx->r1 = SIGNED(ctx->r10) < SIGNED(ctx->r1) ? 1 : 0;
    // 0x80802E5C: beq         $at, $zero, L_80802E68
    if (ctx->r1 == 0) {
        // 0x80802E60: nop
    
            goto L_80802E68;
    }
    // 0x80802E60: nop

    // 0x80802E64: subu        $t1, $t2, $a0
    ctx->r9 = SUB32(ctx->r10, ctx->r4);
L_80802E68:
    // 0x80802E68: blez        $t1, L_80802D70
    if (SIGNED(ctx->r9) <= 0) {
        // 0x80802E6C: nop
    
            goto L_80802D70;
    }
    // 0x80802E6C: nop

    // 0x80802E70: blez        $t0, L_80802D70
    if (SIGNED(ctx->r8) <= 0) {
        // 0x80802E74: nop
    
            goto L_80802D70;
    }
    // 0x80802E74: nop

    // 0x80802E78: sw          $s0, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r16;
    // 0x80802E7C: sw          $t0, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r8;
    // 0x80802E80: sw          $t1, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r9;
    // 0x80802E84: addu        $a2, $a2, $v0
    ctx->r6 = ADD32(ctx->r6, ctx->r2);
    // 0x80802E88: jal         0x80803E24
    // 0x80802E8C: addu        $a3, $a3, $v1
    ctx->r7 = ADD32(ctx->r7, ctx->r3);
    func_80022500_23100(rdram, ctx);
        goto after_1;
    // 0x80802E8C: addu        $a3, $a3, $v1
    ctx->r7 = ADD32(ctx->r7, ctx->r3);
    after_1:
    // 0x80802E90: j           L_80802D70
    // 0x80802E94: nop

        goto L_80802D70;
    // 0x80802E94: nop

L_80802E98:
    // 0x80802E98: lw          $s0, 0x20($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X20);
    // 0x80802E9C: lw          $s1, 0x24($sp)
    ctx->r17 = MEM_W(ctx->r29, 0X24);
    // 0x80802EA0: lw          $s2, 0x28($sp)
    ctx->r18 = MEM_W(ctx->r29, 0X28);
    // 0x80802EA4: lw          $s3, 0x2C($sp)
    ctx->r19 = MEM_W(ctx->r29, 0X2C);
    // 0x80802EA8: lw          $s4, 0x30($sp)
    ctx->r20 = MEM_W(ctx->r29, 0X30);
    // 0x80802EAC: lw          $s5, 0x34($sp)
    ctx->r21 = MEM_W(ctx->r29, 0X34);
    // 0x80802EB0: lw          $s6, 0x38($sp)
    ctx->r22 = MEM_W(ctx->r29, 0X38);
    // 0x80802EB4: lw          $s7, 0x3C($sp)
    ctx->r23 = MEM_W(ctx->r29, 0X3C);
    // 0x80802EB8: lw          $fp, 0x40($sp)
    ctx->r30 = MEM_W(ctx->r29, 0X40);
    // 0x80802EBC: lw          $ra, 0x44($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X44);
    // 0x80802EC0: ldc1        $f20, 0x48($sp)
    CHECK_FR(ctx, 20);
    ctx->f20.u64 = LD(ctx->r29, 0X48);
    // 0x80802EC4: ldc1        $f22, 0x50($sp)
    CHECK_FR(ctx, 22);
    ctx->f22.u64 = LD(ctx->r29, 0X50);
    // 0x80802EC8: ldc1        $f24, 0x58($sp)
    CHECK_FR(ctx, 24);
    ctx->f24.u64 = LD(ctx->r29, 0X58);
    // 0x80802ECC: ldc1        $f26, 0x60($sp)
    CHECK_FR(ctx, 26);
    ctx->f26.u64 = LD(ctx->r29, 0X60);
    // 0x80802ED0: ldc1        $f28, 0x68($sp)
    CHECK_FR(ctx, 28);
    ctx->f28.u64 = LD(ctx->r29, 0X68);
    // 0x80802ED4: ldc1        $f30, 0x70($sp)
    CHECK_FR(ctx, 30);
    ctx->f30.u64 = LD(ctx->r29, 0X70);
    // 0x80802ED8: jr          $ra
    // 0x80802EDC: addiu       $sp, $sp, 0x78
    ctx->r29 = ADD32(ctx->r29, 0X78);
    return;
    // 0x80802EDC: addiu       $sp, $sp, 0x78
    ctx->r29 = ADD32(ctx->r29, 0X78);
;}
RECOMP_FUNC void func_80021894_22494(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x80802EE0: addiu       $sp, $sp, -0x60
    ctx->r29 = ADD32(ctx->r29, -0X60);
    // 0x80802EE4: sdc1        $f22, 0x58($sp)
    CHECK_FR(ctx, 22);
    SD(ctx->f22.u64, 0X58, ctx->r29);
    // 0x80802EE8: sdc1        $f20, 0x50($sp)
    CHECK_FR(ctx, 20);
    SD(ctx->f20.u64, 0X50, ctx->r29);
    // 0x80802EEC: sw          $ra, 0x4C($sp)
    MEM_W(0X4C, ctx->r29) = ctx->r31;
    // 0x80802EF0: sw          $fp, 0x48($sp)
    MEM_W(0X48, ctx->r29) = ctx->r30;
    // 0x80802EF4: sw          $s7, 0x44($sp)
    MEM_W(0X44, ctx->r29) = ctx->r23;
    // 0x80802EF8: sw          $s6, 0x40($sp)
    MEM_W(0X40, ctx->r29) = ctx->r22;
    // 0x80802EFC: sw          $s5, 0x3C($sp)
    MEM_W(0X3C, ctx->r29) = ctx->r21;
    // 0x80802F00: sw          $s4, 0x38($sp)
    MEM_W(0X38, ctx->r29) = ctx->r20;
    // 0x80802F04: sw          $s3, 0x34($sp)
    MEM_W(0X34, ctx->r29) = ctx->r19;
    // 0x80802F08: sw          $s2, 0x30($sp)
    MEM_W(0X30, ctx->r29) = ctx->r18;
    // 0x80802F0C: sw          $s1, 0x2C($sp)
    MEM_W(0X2C, ctx->r29) = ctx->r17;
    // 0x80802F10: sw          $s0, 0x28($sp)
    MEM_W(0X28, ctx->r29) = ctx->r16;
    // 0x80802F14: mtc1        $a2, $f0
    ctx->f0.u32l = ctx->r6;
    // 0x80802F18: nop

    // 0x80802F1C: trunc.w.s   $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    ctx->f2.u32l = TRUNC_W_S(ctx->f0.fl);
    // 0x80802F20: mfc1        $v0, $f2
    ctx->r2 = (int32_t)ctx->f2.u32l;
    // 0x80802F24: nop

    // 0x80802F28: mtc1        $v0, $f2
    ctx->f2.u32l = ctx->r2;
    // 0x80802F2C: nop

    // 0x80802F30: cvt.s.w     $f2, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    ctx->f2.fl = CVT_S_W(ctx->f2.u32l);
    // 0x80802F34: sub.s       $f4, $f0, $f2
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f4.fl = ctx->f0.fl - ctx->f2.fl;
    // 0x80802F38: mtc1        $zero, $f2
    ctx->f2.u32l = 0;
    // 0x80802F3C: nop

    // 0x80802F40: c.ult.s     $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    c1cs = ctx->f0.fl < ctx->f2.fl;
    // 0x80802F44: nop

    // 0x80802F48: bc1f        L_80802FA0
    if (!c1cs) {
        // 0x80802F4C: or          $s0, $a0, $zero
        ctx->r16 = ctx->r4 | 0;
            goto L_80802FA0;
    }
    // 0x80802F4C: or          $s0, $a0, $zero
    ctx->r16 = ctx->r4 | 0;
    // 0x80802F50: lui         $at, 0x9999
    ctx->r1 = S32(0X9999 << 16);
    // 0x80802F54: ori         $at, $at, 0x9999
    ctx->r1 = ctx->r1 | 0X9999;
    // 0x80802F58: mult        $v0, $at
    result = S64(S32(ctx->r2)) * S64(S32(ctx->r1)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x80802F5C: mfhi        $at
    ctx->r1 = hi;
    // 0x80802F60: srl         $v0, $at, 31
    ctx->r2 = S32(U32(ctx->r1) >> 31);
    // 0x80802F64: sra         $at, $at, 9
    ctx->r1 = S32(SIGNED(ctx->r1) >> 9);
    // 0x80802F68: addu        $at, $at, $v0
    ctx->r1 = ADD32(ctx->r1, ctx->r2);
    // 0x80802F6C: addiu       $at, $at, 0x1
    ctx->r1 = ADD32(ctx->r1, 0X1);
    // 0x80802F70: mtc1        $at, $f6
    ctx->f6.u32l = ctx->r1;
    // 0x80802F74: nop

    // 0x80802F78: cvt.s.w     $f6, $f6
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 6);
    ctx->f6.fl = CVT_S_W(ctx->f6.u32l);
    // 0x80802F7C: cvt.d.s     $f8, $f4
    CHECK_FR(ctx, 8);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f4.fl); 
    ctx->f8.d = CVT_D_S(ctx->f4.fl);
    // 0x80802F80: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x80802F84: lui         $at, 0x8080
    ctx->r1 = S32(0X8080 << 16);
    // 0x80802F88: ldc1        $f10, 0x61B0($at)
    CHECK_FR(ctx, 10);
    ctx->f10.u64 = LD(ctx->r1, 0X61B0);
    // 0x80802F8C: cvt.d.s     $f6, $f6
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 6);
    NAN_CHECK(ctx->f6.fl); 
    ctx->f6.d = CVT_D_S(ctx->f6.fl);
    // 0x80802F90: mul.d       $f6, $f6, $f10
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 10);
    NAN_CHECK(ctx->f6.d); NAN_CHECK(ctx->f10.d); 
    ctx->f6.d = MUL_D(ctx->f6.d, ctx->f10.d);
    // 0x80802F94: add.d       $f0, $f6, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f6.d); NAN_CHECK(ctx->f0.d); 
    ctx->f0.d = ctx->f6.d + ctx->f0.d;
    // 0x80802F98: add.d       $f0, $f0, $f8
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 8);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f8.d); 
    ctx->f0.d = ctx->f0.d + ctx->f8.d;
    // 0x80802F9C: cvt.s.d     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.d); 
    ctx->f0.fl = CVT_S_D(ctx->f0.d);
L_80802FA0:
    // 0x80802FA0: lui         $at, 0x8080
    ctx->r1 = S32(0X8080 << 16);
    // 0x80802FA4: lwc1        $f8, 0x613C($at)
    ctx->f8.u32l = MEM_W(ctx->r1, 0X613C);
    // 0x80802FA8: c.olt.s     $f0, $f8
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 8);
    c1cs = ctx->f0.fl < ctx->f8.fl;
    // 0x80802FAC: nop

    // 0x80802FB0: bc1t        L_80803000
    if (c1cs) {
        // 0x80802FB4: mtc1        $a3, $f6
        ctx->f6.u32l = ctx->r7;
            goto L_80803000;
    }
    // 0x80802FB4: mtc1        $a3, $f6
    ctx->f6.u32l = ctx->r7;
    // 0x80802FB8: lui         $at, 0x6666
    ctx->r1 = S32(0X6666 << 16);
    // 0x80802FBC: ori         $at, $at, 0x6667
    ctx->r1 = ctx->r1 | 0X6667;
    // 0x80802FC0: trunc.w.s   $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    ctx->f0.u32l = TRUNC_W_S(ctx->f0.fl);
    // 0x80802FC4: mfc1        $v0, $f0
    ctx->r2 = (int32_t)ctx->f0.u32l;
    // 0x80802FC8: nop

    // 0x80802FCC: mult        $v0, $at
    result = S64(S32(ctx->r2)) * S64(S32(ctx->r1)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x80802FD0: mfhi        $at
    ctx->r1 = hi;
    // 0x80802FD4: srl         $v1, $at, 31
    ctx->r3 = S32(U32(ctx->r1) >> 31);
    // 0x80802FD8: sra         $at, $at, 9
    ctx->r1 = S32(SIGNED(ctx->r1) >> 9);
    // 0x80802FDC: addu        $at, $at, $v1
    ctx->r1 = ADD32(ctx->r1, ctx->r3);
    // 0x80802FE0: sll         $v1, $at, 8
    ctx->r3 = S32(ctx->r1 << 8);
    // 0x80802FE4: sll         $at, $at, 10
    ctx->r1 = S32(ctx->r1 << 10);
    // 0x80802FE8: addu        $at, $at, $v1
    ctx->r1 = ADD32(ctx->r1, ctx->r3);
    // 0x80802FEC: subu        $at, $v0, $at
    ctx->r1 = SUB32(ctx->r2, ctx->r1);
    // 0x80802FF0: mtc1        $at, $f0
    ctx->f0.u32l = ctx->r1;
    // 0x80802FF4: nop

    // 0x80802FF8: cvt.s.w     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    ctx->f0.fl = CVT_S_W(ctx->f0.u32l);
    // 0x80802FFC: add.s       $f0, $f4, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f4.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = ctx->f4.fl + ctx->f0.fl;
L_80803000:
    // 0x80803000: lui         $at, 0x8080
    ctx->r1 = S32(0X8080 << 16);
    // 0x80803004: lwc1        $f4, 0x6130($at)
    ctx->f4.u32l = MEM_W(ctx->r1, 0X6130);
    // 0x80803008: c.ule.s     $f6, $f4
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 4);
    c1cs = ctx->f6.fl <= ctx->f4.fl;
    // 0x8080300C: nop

    // 0x80803010: bc1f        L_8080302C
    if (!c1cs) {
        // 0x80803014: nop
    
            goto L_8080302C;
    }
    // 0x80803014: nop

    // 0x80803018: c.ult.s     $f6, $f2
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 2);
    c1cs = ctx->f6.fl < ctx->f2.fl;
    // 0x8080301C: nop

    // 0x80803020: bc1f        L_8080302C
    if (!c1cs) {
        // 0x80803024: mov.s       $f4, $f6
        CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 6);
    ctx->f4.fl = ctx->f6.fl;
            goto L_8080302C;
    }
    // 0x80803024: mov.s       $f4, $f6
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 6);
    ctx->f4.fl = ctx->f6.fl;
    // 0x80803028: mov.s       $f4, $f2
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 2);
    ctx->f4.fl = ctx->f2.fl;
L_8080302C:
    // 0x8080302C: lui         $at, 0x8016
    ctx->r1 = S32(0X8016 << 16);
    // 0x80803030: lw          $v0, -0x3A34($at)
    ctx->r2 = MEM_W(ctx->r1, -0X3A34);
    // 0x80803034: addiu       $v1, $v0, 0x8
    ctx->r3 = ADD32(ctx->r2, 0X8);
    // 0x80803038: sw          $v1, -0x3A34($at)
    MEM_W(-0X3A34, ctx->r1) = ctx->r3;
    // 0x8080303C: sw          $a1, 0x4($v0)
    MEM_W(0X4, ctx->r2) = ctx->r5;
    // 0x80803040: lui         $v1, 0xFD10
    ctx->r3 = S32(0XFD10 << 16);
    // 0x80803044: sw          $v1, 0x0($v0)
    MEM_W(0X0, ctx->r2) = ctx->r3;
    // 0x80803048: lw          $v0, -0x3A34($at)
    ctx->r2 = MEM_W(ctx->r1, -0X3A34);
    // 0x8080304C: addiu       $v1, $v0, 0x8
    ctx->r3 = ADD32(ctx->r2, 0X8);
    // 0x80803050: lui         $a0, 0x73F
    ctx->r4 = S32(0X73F << 16);
    // 0x80803054: lui         $a1, 0xF500
    ctx->r5 = S32(0XF500 << 16);
    // 0x80803058: ori         $a1, $a1, 0x100
    ctx->r5 = ctx->r5 | 0X100;
    // 0x8080305C: lui         $a2, 0x700
    ctx->r6 = S32(0X700 << 16);
    // 0x80803060: lui         $a3, 0xE800
    ctx->r7 = S32(0XE800 << 16);
    // 0x80803064: ori         $a0, $a0, 0xC000
    ctx->r4 = ctx->r4 | 0XC000;
    // 0x80803068: lui         $t0, 0xE600
    ctx->r8 = S32(0XE600 << 16);
    // 0x8080306C: lui         $t1, 0x8007
    ctx->r9 = S32(0X8007 << 16);
    // 0x80803070: lui         $t4, 0x8007
    ctx->r12 = S32(0X8007 << 16);
    // 0x80803074: lui         $t2, 0xE700
    ctx->r10 = S32(0XE700 << 16);
    // 0x80803078: lui         $t3, 0xF000
    ctx->r11 = S32(0XF000 << 16);
    // 0x8080307C: sw          $v1, -0x3A34($at)
    MEM_W(-0X3A34, ctx->r1) = ctx->r3;
    // 0x80803080: sw          $a3, 0x0($v0)
    MEM_W(0X0, ctx->r2) = ctx->r7;
    // 0x80803084: sw          $zero, 0x4($v0)
    MEM_W(0X4, ctx->r2) = 0;
    // 0x80803088: lw          $v0, -0x3A34($at)
    ctx->r2 = MEM_W(ctx->r1, -0X3A34);
    // 0x8080308C: addiu       $v1, $v0, 0x8
    ctx->r3 = ADD32(ctx->r2, 0X8);
    // 0x80803090: sw          $v1, -0x3A34($at)
    MEM_W(-0X3A34, ctx->r1) = ctx->r3;
    // 0x80803094: sw          $a2, 0x4($v0)
    MEM_W(0X4, ctx->r2) = ctx->r6;
    // 0x80803098: sw          $a1, 0x0($v0)
    MEM_W(0X0, ctx->r2) = ctx->r5;
    // 0x8080309C: lw          $v0, -0x3A34($at)
    ctx->r2 = MEM_W(ctx->r1, -0X3A34);
    // 0x808030A0: addiu       $v1, $v0, 0x8
    ctx->r3 = ADD32(ctx->r2, 0X8);
    // 0x808030A4: sw          $v1, -0x3A34($at)
    MEM_W(-0X3A34, ctx->r1) = ctx->r3;
    // 0x808030A8: sw          $t0, 0x0($v0)
    MEM_W(0X0, ctx->r2) = ctx->r8;
    // 0x808030AC: sw          $zero, 0x4($v0)
    MEM_W(0X4, ctx->r2) = 0;
    // 0x808030B0: lw          $v0, -0x3A34($at)
    ctx->r2 = MEM_W(ctx->r1, -0X3A34);
    // 0x808030B4: addiu       $v1, $v0, 0x8
    ctx->r3 = ADD32(ctx->r2, 0X8);
    // 0x808030B8: sw          $v1, -0x3A34($at)
    MEM_W(-0X3A34, ctx->r1) = ctx->r3;
    // 0x808030BC: sw          $a0, 0x4($v0)
    MEM_W(0X4, ctx->r2) = ctx->r4;
    // 0x808030C0: sw          $t3, 0x0($v0)
    MEM_W(0X0, ctx->r2) = ctx->r11;
    // 0x808030C4: lw          $v0, -0x3A34($at)
    ctx->r2 = MEM_W(ctx->r1, -0X3A34);
    // 0x808030C8: addiu       $v1, $v0, 0x8
    ctx->r3 = ADD32(ctx->r2, 0X8);
    // 0x808030CC: sw          $v1, -0x3A34($at)
    MEM_W(-0X3A34, ctx->r1) = ctx->r3;
    // 0x808030D0: sw          $t2, 0x0($v0)
    MEM_W(0X0, ctx->r2) = ctx->r10;
    // 0x808030D4: sw          $zero, 0x4($v0)
    MEM_W(0X4, ctx->r2) = 0;
    // 0x808030D8: lw          $v0, -0x2E9C($t4)
    ctx->r2 = MEM_W(ctx->r12, -0X2E9C);
    // 0x808030DC: lw          $s4, -0x2EA4($t1)
    ctx->r20 = MEM_W(ctx->r9, -0X2EA4);
    // 0x808030E0: slt         $at, $s4, $v0
    ctx->r1 = SIGNED(ctx->r20) < SIGNED(ctx->r2) ? 1 : 0;
    // 0x808030E4: beq         $at, $zero, L_80803208
    if (ctx->r1 == 0) {
        // 0x808030E8: nop
    
            goto L_80803208;
    }
    // 0x808030E8: nop

    // 0x808030EC: lui         $at, 0x8080
    ctx->r1 = S32(0X8080 << 16);
    // 0x808030F0: lwc1        $f2, 0x6110($at)
    ctx->f2.u32l = MEM_W(ctx->r1, 0X6110);
    // 0x808030F4: mul.s       $f20, $f4, $f2
    CHECK_FR(ctx, 20);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f4.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f20.fl = MUL_S(ctx->f4.fl, ctx->f2.fl);
    // 0x808030F8: mul.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = MUL_S(ctx->f0.fl, ctx->f2.fl);
    // 0x808030FC: trunc.w.s   $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    ctx->f0.u32l = TRUNC_W_S(ctx->f0.fl);
    // 0x80803100: mfc1        $at, $f0
    ctx->r1 = (int32_t)ctx->f0.u32l;
    // 0x80803104: nop

    // 0x80803108: sw          $at, 0x24($sp)
    MEM_W(0X24, ctx->r29) = ctx->r1;
    // 0x8080310C: lui         $s6, 0x8007
    ctx->r22 = S32(0X8007 << 16);
    // 0x80803110: lui         $at, 0x8080
    ctx->r1 = S32(0X8080 << 16);
    // 0x80803114: lwc1        $f22, 0x6128($at)
    ctx->f22.u32l = MEM_W(ctx->r1, 0X6128);
    // 0x80803118: j           L_8080313C
    // 0x8080311C: lui         $a0, 0x8007
    ctx->r4 = S32(0X8007 << 16);
        goto L_8080313C;
    // 0x8080311C: lui         $a0, 0x8007
    ctx->r4 = S32(0X8007 << 16);
L_80803120:
    // 0x80803120: lui         $at, 0x8007
    ctx->r1 = S32(0X8007 << 16);
    // 0x80803124: lw          $v0, -0x2E9C($at)
    ctx->r2 = MEM_W(ctx->r1, -0X2E9C);
    // 0x80803128: lui         $a0, 0x8007
    ctx->r4 = S32(0X8007 << 16);
L_8080312C:
    // 0x8080312C: addiu       $s4, $s4, 0x14
    ctx->r20 = ADD32(ctx->r20, 0X14);
    // 0x80803130: slt         $at, $s4, $v0
    ctx->r1 = SIGNED(ctx->r20) < SIGNED(ctx->r2) ? 1 : 0;
    // 0x80803134: beq         $at, $zero, L_80803208
    if (ctx->r1 == 0) {
        // 0x80803138: add.s       $f20, $f20, $f22
        CHECK_FR(ctx, 20);
    CHECK_FR(ctx, 20);
    CHECK_FR(ctx, 22);
    NAN_CHECK(ctx->f20.fl); NAN_CHECK(ctx->f22.fl); 
    ctx->f20.fl = ctx->f20.fl + ctx->f22.fl;
            goto L_80803208;
    }
    // 0x80803138: add.s       $f20, $f20, $f22
    CHECK_FR(ctx, 20);
    CHECK_FR(ctx, 20);
    CHECK_FR(ctx, 22);
    NAN_CHECK(ctx->f20.fl); NAN_CHECK(ctx->f22.fl); 
    ctx->f20.fl = ctx->f20.fl + ctx->f22.fl;
L_8080313C:
    // 0x8080313C: addiu       $at, $v0, -0x18
    ctx->r1 = ADD32(ctx->r2, -0X18);
    // 0x80803140: slt         $at, $at, $s4
    ctx->r1 = SIGNED(ctx->r1) < SIGNED(ctx->r20) ? 1 : 0;
    // 0x80803144: beq         $at, $zero, L_80803160
    if (ctx->r1 == 0) {
        // 0x80803148: addiu       $s3, $zero, 0xC
        ctx->r19 = ADD32(0, 0XC);
            goto L_80803160;
    }
    // 0x80803148: addiu       $s3, $zero, 0xC
    ctx->r19 = ADD32(0, 0XC);
    // 0x8080314C: subu        $at, $v0, $s4
    ctx->r1 = SUB32(ctx->r2, ctx->r20);
    // 0x80803150: addiu       $at, $at, 0x1
    ctx->r1 = ADD32(ctx->r1, 0X1);
    // 0x80803154: srl         $v1, $at, 31
    ctx->r3 = S32(U32(ctx->r1) >> 31);
    // 0x80803158: addu        $at, $at, $v1
    ctx->r1 = ADD32(ctx->r1, ctx->r3);
    // 0x8080315C: sra         $s3, $at, 1
    ctx->r19 = S32(SIGNED(ctx->r1) >> 1);
L_80803160:
    // 0x80803160: lw          $v1, -0x2EA0($s6)
    ctx->r3 = MEM_W(ctx->r22, -0X2EA0);
    // 0x80803164: lw          $fp, -0x2EA8($a0)
    ctx->r30 = MEM_W(ctx->r4, -0X2EA8);
    // 0x80803168: slt         $at, $fp, $v1
    ctx->r1 = SIGNED(ctx->r30) < SIGNED(ctx->r3) ? 1 : 0;
    // 0x8080316C: beq         $at, $zero, L_8080312C
    if (ctx->r1 == 0) {
        // 0x80803170: nop
    
            goto L_8080312C;
    }
    // 0x80803170: nop

    // 0x80803174: trunc.w.s   $f0, $f20
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 20);
    ctx->f0.u32l = TRUNC_W_S(ctx->f20.fl);
    // 0x80803178: mfc1        $at, $f0
    ctx->r1 = (int32_t)ctx->f0.u32l;
    // 0x8080317C: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x80803180: subu        $s7, $v0, $fp
    ctx->r23 = SUB32(ctx->r2, ctx->r30);
    // 0x80803184: mtc1        $at, $f0
    ctx->f0.u32l = ctx->r1;
    // 0x80803188: nop

    // 0x8080318C: cvt.s.w     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    ctx->f0.fl = CVT_S_W(ctx->f0.u32l);
    // 0x80803190: lw          $s5, 0x24($sp)
    ctx->r21 = MEM_W(ctx->r29, 0X24);
    // 0x80803194: j           L_808031E4
    // 0x80803198: mfc1        $s1, $f0
    ctx->r17 = (int32_t)ctx->f0.u32l;
        goto L_808031E4;
    // 0x80803198: mfc1        $s1, $f0
    ctx->r17 = (int32_t)ctx->f0.u32l;
L_8080319C:
    // 0x8080319C: sw          $s4, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r20;
    // 0x808031A0: sw          $fp, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r30;
    // 0x808031A4: sw          $s3, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r19;
    // 0x808031A8: mtc1        $s5, $f0
    ctx->f0.u32l = ctx->r21;
    // 0x808031AC: nop

    // 0x808031B0: cvt.s.w     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    ctx->f0.fl = CVT_S_W(ctx->f0.u32l);
    // 0x808031B4: mfc1        $a1, $f0
    ctx->r5 = (int32_t)ctx->f0.u32l;
    // 0x808031B8: or          $a0, $s0, $zero
    ctx->r4 = ctx->r16 | 0;
    // 0x808031BC: or          $a2, $s1, $zero
    ctx->r6 = ctx->r17 | 0;
    // 0x808031C0: jal         0x808034E0
    // 0x808031C4: or          $a3, $s2, $zero
    ctx->r7 = ctx->r18 | 0;
    func_80021B98_22798(rdram, ctx);
        goto after_0;
    // 0x808031C4: or          $a3, $s2, $zero
    ctx->r7 = ctx->r18 | 0;
    after_0:
    // 0x808031C8: addu        $at, $s5, $s2
    ctx->r1 = ADD32(ctx->r21, ctx->r18);
    // 0x808031CC: addiu       $fp, $fp, 0x146
    ctx->r30 = ADD32(ctx->r30, 0X146);
    // 0x808031D0: lw          $v1, -0x2EA0($s6)
    ctx->r3 = MEM_W(ctx->r22, -0X2EA0);
    // 0x808031D4: slt         $v0, $fp, $v1
    ctx->r2 = SIGNED(ctx->r30) < SIGNED(ctx->r3) ? 1 : 0;
    // 0x808031D8: addiu       $s5, $at, -0x1
    ctx->r21 = ADD32(ctx->r1, -0X1);
    // 0x808031DC: beq         $v0, $zero, L_80803120
    if (ctx->r2 == 0) {
        // 0x808031E0: addiu       $s7, $s7, -0x146
        ctx->r23 = ADD32(ctx->r23, -0X146);
            goto L_80803120;
    }
    // 0x808031E0: addiu       $s7, $s7, -0x146
    ctx->r23 = ADD32(ctx->r23, -0X146);
L_808031E4:
    // 0x808031E4: addiu       $at, $v1, -0x148
    ctx->r1 = ADD32(ctx->r3, -0X148);
    // 0x808031E8: slt         $at, $at, $fp
    ctx->r1 = SIGNED(ctx->r1) < SIGNED(ctx->r30) ? 1 : 0;
    // 0x808031EC: beq         $at, $zero, L_8080319C
    if (ctx->r1 == 0) {
        // 0x808031F0: addiu       $s2, $zero, 0xA4
        ctx->r18 = ADD32(0, 0XA4);
            goto L_8080319C;
    }
    // 0x808031F0: addiu       $s2, $zero, 0xA4
    ctx->r18 = ADD32(0, 0XA4);
    // 0x808031F4: addu        $at, $v1, $s7
    ctx->r1 = ADD32(ctx->r3, ctx->r23);
    // 0x808031F8: srl         $v0, $at, 31
    ctx->r2 = S32(U32(ctx->r1) >> 31);
    // 0x808031FC: addu        $at, $at, $v0
    ctx->r1 = ADD32(ctx->r1, ctx->r2);
    // 0x80803200: j           L_8080319C
    // 0x80803204: sra         $s2, $at, 1
    ctx->r18 = S32(SIGNED(ctx->r1) >> 1);
        goto L_8080319C;
    // 0x80803204: sra         $s2, $at, 1
    ctx->r18 = S32(SIGNED(ctx->r1) >> 1);
L_80803208:
    // 0x80803208: lw          $s0, 0x28($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X28);
    // 0x8080320C: lw          $s1, 0x2C($sp)
    ctx->r17 = MEM_W(ctx->r29, 0X2C);
    // 0x80803210: lw          $s2, 0x30($sp)
    ctx->r18 = MEM_W(ctx->r29, 0X30);
    // 0x80803214: lw          $s3, 0x34($sp)
    ctx->r19 = MEM_W(ctx->r29, 0X34);
    // 0x80803218: lw          $s4, 0x38($sp)
    ctx->r20 = MEM_W(ctx->r29, 0X38);
    // 0x8080321C: lw          $s5, 0x3C($sp)
    ctx->r21 = MEM_W(ctx->r29, 0X3C);
    // 0x80803220: lw          $s6, 0x40($sp)
    ctx->r22 = MEM_W(ctx->r29, 0X40);
    // 0x80803224: lw          $s7, 0x44($sp)
    ctx->r23 = MEM_W(ctx->r29, 0X44);
    // 0x80803228: lw          $fp, 0x48($sp)
    ctx->r30 = MEM_W(ctx->r29, 0X48);
    // 0x8080322C: lw          $ra, 0x4C($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X4C);
    // 0x80803230: ldc1        $f20, 0x50($sp)
    CHECK_FR(ctx, 20);
    ctx->f20.u64 = LD(ctx->r29, 0X50);
    // 0x80803234: ldc1        $f22, 0x58($sp)
    CHECK_FR(ctx, 22);
    ctx->f22.u64 = LD(ctx->r29, 0X58);
    // 0x80803238: jr          $ra
    // 0x8080323C: addiu       $sp, $sp, 0x60
    ctx->r29 = ADD32(ctx->r29, 0X60);
    return;
    // 0x8080323C: addiu       $sp, $sp, 0x60
    ctx->r29 = ADD32(ctx->r29, 0X60);
;}
RECOMP_FUNC void func_80022EC0_23AC0(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x80803AB0: lui         $v0, 0x8016
    ctx->r2 = S32(0X8016 << 16);
    // 0x80803AB4: lw          $at, -0x3A34($v0)
    ctx->r1 = MEM_W(ctx->r2, -0X3A34);
    // 0x80803AB8: addiu       $v1, $at, 0x8
    ctx->r3 = ADD32(ctx->r1, 0X8);
    // 0x80803ABC: sw          $v1, -0x3A34($v0)
    MEM_W(-0X3A34, ctx->r2) = ctx->r3;
    // 0x80803AC0: lui         $v1, 0x8007
    ctx->r3 = S32(0X8007 << 16);
    // 0x80803AC4: addiu       $v1, $v1, -0x2F10
    ctx->r3 = ADD32(ctx->r3, -0X2F10);
    // 0x80803AC8: sw          $v1, 0x4($at)
    MEM_W(0X4, ctx->r1) = ctx->r3;
    // 0x80803ACC: lui         $v1, 0x600
    ctx->r3 = S32(0X600 << 16);
    // 0x80803AD0: sw          $v1, 0x0($at)
    MEM_W(0X0, ctx->r1) = ctx->r3;
    // 0x80803AD4: lhu         $v1, 0xE($a0)
    ctx->r3 = MEM_HU(ctx->r4, 0XE);
    // 0x80803AD8: andi        $at, $v1, 0x10
    ctx->r1 = ctx->r3 & 0X10;
    // 0x80803ADC: bne         $at, $zero, L_80803B50
    if (ctx->r1 != 0) {
        // 0x80803AE0: nop
    
            goto L_80803B50;
    }
    // 0x80803AE0: nop

    // 0x80803AE4: andi        $at, $v1, 0x20
    ctx->r1 = ctx->r3 & 0X20;
    // 0x80803AE8: beq         $at, $zero, L_80803C1C
    if (ctx->r1 == 0) {
        // 0x80803AEC: nop
    
            goto L_80803C1C;
    }
    // 0x80803AEC: nop

    // 0x80803AF0: lui         $at, 0x8016
    ctx->r1 = S32(0X8016 << 16);
    // 0x80803AF4: lw          $v0, -0x3A34($at)
    ctx->r2 = MEM_W(ctx->r1, -0X3A34);
    // 0x80803AF8: addiu       $v1, $v0, 0x8
    ctx->r3 = ADD32(ctx->r2, 0X8);
    // 0x80803AFC: sw          $v1, -0x3A34($at)
    MEM_W(-0X3A34, ctx->r1) = ctx->r3;
    // 0x80803B00: lui         $v1, 0xF0A
    ctx->r3 = S32(0XF0A << 16);
    // 0x80803B04: ori         $v1, $v1, 0x7008
    ctx->r3 = ctx->r3 | 0X7008;
    // 0x80803B08: sw          $v1, 0x4($v0)
    MEM_W(0X4, ctx->r2) = ctx->r3;
    // 0x80803B0C: lui         $v1, 0xB900
    ctx->r3 = S32(0XB900 << 16);
    // 0x80803B10: ori         $a1, $v1, 0x31D
    ctx->r5 = ctx->r3 | 0X31D;
    // 0x80803B14: sw          $a1, 0x0($v0)
    MEM_W(0X0, ctx->r2) = ctx->r5;
    // 0x80803B18: ori         $v0, $v1, 0x2
    ctx->r2 = ctx->r3 | 0X2;
    // 0x80803B1C: lw          $v1, -0x3A34($at)
    ctx->r3 = MEM_W(ctx->r1, -0X3A34);
    // 0x80803B20: addiu       $a1, $v1, 0x8
    ctx->r5 = ADD32(ctx->r3, 0X8);
    // 0x80803B24: addiu       $a2, $zero, 0x1
    ctx->r6 = ADD32(0, 0X1);
    // 0x80803B28: lui         $a3, 0xF900
    ctx->r7 = S32(0XF900 << 16);
    // 0x80803B2C: sw          $a1, -0x3A34($at)
    MEM_W(-0X3A34, ctx->r1) = ctx->r5;
    // 0x80803B30: sw          $a2, 0x4($v1)
    MEM_W(0X4, ctx->r3) = ctx->r6;
    // 0x80803B34: sw          $v0, 0x0($v1)
    MEM_W(0X0, ctx->r3) = ctx->r2;
    // 0x80803B38: lw          $v0, -0x3A34($at)
    ctx->r2 = MEM_W(ctx->r1, -0X3A34);
    // 0x80803B3C: addiu       $v1, $v0, 0x8
    ctx->r3 = ADD32(ctx->r2, 0X8);
    // 0x80803B40: sw          $v1, -0x3A34($at)
    MEM_W(-0X3A34, ctx->r1) = ctx->r3;
    // 0x80803B44: sw          $a2, 0x4($v0)
    MEM_W(0X4, ctx->r2) = ctx->r6;
    // 0x80803B48: j           L_80803C1C
    // 0x80803B4C: sw          $a3, 0x0($v0)
    MEM_W(0X0, ctx->r2) = ctx->r7;
        goto L_80803C1C;
    // 0x80803B4C: sw          $a3, 0x0($v0)
    MEM_W(0X0, ctx->r2) = ctx->r7;
L_80803B50:
    // 0x80803B50: lw          $at, -0x3A34($v0)
    ctx->r1 = MEM_W(ctx->r2, -0X3A34);
    // 0x80803B54: addiu       $v1, $at, 0x8
    ctx->r3 = ADD32(ctx->r1, 0X8);
    // 0x80803B58: sw          $v1, -0x3A34($v0)
    MEM_W(-0X3A34, ctx->r2) = ctx->r3;
    // 0x80803B5C: lui         $v1, 0xFA00
    ctx->r3 = S32(0XFA00 << 16);
    // 0x80803B60: sw          $v1, 0x0($at)
    MEM_W(0X0, ctx->r1) = ctx->r3;
    // 0x80803B64: lbu         $v1, 0x2C($a0)
    ctx->r3 = MEM_BU(ctx->r4, 0X2C);
    // 0x80803B68: addiu       $a1, $zero, -0x100
    ctx->r5 = ADD32(0, -0X100);
    // 0x80803B6C: or          $a1, $v1, $a1
    ctx->r5 = ctx->r3 | ctx->r5;
    // 0x80803B70: lui         $v1, 0xB900
    ctx->r3 = S32(0XB900 << 16);
    // 0x80803B74: sw          $a1, 0x4($at)
    MEM_W(0X4, ctx->r1) = ctx->r5;
    // 0x80803B78: ori         $at, $v1, 0x31D
    ctx->r1 = ctx->r3 | 0X31D;
    // 0x80803B7C: lui         $a1, 0x50
    ctx->r5 = S32(0X50 << 16);
    // 0x80803B80: ori         $a1, $a1, 0x4240
    ctx->r5 = ctx->r5 | 0X4240;
    // 0x80803B84: lw          $a2, -0x3A34($v0)
    ctx->r6 = MEM_W(ctx->r2, -0X3A34);
    // 0x80803B88: addiu       $a3, $a2, 0x8
    ctx->r7 = ADD32(ctx->r6, 0X8);
    // 0x80803B8C: sw          $a3, -0x3A34($v0)
    MEM_W(-0X3A34, ctx->r2) = ctx->r7;
    // 0x80803B90: sw          $a1, 0x4($a2)
    MEM_W(0X4, ctx->r6) = ctx->r5;
    // 0x80803B94: sw          $at, 0x0($a2)
    MEM_W(0X0, ctx->r6) = ctx->r1;
    // 0x80803B98: lhu         $at, 0xE($a0)
    ctx->r1 = MEM_HU(ctx->r4, 0XE);
    // 0x80803B9C: lw          $a1, -0x3A34($v0)
    ctx->r5 = MEM_W(ctx->r2, -0X3A34);
    // 0x80803BA0: addiu       $a2, $a1, 0x8
    ctx->r6 = ADD32(ctx->r5, 0X8);
    // 0x80803BA4: andi        $at, $at, 0x20
    ctx->r1 = ctx->r1 & 0X20;
    // 0x80803BA8: bne         $at, $zero, L_80803BCC
    if (ctx->r1 != 0) {
        // 0x80803BAC: sw          $a2, -0x3A34($v0)
        MEM_W(-0X3A34, ctx->r2) = ctx->r6;
            goto L_80803BCC;
    }
    // 0x80803BAC: sw          $a2, -0x3A34($v0)
    MEM_W(-0X3A34, ctx->r2) = ctx->r6;
    // 0x80803BB0: lui         $at, 0xFFFC
    ctx->r1 = S32(0XFFFC << 16);
    // 0x80803BB4: ori         $at, $at, 0xF67B
    ctx->r1 = ctx->r1 | 0XF67B;
    // 0x80803BB8: sw          $at, 0x4($a1)
    MEM_W(0X4, ctx->r5) = ctx->r1;
    // 0x80803BBC: lui         $at, 0xFCFF
    ctx->r1 = S32(0XFCFF << 16);
    // 0x80803BC0: ori         $at, $at, 0xFFFF
    ctx->r1 = ctx->r1 | 0XFFFF;
    // 0x80803BC4: j           L_80803C1C
    // 0x80803BC8: sw          $at, 0x0($a1)
    MEM_W(0X0, ctx->r5) = ctx->r1;
        goto L_80803C1C;
    // 0x80803BC8: sw          $at, 0x0($a1)
    MEM_W(0X0, ctx->r5) = ctx->r1;
L_80803BCC:
    // 0x80803BCC: lui         $at, 0xFF2C
    ctx->r1 = S32(0XFF2C << 16);
    // 0x80803BD0: ori         $at, $at, 0xFE7F
    ctx->r1 = ctx->r1 | 0XFE7F;
    // 0x80803BD4: sw          $at, 0x4($a1)
    MEM_W(0X4, ctx->r5) = ctx->r1;
    // 0x80803BD8: lui         $at, 0xFCFF
    ctx->r1 = S32(0XFCFF << 16);
    // 0x80803BDC: ori         $at, $at, 0x97FF
    ctx->r1 = ctx->r1 | 0X97FF;
    // 0x80803BE0: sw          $at, 0x0($a1)
    MEM_W(0X0, ctx->r5) = ctx->r1;
    // 0x80803BE4: lui         $at, 0x8016
    ctx->r1 = S32(0X8016 << 16);
    // 0x80803BE8: lw          $v0, -0x3A34($at)
    ctx->r2 = MEM_W(ctx->r1, -0X3A34);
    // 0x80803BEC: addiu       $a1, $v0, 0x8
    ctx->r5 = ADD32(ctx->r2, 0X8);
    // 0x80803BF0: sw          $a1, -0x3A34($at)
    MEM_W(-0X3A34, ctx->r1) = ctx->r5;
    // 0x80803BF4: addiu       $a1, $zero, 0x1
    ctx->r5 = ADD32(0, 0X1);
    // 0x80803BF8: sw          $a1, 0x4($v0)
    MEM_W(0X4, ctx->r2) = ctx->r5;
    // 0x80803BFC: ori         $v1, $v1, 0x2
    ctx->r3 = ctx->r3 | 0X2;
    // 0x80803C00: sw          $v1, 0x0($v0)
    MEM_W(0X0, ctx->r2) = ctx->r3;
    // 0x80803C04: lui         $v0, 0xF900
    ctx->r2 = S32(0XF900 << 16);
    // 0x80803C08: lw          $v1, -0x3A34($at)
    ctx->r3 = MEM_W(ctx->r1, -0X3A34);
    // 0x80803C0C: addiu       $a2, $v1, 0x8
    ctx->r6 = ADD32(ctx->r3, 0X8);
    // 0x80803C10: sw          $a2, -0x3A34($at)
    MEM_W(-0X3A34, ctx->r1) = ctx->r6;
    // 0x80803C14: sw          $a1, 0x4($v1)
    MEM_W(0X4, ctx->r3) = ctx->r5;
    // 0x80803C18: sw          $v0, 0x0($v1)
    MEM_W(0X0, ctx->r3) = ctx->r2;
L_80803C1C:
    // 0x80803C1C: lhu         $v1, 0xE($a0)
    ctx->r3 = MEM_HU(ctx->r4, 0XE);
    // 0x80803C20: andi        $at, $v1, 0x1
    ctx->r1 = ctx->r3 & 0X1;
    // 0x80803C24: bne         $at, $zero, L_80803C38
    if (ctx->r1 != 0) {
        // 0x80803C28: nop
    
            goto L_80803C38;
    }
    // 0x80803C28: nop

    // 0x80803C2C: lui         $at, 0xBA00
    ctx->r1 = S32(0XBA00 << 16);
    // 0x80803C30: j           L_80803CE4
    // 0x80803C34: ori         $v1, $at, 0xE02
    ctx->r3 = ctx->r1 | 0XE02;
        goto L_80803CE4;
    // 0x80803C34: ori         $v1, $at, 0xE02
    ctx->r3 = ctx->r1 | 0XE02;
L_80803C38:
    // 0x80803C38: lui         $v0, 0x8016
    ctx->r2 = S32(0X8016 << 16);
    // 0x80803C3C: lw          $at, -0x3A34($v0)
    ctx->r1 = MEM_W(ctx->r2, -0X3A34);
    // 0x80803C40: addiu       $a1, $at, 0x8
    ctx->r5 = ADD32(ctx->r1, 0X8);
    // 0x80803C44: sw          $a1, -0x3A34($v0)
    MEM_W(-0X3A34, ctx->r2) = ctx->r5;
    // 0x80803C48: lui         $a1, 0xFD10
    ctx->r5 = S32(0XFD10 << 16);
    // 0x80803C4C: sw          $a1, 0x0($at)
    MEM_W(0X0, ctx->r1) = ctx->r5;
    // 0x80803C50: lw          $a0, 0x3C($a0)
    ctx->r4 = MEM_W(ctx->r4, 0X3C);
    // 0x80803C54: sw          $a0, 0x4($at)
    MEM_W(0X4, ctx->r1) = ctx->r4;
    // 0x80803C58: andi        $at, $v1, 0x8
    ctx->r1 = ctx->r3 & 0X8;
    // 0x80803C5C: sltiu       $at, $at, 0x1
    ctx->r1 = ctx->r1 < 0X1 ? 1 : 0;
    // 0x80803C60: lui         $v1, 0xF500
    ctx->r3 = S32(0XF500 << 16);
    // 0x80803C64: lui         $a2, 0xE800
    ctx->r6 = S32(0XE800 << 16);
    // 0x80803C68: bne         $at, $zero, L_80803C7C
    if (ctx->r1 != 0) {
        // 0x80803C6C: ori         $a1, $v1, 0x100
        ctx->r5 = ctx->r3 | 0X100;
            goto L_80803C7C;
    }
    // 0x80803C6C: ori         $a1, $v1, 0x100
    ctx->r5 = ctx->r3 | 0X100;
    // 0x80803C70: lui         $at, 0x73F
    ctx->r1 = S32(0X73F << 16);
    // 0x80803C74: j           L_80803C84
    // 0x80803C78: ori         $a0, $at, 0xC000
    ctx->r4 = ctx->r1 | 0XC000;
        goto L_80803C84;
    // 0x80803C78: ori         $a0, $at, 0xC000
    ctx->r4 = ctx->r1 | 0XC000;
L_80803C7C:
    // 0x80803C7C: lui         $at, 0x703
    ctx->r1 = S32(0X703 << 16);
    // 0x80803C80: ori         $a0, $at, 0xC000
    ctx->r4 = ctx->r1 | 0XC000;
L_80803C84:
    // 0x80803C84: lui         $v1, 0xE700
    ctx->r3 = S32(0XE700 << 16);
    // 0x80803C88: lui         $at, 0xE600
    ctx->r1 = S32(0XE600 << 16);
    // 0x80803C8C: lui         $a3, 0x700
    ctx->r7 = S32(0X700 << 16);
    // 0x80803C90: lui         $t0, 0xF000
    ctx->r8 = S32(0XF000 << 16);
    // 0x80803C94: lw          $t1, -0x3A34($v0)
    ctx->r9 = MEM_W(ctx->r2, -0X3A34);
    // 0x80803C98: addiu       $t2, $t1, 0x8
    ctx->r10 = ADD32(ctx->r9, 0X8);
    // 0x80803C9C: sw          $t2, -0x3A34($v0)
    MEM_W(-0X3A34, ctx->r2) = ctx->r10;
    // 0x80803CA0: sw          $a2, 0x0($t1)
    MEM_W(0X0, ctx->r9) = ctx->r6;
    // 0x80803CA4: sw          $zero, 0x4($t1)
    MEM_W(0X4, ctx->r9) = 0;
    // 0x80803CA8: lw          $a2, -0x3A34($v0)
    ctx->r6 = MEM_W(ctx->r2, -0X3A34);
    // 0x80803CAC: addiu       $t1, $a2, 0x8
    ctx->r9 = ADD32(ctx->r6, 0X8);
    // 0x80803CB0: sw          $t1, -0x3A34($v0)
    MEM_W(-0X3A34, ctx->r2) = ctx->r9;
    // 0x80803CB4: sw          $a3, 0x4($a2)
    MEM_W(0X4, ctx->r6) = ctx->r7;
    // 0x80803CB8: sw          $a1, 0x0($a2)
    MEM_W(0X0, ctx->r6) = ctx->r5;
    // 0x80803CBC: lw          $a1, -0x3A34($v0)
    ctx->r5 = MEM_W(ctx->r2, -0X3A34);
    // 0x80803CC0: addiu       $a2, $a1, 0x8
    ctx->r6 = ADD32(ctx->r5, 0X8);
    // 0x80803CC4: sw          $a2, -0x3A34($v0)
    MEM_W(-0X3A34, ctx->r2) = ctx->r6;
    // 0x80803CC8: sw          $at, 0x0($a1)
    MEM_W(0X0, ctx->r5) = ctx->r1;
    // 0x80803CCC: sw          $zero, 0x4($a1)
    MEM_W(0X4, ctx->r5) = 0;
    // 0x80803CD0: lw          $at, -0x3A34($v0)
    ctx->r1 = MEM_W(ctx->r2, -0X3A34);
    // 0x80803CD4: addiu       $a1, $at, 0x8
    ctx->r5 = ADD32(ctx->r1, 0X8);
    // 0x80803CD8: sw          $a1, -0x3A34($v0)
    MEM_W(-0X3A34, ctx->r2) = ctx->r5;
    // 0x80803CDC: sw          $a0, 0x4($at)
    MEM_W(0X4, ctx->r1) = ctx->r4;
    // 0x80803CE0: sw          $t0, 0x0($at)
    MEM_W(0X0, ctx->r1) = ctx->r8;
L_80803CE4:
    // 0x80803CE4: lui         $at, 0x8016
    ctx->r1 = S32(0X8016 << 16);
    // 0x80803CE8: lw          $v0, -0x3A34($at)
    ctx->r2 = MEM_W(ctx->r1, -0X3A34);
    // 0x80803CEC: addiu       $a0, $v0, 0x8
    ctx->r4 = ADD32(ctx->r2, 0X8);
    // 0x80803CF0: sw          $a0, -0x3A34($at)
    MEM_W(-0X3A34, ctx->r1) = ctx->r4;
    // 0x80803CF4: sw          $v1, 0x0($v0)
    MEM_W(0X0, ctx->r2) = ctx->r3;
    // 0x80803CF8: jr          $ra
    // 0x80803CFC: sw          $zero, 0x4($v0)
    MEM_W(0X4, ctx->r2) = 0;
    return;
    // 0x80803CFC: sw          $zero, 0x4($v0)
    MEM_W(0X4, ctx->r2) = 0;
;}
RECOMP_FUNC void func_80022500_23100(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x80803E24: addiu       $sp, $sp, -0x20
    ctx->r29 = ADD32(ctx->r29, -0X20);
    // 0x80803E28: sw          $s6, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->r22;
    // 0x80803E2C: sw          $s5, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r21;
    // 0x80803E30: sw          $s4, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r20;
    // 0x80803E34: sw          $s3, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r19;
    // 0x80803E38: sw          $s2, 0xC($sp)
    MEM_W(0XC, ctx->r29) = ctx->r18;
    // 0x80803E3C: sw          $s1, 0x8($sp)
    MEM_W(0X8, ctx->r29) = ctx->r17;
    // 0x80803E40: sw          $s0, 0x4($sp)
    MEM_W(0X4, ctx->r29) = ctx->r16;
    // 0x80803E44: lw          $t2, 0x38($sp)
    ctx->r10 = MEM_W(ctx->r29, 0X38);
    // 0x80803E48: lhu         $t1, 0xE($t2)
    ctx->r9 = MEM_HU(ctx->r10, 0XE);
    // 0x80803E4C: andi        $at, $t1, 0x1
    ctx->r1 = ctx->r9 & 0X1;
    // 0x80803E50: sltiu       $at, $at, 0x1
    ctx->r1 = ctx->r1 < 0X1 ? 1 : 0;
    // 0x80803E54: bne         $at, $zero, L_80803E64
    if (ctx->r1 != 0) {
        // 0x80803E58: nop
    
            goto L_80803E64;
    }
    // 0x80803E58: nop

    // 0x80803E5C: j           L_80803E74
    // 0x80803E60: lui         $t3, 0x40
    ctx->r11 = S32(0X40 << 16);
        goto L_80803E74;
    // 0x80803E60: lui         $t3, 0x40
    ctx->r11 = S32(0X40 << 16);
L_80803E64:
    // 0x80803E64: sll         $at, $t1, 30
    ctx->r1 = S32(ctx->r9 << 30);
    // 0x80803E68: sra         $at, $at, 31
    ctx->r1 = S32(SIGNED(ctx->r1) >> 31);
    // 0x80803E6C: lui         $v0, 0x60
    ctx->r2 = S32(0X60 << 16);
    // 0x80803E70: and         $t3, $at, $v0
    ctx->r11 = ctx->r1 & ctx->r2;
L_80803E74:
    // 0x80803E74: andi        $at, $t1, 0x4
    ctx->r1 = ctx->r9 & 0X4;
    // 0x80803E78: lw          $v0, 0x34($sp)
    ctx->r2 = MEM_W(ctx->r29, 0X34);
    // 0x80803E7C: lw          $v1, 0x30($sp)
    ctx->r3 = MEM_W(ctx->r29, 0X30);
    // 0x80803E80: bne         $at, $zero, L_80803FC8
    if (ctx->r1 != 0) {
        // 0x80803E84: nop
    
            goto L_80803FC8;
    }
    // 0x80803E84: nop

    // 0x80803E88: lui         $t0, 0x8016
    ctx->r8 = S32(0X8016 << 16);
    // 0x80803E8C: lw          $t4, -0x3A34($t0)
    ctx->r12 = MEM_W(ctx->r8, -0X3A34);
    // 0x80803E90: addiu       $at, $t4, 0x8
    ctx->r1 = ADD32(ctx->r12, 0X8);
    // 0x80803E94: sw          $at, -0x3A34($t0)
    MEM_W(-0X3A34, ctx->r8) = ctx->r1;
    // 0x80803E98: lhu         $at, 0x10($t2)
    ctx->r1 = MEM_HU(ctx->r10, 0X10);
    // 0x80803E9C: addiu       $at, $at, -0x1
    ctx->r1 = ADD32(ctx->r1, -0X1);
    // 0x80803EA0: andi        $t5, $at, 0xFFF
    ctx->r13 = ctx->r1 & 0XFFF;
    // 0x80803EA4: andi        $at, $t1, 0x8
    ctx->r1 = ctx->r9 & 0X8;
    // 0x80803EA8: bne         $at, $zero, L_80804124
    if (ctx->r1 != 0) {
        // 0x80803EAC: nop
    
            goto L_80804124;
    }
    // 0x80803EAC: nop

    // 0x80803EB0: lui         $at, 0xFD10
    ctx->r1 = S32(0XFD10 << 16);
    // 0x80803EB4: or          $at, $t5, $at
    ctx->r1 = ctx->r13 | ctx->r1;
    // 0x80803EB8: sw          $at, 0x0($t4)
    MEM_W(0X0, ctx->r12) = ctx->r1;
    // 0x80803EBC: addu        $at, $a2, $v1
    ctx->r1 = ADD32(ctx->r6, ctx->r3);
    // 0x80803EC0: lw          $t1, 0x38($t2)
    ctx->r9 = MEM_W(ctx->r10, 0X38);
    // 0x80803EC4: sw          $t1, 0x4($t4)
    MEM_W(0X4, ctx->r12) = ctx->r9;
    // 0x80803EC8: sll         $at, $at, 14
    ctx->r1 = S32(ctx->r1 << 14);
    // 0x80803ECC: addu        $t1, $v0, $a3
    ctx->r9 = ADD32(ctx->r2, ctx->r7);
    // 0x80803ED0: sll         $t1, $t1, 2
    ctx->r9 = S32(ctx->r9 << 2);
    // 0x80803ED4: lui         $t2, 0xFF
    ctx->r10 = S32(0XFF << 16);
    // 0x80803ED8: ori         $t2, $t2, 0xC000
    ctx->r10 = ctx->r10 | 0XC000;
    // 0x80803EDC: sll         $t3, $a2, 14
    ctx->r11 = S32(ctx->r6 << 14);
    // 0x80803EE0: addiu       $t1, $t1, 0xFFC
    ctx->r9 = ADD32(ctx->r9, 0XFFC);
    // 0x80803EE4: addiu       $at, $at, -0x4000
    ctx->r1 = ADD32(ctx->r1, -0X4000);
    // 0x80803EE8: and         $t3, $t3, $t2
    ctx->r11 = ctx->r11 & ctx->r10;
    // 0x80803EEC: sll         $t4, $a3, 2
    ctx->r12 = S32(ctx->r7 << 2);
    // 0x80803EF0: lw          $t5, -0x3A34($t0)
    ctx->r13 = MEM_W(ctx->r8, -0X3A34);
    // 0x80803EF4: andi        $t4, $t4, 0xFFC
    ctx->r12 = ctx->r12 & 0XFFC;
    // 0x80803EF8: lui         $t6, 0x708
    ctx->r14 = S32(0X708 << 16);
    // 0x80803EFC: lui         $t7, 0x3
    ctx->r15 = S32(0X3 << 16);
    // 0x80803F00: or          $t3, $t4, $t3
    ctx->r11 = ctx->r12 | ctx->r11;
    // 0x80803F04: and         $at, $at, $t2
    ctx->r1 = ctx->r1 & ctx->r10;
    // 0x80803F08: andi        $t1, $t1, 0xFFC
    ctx->r9 = ctx->r9 & 0XFFC;
    // 0x80803F0C: ori         $t2, $t7, 0xFE00
    ctx->r10 = ctx->r15 | 0XFE00;
    // 0x80803F10: sll         $t4, $v1, 7
    ctx->r12 = S32(ctx->r3 << 7);
    // 0x80803F14: ori         $t6, $t6, 0x200
    ctx->r14 = ctx->r14 | 0X200;
    // 0x80803F18: addiu       $t7, $t5, 0x8
    ctx->r15 = ADD32(ctx->r13, 0X8);
    // 0x80803F1C: lui         $t8, 0x8
    ctx->r24 = S32(0X8 << 16);
    // 0x80803F20: lui         $t9, 0xF200
    ctx->r25 = S32(0XF200 << 16);
    // 0x80803F24: lui         $s0, 0xF400
    ctx->r16 = S32(0XF400 << 16);
    // 0x80803F28: or          $t1, $t1, $at
    ctx->r9 = ctx->r9 | ctx->r1;
    // 0x80803F2C: lui         $at, 0x700
    ctx->r1 = S32(0X700 << 16);
    // 0x80803F30: lui         $s1, 0xE600
    ctx->r17 = S32(0XE600 << 16);
    // 0x80803F34: or          $s0, $t3, $s0
    ctx->r16 = ctx->r11 | ctx->r16;
    // 0x80803F38: or          $t3, $t3, $t9
    ctx->r11 = ctx->r11 | ctx->r25;
    // 0x80803F3C: ori         $t8, $t8, 0x200
    ctx->r24 = ctx->r24 | 0X200;
    // 0x80803F40: lui         $t9, 0xE700
    ctx->r25 = S32(0XE700 << 16);
    // 0x80803F44: sw          $t7, -0x3A34($t0)
    MEM_W(-0X3A34, ctx->r8) = ctx->r15;
    // 0x80803F48: sw          $t6, 0x4($t5)
    MEM_W(0X4, ctx->r13) = ctx->r14;
    // 0x80803F4C: addiu       $t4, $t4, 0x1C0
    ctx->r12 = ADD32(ctx->r12, 0X1C0);
    // 0x80803F50: and         $t2, $t4, $t2
    ctx->r10 = ctx->r12 & ctx->r10;
    // 0x80803F54: lui         $t4, 0xF510
    ctx->r12 = S32(0XF510 << 16);
    // 0x80803F58: or          $t2, $t2, $t4
    ctx->r10 = ctx->r10 | ctx->r12;
    // 0x80803F5C: sw          $t2, 0x0($t5)
    MEM_W(0X0, ctx->r13) = ctx->r10;
    // 0x80803F60: lw          $t4, -0x3A34($t0)
    ctx->r12 = MEM_W(ctx->r8, -0X3A34);
    // 0x80803F64: addiu       $t5, $t4, 0x8
    ctx->r13 = ADD32(ctx->r12, 0X8);
    // 0x80803F68: sw          $t5, -0x3A34($t0)
    MEM_W(-0X3A34, ctx->r8) = ctx->r13;
    // 0x80803F6C: sw          $s1, 0x0($t4)
    MEM_W(0X0, ctx->r12) = ctx->r17;
    // 0x80803F70: sw          $zero, 0x4($t4)
    MEM_W(0X4, ctx->r12) = 0;
    // 0x80803F74: or          $at, $t1, $at
    ctx->r1 = ctx->r9 | ctx->r1;
    // 0x80803F78: lw          $t4, -0x3A34($t0)
    ctx->r12 = MEM_W(ctx->r8, -0X3A34);
    // 0x80803F7C: addiu       $t5, $t4, 0x8
    ctx->r13 = ADD32(ctx->r12, 0X8);
    // 0x80803F80: sw          $t5, -0x3A34($t0)
    MEM_W(-0X3A34, ctx->r8) = ctx->r13;
    // 0x80803F84: sw          $at, 0x4($t4)
    MEM_W(0X4, ctx->r12) = ctx->r1;
    // 0x80803F88: sw          $s0, 0x0($t4)
    MEM_W(0X0, ctx->r12) = ctx->r16;
    // 0x80803F8C: lw          $at, -0x3A34($t0)
    ctx->r1 = MEM_W(ctx->r8, -0X3A34);
    // 0x80803F90: addiu       $t4, $at, 0x8
    ctx->r12 = ADD32(ctx->r1, 0X8);
    // 0x80803F94: sw          $t4, -0x3A34($t0)
    MEM_W(-0X3A34, ctx->r8) = ctx->r12;
    // 0x80803F98: sw          $t9, 0x0($at)
    MEM_W(0X0, ctx->r1) = ctx->r25;
    // 0x80803F9C: sw          $zero, 0x4($at)
    MEM_W(0X4, ctx->r1) = 0;
    // 0x80803FA0: lw          $at, -0x3A34($t0)
    ctx->r1 = MEM_W(ctx->r8, -0X3A34);
    // 0x80803FA4: addiu       $t4, $at, 0x8
    ctx->r12 = ADD32(ctx->r1, 0X8);
    // 0x80803FA8: sw          $t4, -0x3A34($t0)
    MEM_W(-0X3A34, ctx->r8) = ctx->r12;
    // 0x80803FAC: sw          $t8, 0x4($at)
    MEM_W(0X4, ctx->r1) = ctx->r24;
    // 0x80803FB0: sw          $t2, 0x0($at)
    MEM_W(0X0, ctx->r1) = ctx->r10;
    // 0x80803FB4: lw          $t2, -0x3A34($t0)
    ctx->r10 = MEM_W(ctx->r8, -0X3A34);
    // 0x80803FB8: addiu       $at, $t2, 0x8
    ctx->r1 = ADD32(ctx->r10, 0X8);
    // 0x80803FBC: sw          $at, -0x3A34($t0)
    MEM_W(-0X3A34, ctx->r8) = ctx->r1;
    // 0x80803FC0: j           L_80804240
    // 0x80803FC4: sw          $t3, 0x0($t2)
    MEM_W(0X0, ctx->r10) = ctx->r11;
        goto L_80804240;
    // 0x80803FC4: sw          $t3, 0x0($t2)
    MEM_W(0X0, ctx->r10) = ctx->r11;
L_80803FC8:
    // 0x80803FC8: addu        $t0, $v0, $a3
    ctx->r8 = ADD32(ctx->r2, ctx->r7);
    // 0x80803FCC: addu        $t1, $a2, $v1
    ctx->r9 = ADD32(ctx->r6, ctx->r3);
    // 0x80803FD0: lui         $at, 0x8016
    ctx->r1 = S32(0X8016 << 16);
    // 0x80803FD4: lw          $t3, -0x3A34($at)
    ctx->r11 = MEM_W(ctx->r1, -0X3A34);
    // 0x80803FD8: addiu       $t4, $t3, 0x8
    ctx->r12 = ADD32(ctx->r11, 0X8);
    // 0x80803FDC: sw          $t4, -0x3A34($at)
    MEM_W(-0X3A34, ctx->r1) = ctx->r12;
    // 0x80803FE0: addiu       $t1, $t1, -0x1
    ctx->r9 = ADD32(ctx->r9, -0X1);
    // 0x80803FE4: sll         $t0, $t0, 2
    ctx->r8 = S32(ctx->r8 << 2);
    // 0x80803FE8: lui         $t4, 0xFF
    ctx->r12 = S32(0XFF << 16);
    // 0x80803FEC: ori         $t5, $t4, 0xC000
    ctx->r13 = ctx->r12 | 0XC000;
    // 0x80803FF0: sll         $t6, $a2, 14
    ctx->r14 = S32(ctx->r6 << 14);
    // 0x80803FF4: ori         $t4, $t4, 0xE000
    ctx->r12 = ctx->r12 | 0XE000;
    // 0x80803FF8: sll         $t7, $a2, 13
    ctx->r15 = S32(ctx->r6 << 13);
    // 0x80803FFC: lui         $t8, 0x3
    ctx->r24 = S32(0X3 << 16);
    // 0x80804000: addiu       $t0, $t0, 0xFFC
    ctx->r8 = ADD32(ctx->r8, 0XFFC);
    // 0x80804004: sll         $t9, $t1, 14
    ctx->r25 = S32(ctx->r9 << 14);
    // 0x80804008: sll         $t1, $t1, 13
    ctx->r9 = S32(ctx->r9 << 13);
    // 0x8080400C: and         $t7, $t7, $t4
    ctx->r15 = ctx->r15 & ctx->r12;
    // 0x80804010: and         $t6, $t6, $t5
    ctx->r14 = ctx->r14 & ctx->r13;
    // 0x80804014: lhu         $s0, 0x10($t2)
    ctx->r16 = MEM_HU(ctx->r10, 0X10);
    // 0x80804018: srl         $s0, $s0, 1
    ctx->r16 = S32(U32(ctx->r16) >> 1);
    // 0x8080401C: ori         $t8, $t8, 0xFE00
    ctx->r24 = ctx->r24 | 0XFE00;
    // 0x80804020: sll         $s1, $v1, 5
    ctx->r17 = S32(ctx->r3 << 5);
    // 0x80804024: addiu       $s1, $s1, 0x1C0
    ctx->r17 = ADD32(ctx->r17, 0X1C0);
    // 0x80804028: sll         $s2, $a3, 2
    ctx->r18 = S32(ctx->r7 << 2);
    // 0x8080402C: andi        $s2, $s2, 0xFFC
    ctx->r18 = ctx->r18 & 0XFFC;
    // 0x80804030: or          $t6, $t6, $s2
    ctx->r14 = ctx->r14 | ctx->r18;
    // 0x80804034: or          $t7, $t7, $s2
    ctx->r15 = ctx->r15 | ctx->r18;
    // 0x80804038: and         $t8, $s1, $t8
    ctx->r24 = ctx->r17 & ctx->r24;
    // 0x8080403C: and         $t4, $t1, $t4
    ctx->r12 = ctx->r9 & ctx->r12;
    // 0x80804040: and         $t1, $t9, $t5
    ctx->r9 = ctx->r25 & ctx->r13;
    // 0x80804044: andi        $t0, $t0, 0xFFC
    ctx->r8 = ctx->r8 & 0XFFC;
    // 0x80804048: addiu       $t5, $s0, -0x1
    ctx->r13 = ADD32(ctx->r16, -0X1);
    // 0x8080404C: lui         $t9, 0x8
    ctx->r25 = S32(0X8 << 16);
    // 0x80804050: lui         $s0, 0xF540
    ctx->r16 = S32(0XF540 << 16);
    // 0x80804054: lui         $s1, 0x700
    ctx->r17 = S32(0X700 << 16);
    // 0x80804058: lui         $s2, 0xFD48
    ctx->r18 = S32(0XFD48 << 16);
    // 0x8080405C: lui         $s3, 0xF200
    ctx->r19 = S32(0XF200 << 16);
    // 0x80804060: lui         $s4, 0xF400
    ctx->r20 = S32(0XF400 << 16);
    // 0x80804064: lui         $s5, 0x708
    ctx->r21 = S32(0X708 << 16);
    // 0x80804068: lui         $s6, 0xF548
    ctx->r22 = S32(0XF548 << 16);
    // 0x8080406C: or          $t1, $t0, $t1
    ctx->r9 = ctx->r8 | ctx->r9;
    // 0x80804070: or          $t0, $t4, $t0
    ctx->r8 = ctx->r12 | ctx->r8;
    // 0x80804074: or          $t4, $t8, $s6
    ctx->r12 = ctx->r24 | ctx->r22;
    // 0x80804078: ori         $s5, $s5, 0x200
    ctx->r21 = ctx->r21 | 0X200;
    // 0x8080407C: or          $t7, $t7, $s4
    ctx->r15 = ctx->r15 | ctx->r20;
    // 0x80804080: or          $t6, $t6, $s3
    ctx->r14 = ctx->r14 | ctx->r19;
    // 0x80804084: or          $t8, $t8, $s0
    ctx->r24 = ctx->r24 | ctx->r16;
    // 0x80804088: ori         $t9, $t9, 0x200
    ctx->r25 = ctx->r25 | 0X200;
    // 0x8080408C: lui         $s0, 0xE700
    ctx->r16 = S32(0XE700 << 16);
    // 0x80804090: andi        $t5, $t5, 0xFFF
    ctx->r13 = ctx->r13 & 0XFFF;
    // 0x80804094: or          $t5, $t5, $s2
    ctx->r13 = ctx->r13 | ctx->r18;
    // 0x80804098: sw          $t5, 0x0($t3)
    MEM_W(0X0, ctx->r11) = ctx->r13;
    // 0x8080409C: lw          $t2, 0x38($t2)
    ctx->r10 = MEM_W(ctx->r10, 0X38);
    // 0x808040A0: sw          $t2, 0x4($t3)
    MEM_W(0X4, ctx->r11) = ctx->r10;
    // 0x808040A4: lw          $t2, -0x3A34($at)
    ctx->r10 = MEM_W(ctx->r1, -0X3A34);
    // 0x808040A8: or          $t0, $t0, $s1
    ctx->r8 = ctx->r8 | ctx->r17;
    // 0x808040AC: lui         $t3, 0xE600
    ctx->r11 = S32(0XE600 << 16);
    // 0x808040B0: addiu       $t5, $t2, 0x8
    ctx->r13 = ADD32(ctx->r10, 0X8);
    // 0x808040B4: sw          $t5, -0x3A34($at)
    MEM_W(-0X3A34, ctx->r1) = ctx->r13;
    // 0x808040B8: sw          $s5, 0x4($t2)
    MEM_W(0X4, ctx->r10) = ctx->r21;
    // 0x808040BC: sw          $t4, 0x0($t2)
    MEM_W(0X0, ctx->r10) = ctx->r12;
    // 0x808040C0: lw          $t2, -0x3A34($at)
    ctx->r10 = MEM_W(ctx->r1, -0X3A34);
    // 0x808040C4: addiu       $t4, $t2, 0x8
    ctx->r12 = ADD32(ctx->r10, 0X8);
    // 0x808040C8: sw          $t4, -0x3A34($at)
    MEM_W(-0X3A34, ctx->r1) = ctx->r12;
    // 0x808040CC: sw          $t3, 0x0($t2)
    MEM_W(0X0, ctx->r10) = ctx->r11;
    // 0x808040D0: sw          $zero, 0x4($t2)
    MEM_W(0X4, ctx->r10) = 0;
    // 0x808040D4: lw          $t2, -0x3A34($at)
    ctx->r10 = MEM_W(ctx->r1, -0X3A34);
    // 0x808040D8: addiu       $t3, $t2, 0x8
    ctx->r11 = ADD32(ctx->r10, 0X8);
    // 0x808040DC: sw          $t3, -0x3A34($at)
    MEM_W(-0X3A34, ctx->r1) = ctx->r11;
    // 0x808040E0: sw          $t0, 0x4($t2)
    MEM_W(0X4, ctx->r10) = ctx->r8;
    // 0x808040E4: sw          $t7, 0x0($t2)
    MEM_W(0X0, ctx->r10) = ctx->r15;
    // 0x808040E8: lw          $t0, -0x3A34($at)
    ctx->r8 = MEM_W(ctx->r1, -0X3A34);
    // 0x808040EC: addiu       $t2, $t0, 0x8
    ctx->r10 = ADD32(ctx->r8, 0X8);
    // 0x808040F0: sw          $t2, -0x3A34($at)
    MEM_W(-0X3A34, ctx->r1) = ctx->r10;
    // 0x808040F4: sw          $s0, 0x0($t0)
    MEM_W(0X0, ctx->r8) = ctx->r16;
    // 0x808040F8: sw          $zero, 0x4($t0)
    MEM_W(0X4, ctx->r8) = 0;
    // 0x808040FC: lw          $t0, -0x3A34($at)
    ctx->r8 = MEM_W(ctx->r1, -0X3A34);
    // 0x80804100: addiu       $t2, $t0, 0x8
    ctx->r10 = ADD32(ctx->r8, 0X8);
    // 0x80804104: sw          $t2, -0x3A34($at)
    MEM_W(-0X3A34, ctx->r1) = ctx->r10;
    // 0x80804108: sw          $t9, 0x4($t0)
    MEM_W(0X4, ctx->r8) = ctx->r25;
    // 0x8080410C: sw          $t8, 0x0($t0)
    MEM_W(0X0, ctx->r8) = ctx->r24;
    // 0x80804110: lw          $t2, -0x3A34($at)
    ctx->r10 = MEM_W(ctx->r1, -0X3A34);
    // 0x80804114: addiu       $t0, $t2, 0x8
    ctx->r8 = ADD32(ctx->r10, 0X8);
    // 0x80804118: sw          $t0, -0x3A34($at)
    MEM_W(-0X3A34, ctx->r1) = ctx->r8;
    // 0x8080411C: j           L_80804240
    // 0x80804120: sw          $t6, 0x0($t2)
    MEM_W(0X0, ctx->r10) = ctx->r14;
        goto L_80804240;
    // 0x80804120: sw          $t6, 0x0($t2)
    MEM_W(0X0, ctx->r10) = ctx->r14;
L_80804124:
    // 0x80804124: or          $at, $t3, $t5
    ctx->r1 = ctx->r11 | ctx->r13;
    // 0x80804128: lui         $t1, 0xFD08
    ctx->r9 = S32(0XFD08 << 16);
    // 0x8080412C: or          $at, $at, $t1
    ctx->r1 = ctx->r1 | ctx->r9;
    // 0x80804130: sw          $at, 0x0($t4)
    MEM_W(0X0, ctx->r12) = ctx->r1;
    // 0x80804134: addu        $at, $a2, $v1
    ctx->r1 = ADD32(ctx->r6, ctx->r3);
    // 0x80804138: sll         $at, $at, 14
    ctx->r1 = S32(ctx->r1 << 14);
    // 0x8080413C: addu        $t1, $v0, $a3
    ctx->r9 = ADD32(ctx->r2, ctx->r7);
    // 0x80804140: sll         $t1, $t1, 2
    ctx->r9 = S32(ctx->r9 << 2);
    // 0x80804144: lw          $t2, 0x38($t2)
    ctx->r10 = MEM_W(ctx->r10, 0X38);
    // 0x80804148: sw          $t2, 0x4($t4)
    MEM_W(0X4, ctx->r12) = ctx->r10;
    // 0x8080414C: addiu       $t1, $t1, 0xFFC
    ctx->r9 = ADD32(ctx->r9, 0XFFC);
    // 0x80804150: addiu       $at, $at, -0x4000
    ctx->r1 = ADD32(ctx->r1, -0X4000);
    // 0x80804154: lui         $t2, 0xFF
    ctx->r10 = S32(0XFF << 16);
    // 0x80804158: ori         $t2, $t2, 0xC000
    ctx->r10 = ctx->r10 | 0XC000;
    // 0x8080415C: sll         $t4, $a2, 14
    ctx->r12 = S32(ctx->r6 << 14);
    // 0x80804160: and         $t4, $t4, $t2
    ctx->r12 = ctx->r12 & ctx->r10;
    // 0x80804164: sll         $t5, $a3, 2
    ctx->r13 = S32(ctx->r7 << 2);
    // 0x80804168: andi        $t5, $t5, 0xFFC
    ctx->r13 = ctx->r13 & 0XFFC;
    // 0x8080416C: or          $t4, $t5, $t4
    ctx->r12 = ctx->r13 | ctx->r12;
    // 0x80804170: and         $at, $at, $t2
    ctx->r1 = ctx->r1 & ctx->r10;
    // 0x80804174: andi        $t1, $t1, 0xFFC
    ctx->r9 = ctx->r9 & 0XFFC;
    // 0x80804178: sll         $t2, $v1, 6
    ctx->r10 = S32(ctx->r3 << 6);
    // 0x8080417C: lui         $t5, 0x708
    ctx->r13 = S32(0X708 << 16);
    // 0x80804180: ori         $t5, $t5, 0x200
    ctx->r13 = ctx->r13 | 0X200;
    // 0x80804184: lw          $t6, -0x3A34($t0)
    ctx->r14 = MEM_W(ctx->r8, -0X3A34);
    // 0x80804188: lui         $t7, 0x8
    ctx->r15 = S32(0X8 << 16);
    // 0x8080418C: lui         $t8, 0xF200
    ctx->r24 = S32(0XF200 << 16);
    // 0x80804190: lui         $t9, 0xF400
    ctx->r25 = S32(0XF400 << 16);
    // 0x80804194: lui         $s0, 0x3
    ctx->r16 = S32(0X3 << 16);
    // 0x80804198: ori         $s0, $s0, 0xFE00
    ctx->r16 = ctx->r16 | 0XFE00;
    // 0x8080419C: addiu       $t2, $t2, 0x1C0
    ctx->r10 = ADD32(ctx->r10, 0X1C0);
    // 0x808041A0: or          $t1, $t1, $at
    ctx->r9 = ctx->r9 | ctx->r1;
    // 0x808041A4: lui         $at, 0x700
    ctx->r1 = S32(0X700 << 16);
    // 0x808041A8: or          $t9, $t4, $t9
    ctx->r25 = ctx->r12 | ctx->r25;
    // 0x808041AC: or          $t4, $t4, $t8
    ctx->r12 = ctx->r12 | ctx->r24;
    // 0x808041B0: ori         $t7, $t7, 0x200
    ctx->r15 = ctx->r15 | 0X200;
    // 0x808041B4: lui         $t8, 0xE700
    ctx->r24 = S32(0XE700 << 16);
    // 0x808041B8: addiu       $s1, $t6, 0x8
    ctx->r17 = ADD32(ctx->r14, 0X8);
    // 0x808041BC: sw          $s1, -0x3A34($t0)
    MEM_W(-0X3A34, ctx->r8) = ctx->r17;
    // 0x808041C0: sw          $t5, 0x4($t6)
    MEM_W(0X4, ctx->r14) = ctx->r13;
    // 0x808041C4: and         $t2, $t2, $s0
    ctx->r10 = ctx->r10 & ctx->r16;
    // 0x808041C8: or          $t2, $t2, $t3
    ctx->r10 = ctx->r10 | ctx->r11;
    // 0x808041CC: lui         $t3, 0xF508
    ctx->r11 = S32(0XF508 << 16);
    // 0x808041D0: or          $t2, $t2, $t3
    ctx->r10 = ctx->r10 | ctx->r11;
    // 0x808041D4: sw          $t2, 0x0($t6)
    MEM_W(0X0, ctx->r14) = ctx->r10;
    // 0x808041D8: lw          $t3, -0x3A34($t0)
    ctx->r11 = MEM_W(ctx->r8, -0X3A34);
    // 0x808041DC: addiu       $t5, $t3, 0x8
    ctx->r13 = ADD32(ctx->r11, 0X8);
    // 0x808041E0: sw          $t5, -0x3A34($t0)
    MEM_W(-0X3A34, ctx->r8) = ctx->r13;
    // 0x808041E4: or          $at, $t1, $at
    ctx->r1 = ctx->r9 | ctx->r1;
    // 0x808041E8: lui         $t5, 0xE600
    ctx->r13 = S32(0XE600 << 16);
    // 0x808041EC: sw          $t5, 0x0($t3)
    MEM_W(0X0, ctx->r11) = ctx->r13;
    // 0x808041F0: sw          $zero, 0x4($t3)
    MEM_W(0X4, ctx->r11) = 0;
    // 0x808041F4: lw          $t3, -0x3A34($t0)
    ctx->r11 = MEM_W(ctx->r8, -0X3A34);
    // 0x808041F8: addiu       $t5, $t3, 0x8
    ctx->r13 = ADD32(ctx->r11, 0X8);
    // 0x808041FC: sw          $t5, -0x3A34($t0)
    MEM_W(-0X3A34, ctx->r8) = ctx->r13;
    // 0x80804200: sw          $at, 0x4($t3)
    MEM_W(0X4, ctx->r11) = ctx->r1;
    // 0x80804204: sw          $t9, 0x0($t3)
    MEM_W(0X0, ctx->r11) = ctx->r25;
    // 0x80804208: lw          $at, -0x3A34($t0)
    ctx->r1 = MEM_W(ctx->r8, -0X3A34);
    // 0x8080420C: addiu       $t3, $at, 0x8
    ctx->r11 = ADD32(ctx->r1, 0X8);
    // 0x80804210: sw          $t3, -0x3A34($t0)
    MEM_W(-0X3A34, ctx->r8) = ctx->r11;
    // 0x80804214: sw          $t8, 0x0($at)
    MEM_W(0X0, ctx->r1) = ctx->r24;
    // 0x80804218: sw          $zero, 0x4($at)
    MEM_W(0X4, ctx->r1) = 0;
    // 0x8080421C: lw          $at, -0x3A34($t0)
    ctx->r1 = MEM_W(ctx->r8, -0X3A34);
    // 0x80804220: addiu       $t3, $at, 0x8
    ctx->r11 = ADD32(ctx->r1, 0X8);
    // 0x80804224: sw          $t3, -0x3A34($t0)
    MEM_W(-0X3A34, ctx->r8) = ctx->r11;
    // 0x80804228: sw          $t7, 0x4($at)
    MEM_W(0X4, ctx->r1) = ctx->r15;
    // 0x8080422C: sw          $t2, 0x0($at)
    MEM_W(0X0, ctx->r1) = ctx->r10;
    // 0x80804230: lw          $t2, -0x3A34($t0)
    ctx->r10 = MEM_W(ctx->r8, -0X3A34);
    // 0x80804234: addiu       $at, $t2, 0x8
    ctx->r1 = ADD32(ctx->r10, 0X8);
    // 0x80804238: sw          $at, -0x3A34($t0)
    MEM_W(-0X3A34, ctx->r8) = ctx->r1;
    // 0x8080423C: sw          $t4, 0x0($t2)
    MEM_W(0X0, ctx->r10) = ctx->r12;
L_80804240:
    // 0x80804240: addu        $at, $v1, $a0
    ctx->r1 = ADD32(ctx->r3, ctx->r4);
    // 0x80804244: sll         $at, $at, 14
    ctx->r1 = S32(ctx->r1 << 14);
    // 0x80804248: lui         $v1, 0xFF
    ctx->r3 = S32(0XFF << 16);
    // 0x8080424C: ori         $v1, $v1, 0xC000
    ctx->r3 = ctx->r3 | 0XC000;
    // 0x80804250: sw          $t1, 0x4($t2)
    MEM_W(0X4, ctx->r10) = ctx->r9;
    // 0x80804254: and         $at, $at, $v1
    ctx->r1 = ctx->r1 & ctx->r3;
    // 0x80804258: addu        $v0, $v0, $a1
    ctx->r2 = ADD32(ctx->r2, ctx->r5);
    // 0x8080425C: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
    // 0x80804260: andi        $v0, $v0, 0xFFC
    ctx->r2 = ctx->r2 & 0XFFC;
    // 0x80804264: or          $at, $at, $v0
    ctx->r1 = ctx->r1 | ctx->r2;
    // 0x80804268: lui         $v0, 0x8016
    ctx->r2 = S32(0X8016 << 16);
    // 0x8080426C: lw          $t0, -0x3A34($v0)
    ctx->r8 = MEM_W(ctx->r2, -0X3A34);
    // 0x80804270: addiu       $t1, $t0, 0x8
    ctx->r9 = ADD32(ctx->r8, 0X8);
    // 0x80804274: lui         $t2, 0xE400
    ctx->r10 = S32(0XE400 << 16);
    // 0x80804278: sw          $t1, -0x3A34($v0)
    MEM_W(-0X3A34, ctx->r2) = ctx->r9;
    // 0x8080427C: or          $at, $at, $t2
    ctx->r1 = ctx->r1 | ctx->r10;
    // 0x80804280: sll         $a0, $a0, 14
    ctx->r4 = S32(ctx->r4 << 14);
    // 0x80804284: and         $v1, $a0, $v1
    ctx->r3 = ctx->r4 & ctx->r3;
    // 0x80804288: sll         $a0, $a1, 2
    ctx->r4 = S32(ctx->r5 << 2);
    // 0x8080428C: andi        $a0, $a0, 0xFFC
    ctx->r4 = ctx->r4 & 0XFFC;
    // 0x80804290: or          $v1, $a0, $v1
    ctx->r3 = ctx->r4 | ctx->r3;
    // 0x80804294: sw          $v1, 0x4($t0)
    MEM_W(0X4, ctx->r8) = ctx->r3;
    // 0x80804298: sw          $at, 0x0($t0)
    MEM_W(0X0, ctx->r8) = ctx->r1;
    // 0x8080429C: sll         $at, $a2, 21
    ctx->r1 = S32(ctx->r6 << 21);
    // 0x808042A0: sll         $v1, $a3, 5
    ctx->r3 = S32(ctx->r7 << 5);
    // 0x808042A4: andi        $v1, $v1, 0xFFE0
    ctx->r3 = ctx->r3 & 0XFFE0;
    // 0x808042A8: lui         $a0, 0x400
    ctx->r4 = S32(0X400 << 16);
    // 0x808042AC: or          $at, $v1, $at
    ctx->r1 = ctx->r3 | ctx->r1;
    // 0x808042B0: ori         $v1, $a0, 0x400
    ctx->r3 = ctx->r4 | 0X400;
    // 0x808042B4: lui         $a0, 0xB300
    ctx->r4 = S32(0XB300 << 16);
    // 0x808042B8: lui         $a1, 0xB400
    ctx->r5 = S32(0XB400 << 16);
    // 0x808042BC: lw          $a2, -0x3A34($v0)
    ctx->r6 = MEM_W(ctx->r2, -0X3A34);
    // 0x808042C0: addiu       $a3, $a2, 0x8
    ctx->r7 = ADD32(ctx->r6, 0X8);
    // 0x808042C4: sw          $a3, -0x3A34($v0)
    MEM_W(-0X3A34, ctx->r2) = ctx->r7;
    // 0x808042C8: sw          $at, 0x4($a2)
    MEM_W(0X4, ctx->r6) = ctx->r1;
    // 0x808042CC: sw          $a1, 0x0($a2)
    MEM_W(0X0, ctx->r6) = ctx->r5;
    // 0x808042D0: lw          $at, -0x3A34($v0)
    ctx->r1 = MEM_W(ctx->r2, -0X3A34);
    // 0x808042D4: addiu       $a1, $at, 0x8
    ctx->r5 = ADD32(ctx->r1, 0X8);
    // 0x808042D8: sw          $a1, -0x3A34($v0)
    MEM_W(-0X3A34, ctx->r2) = ctx->r5;
    // 0x808042DC: sw          $v1, 0x4($at)
    MEM_W(0X4, ctx->r1) = ctx->r3;
    // 0x808042E0: sw          $a0, 0x0($at)
    MEM_W(0X0, ctx->r1) = ctx->r4;
    // 0x808042E4: lw          $s0, 0x4($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X4);
    // 0x808042E8: lw          $s1, 0x8($sp)
    ctx->r17 = MEM_W(ctx->r29, 0X8);
    // 0x808042EC: lw          $s2, 0xC($sp)
    ctx->r18 = MEM_W(ctx->r29, 0XC);
    // 0x808042F0: lw          $s3, 0x10($sp)
    ctx->r19 = MEM_W(ctx->r29, 0X10);
    // 0x808042F4: lw          $s4, 0x14($sp)
    ctx->r20 = MEM_W(ctx->r29, 0X14);
    // 0x808042F8: lw          $s5, 0x18($sp)
    ctx->r21 = MEM_W(ctx->r29, 0X18);
    // 0x808042FC: lw          $s6, 0x1C($sp)
    ctx->r22 = MEM_W(ctx->r29, 0X1C);
    // 0x80804300: jr          $ra
    // 0x80804304: addiu       $sp, $sp, 0x20
    ctx->r29 = ADD32(ctx->r29, 0X20);
    return;
    // 0x80804304: addiu       $sp, $sp, 0x20
    ctx->r29 = ADD32(ctx->r29, 0X20);
;}
RECOMP_FUNC void func_80021B98_22798(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x808034E0: addiu       $sp, $sp, -0x30
    ctx->r29 = ADD32(ctx->r29, -0X30);
    // 0x808034E4: sw          $ra, 0x2C($sp)
    MEM_W(0X2C, ctx->r29) = ctx->r31;
    // 0x808034E8: sw          $fp, 0x28($sp)
    MEM_W(0X28, ctx->r29) = ctx->r30;
    // 0x808034EC: sw          $s7, 0x24($sp)
    MEM_W(0X24, ctx->r29) = ctx->r23;
    // 0x808034F0: sw          $s6, 0x20($sp)
    MEM_W(0X20, ctx->r29) = ctx->r22;
    // 0x808034F4: sw          $s5, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->r21;
    // 0x808034F8: sw          $s4, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r20;
    // 0x808034FC: sw          $s3, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r19;
    // 0x80803500: sw          $s2, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r18;
    // 0x80803504: sw          $s1, 0xC($sp)
    MEM_W(0XC, ctx->r29) = ctx->r17;
    // 0x80803508: sw          $s0, 0x8($sp)
    MEM_W(0X8, ctx->r29) = ctx->r16;
    // 0x8080350C: sll         $v1, $a3, 1
    ctx->r3 = S32(ctx->r7 << 1);
    // 0x80803510: lw          $v0, 0x44($sp)
    ctx->r2 = MEM_W(ctx->r29, 0X44);
    // 0x80803514: addu        $t1, $v0, $v1
    ctx->r9 = ADD32(ctx->r2, ctx->r3);
    // 0x80803518: sltiu       $at, $t1, 0x281
    ctx->r1 = ctx->r9 < 0X281 ? 1 : 0;
    // 0x8080351C: mtc1        $a2, $f4
    ctx->f4.u32l = ctx->r6;
    // 0x80803520: nop

    // 0x80803524: mtc1        $a1, $f0
    ctx->f0.u32l = ctx->r5;
    // 0x80803528: lw          $a2, 0x48($sp)
    ctx->r6 = MEM_W(ctx->r29, 0X48);
    // 0x8080352C: lw          $a1, 0x40($sp)
    ctx->r5 = MEM_W(ctx->r29, 0X40);
    // 0x80803530: bne         $at, $zero, L_80803890
    if (ctx->r1 != 0) {
        // 0x80803534: or          $ra, $a0, $zero
        ctx->r31 = ctx->r4 | 0;
            goto L_80803890;
    }
    // 0x80803534: or          $ra, $a0, $zero
    ctx->r31 = ctx->r4 | 0;
    // 0x80803538: addiu       $t0, $t1, -0x280
    ctx->r8 = ADD32(ctx->r9, -0X280);
    // 0x8080353C: subu        $v1, $v1, $t0
    ctx->r3 = SUB32(ctx->r3, ctx->r8);
    // 0x80803540: srl         $t2, $v1, 31
    ctx->r10 = S32(U32(ctx->r3) >> 31);
    // 0x80803544: lui         $at, 0x8016
    ctx->r1 = S32(0X8016 << 16);
    // 0x80803548: lw          $t3, -0x3A34($at)
    ctx->r11 = MEM_W(ctx->r1, -0X3A34);
    // 0x8080354C: lui         $t4, 0x8080
    ctx->r12 = S32(0X8080 << 16);
    // 0x80803550: lwc1        $f2, 0x6118($t4)
    ctx->f2.u32l = MEM_W(ctx->r12, 0X6118);
    // 0x80803554: addu        $t2, $v1, $t2
    ctx->r10 = ADD32(ctx->r3, ctx->r10);
    // 0x80803558: mul.s       $f6, $f4, $f2
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f4.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f6.fl = MUL_S(ctx->f4.fl, ctx->f2.fl);
    // 0x8080355C: addiu       $t4, $t3, 0x8
    ctx->r12 = ADD32(ctx->r11, 0X8);
    // 0x80803560: trunc.w.s   $f4, $f4
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    ctx->f4.u32l = TRUNC_W_S(ctx->f4.fl);
    // 0x80803564: trunc.w.s   $f8, $f0
    CHECK_FR(ctx, 8);
    CHECK_FR(ctx, 0);
    ctx->f8.u32l = TRUNC_W_S(ctx->f0.fl);
    // 0x80803568: srl         $t5, $t0, 31
    ctx->r13 = S32(U32(ctx->r8) >> 31);
    // 0x8080356C: addu        $t5, $t0, $t5
    ctx->r13 = ADD32(ctx->r8, ctx->r13);
    // 0x80803570: mfc1        $t0, $f8
    ctx->r8 = (int32_t)ctx->f8.u32l;
    // 0x80803574: nop

    // 0x80803578: mfc1        $s0, $f4
    ctx->r16 = (int32_t)ctx->f4.u32l;
    // 0x8080357C: sw          $t4, -0x3A34($at)
    MEM_W(-0X3A34, ctx->r1) = ctx->r12;
    // 0x80803580: sra         $t2, $t2, 1
    ctx->r10 = S32(SIGNED(ctx->r10) >> 1);
    // 0x80803584: trunc.w.s   $f4, $f6
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 6);
    ctx->f4.u32l = TRUNC_W_S(ctx->f6.fl);
    // 0x80803588: addu        $t4, $v1, $v0
    ctx->r12 = ADD32(ctx->r3, ctx->r2);
    // 0x8080358C: sra         $t5, $t5, 1
    ctx->r13 = S32(SIGNED(ctx->r13) >> 1);
    // 0x80803590: addu        $t6, $a1, $s0
    ctx->r14 = ADD32(ctx->r5, ctx->r16);
    // 0x80803594: addu        $a3, $a3, $t0
    ctx->r7 = ADD32(ctx->r7, ctx->r8);
    // 0x80803598: lui         $v1, 0xFD48
    ctx->r3 = S32(0XFD48 << 16);
    // 0x8080359C: ori         $v1, $v1, 0x27F
    ctx->r3 = ctx->r3 | 0X27F;
    // 0x808035A0: sw          $v1, 0x4($sp)
    MEM_W(0X4, ctx->r29) = ctx->r3;
    // 0x808035A4: sw          $ra, 0x4($t3)
    MEM_W(0X4, ctx->r11) = ctx->r31;
    // 0x808035A8: sw          $v1, 0x0($t3)
    MEM_W(0X0, ctx->r11) = ctx->r3;
    // 0x808035AC: lui         $t3, 0xFF
    ctx->r11 = S32(0XFF << 16);
    // 0x808035B0: sll         $t7, $a3, 14
    ctx->r15 = S32(ctx->r7 << 14);
    // 0x808035B4: sll         $t6, $t6, 2
    ctx->r14 = S32(ctx->r14 << 2);
    // 0x808035B8: addiu       $a3, $t5, 0x7
    ctx->r7 = ADD32(ctx->r13, 0X7);
    // 0x808035BC: sll         $t5, $t4, 14
    ctx->r13 = S32(ctx->r12 << 14);
    // 0x808035C0: ori         $t3, $t3, 0xC000
    ctx->r11 = ctx->r11 | 0XC000;
    // 0x808035C4: mtc1        $t2, $f6
    ctx->f6.u32l = ctx->r10;
    // 0x808035C8: nop

    // 0x808035CC: cvt.s.w     $f6, $f6
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 6);
    ctx->f6.fl = CVT_S_W(ctx->f6.u32l);
    // 0x808035D0: mfc1        $t8, $f4
    ctx->r24 = (int32_t)ctx->f4.u32l;
    // 0x808035D4: lw          $t4, -0x3A34($at)
    ctx->r12 = MEM_W(ctx->r1, -0X3A34);
    // 0x808035D8: lui         $t9, 0x3
    ctx->r25 = S32(0X3 << 16);
    // 0x808035DC: lui         $s1, 0x5F
    ctx->r17 = S32(0X5F << 16);
    // 0x808035E0: addiu       $s2, $t2, 0x7
    ctx->r18 = ADD32(ctx->r10, 0X7);
    // 0x808035E4: addu        $t2, $t2, $t0
    ctx->r10 = ADD32(ctx->r10, ctx->r8);
    // 0x808035E8: addiu       $s3, $t6, 0xFFC
    ctx->r19 = ADD32(ctx->r14, 0XFFC);
    // 0x808035EC: addu        $s4, $t7, $t3
    ctx->r20 = ADD32(ctx->r15, ctx->r11);
    // 0x808035F0: sll         $a2, $a2, 2
    ctx->r6 = S32(ctx->r6 << 2);
    // 0x808035F4: sll         $a1, $a1, 3
    ctx->r5 = S32(ctx->r5 << 3);
    // 0x808035F8: ori         $s1, $s1, 0xC000
    ctx->r17 = ctx->r17 | 0XC000;
    // 0x808035FC: sll         $t1, $t1, 14
    ctx->r9 = S32(ctx->r9 << 14);
    // 0x80803600: addu        $s5, $t5, $t3
    ctx->r21 = ADD32(ctx->r13, ctx->r11);
    // 0x80803604: sra         $s6, $a3, 31
    ctx->r22 = S32(SIGNED(ctx->r7) >> 31);
    // 0x80803608: sll         $v0, $v0, 14
    ctx->r2 = S32(ctx->r2 << 14);
    // 0x8080360C: ori         $s7, $t9, 0xFE00
    ctx->r23 = ctx->r25 | 0XFE00;
    // 0x80803610: lui         $fp, 0x200
    ctx->r30 = S32(0X200 << 16);
    // 0x80803614: andi        $t6, $t8, 0xFFFF
    ctx->r14 = ctx->r24 & 0XFFFF;
    // 0x80803618: add.s       $f4, $f0, $f6
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 6);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f6.fl); 
    ctx->f4.fl = ctx->f0.fl + ctx->f6.fl;
    // 0x8080361C: sll         $t9, $t2, 14
    ctx->r25 = S32(ctx->r10 << 14);
    // 0x80803620: and         $t2, $s4, $t3
    ctx->r10 = ctx->r20 & ctx->r11;
    // 0x80803624: andi        $t8, $s3, 0xFFC
    ctx->r24 = ctx->r19 & 0XFFC;
    // 0x80803628: addu        $t1, $t1, $s1
    ctx->r9 = ADD32(ctx->r9, ctx->r17);
    // 0x8080362C: addu        $a1, $a1, $a2
    ctx->r5 = ADD32(ctx->r5, ctx->r6);
    // 0x80803630: lui         $t7, 0xF548
    ctx->r15 = S32(0XF548 << 16);
    // 0x80803634: sra         $t5, $s2, 31
    ctx->r13 = S32(SIGNED(ctx->r18) >> 31);
    // 0x80803638: srl         $t5, $t5, 29
    ctx->r13 = S32(U32(ctx->r13) >> 29);
    // 0x8080363C: addu        $t5, $s2, $t5
    ctx->r13 = ADD32(ctx->r18, ctx->r13);
    // 0x80803640: sll         $s0, $s0, 2
    ctx->r16 = S32(ctx->r16 << 2);
    // 0x80803644: addiu       $s2, $a1, 0xFFC
    ctx->r18 = ADD32(ctx->r5, 0XFFC);
    // 0x80803648: sll         $a1, $t5, 6
    ctx->r5 = S32(ctx->r13 << 6);
    // 0x8080364C: andi        $s0, $s0, 0xFFC
    ctx->r16 = ctx->r16 & 0XFFC;
    // 0x80803650: and         $a1, $a1, $s7
    ctx->r5 = ctx->r5 & ctx->r23;
    // 0x80803654: or          $t5, $a1, $t7
    ctx->r13 = ctx->r5 | ctx->r15;
    // 0x80803658: srl         $s3, $s6, 29
    ctx->r19 = S32(U32(ctx->r22) >> 29);
    // 0x8080365C: and         $s4, $t1, $t3
    ctx->r20 = ctx->r9 & ctx->r11;
    // 0x80803660: addu        $s6, $t9, $t3
    ctx->r22 = ADD32(ctx->r25, ctx->r11);
    // 0x80803664: and         $s5, $s5, $t3
    ctx->r21 = ctx->r21 & ctx->r11;
    // 0x80803668: and         $t1, $v0, $t3
    ctx->r9 = ctx->r2 & ctx->r11;
    // 0x8080366C: andi        $a1, $a2, 0xFFC
    ctx->r5 = ctx->r6 & 0XFFC;
    // 0x80803670: or          $a2, $t8, $t2
    ctx->r6 = ctx->r24 | ctx->r10;
    // 0x80803674: ori         $t2, $fp, 0x200
    ctx->r10 = ctx->r30 | 0X200;
    // 0x80803678: mul.s       $f4, $f4, $f2
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f4.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f4.fl = MUL_S(ctx->f4.fl, ctx->f2.fl);
    // 0x8080367C: trunc.w.s   $f4, $f4
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    ctx->f4.u32l = TRUNC_W_S(ctx->f4.fl);
    // 0x80803680: mfc1        $v0, $f4
    ctx->r2 = (int32_t)ctx->f4.u32l;
    // 0x80803684: andi        $fp, $s2, 0xFFC
    ctx->r30 = ctx->r18 & 0XFFC;
    // 0x80803688: mul.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = MUL_S(ctx->f0.fl, ctx->f2.fl);
    // 0x8080368C: trunc.w.s   $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    ctx->f0.u32l = TRUNC_W_S(ctx->f0.fl);
    // 0x80803690: lui         $a0, 0x788
    ctx->r4 = S32(0X788 << 16);
    // 0x80803694: mfc1        $v1, $f0
    ctx->r3 = (int32_t)ctx->f0.u32l;
    // 0x80803698: addiu       $s1, $t4, 0x8
    ctx->r17 = ADD32(ctx->r12, 0X8);
    // 0x8080369C: sw          $s1, -0x3A34($at)
    MEM_W(-0X3A34, ctx->r1) = ctx->r17;
    // 0x808036A0: sw          $a0, 0x4($t4)
    MEM_W(0X4, ctx->r12) = ctx->r4;
    // 0x808036A4: or          $s4, $fp, $s4
    ctx->r20 = ctx->r30 | ctx->r20;
    // 0x808036A8: sll         $v0, $v0, 16
    ctx->r2 = S32(ctx->r2 << 16);
    // 0x808036AC: and         $t9, $t9, $t3
    ctx->r25 = ctx->r25 & ctx->r11;
    // 0x808036B0: lui         $a0, 0xF200
    ctx->r4 = S32(0XF200 << 16);
    // 0x808036B4: addu        $a3, $a3, $s3
    ctx->r7 = ADD32(ctx->r7, ctx->r19);
    // 0x808036B8: sll         $s3, $a3, 6
    ctx->r19 = S32(ctx->r7 << 6);
    // 0x808036BC: or          $a3, $t9, $s0
    ctx->r7 = ctx->r25 | ctx->r16;
    // 0x808036C0: or          $s1, $v0, $t6
    ctx->r17 = ctx->r2 | ctx->r14;
    // 0x808036C4: lui         $s2, 0xE400
    ctx->r18 = S32(0XE400 << 16);
    // 0x808036C8: or          $s4, $s4, $s2
    ctx->r20 = ctx->r20 | ctx->r18;
    // 0x808036CC: sw          $t5, 0x0($t4)
    MEM_W(0X0, ctx->r12) = ctx->r13;
    // 0x808036D0: lw          $v0, -0x3A34($at)
    ctx->r2 = MEM_W(ctx->r1, -0X3A34);
    // 0x808036D4: addiu       $t4, $v0, 0x8
    ctx->r12 = ADD32(ctx->r2, 0X8);
    // 0x808036D8: sw          $t4, -0x3A34($at)
    MEM_W(-0X3A34, ctx->r1) = ctx->r12;
    // 0x808036DC: lui         $t4, 0xE600
    ctx->r12 = S32(0XE600 << 16);
    // 0x808036E0: and         $t9, $s3, $s7
    ctx->r25 = ctx->r19 & ctx->r23;
    // 0x808036E4: and         $s3, $s6, $t3
    ctx->r19 = ctx->r22 & ctx->r11;
    // 0x808036E8: lui         $s6, 0x700
    ctx->r22 = S32(0X700 << 16);
    // 0x808036EC: or          $s5, $fp, $s5
    ctx->r21 = ctx->r30 | ctx->r21;
    // 0x808036F0: sll         $v1, $v1, 16
    ctx->r3 = S32(ctx->r3 << 16);
    // 0x808036F4: sll         $t0, $t0, 14
    ctx->r8 = S32(ctx->r8 << 14);
    // 0x808036F8: and         $t0, $t0, $t3
    ctx->r8 = ctx->r8 & ctx->r11;
    // 0x808036FC: or          $t0, $s0, $t0
    ctx->r8 = ctx->r16 | ctx->r8;
    // 0x80803700: lui         $s0, 0xF400
    ctx->r16 = S32(0XF400 << 16);
    // 0x80803704: or          $s7, $t0, $s0
    ctx->r23 = ctx->r8 | ctx->r16;
    // 0x80803708: lui         $t3, 0x88
    ctx->r11 = S32(0X88 << 16);
    // 0x8080370C: or          $v1, $t6, $v1
    ctx->r3 = ctx->r14 | ctx->r3;
    // 0x80803710: lui         $t6, 0xE700
    ctx->r14 = S32(0XE700 << 16);
    // 0x80803714: or          $s5, $s5, $s2
    ctx->r21 = ctx->r21 | ctx->r18;
    // 0x80803718: or          $t1, $a1, $t1
    ctx->r9 = ctx->r5 | ctx->r9;
    // 0x8080371C: lui         $fp, 0xB300
    ctx->r30 = S32(0XB300 << 16);
    // 0x80803720: or          $s3, $s3, $t8
    ctx->r19 = ctx->r19 | ctx->r24;
    // 0x80803724: or          $t0, $t0, $a0
    ctx->r8 = ctx->r8 | ctx->r4;
    // 0x80803728: or          $s2, $s3, $s6
    ctx->r18 = ctx->r19 | ctx->r22;
    // 0x8080372C: or          $t8, $t9, $t7
    ctx->r24 = ctx->r25 | ctx->r15;
    // 0x80803730: or          $t9, $a3, $s0
    ctx->r25 = ctx->r7 | ctx->r16;
    // 0x80803734: or          $s0, $a2, $s6
    ctx->r16 = ctx->r6 | ctx->r22;
    // 0x80803738: lui         $s6, 0xB400
    ctx->r22 = S32(0XB400 << 16);
    // 0x8080373C: or          $t7, $a3, $a0
    ctx->r15 = ctx->r7 | ctx->r4;
    // 0x80803740: sw          $t4, 0x0($v0)
    MEM_W(0X0, ctx->r2) = ctx->r12;
    // 0x80803744: sw          $zero, 0x4($v0)
    MEM_W(0X4, ctx->r2) = 0;
    // 0x80803748: lw          $v0, -0x3A34($at)
    ctx->r2 = MEM_W(ctx->r1, -0X3A34);
    // 0x8080374C: addiu       $a0, $v0, 0x8
    ctx->r4 = ADD32(ctx->r2, 0X8);
    // 0x80803750: sw          $a0, -0x3A34($at)
    MEM_W(-0X3A34, ctx->r1) = ctx->r4;
    // 0x80803754: sw          $s2, 0x4($v0)
    MEM_W(0X4, ctx->r2) = ctx->r18;
    // 0x80803758: sw          $s7, 0x0($v0)
    MEM_W(0X0, ctx->r2) = ctx->r23;
    // 0x8080375C: lw          $v0, -0x3A34($at)
    ctx->r2 = MEM_W(ctx->r1, -0X3A34);
    // 0x80803760: addiu       $a0, $v0, 0x8
    ctx->r4 = ADD32(ctx->r2, 0X8);
    // 0x80803764: sw          $a0, -0x3A34($at)
    MEM_W(-0X3A34, ctx->r1) = ctx->r4;
    // 0x80803768: sw          $t6, 0x0($v0)
    MEM_W(0X0, ctx->r2) = ctx->r14;
    // 0x8080376C: sw          $zero, 0x4($v0)
    MEM_W(0X4, ctx->r2) = 0;
    // 0x80803770: lw          $v0, -0x3A34($at)
    ctx->r2 = MEM_W(ctx->r1, -0X3A34);
    // 0x80803774: addiu       $a0, $v0, 0x8
    ctx->r4 = ADD32(ctx->r2, 0X8);
    // 0x80803778: sw          $a0, -0x3A34($at)
    MEM_W(-0X3A34, ctx->r1) = ctx->r4;
    // 0x8080377C: sw          $t3, 0x4($v0)
    MEM_W(0X4, ctx->r2) = ctx->r11;
    // 0x80803780: sw          $t5, 0x0($v0)
    MEM_W(0X0, ctx->r2) = ctx->r13;
    // 0x80803784: lw          $v0, -0x3A34($at)
    ctx->r2 = MEM_W(ctx->r1, -0X3A34);
    // 0x80803788: addiu       $a0, $v0, 0x8
    ctx->r4 = ADD32(ctx->r2, 0X8);
    // 0x8080378C: sw          $a0, -0x3A34($at)
    MEM_W(-0X3A34, ctx->r1) = ctx->r4;
    // 0x80803790: sw          $s3, 0x4($v0)
    MEM_W(0X4, ctx->r2) = ctx->r19;
    // 0x80803794: sw          $t0, 0x0($v0)
    MEM_W(0X0, ctx->r2) = ctx->r8;
    // 0x80803798: lw          $v0, -0x3A34($at)
    ctx->r2 = MEM_W(ctx->r1, -0X3A34);
    // 0x8080379C: addiu       $a0, $v0, 0x8
    ctx->r4 = ADD32(ctx->r2, 0X8);
    // 0x808037A0: sw          $a0, -0x3A34($at)
    MEM_W(-0X3A34, ctx->r1) = ctx->r4;
    // 0x808037A4: sw          $t1, 0x4($v0)
    MEM_W(0X4, ctx->r2) = ctx->r9;
    // 0x808037A8: sw          $s5, 0x0($v0)
    MEM_W(0X0, ctx->r2) = ctx->r21;
    // 0x808037AC: lw          $v0, -0x3A34($at)
    ctx->r2 = MEM_W(ctx->r1, -0X3A34);
    // 0x808037B0: addiu       $a0, $v0, 0x8
    ctx->r4 = ADD32(ctx->r2, 0X8);
    // 0x808037B4: sw          $a0, -0x3A34($at)
    MEM_W(-0X3A34, ctx->r1) = ctx->r4;
    // 0x808037B8: sw          $v1, 0x4($v0)
    MEM_W(0X4, ctx->r2) = ctx->r3;
    // 0x808037BC: sw          $s6, 0x0($v0)
    MEM_W(0X0, ctx->r2) = ctx->r22;
    // 0x808037C0: lw          $v0, -0x3A34($at)
    ctx->r2 = MEM_W(ctx->r1, -0X3A34);
    // 0x808037C4: addiu       $v1, $v0, 0x8
    ctx->r3 = ADD32(ctx->r2, 0X8);
    // 0x808037C8: sw          $v1, -0x3A34($at)
    MEM_W(-0X3A34, ctx->r1) = ctx->r3;
    // 0x808037CC: sw          $t2, 0x4($v0)
    MEM_W(0X4, ctx->r2) = ctx->r10;
    // 0x808037D0: sw          $fp, 0x0($v0)
    MEM_W(0X0, ctx->r2) = ctx->r30;
    // 0x808037D4: lw          $v0, -0x3A34($at)
    ctx->r2 = MEM_W(ctx->r1, -0X3A34);
    // 0x808037D8: addiu       $v1, $v0, 0x8
    ctx->r3 = ADD32(ctx->r2, 0X8);
    // 0x808037DC: sw          $v1, -0x3A34($at)
    MEM_W(-0X3A34, ctx->r1) = ctx->r3;
    // 0x808037E0: sw          $ra, 0x4($v0)
    MEM_W(0X4, ctx->r2) = ctx->r31;
    // 0x808037E4: lw          $v1, 0x4($sp)
    ctx->r3 = MEM_W(ctx->r29, 0X4);
    // 0x808037E8: sw          $v1, 0x0($v0)
    MEM_W(0X0, ctx->r2) = ctx->r3;
    // 0x808037EC: lw          $v0, -0x3A34($at)
    ctx->r2 = MEM_W(ctx->r1, -0X3A34);
    // 0x808037F0: addiu       $v1, $v0, 0x8
    ctx->r3 = ADD32(ctx->r2, 0X8);
    // 0x808037F4: sw          $v1, -0x3A34($at)
    MEM_W(-0X3A34, ctx->r1) = ctx->r3;
    // 0x808037F8: lui         $v1, 0x788
    ctx->r3 = S32(0X788 << 16);
    // 0x808037FC: sw          $v1, 0x4($v0)
    MEM_W(0X4, ctx->r2) = ctx->r3;
    // 0x80803800: sw          $t8, 0x0($v0)
    MEM_W(0X0, ctx->r2) = ctx->r24;
    // 0x80803804: lw          $v0, -0x3A34($at)
    ctx->r2 = MEM_W(ctx->r1, -0X3A34);
    // 0x80803808: addiu       $v1, $v0, 0x8
    ctx->r3 = ADD32(ctx->r2, 0X8);
    // 0x8080380C: sw          $v1, -0x3A34($at)
    MEM_W(-0X3A34, ctx->r1) = ctx->r3;
    // 0x80803810: sw          $t4, 0x0($v0)
    MEM_W(0X0, ctx->r2) = ctx->r12;
    // 0x80803814: sw          $zero, 0x4($v0)
    MEM_W(0X4, ctx->r2) = 0;
    // 0x80803818: lw          $v0, -0x3A34($at)
    ctx->r2 = MEM_W(ctx->r1, -0X3A34);
    // 0x8080381C: addiu       $v1, $v0, 0x8
    ctx->r3 = ADD32(ctx->r2, 0X8);
    // 0x80803820: sw          $v1, -0x3A34($at)
    MEM_W(-0X3A34, ctx->r1) = ctx->r3;
    // 0x80803824: sw          $s0, 0x4($v0)
    MEM_W(0X4, ctx->r2) = ctx->r16;
    // 0x80803828: sw          $t9, 0x0($v0)
    MEM_W(0X0, ctx->r2) = ctx->r25;
    // 0x8080382C: lw          $v0, -0x3A34($at)
    ctx->r2 = MEM_W(ctx->r1, -0X3A34);
    // 0x80803830: addiu       $v1, $v0, 0x8
    ctx->r3 = ADD32(ctx->r2, 0X8);
    // 0x80803834: sw          $v1, -0x3A34($at)
    MEM_W(-0X3A34, ctx->r1) = ctx->r3;
    // 0x80803838: sw          $t6, 0x0($v0)
    MEM_W(0X0, ctx->r2) = ctx->r14;
    // 0x8080383C: sw          $zero, 0x4($v0)
    MEM_W(0X4, ctx->r2) = 0;
    // 0x80803840: lw          $v0, -0x3A34($at)
    ctx->r2 = MEM_W(ctx->r1, -0X3A34);
    // 0x80803844: addiu       $v1, $v0, 0x8
    ctx->r3 = ADD32(ctx->r2, 0X8);
    // 0x80803848: sw          $v1, -0x3A34($at)
    MEM_W(-0X3A34, ctx->r1) = ctx->r3;
    // 0x8080384C: sw          $t3, 0x4($v0)
    MEM_W(0X4, ctx->r2) = ctx->r11;
    // 0x80803850: sw          $t8, 0x0($v0)
    MEM_W(0X0, ctx->r2) = ctx->r24;
    // 0x80803854: lw          $v0, -0x3A34($at)
    ctx->r2 = MEM_W(ctx->r1, -0X3A34);
    // 0x80803858: addiu       $v1, $v0, 0x8
    ctx->r3 = ADD32(ctx->r2, 0X8);
    // 0x8080385C: sw          $v1, -0x3A34($at)
    MEM_W(-0X3A34, ctx->r1) = ctx->r3;
    // 0x80803860: sw          $a2, 0x4($v0)
    MEM_W(0X4, ctx->r2) = ctx->r6;
    // 0x80803864: sw          $t7, 0x0($v0)
    MEM_W(0X0, ctx->r2) = ctx->r15;
    // 0x80803868: lw          $v0, -0x3A34($at)
    ctx->r2 = MEM_W(ctx->r1, -0X3A34);
    // 0x8080386C: addiu       $v1, $v0, 0x8
    ctx->r3 = ADD32(ctx->r2, 0X8);
    // 0x80803870: sw          $v1, -0x3A34($at)
    MEM_W(-0X3A34, ctx->r1) = ctx->r3;
    // 0x80803874: sw          $a1, 0x4($v0)
    MEM_W(0X4, ctx->r2) = ctx->r5;
    // 0x80803878: sw          $s4, 0x0($v0)
    MEM_W(0X0, ctx->r2) = ctx->r20;
    // 0x8080387C: lw          $v1, -0x3A34($at)
    ctx->r3 = MEM_W(ctx->r1, -0X3A34);
    // 0x80803880: addiu       $v0, $v1, 0x8
    ctx->r2 = ADD32(ctx->r3, 0X8);
    // 0x80803884: sw          $v0, -0x3A34($at)
    MEM_W(-0X3A34, ctx->r1) = ctx->r2;
    // 0x80803888: j           L_80803A58
    // 0x8080388C: sw          $s6, 0x0($v1)
    MEM_W(0X0, ctx->r3) = ctx->r22;
        goto L_80803A58;
    // 0x8080388C: sw          $s6, 0x0($v1)
    MEM_W(0X0, ctx->r3) = ctx->r22;
L_80803890:
    // 0x80803890: sll         $a0, $a2, 2
    ctx->r4 = S32(ctx->r6 << 2);
    // 0x80803894: sll         $at, $a1, 3
    ctx->r1 = S32(ctx->r5 << 3);
    // 0x80803898: lui         $v1, 0x8080
    ctx->r3 = S32(0X8080 << 16);
    // 0x8080389C: lwc1        $f2, 0x6118($v1)
    ctx->f2.u32l = MEM_W(ctx->r3, 0X6118);
    // 0x808038A0: mul.s       $f6, $f0, $f2
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f6.fl = MUL_S(ctx->f0.fl, ctx->f2.fl);
    // 0x808038A4: addu        $v1, $at, $a0
    ctx->r3 = ADD32(ctx->r1, ctx->r4);
    // 0x808038A8: mul.s       $f2, $f4, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f4.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f2.fl = MUL_S(ctx->f4.fl, ctx->f2.fl);
    // 0x808038AC: lui         $at, 0x8016
    ctx->r1 = S32(0X8016 << 16);
    // 0x808038B0: trunc.w.s   $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    ctx->f0.u32l = TRUNC_W_S(ctx->f0.fl);
    // 0x808038B4: lw          $a2, -0x3A34($at)
    ctx->r6 = MEM_W(ctx->r1, -0X3A34);
    // 0x808038B8: addiu       $t0, $a2, 0x8
    ctx->r8 = ADD32(ctx->r6, 0X8);
    // 0x808038BC: sw          $t0, -0x3A34($at)
    MEM_W(-0X3A34, ctx->r1) = ctx->r8;
    // 0x808038C0: lui         $t0, 0xFD48
    ctx->r8 = S32(0XFD48 << 16);
    // 0x808038C4: trunc.w.s   $f2, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    ctx->f2.u32l = TRUNC_W_S(ctx->f2.fl);
    // 0x808038C8: addiu       $t2, $v1, 0xFFC
    ctx->r10 = ADD32(ctx->r3, 0XFFC);
    // 0x808038CC: trunc.w.s   $f6, $f6
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 6);
    ctx->f6.u32l = TRUNC_W_S(ctx->f6.fl);
    // 0x808038D0: mfc1        $t3, $f0
    ctx->r11 = (int32_t)ctx->f0.u32l;
    // 0x808038D4: lui         $v1, 0xFF
    ctx->r3 = S32(0XFF << 16);
    // 0x808038D8: ori         $v1, $v1, 0xC000
    ctx->r3 = ctx->r3 | 0XC000;
    // 0x808038DC: sll         $t1, $t1, 14
    ctx->r9 = S32(ctx->r9 << 14);
    // 0x808038E0: addu        $t1, $t1, $v1
    ctx->r9 = ADD32(ctx->r9, ctx->r3);
    // 0x808038E4: trunc.w.s   $f0, $f4
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 4);
    ctx->f0.u32l = TRUNC_W_S(ctx->f4.fl);
    // 0x808038E8: sll         $t4, $t3, 14
    ctx->r12 = S32(ctx->r11 << 14);
    // 0x808038EC: ori         $t0, $t0, 0x27F
    ctx->r8 = ctx->r8 | 0X27F;
    // 0x808038F0: sw          $ra, 0x4($a2)
    MEM_W(0X4, ctx->r6) = ctx->r31;
    // 0x808038F4: sw          $t0, 0x0($a2)
    MEM_W(0X0, ctx->r6) = ctx->r8;
    // 0x808038F8: mfc1        $a2, $f6
    ctx->r6 = (int32_t)ctx->f6.u32l;
    // 0x808038FC: and         $t0, $t1, $v1
    ctx->r8 = ctx->r9 & ctx->r3;
    // 0x80803900: andi        $t1, $t2, 0xFFC
    ctx->r9 = ctx->r10 & 0XFFC;
    // 0x80803904: mfc1        $t2, $f2
    ctx->r10 = (int32_t)ctx->f2.u32l;
    // 0x80803908: and         $t4, $t4, $v1
    ctx->r12 = ctx->r12 & ctx->r3;
    // 0x8080390C: sll         $v0, $v0, 14
    ctx->r2 = S32(ctx->r2 << 14);
    // 0x80803910: mfc1        $t5, $f0
    ctx->r13 = (int32_t)ctx->f0.u32l;
    // 0x80803914: nop

    // 0x80803918: sll         $t6, $t5, 2
    ctx->r14 = S32(ctx->r13 << 2);
    // 0x8080391C: addu        $t3, $t3, $a3
    ctx->r11 = ADD32(ctx->r11, ctx->r7);
    // 0x80803920: andi        $t6, $t6, 0xFFC
    ctx->r14 = ctx->r14 & 0XFFC;
    // 0x80803924: lw          $t7, -0x3A34($at)
    ctx->r15 = MEM_W(ctx->r1, -0X3A34);
    // 0x80803928: and         $v0, $v0, $v1
    ctx->r2 = ctx->r2 & ctx->r3;
    // 0x8080392C: or          $t4, $t6, $t4
    ctx->r12 = ctx->r14 | ctx->r12;
    // 0x80803930: andi        $t2, $t2, 0xFFFF
    ctx->r10 = ctx->r10 & 0XFFFF;
    // 0x80803934: lui         $t6, 0x3
    ctx->r14 = S32(0X3 << 16);
    // 0x80803938: lui         $t8, 0x708
    ctx->r24 = S32(0X708 << 16);
    // 0x8080393C: or          $t0, $t1, $t0
    ctx->r8 = ctx->r9 | ctx->r8;
    // 0x80803940: sll         $a2, $a2, 16
    ctx->r6 = S32(ctx->r6 << 16);
    // 0x80803944: sll         $t1, $t3, 14
    ctx->r9 = S32(ctx->r11 << 14);
    // 0x80803948: ori         $t3, $t8, 0x200
    ctx->r11 = ctx->r24 | 0X200;
    // 0x8080394C: addiu       $t8, $t7, 0x8
    ctx->r24 = ADD32(ctx->r15, 0X8);
    // 0x80803950: lui         $t9, 0xF200
    ctx->r25 = S32(0XF200 << 16);
    // 0x80803954: lui         $s0, 0xE400
    ctx->r16 = S32(0XE400 << 16);
    // 0x80803958: lui         $s2, 0x8
    ctx->r18 = S32(0X8 << 16);
    // 0x8080395C: lui         $s3, 0xF400
    ctx->r19 = S32(0XF400 << 16);
    // 0x80803960: ori         $t6, $t6, 0xFE00
    ctx->r14 = ctx->r14 | 0XFE00;
    // 0x80803964: sll         $a3, $a3, 6
    ctx->r7 = S32(ctx->r7 << 6);
    // 0x80803968: andi        $a0, $a0, 0xFFC
    ctx->r4 = ctx->r4 & 0XFFC;
    // 0x8080396C: addiu       $t1, $t1, -0x4000
    ctx->r9 = ADD32(ctx->r9, -0X4000);
    // 0x80803970: lui         $s4, 0xE600
    ctx->r20 = S32(0XE600 << 16);
    // 0x80803974: or          $s1, $t2, $a2
    ctx->r17 = ctx->r10 | ctx->r6;
    // 0x80803978: lui         $a2, 0x700
    ctx->r6 = S32(0X700 << 16);
    // 0x8080397C: or          $t2, $t4, $s3
    ctx->r10 = ctx->r12 | ctx->r19;
    // 0x80803980: ori         $s2, $s2, 0x200
    ctx->r18 = ctx->r18 | 0X200;
    // 0x80803984: lui         $s3, 0xE700
    ctx->r19 = S32(0XE700 << 16);
    // 0x80803988: or          $t0, $t0, $s0
    ctx->r8 = ctx->r8 | ctx->r16;
    // 0x8080398C: or          $v0, $a0, $v0
    ctx->r2 = ctx->r4 | ctx->r2;
    // 0x80803990: or          $a0, $t4, $t9
    ctx->r4 = ctx->r12 | ctx->r25;
    // 0x80803994: lui         $t4, 0xB400
    ctx->r12 = S32(0XB400 << 16);
    // 0x80803998: sw          $t8, -0x3A34($at)
    MEM_W(-0X3A34, ctx->r1) = ctx->r24;
    // 0x8080399C: sw          $t3, 0x4($t7)
    MEM_W(0X4, ctx->r15) = ctx->r11;
    // 0x808039A0: addiu       $a3, $a3, 0x1C0
    ctx->r7 = ADD32(ctx->r7, 0X1C0);
    // 0x808039A4: and         $a3, $a3, $t6
    ctx->r7 = ctx->r7 & ctx->r14;
    // 0x808039A8: lui         $t3, 0xF548
    ctx->r11 = S32(0XF548 << 16);
    // 0x808039AC: or          $a3, $a3, $t3
    ctx->r7 = ctx->r7 | ctx->r11;
    // 0x808039B0: sw          $a3, 0x0($t7)
    MEM_W(0X0, ctx->r15) = ctx->r7;
    // 0x808039B4: lw          $t3, -0x3A34($at)
    ctx->r11 = MEM_W(ctx->r1, -0X3A34);
    // 0x808039B8: addiu       $t6, $t3, 0x8
    ctx->r14 = ADD32(ctx->r11, 0X8);
    // 0x808039BC: sw          $t6, -0x3A34($at)
    MEM_W(-0X3A34, ctx->r1) = ctx->r14;
    // 0x808039C0: sw          $s4, 0x0($t3)
    MEM_W(0X0, ctx->r11) = ctx->r20;
    // 0x808039C4: sw          $zero, 0x4($t3)
    MEM_W(0X4, ctx->r11) = 0;
    // 0x808039C8: and         $v1, $t1, $v1
    ctx->r3 = ctx->r9 & ctx->r3;
    // 0x808039CC: addu        $a1, $a1, $t5
    ctx->r5 = ADD32(ctx->r5, ctx->r13);
    // 0x808039D0: sll         $a1, $a1, 2
    ctx->r5 = S32(ctx->r5 << 2);
    // 0x808039D4: addiu       $a1, $a1, 0xFFC
    ctx->r5 = ADD32(ctx->r5, 0XFFC);
    // 0x808039D8: andi        $a1, $a1, 0xFFC
    ctx->r5 = ctx->r5 & 0XFFC;
    // 0x808039DC: or          $v1, $a1, $v1
    ctx->r3 = ctx->r5 | ctx->r3;
    // 0x808039E0: or          $a1, $v1, $a2
    ctx->r5 = ctx->r3 | ctx->r6;
    // 0x808039E4: lw          $a2, -0x3A34($at)
    ctx->r6 = MEM_W(ctx->r1, -0X3A34);
    // 0x808039E8: addiu       $t1, $a2, 0x8
    ctx->r9 = ADD32(ctx->r6, 0X8);
    // 0x808039EC: sw          $t1, -0x3A34($at)
    MEM_W(-0X3A34, ctx->r1) = ctx->r9;
    // 0x808039F0: sw          $a1, 0x4($a2)
    MEM_W(0X4, ctx->r6) = ctx->r5;
    // 0x808039F4: sw          $t2, 0x0($a2)
    MEM_W(0X0, ctx->r6) = ctx->r10;
    // 0x808039F8: lw          $a1, -0x3A34($at)
    ctx->r5 = MEM_W(ctx->r1, -0X3A34);
    // 0x808039FC: addiu       $a2, $a1, 0x8
    ctx->r6 = ADD32(ctx->r5, 0X8);
    // 0x80803A00: sw          $a2, -0x3A34($at)
    MEM_W(-0X3A34, ctx->r1) = ctx->r6;
    // 0x80803A04: sw          $s3, 0x0($a1)
    MEM_W(0X0, ctx->r5) = ctx->r19;
    // 0x80803A08: sw          $zero, 0x4($a1)
    MEM_W(0X4, ctx->r5) = 0;
    // 0x80803A0C: lw          $a1, -0x3A34($at)
    ctx->r5 = MEM_W(ctx->r1, -0X3A34);
    // 0x80803A10: addiu       $a2, $a1, 0x8
    ctx->r6 = ADD32(ctx->r5, 0X8);
    // 0x80803A14: sw          $a2, -0x3A34($at)
    MEM_W(-0X3A34, ctx->r1) = ctx->r6;
    // 0x80803A18: sw          $s2, 0x4($a1)
    MEM_W(0X4, ctx->r5) = ctx->r18;
    // 0x80803A1C: sw          $a3, 0x0($a1)
    MEM_W(0X0, ctx->r5) = ctx->r7;
    // 0x80803A20: lw          $a1, -0x3A34($at)
    ctx->r5 = MEM_W(ctx->r1, -0X3A34);
    // 0x80803A24: addiu       $a2, $a1, 0x8
    ctx->r6 = ADD32(ctx->r5, 0X8);
    // 0x80803A28: sw          $a2, -0x3A34($at)
    MEM_W(-0X3A34, ctx->r1) = ctx->r6;
    // 0x80803A2C: sw          $v1, 0x4($a1)
    MEM_W(0X4, ctx->r5) = ctx->r3;
    // 0x80803A30: sw          $a0, 0x0($a1)
    MEM_W(0X0, ctx->r5) = ctx->r4;
    // 0x80803A34: lw          $v1, -0x3A34($at)
    ctx->r3 = MEM_W(ctx->r1, -0X3A34);
    // 0x80803A38: addiu       $a0, $v1, 0x8
    ctx->r4 = ADD32(ctx->r3, 0X8);
    // 0x80803A3C: sw          $a0, -0x3A34($at)
    MEM_W(-0X3A34, ctx->r1) = ctx->r4;
    // 0x80803A40: sw          $v0, 0x4($v1)
    MEM_W(0X4, ctx->r3) = ctx->r2;
    // 0x80803A44: sw          $t0, 0x0($v1)
    MEM_W(0X0, ctx->r3) = ctx->r8;
    // 0x80803A48: lw          $v1, -0x3A34($at)
    ctx->r3 = MEM_W(ctx->r1, -0X3A34);
    // 0x80803A4C: addiu       $v0, $v1, 0x8
    ctx->r2 = ADD32(ctx->r3, 0X8);
    // 0x80803A50: sw          $v0, -0x3A34($at)
    MEM_W(-0X3A34, ctx->r1) = ctx->r2;
    // 0x80803A54: sw          $t4, 0x0($v1)
    MEM_W(0X0, ctx->r3) = ctx->r12;
L_80803A58:
    // 0x80803A58: sw          $s1, 0x4($v1)
    MEM_W(0X4, ctx->r3) = ctx->r17;
    // 0x80803A5C: lui         $at, 0x8016
    ctx->r1 = S32(0X8016 << 16);
    // 0x80803A60: lw          $v0, -0x3A34($at)
    ctx->r2 = MEM_W(ctx->r1, -0X3A34);
    // 0x80803A64: addiu       $v1, $v0, 0x8
    ctx->r3 = ADD32(ctx->r2, 0X8);
    // 0x80803A68: sw          $v1, -0x3A34($at)
    MEM_W(-0X3A34, ctx->r1) = ctx->r3;
    // 0x80803A6C: lui         $at, 0x200
    ctx->r1 = S32(0X200 << 16);
    // 0x80803A70: ori         $at, $at, 0x200
    ctx->r1 = ctx->r1 | 0X200;
    // 0x80803A74: sw          $at, 0x4($v0)
    MEM_W(0X4, ctx->r2) = ctx->r1;
    // 0x80803A78: lui         $at, 0xB300
    ctx->r1 = S32(0XB300 << 16);
    // 0x80803A7C: sw          $at, 0x0($v0)
    MEM_W(0X0, ctx->r2) = ctx->r1;
    // 0x80803A80: lw          $s0, 0x8($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X8);
    // 0x80803A84: lw          $s1, 0xC($sp)
    ctx->r17 = MEM_W(ctx->r29, 0XC);
    // 0x80803A88: lw          $s2, 0x10($sp)
    ctx->r18 = MEM_W(ctx->r29, 0X10);
    // 0x80803A8C: lw          $s3, 0x14($sp)
    ctx->r19 = MEM_W(ctx->r29, 0X14);
    // 0x80803A90: lw          $s4, 0x18($sp)
    ctx->r20 = MEM_W(ctx->r29, 0X18);
    // 0x80803A94: lw          $s5, 0x1C($sp)
    ctx->r21 = MEM_W(ctx->r29, 0X1C);
    // 0x80803A98: lw          $s6, 0x20($sp)
    ctx->r22 = MEM_W(ctx->r29, 0X20);
    // 0x80803A9C: lw          $s7, 0x24($sp)
    ctx->r23 = MEM_W(ctx->r29, 0X24);
    // 0x80803AA0: lw          $fp, 0x28($sp)
    ctx->r30 = MEM_W(ctx->r29, 0X28);
    // 0x80803AA4: lw          $ra, 0x2C($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X2C);
    // 0x80803AA8: jr          $ra
    // 0x80803AAC: addiu       $sp, $sp, 0x30
    ctx->r29 = ADD32(ctx->r29, 0X30);
    return;
    // 0x80803AAC: addiu       $sp, $sp, 0x30
    ctx->r29 = ADD32(ctx->r29, 0X30);
;}
RECOMP_FUNC void func_80022348_22F48(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x80803D00: addiu       $sp, $sp, -0x28
    ctx->r29 = ADD32(ctx->r29, -0X28);
    // 0x80803D04: sw          $ra, 0x24($sp)
    MEM_W(0X24, ctx->r29) = ctx->r31;
    // 0x80803D08: lw          $v0, 0x40($sp)
    ctx->r2 = MEM_W(ctx->r29, 0X40);
    // 0x80803D0C: lh          $v1, 0x10($v0)
    ctx->r3 = MEM_H(ctx->r2, 0X10);
    // 0x80803D10: blez        $v1, L_80803D2C
    if (SIGNED(ctx->r3) <= 0) {
        // 0x80803D14: nop
    
            goto L_80803D2C;
    }
    // 0x80803D14: nop

    // 0x80803D18: div         $zero, $a2, $v1
    lo = S32(S64(S32(ctx->r6)) / S64(S32(ctx->r3))); hi = S32(S64(S32(ctx->r6)) % S64(S32(ctx->r3)));
    // 0x80803D1C: mfhi        $at
    ctx->r1 = hi;
    // 0x80803D20: sra         $a2, $at, 31
    ctx->r6 = S32(SIGNED(ctx->r1) >> 31);
    // 0x80803D24: and         $v1, $a2, $v1
    ctx->r3 = ctx->r6 & ctx->r3;
    // 0x80803D28: addu        $a2, $v1, $at
    ctx->r6 = ADD32(ctx->r3, ctx->r1);
L_80803D2C:
    // 0x80803D2C: lh          $v1, 0x12($v0)
    ctx->r3 = MEM_H(ctx->r2, 0X12);
    // 0x80803D30: blez        $v1, L_80803D4C
    if (SIGNED(ctx->r3) <= 0) {
        // 0x80803D34: nop
    
            goto L_80803D4C;
    }
    // 0x80803D34: nop

    // 0x80803D38: div         $zero, $a3, $v1
    lo = S32(S64(S32(ctx->r7)) / S64(S32(ctx->r3))); hi = S32(S64(S32(ctx->r7)) % S64(S32(ctx->r3)));
    // 0x80803D3C: mfhi        $at
    ctx->r1 = hi;
    // 0x80803D40: sra         $a3, $at, 31
    ctx->r7 = S32(SIGNED(ctx->r1) >> 31);
    // 0x80803D44: and         $v1, $a3, $v1
    ctx->r3 = ctx->r7 & ctx->r3;
    // 0x80803D48: addu        $a3, $v1, $at
    ctx->r7 = ADD32(ctx->r3, ctx->r1);
L_80803D4C:
    // 0x80803D4C: lh          $t1, 0x2E($v0)
    ctx->r9 = MEM_H(ctx->r2, 0X2E);
    // 0x80803D50: slt         $at, $a0, $t1
    ctx->r1 = SIGNED(ctx->r4) < SIGNED(ctx->r9) ? 1 : 0;
    // 0x80803D54: xori        $t2, $at, 0x1
    ctx->r10 = ctx->r1 ^ 0X1;
    // 0x80803D58: lh          $t3, 0x30($v0)
    ctx->r11 = MEM_H(ctx->r2, 0X30);
    // 0x80803D5C: slt         $at, $a1, $t3
    ctx->r1 = SIGNED(ctx->r5) < SIGNED(ctx->r11) ? 1 : 0;
    // 0x80803D60: xori        $at, $at, 0x1
    ctx->r1 = ctx->r1 ^ 0X1;
    // 0x80803D64: addiu       $t0, $zero, 0x0
    ctx->r8 = ADD32(0, 0X0);
    // 0x80803D68: bne         $at, $zero, L_80803D74
    if (ctx->r1 != 0) {
        // 0x80803D6C: addiu       $v1, $zero, 0x0
        ctx->r3 = ADD32(0, 0X0);
            goto L_80803D74;
    }
    // 0x80803D6C: addiu       $v1, $zero, 0x0
    ctx->r3 = ADD32(0, 0X0);
    // 0x80803D70: subu        $v1, $t3, $a1
    ctx->r3 = SUB32(ctx->r11, ctx->r5);
L_80803D74:
    // 0x80803D74: bne         $t2, $zero, L_80803D80
    if (ctx->r10 != 0) {
        // 0x80803D78: nop
    
            goto L_80803D80;
    }
    // 0x80803D78: nop

    // 0x80803D7C: subu        $t0, $t1, $a0
    ctx->r8 = SUB32(ctx->r9, ctx->r4);
L_80803D80:
    // 0x80803D80: lw          $t2, 0x38($sp)
    ctx->r10 = MEM_W(ctx->r29, 0X38);
    // 0x80803D84: lw          $t4, 0x3C($sp)
    ctx->r12 = MEM_W(ctx->r29, 0X3C);
    // 0x80803D88: slt         $at, $t1, $a0
    ctx->r1 = SIGNED(ctx->r9) < SIGNED(ctx->r4) ? 1 : 0;
    // 0x80803D8C: bne         $at, $zero, L_80803D98
    if (ctx->r1 != 0) {
        // 0x80803D90: nop
    
            goto L_80803D98;
    }
    // 0x80803D90: nop

    // 0x80803D94: or          $a0, $t1, $zero
    ctx->r4 = ctx->r9 | 0;
L_80803D98:
    // 0x80803D98: subu        $t1, $t2, $t0
    ctx->r9 = SUB32(ctx->r10, ctx->r8);
    // 0x80803D9C: slt         $at, $t3, $a1
    ctx->r1 = SIGNED(ctx->r11) < SIGNED(ctx->r5) ? 1 : 0;
    // 0x80803DA0: bne         $at, $zero, L_80803DAC
    if (ctx->r1 != 0) {
        // 0x80803DA4: subu        $t2, $t4, $v1
        ctx->r10 = SUB32(ctx->r12, ctx->r3);
            goto L_80803DAC;
    }
    // 0x80803DA4: subu        $t2, $t4, $v1
    ctx->r10 = SUB32(ctx->r12, ctx->r3);
    // 0x80803DA8: or          $a1, $t3, $zero
    ctx->r5 = ctx->r11 | 0;
L_80803DAC:
    // 0x80803DAC: addu        $at, $t2, $a1
    ctx->r1 = ADD32(ctx->r10, ctx->r5);
    // 0x80803DB0: lh          $t5, 0x34($v0)
    ctx->r13 = MEM_H(ctx->r2, 0X34);
    // 0x80803DB4: slt         $at, $t5, $at
    ctx->r1 = SIGNED(ctx->r13) < SIGNED(ctx->r1) ? 1 : 0;
    // 0x80803DB8: lh          $t4, 0x32($v0)
    ctx->r12 = MEM_H(ctx->r2, 0X32);
    // 0x80803DBC: bne         $at, $zero, L_80803DE0
    if (ctx->r1 != 0) {
        // 0x80803DC0: addu        $t3, $t1, $a0
        ctx->r11 = ADD32(ctx->r9, ctx->r4);
            goto L_80803DE0;
    }
    // 0x80803DC0: addu        $t3, $t1, $a0
    ctx->r11 = ADD32(ctx->r9, ctx->r4);
    // 0x80803DC4: slt         $at, $t4, $t3
    ctx->r1 = SIGNED(ctx->r12) < SIGNED(ctx->r11) ? 1 : 0;
    // 0x80803DC8: bne         $at, $zero, L_80803DEC
    if (ctx->r1 != 0) {
        // 0x80803DCC: nop
    
            goto L_80803DEC;
    }
    // 0x80803DCC: nop

L_80803DD0:
    // 0x80803DD0: bgtz        $t1, L_80803DF8
    if (SIGNED(ctx->r9) > 0) {
        // 0x80803DD4: nop
    
            goto L_80803DF8;
    }
    // 0x80803DD4: nop

    // 0x80803DD8: j           L_80803E18
    // 0x80803DDC: nop

        goto L_80803E18;
    // 0x80803DDC: nop

L_80803DE0:
    // 0x80803DE0: slt         $at, $t4, $t3
    ctx->r1 = SIGNED(ctx->r12) < SIGNED(ctx->r11) ? 1 : 0;
    // 0x80803DE4: beq         $at, $zero, L_80803DD0
    if (ctx->r1 == 0) {
        // 0x80803DE8: subu        $t2, $t5, $a1
        ctx->r10 = SUB32(ctx->r13, ctx->r5);
            goto L_80803DD0;
    }
    // 0x80803DE8: subu        $t2, $t5, $a1
    ctx->r10 = SUB32(ctx->r13, ctx->r5);
L_80803DEC:
    // 0x80803DEC: subu        $t1, $t4, $a0
    ctx->r9 = SUB32(ctx->r12, ctx->r4);
    // 0x80803DF0: blez        $t1, L_80803E18
    if (SIGNED(ctx->r9) <= 0) {
        // 0x80803DF4: nop
    
            goto L_80803E18;
    }
    // 0x80803DF4: nop

L_80803DF8:
    // 0x80803DF8: blez        $t2, L_80803E18
    if (SIGNED(ctx->r10) <= 0) {
        // 0x80803DFC: nop
    
            goto L_80803E18;
    }
    // 0x80803DFC: nop

    // 0x80803E00: sw          $v0, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r2;
    // 0x80803E04: sw          $t2, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r10;
    // 0x80803E08: sw          $t1, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r9;
    // 0x80803E0C: addu        $a2, $t0, $a2
    ctx->r6 = ADD32(ctx->r8, ctx->r6);
    // 0x80803E10: jal         0x80803E24
    // 0x80803E14: addu        $a3, $v1, $a3
    ctx->r7 = ADD32(ctx->r3, ctx->r7);
    func_80022500_23100(rdram, ctx);
        goto after_0;
    // 0x80803E14: addu        $a3, $v1, $a3
    ctx->r7 = ADD32(ctx->r3, ctx->r7);
    after_0:
L_80803E18:
    // 0x80803E18: lw          $ra, 0x24($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X24);
    // 0x80803E1C: jr          $ra
    // 0x80803E20: addiu       $sp, $sp, 0x28
    ctx->r29 = ADD32(ctx->r29, 0X28);
    return;
    // 0x80803E20: addiu       $sp, $sp, 0x28
    ctx->r29 = ADD32(ctx->r29, 0X28);
;}
RECOMP_FUNC void func_80022DF4_239F4(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x80804308: addiu       $sp, $sp, -0x40
    ctx->r29 = ADD32(ctx->r29, -0X40);
    // 0x8080430C: sw          $ra, 0x3C($sp)
    MEM_W(0X3C, ctx->r29) = ctx->r31;
    // 0x80804310: sw          $s6, 0x38($sp)
    MEM_W(0X38, ctx->r29) = ctx->r22;
    // 0x80804314: sw          $s5, 0x34($sp)
    MEM_W(0X34, ctx->r29) = ctx->r21;
    // 0x80804318: sw          $s4, 0x30($sp)
    MEM_W(0X30, ctx->r29) = ctx->r20;
    // 0x8080431C: sw          $s3, 0x2C($sp)
    MEM_W(0X2C, ctx->r29) = ctx->r19;
    // 0x80804320: sw          $s2, 0x28($sp)
    MEM_W(0X28, ctx->r29) = ctx->r18;
    // 0x80804324: sw          $s1, 0x24($sp)
    MEM_W(0X24, ctx->r29) = ctx->r17;
    // 0x80804328: sw          $s0, 0x20($sp)
    MEM_W(0X20, ctx->r29) = ctx->r16;
    // 0x8080432C: lw          $s3, 0x50($sp)
    ctx->r19 = MEM_W(ctx->r29, 0X50);
    // 0x80804330: addu        $at, $s3, $a2
    ctx->r1 = ADD32(ctx->r19, ctx->r6);
    // 0x80804334: lw          $s4, 0x58($sp)
    ctx->r20 = MEM_W(ctx->r29, 0X58);
    // 0x80804338: lh          $v0, 0x10($s4)
    ctx->r2 = MEM_H(ctx->r20, 0X10);
    // 0x8080433C: slt         $at, $v0, $at
    ctx->r1 = SIGNED(ctx->r2) < SIGNED(ctx->r1) ? 1 : 0;
    // 0x80804340: lw          $s5, 0x54($sp)
    ctx->r21 = MEM_W(ctx->r29, 0X54);
    // 0x80804344: beq         $at, $zero, L_80804398
    if (ctx->r1 == 0) {
        // 0x80804348: nop
    
            goto L_80804398;
    }
    // 0x80804348: nop

    // 0x8080434C: sw          $s4, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r20;
    // 0x80804350: sw          $s5, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r21;
    // 0x80804354: subu        $s6, $v0, $a2
    ctx->r22 = SUB32(ctx->r2, ctx->r6);
    // 0x80804358: sw          $s6, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r22;
    // 0x8080435C: or          $s0, $a0, $zero
    ctx->r16 = ctx->r4 | 0;
    // 0x80804360: or          $s1, $a1, $zero
    ctx->r17 = ctx->r5 | 0;
    // 0x80804364: jal         0x80803E24
    // 0x80804368: or          $s2, $a3, $zero
    ctx->r18 = ctx->r7 | 0;
    func_80022500_23100(rdram, ctx);
        goto after_0;
    // 0x80804368: or          $s2, $a3, $zero
    ctx->r18 = ctx->r7 | 0;
    after_0:
    // 0x8080436C: sw          $s4, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r20;
    // 0x80804370: sw          $s5, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r21;
    // 0x80804374: subu        $at, $s3, $s6
    ctx->r1 = SUB32(ctx->r19, ctx->r22);
    // 0x80804378: sw          $at, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r1;
    // 0x8080437C: addu        $a0, $s6, $s0
    ctx->r4 = ADD32(ctx->r22, ctx->r16);
    // 0x80804380: or          $a1, $s1, $zero
    ctx->r5 = ctx->r17 | 0;
    // 0x80804384: addiu       $a2, $zero, 0x0
    ctx->r6 = ADD32(0, 0X0);
    // 0x80804388: jal         0x80803E24
    // 0x8080438C: or          $a3, $s2, $zero
    ctx->r7 = ctx->r18 | 0;
    func_80022500_23100(rdram, ctx);
        goto after_1;
    // 0x8080438C: or          $a3, $s2, $zero
    ctx->r7 = ctx->r18 | 0;
    after_1:
    // 0x80804390: j           L_808043A8
    // 0x80804394: nop

        goto L_808043A8;
    // 0x80804394: nop

L_80804398:
    // 0x80804398: sw          $s4, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r20;
    // 0x8080439C: sw          $s5, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r21;
    // 0x808043A0: jal         0x80803E24
    // 0x808043A4: sw          $s3, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r19;
    func_80022500_23100(rdram, ctx);
        goto after_2;
    // 0x808043A4: sw          $s3, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r19;
    after_2:
L_808043A8:
    // 0x808043A8: lw          $s0, 0x20($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X20);
    // 0x808043AC: lw          $s1, 0x24($sp)
    ctx->r17 = MEM_W(ctx->r29, 0X24);
    // 0x808043B0: lw          $s2, 0x28($sp)
    ctx->r18 = MEM_W(ctx->r29, 0X28);
    // 0x808043B4: lw          $s3, 0x2C($sp)
    ctx->r19 = MEM_W(ctx->r29, 0X2C);
    // 0x808043B8: lw          $s4, 0x30($sp)
    ctx->r20 = MEM_W(ctx->r29, 0X30);
    // 0x808043BC: lw          $s5, 0x34($sp)
    ctx->r21 = MEM_W(ctx->r29, 0X34);
    // 0x808043C0: lw          $s6, 0x38($sp)
    ctx->r22 = MEM_W(ctx->r29, 0X38);
    // 0x808043C4: lw          $ra, 0x3C($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X3C);
    // 0x808043C8: jr          $ra
    // 0x808043CC: addiu       $sp, $sp, 0x40
    ctx->r29 = ADD32(ctx->r29, 0X40);
    return;
    // 0x808043CC: addiu       $sp, $sp, 0x40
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
    // 0x80801044: lw          $a2, -0x34D0($a1)
    ctx->r6 = MEM_W(ctx->r5, -0X34D0);
    // 0x80801048: beq         $a2, $a0, L_80801070
    if (ctx->r6 == ctx->r4) {
        // 0x8080104C: sw          $zero, 0x1C($sp)
        MEM_W(0X1C, ctx->r29) = 0;
            goto L_80801070;
    }
    // 0x8080104C: sw          $zero, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = 0;
    // 0x80801050: beq         $a2, $v1, L_80801070
    if (ctx->r6 == ctx->r3) {
        // 0x80801054: sw          $a0, -0x34D0($a1)
        MEM_W(-0X34D0, ctx->r5) = ctx->r4;
            goto L_80801070;
    }
    // 0x80801054: sw          $a0, -0x34D0($a1)
    MEM_W(-0X34D0, ctx->r5) = ctx->r4;
    // 0x80801058: lui         $at, 0x8089
    ctx->r1 = S32(0X8089 << 16);
    // 0x8080105C: sh          $zero, -0x3438($at)
    MEM_H(-0X3438, ctx->r1) = 0;
    // 0x80801060: lui         $at, 0x8089
    ctx->r1 = S32(0X8089 << 16);
    // 0x80801064: sh          $zero, -0x343C($at)
    MEM_H(-0X343C, ctx->r1) = 0;
    // 0x80801068: lui         $at, 0x8089
    ctx->r1 = S32(0X8089 << 16);
    // 0x8080106C: sb          $zero, -0x3314($at)
    MEM_B(-0X3314, ctx->r1) = 0;
L_80801070:
    // 0x80801070: beq         $s0, $zero, L_808011B8
    if (ctx->r16 == 0) {
        // 0x80801074: nop
    
            goto L_808011B8;
    }
    // 0x80801074: nop

    // 0x80801078: xor         $at, $v0, $v1
    ctx->r1 = ctx->r2 ^ ctx->r3;
    // 0x8080107C: sltiu       $at, $at, 0x1
    ctx->r1 = ctx->r1 < 0X1 ? 1 : 0;
    // 0x80801080: sltiu       $v0, $v0, 0x1
    ctx->r2 = ctx->r2 < 0X1 ? 1 : 0;
    // 0x80801084: jal         0x8F000058
    // 0x80801088: or          $a0, $v0, $at
    ctx->r4 = ctx->r2 | ctx->r1;
    recomp_set_right_analog_suppressed(rdram, ctx);
        goto after_2;
    // 0x80801088: or          $a0, $v0, $at
    ctx->r4 = ctx->r2 | ctx->r1;
    after_2:
    // 0x8080108C: jal         0x8F000030
    // 0x80801090: nop

    recomp_time_us(rdram, ctx);
        goto after_3;
    // 0x80801090: nop

    after_3:
    // 0x80801094: or          $s0, $v0, $zero
    ctx->r16 = ctx->r2 | 0;
    // 0x80801098: lui         $at, 0x8089
    ctx->r1 = S32(0X8089 << 16);
    // 0x8080109C: lw          $s3, -0x3440($at)
    ctx->r19 = MEM_W(ctx->r1, -0X3440);
    // 0x808010A0: sw          $v0, -0x3440($at)
    MEM_W(-0X3440, ctx->r1) = ctx->r2;
    // 0x808010A4: addiu       $s1, $sp, 0x20
    ctx->r17 = ADD32(ctx->r29, 0X20);
    // 0x808010A8: addiu       $s2, $sp, 0x1C
    ctx->r18 = ADD32(ctx->r29, 0X1C);
    // 0x808010AC: addiu       $a0, $sp, 0x28
    ctx->r4 = ADD32(ctx->r29, 0X28);
    // 0x808010B0: addiu       $a1, $sp, 0x24
    ctx->r5 = ADD32(ctx->r29, 0X24);
    // 0x808010B4: lui         $at, 0x4330
    ctx->r1 = S32(0X4330 << 16);
    // 0x808010B8: jal         0x8F000054
    // 0x808010BC: sw          $at, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r1;
    recomp_get_camera_inputs(rdram, ctx);
        goto after_4;
    // 0x808010BC: sw          $at, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r1;
    after_4:
    // 0x808010C0: or          $a0, $s1, $zero
    ctx->r4 = ctx->r17 | 0;
    // 0x808010C4: jal         0x8F00004C
    // 0x808010C8: or          $a1, $s2, $zero
    ctx->r5 = ctx->r18 | 0;
    recomp_get_analog_inverted_axes(rdram, ctx);
        goto after_5;
    // 0x808010C8: or          $a1, $s2, $zero
    ctx->r5 = ctx->r18 | 0;
    after_5:
    // 0x808010CC: subu        $v1, $s0, $s3
    ctx->r3 = SUB32(ctx->r16, ctx->r19);
    // 0x808010D0: ori         $at, $zero, 0xC350
    ctx->r1 = 0 | 0XC350;
    // 0x808010D4: sltu        $at, $at, $v1
    ctx->r1 = ctx->r1 < ctx->r3 ? 1 : 0;
    // 0x808010D8: beq         $at, $zero, L_808010E4
    if (ctx->r1 == 0) {
        // 0x808010DC: nop
    
            goto L_808010E4;
    }
    // 0x808010DC: nop

    // 0x808010E0: ori         $v1, $zero, 0x80E8
    ctx->r3 = 0 | 0X80E8;
L_808010E4:
    // 0x808010E4: lui         $v0, 0x8080
    ctx->r2 = S32(0X8080 << 16);
    // 0x808010E8: lui         $at, 0x8080
    ctx->r1 = S32(0X8080 << 16);
    // 0x808010EC: ldc1        $f0, 0x6180($at)
    CHECK_FR(ctx, 0);
    ctx->f0.u64 = LD(ctx->r1, 0X6180);
    // 0x808010F0: sw          $v1, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r3;
    // 0x808010F4: ldc1        $f2, 0x10($sp)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r29, 0X10);
    // 0x808010F8: lw          $at, 0x20($sp)
    ctx->r1 = MEM_W(ctx->r29, 0X20);
    // 0x808010FC: beq         $at, $zero, L_80801110
    if (ctx->r1 == 0) {
        // 0x80801100: sub.d       $f2, $f2, $f0
        CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.d); NAN_CHECK(ctx->f0.d); 
    ctx->f2.d = ctx->f2.d - ctx->f0.d;
            goto L_80801110;
    }
    // 0x80801100: sub.d       $f2, $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.d); NAN_CHECK(ctx->f0.d); 
    ctx->f2.d = ctx->f2.d - ctx->f0.d;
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
    // 0x80801110: lwc1        $f0, 0x6100($v0)
    ctx->f0.u32l = MEM_W(ctx->r2, 0X6100);
    // 0x80801114: lw          $at, 0x1C($sp)
    ctx->r1 = MEM_W(ctx->r29, 0X1C);
    // 0x80801118: beq         $at, $zero, L_8080112C
    if (ctx->r1 == 0) {
        // 0x8080111C: cvt.s.d     $f2, $f2
        CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f2.d); 
    ctx->f2.fl = CVT_S_D(ctx->f2.d);
            goto L_8080112C;
    }
    // 0x8080111C: cvt.s.d     $f2, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f2.d); 
    ctx->f2.fl = CVT_S_D(ctx->f2.d);
    // 0x80801120: lwc1        $f4, 0x24($sp)
    ctx->f4.u32l = MEM_W(ctx->r29, 0X24);
    // 0x80801124: neg.s       $f4, $f4
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f4.fl); 
    ctx->f4.fl = -ctx->f4.fl;
    // 0x80801128: swc1        $f4, 0x24($sp)
    MEM_W(0X24, ctx->r29) = ctx->f4.u32l;
L_8080112C:
    // 0x8080112C: mul.s       $f0, $f2, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = MUL_S(ctx->f2.fl, ctx->f0.fl);
    // 0x80801130: lwc1        $f4, 0x28($sp)
    ctx->f4.u32l = MEM_W(ctx->r29, 0X28);
    // 0x80801134: mtc1        $zero, $f2
    ctx->f2.u32l = 0;
    // 0x80801138: nop

    // 0x8080113C: c.eq.s      $f4, $f2
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 2);
    c1cs = ctx->f4.fl == ctx->f2.fl;
    // 0x80801140: nop

    // 0x80801144: bc1t        L_8080118C
    if (c1cs) {
        // 0x80801148: nop
    
            goto L_8080118C;
    }
    // 0x80801148: nop

    // 0x8080114C: c.olt.s     $f4, $f2
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 2);
    c1cs = ctx->f4.fl < ctx->f2.fl;
    // 0x80801150: nop

    // 0x80801154: bc1t        L_80801160
    if (c1cs) {
        // 0x80801158: mov.s       $f6, $f4
        CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 4);
    ctx->f6.fl = ctx->f4.fl;
            goto L_80801160;
    }
    // 0x80801158: mov.s       $f6, $f4
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 4);
    ctx->f6.fl = ctx->f4.fl;
    // 0x8080115C: neg.s       $f6, $f4
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f4.fl); 
    ctx->f6.fl = -ctx->f4.fl;
L_80801160:
    // 0x80801160: mul.s       $f4, $f4, $f6
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 6);
    NAN_CHECK(ctx->f4.fl); NAN_CHECK(ctx->f6.fl); 
    ctx->f4.fl = MUL_S(ctx->f4.fl, ctx->f6.fl);
    // 0x80801164: lui         $at, 0x8080
    ctx->r1 = S32(0X8080 << 16);
    // 0x80801168: lwc1        $f6, 0x610C($at)
    ctx->f6.u32l = MEM_W(ctx->r1, 0X610C);
    // 0x8080116C: mul.s       $f4, $f4, $f6
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 6);
    NAN_CHECK(ctx->f4.fl); NAN_CHECK(ctx->f6.fl); 
    ctx->f4.fl = MUL_S(ctx->f4.fl, ctx->f6.fl);
    // 0x80801170: mul.s       $f4, $f0, $f4
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f4.fl); 
    ctx->f4.fl = MUL_S(ctx->f0.fl, ctx->f4.fl);
    // 0x80801174: trunc.w.s   $f4, $f4
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    ctx->f4.u32l = TRUNC_W_S(ctx->f4.fl);
    // 0x80801178: lui         $at, 0x8089
    ctx->r1 = S32(0X8089 << 16);
    // 0x8080117C: mfc1        $v0, $f4
    ctx->r2 = (int32_t)ctx->f4.u32l;
    // 0x80801180: lhu         $v1, -0x343C($at)
    ctx->r3 = MEM_HU(ctx->r1, -0X343C);
    // 0x80801184: addu        $v0, $v1, $v0
    ctx->r2 = ADD32(ctx->r3, ctx->r2);
    // 0x80801188: sh          $v0, -0x343C($at)
    MEM_H(-0X343C, ctx->r1) = ctx->r2;
L_8080118C:
    // 0x8080118C: lwc1        $f4, 0x24($sp)
    ctx->f4.u32l = MEM_W(ctx->r29, 0X24);
    // 0x80801190: c.eq.s      $f4, $f2
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 2);
    c1cs = ctx->f4.fl == ctx->f2.fl;
    // 0x80801194: nop

    // 0x80801198: bc1t        L_80801238
    if (c1cs) {
        // 0x8080119C: nop
    
            goto L_80801238;
    }
    // 0x8080119C: nop

    // 0x808011A0: c.olt.s     $f4, $f2
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 2);
    c1cs = ctx->f4.fl < ctx->f2.fl;
    // 0x808011A4: nop

    // 0x808011A8: bc1t        L_808011E0
    if (c1cs) {
        // 0x808011AC: nop
    
            goto L_808011E0;
    }
    // 0x808011AC: nop

    // 0x808011B0: j           L_808011E4
    // 0x808011B4: mov.s       $f2, $f4
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 4);
    ctx->f2.fl = ctx->f4.fl;
        goto L_808011E4;
    // 0x808011B4: mov.s       $f2, $f4
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 4);
    ctx->f2.fl = ctx->f4.fl;
L_808011B8:
    // 0x808011B8: lui         $at, 0x8089
    ctx->r1 = S32(0X8089 << 16);
    // 0x808011BC: sh          $zero, -0x3438($at)
    MEM_H(-0X3438, ctx->r1) = 0;
    // 0x808011C0: lui         $at, 0x8089
    ctx->r1 = S32(0X8089 << 16);
    // 0x808011C4: sh          $zero, -0x343C($at)
    MEM_H(-0X343C, ctx->r1) = 0;
    // 0x808011C8: lui         $at, 0x8089
    ctx->r1 = S32(0X8089 << 16);
    // 0x808011CC: sb          $zero, -0x3314($at)
    MEM_B(-0X3314, ctx->r1) = 0;
    // 0x808011D0: jal         0x8F000058
    // 0x808011D4: addiu       $a0, $zero, 0x0
    ctx->r4 = ADD32(0, 0X0);
    recomp_set_right_analog_suppressed(rdram, ctx);
        goto after_6;
    // 0x808011D4: addiu       $a0, $zero, 0x0
    ctx->r4 = ADD32(0, 0X0);
    after_6:
    // 0x808011D8: j           L_80801238
    // 0x808011DC: nop

        goto L_80801238;
    // 0x808011DC: nop

L_808011E0:
    // 0x808011E0: neg.s       $f2, $f4
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f4.fl); 
    ctx->f2.fl = -ctx->f4.fl;
L_808011E4:
    // 0x808011E4: mul.s       $f2, $f4, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f4.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f2.fl = MUL_S(ctx->f4.fl, ctx->f2.fl);
    // 0x808011E8: lui         $at, 0x8080
    ctx->r1 = S32(0X8080 << 16);
    // 0x808011EC: lwc1        $f4, 0x6134($at)
    ctx->f4.u32l = MEM_W(ctx->r1, 0X6134);
    // 0x808011F0: mul.s       $f2, $f2, $f4
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f4.fl); 
    ctx->f2.fl = MUL_S(ctx->f2.fl, ctx->f4.fl);
    // 0x808011F4: mul.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = MUL_S(ctx->f0.fl, ctx->f2.fl);
    // 0x808011F8: trunc.w.s   $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    ctx->f0.u32l = TRUNC_W_S(ctx->f0.fl);
    // 0x808011FC: lui         $v0, 0x8089
    ctx->r2 = S32(0X8089 << 16);
    // 0x80801200: lh          $at, -0x3438($v0)
    ctx->r1 = MEM_H(ctx->r2, -0X3438);
    // 0x80801204: addiu       $a0, $zero, -0x1000
    ctx->r4 = ADD32(0, -0X1000);
    // 0x80801208: mfc1        $v1, $f0
    ctx->r3 = (int32_t)ctx->f0.u32l;
    // 0x8080120C: nop

    // 0x80801210: addu        $v1, $at, $v1
    ctx->r3 = ADD32(ctx->r1, ctx->r3);
    // 0x80801214: slt         $at, $a0, $v1
    ctx->r1 = SIGNED(ctx->r4) < SIGNED(ctx->r3) ? 1 : 0;
    // 0x80801218: bne         $at, $zero, L_80801224
    if (ctx->r1 != 0) {
        // 0x8080121C: nop
    
            goto L_80801224;
    }
    // 0x8080121C: nop

    // 0x80801220: addiu       $v1, $zero, -0x1000
    ctx->r3 = ADD32(0, -0X1000);
L_80801224:
    // 0x80801224: slti        $at, $v1, 0x2000
    ctx->r1 = SIGNED(ctx->r3) < 0X2000 ? 1 : 0;
    // 0x80801228: bne         $at, $zero, L_80801234
    if (ctx->r1 != 0) {
        // 0x8080122C: nop
    
            goto L_80801234;
    }
    // 0x8080122C: nop

    // 0x80801230: addiu       $v1, $zero, 0x2000
    ctx->r3 = ADD32(0, 0X2000);
L_80801234:
    // 0x80801234: sh          $v1, -0x3438($v0)
    MEM_H(-0X3438, ctx->r2) = ctx->r3;
L_80801238:
    // 0x80801238: lw          $s0, 0x2C($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X2C);
    // 0x8080123C: lw          $s1, 0x30($sp)
    ctx->r17 = MEM_W(ctx->r29, 0X30);
    // 0x80801240: lw          $s2, 0x34($sp)
    ctx->r18 = MEM_W(ctx->r29, 0X34);
    // 0x80801244: lw          $s3, 0x38($sp)
    ctx->r19 = MEM_W(ctx->r29, 0X38);
    // 0x80801248: lw          $ra, 0x3C($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X3C);
    // 0x8080124C: jr          $ra
    // 0x80801250: addiu       $sp, $sp, 0x40
    ctx->r29 = ADD32(ctx->r29, 0X40);
    return;
    // 0x80801250: addiu       $sp, $sp, 0x40
    ctx->r29 = ADD32(ctx->r29, 0X40);
;}
RECOMP_FUNC void func_801CE3F0_58A300(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x808043D0: addiu       $sp, $sp, -0x50
    ctx->r29 = ADD32(ctx->r29, -0X50);
    // 0x808043D4: sdc1        $f26, 0x48($sp)
    CHECK_FR(ctx, 26);
    SD(ctx->f26.u64, 0X48, ctx->r29);
    // 0x808043D8: sdc1        $f24, 0x40($sp)
    CHECK_FR(ctx, 24);
    SD(ctx->f24.u64, 0X40, ctx->r29);
    // 0x808043DC: sdc1        $f22, 0x38($sp)
    CHECK_FR(ctx, 22);
    SD(ctx->f22.u64, 0X38, ctx->r29);
    // 0x808043E0: sdc1        $f20, 0x30($sp)
    CHECK_FR(ctx, 20);
    SD(ctx->f20.u64, 0X30, ctx->r29);
    // 0x808043E4: sw          $ra, 0x2C($sp)
    MEM_W(0X2C, ctx->r29) = ctx->r31;
    // 0x808043E8: sw          $s4, 0x28($sp)
    MEM_W(0X28, ctx->r29) = ctx->r20;
    // 0x808043EC: sw          $s3, 0x24($sp)
    MEM_W(0X24, ctx->r29) = ctx->r19;
    // 0x808043F0: sw          $s2, 0x20($sp)
    MEM_W(0X20, ctx->r29) = ctx->r18;
    // 0x808043F4: sw          $s1, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->r17;
    // 0x808043F8: sw          $s0, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r16;
    // 0x808043FC: sw          $zero, 0x7C($a0)
    MEM_W(0X7C, ctx->r4) = 0;
    // 0x80804400: sw          $zero, 0x78($a0)
    MEM_W(0X78, ctx->r4) = 0;
    // 0x80804404: sw          $zero, 0x74($a0)
    MEM_W(0X74, ctx->r4) = 0;
    // 0x80804408: lw          $s2, 0x64($a0)
    ctx->r18 = MEM_W(ctx->r4, 0X64);
    // 0x8080440C: lbu         $at, 0x5E($s2)
    ctx->r1 = MEM_BU(ctx->r18, 0X5E);
    // 0x80804410: andi        $at, $at, 0x2
    ctx->r1 = ctx->r1 & 0X2;
    // 0x80804414: bne         $at, $zero, L_80804604
    if (ctx->r1 != 0) {
        // 0x80804418: addiu       $v0, $zero, 0x400
        ctx->r2 = ADD32(0, 0X400);
            goto L_80804604;
    }
    // 0x80804418: addiu       $v0, $zero, 0x400
    ctx->r2 = ADD32(0, 0X400);
    // 0x8080441C: lui         $at, 0x8020
    ctx->r1 = S32(0X8020 << 16);
    // 0x80804420: ori         $at, $at, 0xCA2C
    ctx->r1 = ctx->r1 | 0XCA2C;
    // 0x80804424: lw          $v1, 0x0($at)
    ctx->r3 = MEM_W(ctx->r1, 0X0);
    // 0x80804428: lwc1        $f0, 0xC($v1)
    ctx->f0.u32l = MEM_W(ctx->r3, 0XC);
    // 0x8080442C: mtc1        $zero, $f26
    ctx->f26.u32l = 0;
    // 0x80804430: nop

    // 0x80804434: c.ueq.s     $f0, $f26
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 26);
    c1cs = ctx->f0.fl == ctx->f26.fl;
    // 0x80804438: nop

    // 0x8080443C: bc1f        L_80804470
    if (!c1cs) {
        // 0x80804440: nop
    
            goto L_80804470;
    }
    // 0x80804440: nop

    // 0x80804444: lw          $at, 0x5C($a0)
    ctx->r1 = MEM_W(ctx->r4, 0X5C);
    // 0x80804448: lbu         $at, 0x1($at)
    ctx->r1 = MEM_BU(ctx->r1, 0X1);
    // 0x8080444C: andi        $at, $at, 0x1
    ctx->r1 = ctx->r1 & 0X1;
    // 0x80804450: bne         $at, $zero, L_80804470
    if (ctx->r1 != 0) {
        // 0x80804454: nop
    
            goto L_80804470;
    }
    // 0x80804454: nop

    // 0x80804458: lui         $at, 0x8020
    ctx->r1 = S32(0X8020 << 16);
    // 0x8080445C: lw          $at, -0x39DC($at)
    ctx->r1 = MEM_W(ctx->r1, -0X39DC);
    // 0x80804460: sb          $zero, 0xAB($at)
    MEM_B(0XAB, ctx->r1) = 0;
    // 0x80804464: lw          $at, 0x5C($a0)
    ctx->r1 = MEM_W(ctx->r4, 0X5C);
    // 0x80804468: j           L_80804604
    // 0x8080446C: sb          $zero, 0x78($at)
    MEM_B(0X78, ctx->r1) = 0;
        goto L_80804604;
    // 0x8080446C: sb          $zero, 0x78($at)
    MEM_B(0X78, ctx->r1) = 0;
L_80804470:
    // 0x80804470: mtc1        $a1, $f22
    ctx->f22.u32l = ctx->r5;
    // 0x80804474: lwc1        $f20, 0x14($v1)
    ctx->f20.u32l = MEM_W(ctx->r3, 0X14);
    // 0x80804478: lwc1        $f2, 0x10($v1)
    ctx->f2.u32l = MEM_W(ctx->r3, 0X10);
    // 0x8080447C: c.eq.s      $f0, $f26
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 26);
    c1cs = ctx->f0.fl == ctx->f26.fl;
    // 0x80804480: nop

    // 0x80804484: bc1t        L_80804494
    if (c1cs) {
        // 0x80804488: neg.s       $f24, $f2
        CHECK_FR(ctx, 24);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f2.fl); 
    ctx->f24.fl = -ctx->f2.fl;
            goto L_80804494;
    }
    // 0x80804488: neg.s       $f24, $f2
    CHECK_FR(ctx, 24);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f2.fl); 
    ctx->f24.fl = -ctx->f2.fl;
    // 0x8080448C: div.s       $f20, $f20, $f0
    CHECK_FR(ctx, 20);
    CHECK_FR(ctx, 20);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f20.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f20.fl = DIV_S(ctx->f20.fl, ctx->f0.fl);
    // 0x80804490: div.s       $f24, $f24, $f0
    CHECK_FR(ctx, 24);
    CHECK_FR(ctx, 24);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f24.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f24.fl = DIV_S(ctx->f24.fl, ctx->f0.fl);
L_80804494:
    // 0x80804494: c.eq.s      $f22, $f26
    CHECK_FR(ctx, 22);
    CHECK_FR(ctx, 26);
    c1cs = ctx->f22.fl == ctx->f26.fl;
    // 0x80804498: nop

    // 0x8080449C: bc1t        L_80804604
    if (c1cs) {
        // 0x808044A0: nop
    
            goto L_80804604;
    }
    // 0x808044A0: nop

    // 0x808044A4: or          $s1, $a0, $zero
    ctx->r17 = ctx->r4 | 0;
    // 0x808044A8: jal         0x8F000050
    // 0x808044AC: addiu       $s0, $a0, 0x74
    ctx->r16 = ADD32(ctx->r4, 0X74);
    recomp_get_analog_cam_enabled(rdram, ctx);
        goto after_0;
    // 0x808044AC: addiu       $s0, $a0, 0x74
    ctx->r16 = ADD32(ctx->r4, 0X74);
    after_0:
    // 0x808044B0: beq         $v0, $zero, L_808045E8
    if (ctx->r2 == 0) {
        // 0x808044B4: nop
    
            goto L_808045E8;
    }
    // 0x808044B4: nop

    // 0x808044B8: lui         $at, 0x8089
    ctx->r1 = S32(0X8089 << 16);
    // 0x808044BC: lhu         $at, -0x343C($at)
    ctx->r1 = MEM_HU(ctx->r1, -0X343C);
    // 0x808044C0: bne         $at, $zero, L_808044F0
    if (ctx->r1 != 0) {
        // 0x808044C4: nop
    
            goto L_808044F0;
    }
    // 0x808044C4: nop

    // 0x808044C8: lui         $at, 0x8089
    ctx->r1 = S32(0X8089 << 16);
    // 0x808044CC: lhu         $at, -0x3438($at)
    ctx->r1 = MEM_HU(ctx->r1, -0X3438);
    // 0x808044D0: andi        $at, $at, 0xFFFF
    ctx->r1 = ctx->r1 & 0XFFFF;
    // 0x808044D4: bne         $at, $zero, L_808044F0
    if (ctx->r1 != 0) {
        // 0x808044D8: nop
    
            goto L_808044F0;
    }
    // 0x808044D8: nop

    // 0x808044DC: lui         $at, 0x8089
    ctx->r1 = S32(0X8089 << 16);
    // 0x808044E0: lbu         $at, -0x3314($at)
    ctx->r1 = MEM_BU(ctx->r1, -0X3314);
    // 0x808044E4: andi        $at, $at, 0x1
    ctx->r1 = ctx->r1 & 0X1;
    // 0x808044E8: beq         $at, $zero, L_808045E8
    if (ctx->r1 == 0) {
        // 0x808044EC: nop
    
            goto L_808045E8;
    }
    // 0x808044EC: nop

L_808044F0:
    // 0x808044F0: jal         0x80000000
    // 0x808044F4: addiu       $a0, $zero, 0xB
    ctx->r4 = ADD32(0, 0XB);
    func_800141C4_14DC4(rdram, ctx);
        goto after_1;
    // 0x808044F4: addiu       $a0, $zero, 0xB
    ctx->r4 = ADD32(0, 0XB);
    after_1:
    // 0x808044F8: addiu       $at, $v0, -0x1
    ctx->r1 = ADD32(ctx->r2, -0X1);
    // 0x808044FC: sltiu       $at, $at, -0x2
    ctx->r1 = ctx->r1 < -0X2 ? 1 : 0;
    // 0x80804500: bne         $at, $zero, L_80804528
    if (ctx->r1 != 0) {
        // 0x80804504: nop
    
            goto L_80804528;
    }
    // 0x80804504: nop

    // 0x80804508: lui         $at, 0x807F
    ctx->r1 = S32(0X807F << 16);
    // 0x8080450C: ori         $at, $at, 0xFFFF
    ctx->r1 = ctx->r1 | 0XFFFF;
    // 0x80804510: lui         $v0, 0x8020
    ctx->r2 = S32(0X8020 << 16);
    // 0x80804514: ori         $v0, $v0, 0xCA2C
    ctx->r2 = ctx->r2 | 0XCA2C;
    // 0x80804518: lw          $v0, 0x0($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X0);
    // 0x8080451C: slt         $at, $at, $v0
    ctx->r1 = SIGNED(ctx->r1) < SIGNED(ctx->r2) ? 1 : 0;
    // 0x80804520: bne         $at, $zero, L_808045E8
    if (ctx->r1 != 0) {
        // 0x80804524: nop
    
            goto L_808045E8;
    }
    // 0x80804524: nop

L_80804528:
    // 0x80804528: lw          $s3, 0x18($s2)
    ctx->r19 = MEM_W(ctx->r18, 0X18);
    // 0x8080452C: lui         $at, 0x807F
    ctx->r1 = S32(0X807F << 16);
    // 0x80804530: ori         $at, $at, 0xFFFF
    ctx->r1 = ctx->r1 | 0XFFFF;
    // 0x80804534: slt         $at, $at, $s3
    ctx->r1 = SIGNED(ctx->r1) < SIGNED(ctx->r19) ? 1 : 0;
    // 0x80804538: bne         $at, $zero, L_808045E8
    if (ctx->r1 != 0) {
        // 0x8080453C: nop
    
            goto L_808045E8;
    }
    // 0x8080453C: nop

    // 0x80804540: lw          $s4, 0x2C($s3)
    ctx->r20 = MEM_W(ctx->r19, 0X2C);
    // 0x80804544: bgez        $s4, L_808045E8
    if (SIGNED(ctx->r20) >= 0) {
        // 0x80804548: nop
    
            goto L_808045E8;
    }
    // 0x80804548: nop

    // 0x8080454C: lui         $at, 0x8FFF
    ctx->r1 = S32(0X8FFF << 16);
    // 0x80804550: ori         $at, $at, 0xFFFE
    ctx->r1 = ctx->r1 | 0XFFFE;
    // 0x80804554: and         $v0, $s4, $at
    ctx->r2 = ctx->r20 & ctx->r1;
    // 0x80804558: srl         $at, $v0, 23
    ctx->r1 = S32(U32(ctx->r2) >> 23);
    // 0x8080455C: sltiu       $at, $at, 0x101
    ctx->r1 = ctx->r1 < 0X101 ? 1 : 0;
    // 0x80804560: beq         $at, $zero, L_808045E8
    if (ctx->r1 == 0) {
        // 0x80804564: nop
    
            goto L_808045E8;
    }
    // 0x80804564: nop

    // 0x80804568: lwc1        $f0, 0x0($v0)
    ctx->f0.u32l = MEM_W(ctx->r2, 0X0);
    // 0x8080456C: c.ueq.s     $f0, $f26
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 26);
    c1cs = ctx->f0.fl == ctx->f26.fl;
    // 0x80804570: nop

    // 0x80804574: bc1f        L_80804634
    if (!c1cs) {
        // 0x80804578: nop
    
            goto L_80804634;
    }
    // 0x80804578: nop

    // 0x8080457C: lwc1        $f0, 0x4($v0)
    ctx->f0.u32l = MEM_W(ctx->r2, 0X4);
    // 0x80804580: c.ueq.s     $f0, $f26
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 26);
    c1cs = ctx->f0.fl == ctx->f26.fl;
    // 0x80804584: nop

    // 0x80804588: bc1f        L_80804634
    if (!c1cs) {
        // 0x8080458C: nop
    
            goto L_80804634;
    }
    // 0x8080458C: nop

    // 0x80804590: lui         $at, 0x8080
    ctx->r1 = S32(0X8080 << 16);
    // 0x80804594: lwc1        $f0, 0x6104($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X6104);
    // 0x80804598: lwc1        $f2, 0x8($v0)
    ctx->f2.u32l = MEM_W(ctx->r2, 0X8);
    // 0x8080459C: c.ueq.s     $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    c1cs = ctx->f2.fl == ctx->f0.fl;
    // 0x808045A0: nop

    // 0x808045A4: bc1f        L_80804634
    if (!c1cs) {
        // 0x808045A8: nop
    
            goto L_80804634;
    }
    // 0x808045A8: nop

    // 0x808045AC: lwc1        $f0, 0xC($v0)
    ctx->f0.u32l = MEM_W(ctx->r2, 0XC);
    // 0x808045B0: c.ueq.s     $f0, $f26
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 26);
    c1cs = ctx->f0.fl == ctx->f26.fl;
    // 0x808045B4: nop

    // 0x808045B8: bc1f        L_80804634
    if (!c1cs) {
        // 0x808045BC: nop
    
            goto L_80804634;
    }
    // 0x808045BC: nop

    // 0x808045C0: lwc1        $f0, 0x10($v0)
    ctx->f0.u32l = MEM_W(ctx->r2, 0X10);
    // 0x808045C4: c.ueq.s     $f0, $f26
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 26);
    c1cs = ctx->f0.fl == ctx->f26.fl;
    // 0x808045C8: nop

    // 0x808045CC: bc1f        L_80804634
    if (!c1cs) {
        // 0x808045D0: nop
    
            goto L_80804634;
    }
    // 0x808045D0: nop

    // 0x808045D4: lwc1        $f0, 0x14($v0)
    ctx->f0.u32l = MEM_W(ctx->r2, 0X14);
    // 0x808045D8: c.eq.s      $f0, $f26
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 26);
    c1cs = ctx->f0.fl == ctx->f26.fl;
    // 0x808045DC: nop

    // 0x808045E0: bc1f        L_80804634
    if (!c1cs) {
        // 0x808045E4: nop
    
            goto L_80804634;
    }
    // 0x808045E4: nop

L_808045E8:
    // 0x808045E8: swc1        $f22, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->f22.u32l;
    // 0x808045EC: mfc1        $a2, $f24
    ctx->r6 = (int32_t)ctx->f24.u32l;
    // 0x808045F0: nop

    // 0x808045F4: mfc1        $a3, $f20
    ctx->r7 = (int32_t)ctx->f20.u32l;
    // 0x808045F8: or          $a0, $s1, $zero
    ctx->r4 = ctx->r17 | 0;
    // 0x808045FC: jal         0x80000000
    // 0x80804600: or          $a1, $s0, $zero
    ctx->r5 = ctx->r16 | 0;
    func_801CE4D0_58A3E0(rdram, ctx);
        goto after_2;
    // 0x80804600: or          $a1, $s0, $zero
    ctx->r5 = ctx->r16 | 0;
    after_2:
L_80804604:
    // 0x80804604: lw          $s0, 0x18($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X18);
    // 0x80804608: lw          $s1, 0x1C($sp)
    ctx->r17 = MEM_W(ctx->r29, 0X1C);
    // 0x8080460C: lw          $s2, 0x20($sp)
    ctx->r18 = MEM_W(ctx->r29, 0X20);
    // 0x80804610: lw          $s3, 0x24($sp)
    ctx->r19 = MEM_W(ctx->r29, 0X24);
    // 0x80804614: lw          $s4, 0x28($sp)
    ctx->r20 = MEM_W(ctx->r29, 0X28);
    // 0x80804618: lw          $ra, 0x2C($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X2C);
    // 0x8080461C: ldc1        $f20, 0x30($sp)
    CHECK_FR(ctx, 20);
    ctx->f20.u64 = LD(ctx->r29, 0X30);
    // 0x80804620: ldc1        $f22, 0x38($sp)
    CHECK_FR(ctx, 22);
    ctx->f22.u64 = LD(ctx->r29, 0X38);
    // 0x80804624: ldc1        $f24, 0x40($sp)
    CHECK_FR(ctx, 24);
    ctx->f24.u64 = LD(ctx->r29, 0X40);
    // 0x80804628: ldc1        $f26, 0x48($sp)
    CHECK_FR(ctx, 26);
    ctx->f26.u64 = LD(ctx->r29, 0X48);
    // 0x8080462C: jr          $ra
    // 0x80804630: addiu       $sp, $sp, 0x50
    ctx->r29 = ADD32(ctx->r29, 0X50);
    return;
    // 0x80804630: addiu       $sp, $sp, 0x50
    ctx->r29 = ADD32(ctx->r29, 0X50);
L_80804634:
    // 0x80804634: lui         $at, 0x8089
    ctx->r1 = S32(0X8089 << 16);
    // 0x80804638: addiu       $v1, $at, -0x33D4
    ctx->r3 = ADD32(ctx->r1, -0X33D4);
    // 0x8080463C: addiu       $a0, $v1, 0x60
    ctx->r4 = ADD32(ctx->r3, 0X60);
L_80804640:
    // 0x80804640: lbu         $at, 0x0($v0)
    ctx->r1 = MEM_BU(ctx->r2, 0X0);
    // 0x80804644: sb          $at, 0x0($v1)
    MEM_B(0X0, ctx->r3) = ctx->r1;
    // 0x80804648: addiu       $v1, $v1, 0x1
    ctx->r3 = ADD32(ctx->r3, 0X1);
    // 0x8080464C: bne         $v1, $a0, L_80804640
    if (ctx->r3 != ctx->r4) {
        // 0x80804650: addiu       $v0, $v0, 0x1
        ctx->r2 = ADD32(ctx->r2, 0X1);
            goto L_80804640;
    }
    // 0x80804650: addiu       $v0, $v0, 0x1
    ctx->r2 = ADD32(ctx->r2, 0X1);
    // 0x80804654: lui         $at, 0x8089
    ctx->r1 = S32(0X8089 << 16);
    // 0x80804658: addiu       $s2, $at, -0x33D4
    ctx->r18 = ADD32(ctx->r1, -0X33D4);
    // 0x8080465C: or          $a0, $s2, $zero
    ctx->r4 = ctx->r18 | 0;
    // 0x80804660: jal         0x8080138C
    // 0x80804664: addiu       $a1, $zero, 0x1
    ctx->r5 = ADD32(0, 0X1);
    acam_rotate_in_place_0000038C(rdram, ctx);
        goto after_3;
    // 0x80804664: addiu       $a1, $zero, 0x1
    ctx->r5 = ADD32(0, 0X1);
    after_3:
    // 0x80804668: lui         $at, 0x7000
    ctx->r1 = S32(0X7000 << 16);
    // 0x8080466C: ori         $at, $at, 0x1
    ctx->r1 = ctx->r1 | 0X1;
    // 0x80804670: and         $at, $s4, $at
    ctx->r1 = ctx->r20 & ctx->r1;
    // 0x80804674: or          $at, $at, $s2
    ctx->r1 = ctx->r1 | ctx->r18;
    // 0x80804678: sw          $at, 0x2C($s3)
    MEM_W(0X2C, ctx->r19) = ctx->r1;
    // 0x8080467C: swc1        $f22, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->f22.u32l;
    // 0x80804680: mfc1        $a2, $f24
    ctx->r6 = (int32_t)ctx->f24.u32l;
    // 0x80804684: nop

    // 0x80804688: mfc1        $a3, $f20
    ctx->r7 = (int32_t)ctx->f20.u32l;
    // 0x8080468C: or          $a0, $s1, $zero
    ctx->r4 = ctx->r17 | 0;
    // 0x80804690: jal         0x80000000
    // 0x80804694: or          $a1, $s0, $zero
    ctx->r5 = ctx->r16 | 0;
    func_801CE4D0_58A3E0(rdram, ctx);
        goto after_4;
    // 0x80804694: or          $a1, $s0, $zero
    ctx->r5 = ctx->r16 | 0;
    after_4:
    // 0x80804698: j           L_80804604
    // 0x8080469C: sw          $s4, 0x2C($s3)
    MEM_W(0X2C, ctx->r19) = ctx->r20;
        goto L_80804604;
    // 0x8080469C: sw          $s4, 0x2C($s3)
    MEM_W(0X2C, ctx->r19) = ctx->r20;
;}
RECOMP_FUNC void func_801F8644_5B4554(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x808046A0: addiu       $sp, $sp, -0x28
    ctx->r29 = ADD32(ctx->r29, -0X28);
    // 0x808046A4: sw          $ra, 0x24($sp)
    MEM_W(0X24, ctx->r29) = ctx->r31;
    // 0x808046A8: sw          $s1, 0x20($sp)
    MEM_W(0X20, ctx->r29) = ctx->r17;
    // 0x808046AC: sw          $s0, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->r16;
    // 0x808046B0: or          $s0, $a1, $zero
    ctx->r16 = ctx->r5 | 0;
    // 0x808046B4: sw          $zero, 0x18($sp)
    MEM_W(0X18, ctx->r29) = 0;
    // 0x808046B8: sw          $zero, 0x14($sp)
    MEM_W(0X14, ctx->r29) = 0;
    // 0x808046BC: addiu       $a0, $sp, 0x18
    ctx->r4 = ADD32(ctx->r29, 0X18);
    // 0x808046C0: jal         0x8080161C
    // 0x808046C4: addiu       $a1, $sp, 0x14
    ctx->r5 = ADD32(ctx->r29, 0X14);
    acam_sky_swap_0000061C(rdram, ctx);
        goto after_0;
    // 0x808046C4: addiu       $a1, $sp, 0x14
    ctx->r5 = ADD32(ctx->r29, 0X14);
    after_0:
    // 0x808046C8: or          $s1, $v0, $zero
    ctx->r17 = ctx->r2 | 0;
    // 0x808046CC: or          $a0, $s0, $zero
    ctx->r4 = ctx->r16 | 0;
    // 0x808046D0: addiu       $a1, $zero, 0x280
    ctx->r5 = ADD32(0, 0X280);
    // 0x808046D4: jal         0x80000000
    // 0x808046D8: addiu       $a2, $zero, 0x88
    ctx->r6 = ADD32(0, 0X88);
    func_801F8670_5B4580(rdram, ctx);
        goto after_1;
    // 0x808046D8: addiu       $a2, $zero, 0x88
    ctx->r6 = ADD32(0, 0X88);
    after_1:
    // 0x808046DC: beq         $s1, $zero, L_808046F0
    if (ctx->r17 == 0) {
        // 0x808046E0: nop
    
            goto L_808046F0;
    }
    // 0x808046E0: nop

    // 0x808046E4: lw          $at, 0x14($sp)
    ctx->r1 = MEM_W(ctx->r29, 0X14);
    // 0x808046E8: lw          $v0, 0x18($sp)
    ctx->r2 = MEM_W(ctx->r29, 0X18);
    // 0x808046EC: sw          $at, 0x2C($v0)
    MEM_W(0X2C, ctx->r2) = ctx->r1;
L_808046F0:
    // 0x808046F0: lw          $s0, 0x1C($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X1C);
    // 0x808046F4: lw          $s1, 0x20($sp)
    ctx->r17 = MEM_W(ctx->r29, 0X20);
    // 0x808046F8: lw          $ra, 0x24($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X24);
    // 0x808046FC: jr          $ra
    // 0x80804700: addiu       $sp, $sp, 0x28
    ctx->r29 = ADD32(ctx->r29, 0X28);
    return;
    // 0x80804700: addiu       $sp, $sp, 0x28
    ctx->r29 = ADD32(ctx->r29, 0X28);
;}
RECOMP_FUNC void func_802242DC_68DCBC(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x80804704: lbu         $v0, 0x5D($a0)
    ctx->r2 = MEM_BU(ctx->r4, 0X5D);
    // 0x80804708: addiu       $at, $zero, 0x1
    ctx->r1 = ADD32(0, 0X1);
    // 0x8080470C: beq         $v0, $at, L_80804764
    if (ctx->r2 == ctx->r1) {
        // 0x80804710: nop
    
            goto L_80804764;
    }
    // 0x80804710: nop

    // 0x80804714: bne         $v0, $zero, L_808047C4
    if (ctx->r2 != 0) {
        // 0x80804718: nop
    
            goto L_808047C4;
    }
    // 0x80804718: nop

    // 0x8080471C: lwc1        $f0, 0x64($a0)
    ctx->f0.u32l = MEM_W(ctx->r4, 0X64);
    // 0x80804720: lh          $v0, 0x5E($a0)
    ctx->r2 = MEM_H(ctx->r4, 0X5E);
    // 0x80804724: blez        $v0, L_80804750
    if (SIGNED(ctx->r2) <= 0) {
        // 0x80804728: nop
    
            goto L_80804750;
    }
    // 0x80804728: nop

    // 0x8080472C: lwc1        $f2, 0x74($a0)
    ctx->f2.u32l = MEM_W(ctx->r4, 0X74);
    // 0x80804730: lwc1        $f4, 0x70($a0)
    ctx->f4.u32l = MEM_W(ctx->r4, 0X70);
    // 0x80804734: addiu       $at, $v0, -0x1
    ctx->r1 = ADD32(ctx->r2, -0X1);
    // 0x80804738: sh          $at, 0x5E($a0)
    MEM_H(0X5E, ctx->r4) = ctx->r1;
    // 0x8080473C: add.s       $f2, $f4, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f4.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f2.fl = ctx->f4.fl + ctx->f2.fl;
    // 0x80804740: swc1        $f2, 0x70($a0)
    MEM_W(0X70, ctx->r4) = ctx->f2.u32l;
    // 0x80804744: lwc1        $f2, 0x68($a0)
    ctx->f2.u32l = MEM_W(ctx->r4, 0X68);
    // 0x80804748: add.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = ctx->f0.fl + ctx->f2.fl;
    // 0x8080474C: swc1        $f0, 0x64($a0)
    MEM_W(0X64, ctx->r4) = ctx->f0.u32l;
L_80804750:
    // 0x80804750: lw          $at, 0x7C($a0)
    ctx->r1 = MEM_W(ctx->r4, 0X7C);
    // 0x80804754: swc1        $f0, 0x14($at)
    MEM_W(0X14, ctx->r1) = ctx->f0.u32l;
    // 0x80804758: lwc1        $f0, 0x70($a0)
    ctx->f0.u32l = MEM_W(ctx->r4, 0X70);
    // 0x8080475C: jr          $ra
    // 0x80804760: swc1        $f0, 0x18($at)
    MEM_W(0X18, ctx->r1) = ctx->f0.u32l;
    return;
    // 0x80804760: swc1        $f0, 0x18($at)
    MEM_W(0X18, ctx->r1) = ctx->f0.u32l;
L_80804764:
    // 0x80804764: addiu       $sp, $sp, -0x28
    ctx->r29 = ADD32(ctx->r29, -0X28);
    // 0x80804768: sw          $ra, 0x24($sp)
    MEM_W(0X24, ctx->r29) = ctx->r31;
    // 0x8080476C: sw          $s1, 0x20($sp)
    MEM_W(0X20, ctx->r29) = ctx->r17;
    // 0x80804770: sw          $s0, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->r16;
    // 0x80804774: lw          $s0, 0x7C($a0)
    ctx->r16 = MEM_W(ctx->r4, 0X7C);
    // 0x80804778: sw          $zero, 0x18($sp)
    MEM_W(0X18, ctx->r29) = 0;
    // 0x8080477C: sw          $zero, 0x14($sp)
    MEM_W(0X14, ctx->r29) = 0;
    // 0x80804780: addiu       $a0, $sp, 0x18
    ctx->r4 = ADD32(ctx->r29, 0X18);
    // 0x80804784: jal         0x8080161C
    // 0x80804788: addiu       $a1, $sp, 0x14
    ctx->r5 = ADD32(ctx->r29, 0X14);
    acam_sky_swap_0000061C(rdram, ctx);
        goto after_0;
    // 0x80804788: addiu       $a1, $sp, 0x14
    ctx->r5 = ADD32(ctx->r29, 0X14);
    after_0:
    // 0x8080478C: or          $s1, $v0, $zero
    ctx->r17 = ctx->r2 | 0;
    // 0x80804790: lhu         $a1, 0x10($s0)
    ctx->r5 = MEM_HU(ctx->r16, 0X10);
    // 0x80804794: lhu         $a2, 0x12($s0)
    ctx->r6 = MEM_HU(ctx->r16, 0X12);
    // 0x80804798: jal         0x80000000
    // 0x8080479C: or          $a0, $s0, $zero
    ctx->r4 = ctx->r16 | 0;
    func_801F8670_5B4580(rdram, ctx);
        goto after_1;
    // 0x8080479C: or          $a0, $s0, $zero
    ctx->r4 = ctx->r16 | 0;
    after_1:
    // 0x808047A0: beq         $s1, $zero, L_808047B4
    if (ctx->r17 == 0) {
        // 0x808047A4: nop
    
            goto L_808047B4;
    }
    // 0x808047A4: nop

    // 0x808047A8: lw          $at, 0x14($sp)
    ctx->r1 = MEM_W(ctx->r29, 0X14);
    // 0x808047AC: lw          $v0, 0x18($sp)
    ctx->r2 = MEM_W(ctx->r29, 0X18);
    // 0x808047B0: sw          $at, 0x2C($v0)
    MEM_W(0X2C, ctx->r2) = ctx->r1;
L_808047B4:
    // 0x808047B4: lw          $s0, 0x1C($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X1C);
    // 0x808047B8: lw          $s1, 0x20($sp)
    ctx->r17 = MEM_W(ctx->r29, 0X20);
    // 0x808047BC: lw          $ra, 0x24($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X24);
    // 0x808047C0: addiu       $sp, $sp, 0x28
    ctx->r29 = ADD32(ctx->r29, 0X28);
L_808047C4:
    // 0x808047C4: jr          $ra
    // 0x808047C8: nop

    return;
    // 0x808047C8: nop

;}
RECOMP_FUNC void func_8000F6E8_102E8(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x808047CC: addiu       $sp, $sp, -0x38
    ctx->r29 = ADD32(ctx->r29, -0X38);
    // 0x808047D0: sw          $ra, 0x34($sp)
    MEM_W(0X34, ctx->r29) = ctx->r31;
    // 0x808047D4: sw          $s5, 0x30($sp)
    MEM_W(0X30, ctx->r29) = ctx->r21;
    // 0x808047D8: sw          $s4, 0x2C($sp)
    MEM_W(0X2C, ctx->r29) = ctx->r20;
    // 0x808047DC: sw          $s3, 0x28($sp)
    MEM_W(0X28, ctx->r29) = ctx->r19;
    // 0x808047E0: sw          $s2, 0x24($sp)
    MEM_W(0X24, ctx->r29) = ctx->r18;
    // 0x808047E4: sw          $s1, 0x20($sp)
    MEM_W(0X20, ctx->r29) = ctx->r17;
    // 0x808047E8: sw          $s0, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->r16;
    // 0x808047EC: lw          $s3, 0x4C($sp)
    ctx->r19 = MEM_W(ctx->r29, 0X4C);
    // 0x808047F0: lw          $s2, 0x48($sp)
    ctx->r18 = MEM_W(ctx->r29, 0X48);
    // 0x808047F4: beq         $a1, $zero, L_8080485C
    if (ctx->r5 == 0) {
        // 0x808047F8: or          $s0, $a0, $zero
        ctx->r16 = ctx->r4 | 0;
            goto L_8080485C;
    }
    // 0x808047F8: or          $s0, $a0, $zero
    ctx->r16 = ctx->r4 | 0;
    // 0x808047FC: or          $s1, $a1, $zero
    ctx->r17 = ctx->r5 | 0;
    // 0x80804800: or          $s4, $a2, $zero
    ctx->r20 = ctx->r6 | 0;
    // 0x80804804: jal         0x8F000050
    // 0x80804808: or          $s5, $a3, $zero
    ctx->r21 = ctx->r7 | 0;
    recomp_get_analog_cam_enabled(rdram, ctx);
        goto after_0;
    // 0x80804808: or          $s5, $a3, $zero
    ctx->r21 = ctx->r7 | 0;
    after_0:
    // 0x8080480C: beq         $v0, $zero, L_80804864
    if (ctx->r2 == 0) {
        // 0x80804810: nop
    
            goto L_80804864;
    }
    // 0x80804810: nop

    // 0x80804814: lui         $at, 0x8089
    ctx->r1 = S32(0X8089 << 16);
    // 0x80804818: lhu         $at, -0x343C($at)
    ctx->r1 = MEM_HU(ctx->r1, -0X343C);
    // 0x8080481C: bne         $at, $zero, L_80804874
    if (ctx->r1 != 0) {
        // 0x80804820: nop
    
            goto L_80804874;
    }
    // 0x80804820: nop

    // 0x80804824: lui         $at, 0x8089
    ctx->r1 = S32(0X8089 << 16);
    // 0x80804828: lhu         $at, -0x3438($at)
    ctx->r1 = MEM_HU(ctx->r1, -0X3438);
    // 0x8080482C: andi        $at, $at, 0xFFFF
    ctx->r1 = ctx->r1 & 0XFFFF;
    // 0x80804830: bne         $at, $zero, L_80804874
    if (ctx->r1 != 0) {
        // 0x80804834: nop
    
            goto L_80804874;
    }
    // 0x80804834: nop

    // 0x80804838: lui         $at, 0x8089
    ctx->r1 = S32(0X8089 << 16);
    // 0x8080483C: lbu         $at, -0x3314($at)
    ctx->r1 = MEM_BU(ctx->r1, -0X3314);
    // 0x80804840: andi        $at, $at, 0x1
    ctx->r1 = ctx->r1 & 0X1;
    // 0x80804844: bne         $at, $zero, L_80804874
    if (ctx->r1 != 0) {
        // 0x80804848: nop
    
            goto L_80804874;
    }
    // 0x80804848: nop

    // 0x8080484C: or          $a3, $s5, $zero
    ctx->r7 = ctx->r21 | 0;
    // 0x80804850: or          $a2, $s4, $zero
    ctx->r6 = ctx->r20 | 0;
    // 0x80804854: j           L_808049B0
    // 0x80804858: or          $a1, $s1, $zero
    ctx->r5 = ctx->r17 | 0;
        goto L_808049B0;
    // 0x80804858: or          $a1, $s1, $zero
    ctx->r5 = ctx->r17 | 0;
L_8080485C:
    // 0x8080485C: j           L_808049B0
    // 0x80804860: addiu       $a1, $zero, 0x0
    ctx->r5 = ADD32(0, 0X0);
        goto L_808049B0;
    // 0x80804860: addiu       $a1, $zero, 0x0
    ctx->r5 = ADD32(0, 0X0);
L_80804864:
    // 0x80804864: or          $a3, $s5, $zero
    ctx->r7 = ctx->r21 | 0;
    // 0x80804868: or          $a2, $s4, $zero
    ctx->r6 = ctx->r20 | 0;
    // 0x8080486C: j           L_808049B0
    // 0x80804870: or          $a1, $s1, $zero
    ctx->r5 = ctx->r17 | 0;
        goto L_808049B0;
    // 0x80804870: or          $a1, $s1, $zero
    ctx->r5 = ctx->r17 | 0;
L_80804874:
    // 0x80804874: jal         0x80000000
    // 0x80804878: addiu       $a0, $zero, 0xB
    ctx->r4 = ADD32(0, 0XB);
    func_800141C4_14DC4(rdram, ctx);
        goto after_1;
    // 0x80804878: addiu       $a0, $zero, 0xB
    ctx->r4 = ADD32(0, 0XB);
    after_1:
    // 0x8080487C: addiu       $at, $v0, -0x1
    ctx->r1 = ADD32(ctx->r2, -0X1);
    // 0x80804880: sltiu       $at, $at, -0x2
    ctx->r1 = ctx->r1 < -0X2 ? 1 : 0;
    // 0x80804884: bne         $at, $zero, L_808048BC
    if (ctx->r1 != 0) {
        // 0x80804888: nop
    
            goto L_808048BC;
    }
    // 0x80804888: nop

    // 0x8080488C: lui         $at, 0x807F
    ctx->r1 = S32(0X807F << 16);
    // 0x80804890: ori         $at, $at, 0xFFFF
    ctx->r1 = ctx->r1 | 0XFFFF;
    // 0x80804894: lui         $v0, 0x8020
    ctx->r2 = S32(0X8020 << 16);
    // 0x80804898: ori         $v0, $v0, 0xCA2C
    ctx->r2 = ctx->r2 | 0XCA2C;
    // 0x8080489C: lw          $v0, 0x0($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X0);
    // 0x808048A0: slt         $at, $at, $v0
    ctx->r1 = SIGNED(ctx->r1) < SIGNED(ctx->r2) ? 1 : 0;
    // 0x808048A4: beq         $at, $zero, L_808048BC
    if (ctx->r1 == 0) {
        // 0x808048A8: nop
    
            goto L_808048BC;
    }
    // 0x808048A8: nop

    // 0x808048AC: or          $a3, $s5, $zero
    ctx->r7 = ctx->r21 | 0;
    // 0x808048B0: or          $a2, $s4, $zero
    ctx->r6 = ctx->r20 | 0;
    // 0x808048B4: j           L_808049B0
    // 0x808048B8: or          $a1, $s1, $zero
    ctx->r5 = ctx->r17 | 0;
        goto L_808049B0;
    // 0x808048B8: or          $a1, $s1, $zero
    ctx->r5 = ctx->r17 | 0;
L_808048BC:
    // 0x808048BC: or          $a3, $s5, $zero
    ctx->r7 = ctx->r21 | 0;
    // 0x808048C0: or          $a2, $s4, $zero
    ctx->r6 = ctx->r20 | 0;
    // 0x808048C4: bgez        $s1, L_808049B0
    if (SIGNED(ctx->r17) >= 0) {
        // 0x808048C8: or          $a1, $s1, $zero
        ctx->r5 = ctx->r17 | 0;
            goto L_808049B0;
    }
    // 0x808048C8: or          $a1, $s1, $zero
    ctx->r5 = ctx->r17 | 0;
    // 0x808048CC: lui         $at, 0x8FFF
    ctx->r1 = S32(0X8FFF << 16);
    // 0x808048D0: ori         $at, $at, 0xFFFE
    ctx->r1 = ctx->r1 | 0XFFFE;
    // 0x808048D4: and         $v0, $a1, $at
    ctx->r2 = ctx->r5 & ctx->r1;
    // 0x808048D8: srl         $at, $v0, 23
    ctx->r1 = S32(U32(ctx->r2) >> 23);
    // 0x808048DC: sltiu       $at, $at, 0x101
    ctx->r1 = ctx->r1 < 0X101 ? 1 : 0;
    // 0x808048E0: beq         $at, $zero, L_808049B0
    if (ctx->r1 == 0) {
        // 0x808048E4: nop
    
            goto L_808049B0;
    }
    // 0x808048E4: nop

    // 0x808048E8: lwc1        $f2, 0x0($v0)
    ctx->f2.u32l = MEM_W(ctx->r2, 0X0);
    // 0x808048EC: mtc1        $zero, $f0
    ctx->f0.u32l = 0;
    // 0x808048F0: nop

    // 0x808048F4: c.ueq.s     $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    c1cs = ctx->f2.fl == ctx->f0.fl;
    // 0x808048F8: nop

    // 0x808048FC: bc1f        L_80804970
    if (!c1cs) {
        // 0x80804900: nop
    
            goto L_80804970;
    }
    // 0x80804900: nop

    // 0x80804904: lwc1        $f2, 0x4($v0)
    ctx->f2.u32l = MEM_W(ctx->r2, 0X4);
    // 0x80804908: c.ueq.s     $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    c1cs = ctx->f2.fl == ctx->f0.fl;
    // 0x8080490C: nop

    // 0x80804910: bc1f        L_80804970
    if (!c1cs) {
        // 0x80804914: nop
    
            goto L_80804970;
    }
    // 0x80804914: nop

    // 0x80804918: lui         $at, 0x8080
    ctx->r1 = S32(0X8080 << 16);
    // 0x8080491C: lwc1        $f2, 0x6104($at)
    ctx->f2.u32l = MEM_W(ctx->r1, 0X6104);
    // 0x80804920: lwc1        $f4, 0x8($v0)
    ctx->f4.u32l = MEM_W(ctx->r2, 0X8);
    // 0x80804924: c.ueq.s     $f4, $f2
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 2);
    c1cs = ctx->f4.fl == ctx->f2.fl;
    // 0x80804928: nop

    // 0x8080492C: bc1f        L_80804970
    if (!c1cs) {
        // 0x80804930: nop
    
            goto L_80804970;
    }
    // 0x80804930: nop

    // 0x80804934: lwc1        $f2, 0xC($v0)
    ctx->f2.u32l = MEM_W(ctx->r2, 0XC);
    // 0x80804938: c.ueq.s     $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    c1cs = ctx->f2.fl == ctx->f0.fl;
    // 0x8080493C: nop

    // 0x80804940: bc1f        L_80804970
    if (!c1cs) {
        // 0x80804944: nop
    
            goto L_80804970;
    }
    // 0x80804944: nop

    // 0x80804948: lwc1        $f2, 0x10($v0)
    ctx->f2.u32l = MEM_W(ctx->r2, 0X10);
    // 0x8080494C: c.ueq.s     $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    c1cs = ctx->f2.fl == ctx->f0.fl;
    // 0x80804950: nop

    // 0x80804954: bc1f        L_80804970
    if (!c1cs) {
        // 0x80804958: nop
    
            goto L_80804970;
    }
    // 0x80804958: nop

    // 0x8080495C: lwc1        $f2, 0x14($v0)
    ctx->f2.u32l = MEM_W(ctx->r2, 0X14);
    // 0x80804960: c.eq.s      $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    c1cs = ctx->f2.fl == ctx->f0.fl;
    // 0x80804964: nop

    // 0x80804968: bc1t        L_808049B0
    if (c1cs) {
        // 0x8080496C: nop
    
            goto L_808049B0;
    }
    // 0x8080496C: nop

L_80804970:
    // 0x80804970: lui         $at, 0x8089
    ctx->r1 = S32(0X8089 << 16);
    // 0x80804974: addiu       $v1, $at, -0x3374
    ctx->r3 = ADD32(ctx->r1, -0X3374);
    // 0x80804978: addiu       $a0, $v1, 0x60
    ctx->r4 = ADD32(ctx->r3, 0X60);
L_8080497C:
    // 0x8080497C: lbu         $at, 0x0($v0)
    ctx->r1 = MEM_BU(ctx->r2, 0X0);
    // 0x80804980: sb          $at, 0x0($v1)
    MEM_B(0X0, ctx->r3) = ctx->r1;
    // 0x80804984: addiu       $v1, $v1, 0x1
    ctx->r3 = ADD32(ctx->r3, 0X1);
    // 0x80804988: bne         $v1, $a0, L_8080497C
    if (ctx->r3 != ctx->r4) {
        // 0x8080498C: addiu       $v0, $v0, 0x1
        ctx->r2 = ADD32(ctx->r2, 0X1);
            goto L_8080497C;
    }
    // 0x8080498C: addiu       $v0, $v0, 0x1
    ctx->r2 = ADD32(ctx->r2, 0X1);
    // 0x80804990: lui         $at, 0x8089
    ctx->r1 = S32(0X8089 << 16);
    // 0x80804994: addiu       $s1, $at, -0x3374
    ctx->r17 = ADD32(ctx->r1, -0X3374);
    // 0x80804998: or          $a0, $s1, $zero
    ctx->r4 = ctx->r17 | 0;
    // 0x8080499C: jal         0x8080138C
    // 0x808049A0: addiu       $a1, $zero, 0x0
    ctx->r5 = ADD32(0, 0X0);
    acam_rotate_in_place_0000038C(rdram, ctx);
        goto after_2;
    // 0x808049A0: addiu       $a1, $zero, 0x0
    ctx->r5 = ADD32(0, 0X0);
    after_2:
    // 0x808049A4: or          $a1, $s1, $zero
    ctx->r5 = ctx->r17 | 0;
    // 0x808049A8: or          $a3, $s5, $zero
    ctx->r7 = ctx->r21 | 0;
    // 0x808049AC: or          $a2, $s4, $zero
    ctx->r6 = ctx->r20 | 0;
L_808049B0:
    // 0x808049B0: sw          $s3, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r19;
    // 0x808049B4: sw          $s2, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r18;
    // 0x808049B8: jal         0x80000000
    // 0x808049BC: andi        $a0, $s0, 0xFFFF
    ctx->r4 = ctx->r16 & 0XFFFF;
    func_8000FE1C_10A1C(rdram, ctx);
        goto after_3;
    // 0x808049BC: andi        $a0, $s0, 0xFFFF
    ctx->r4 = ctx->r16 & 0XFFFF;
    after_3:
    // 0x808049C0: lw          $s0, 0x1C($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X1C);
    // 0x808049C4: lw          $s1, 0x20($sp)
    ctx->r17 = MEM_W(ctx->r29, 0X20);
    // 0x808049C8: lw          $s2, 0x24($sp)
    ctx->r18 = MEM_W(ctx->r29, 0X24);
    // 0x808049CC: lw          $s3, 0x28($sp)
    ctx->r19 = MEM_W(ctx->r29, 0X28);
    // 0x808049D0: lw          $s4, 0x2C($sp)
    ctx->r20 = MEM_W(ctx->r29, 0X2C);
    // 0x808049D4: lw          $s5, 0x30($sp)
    ctx->r21 = MEM_W(ctx->r29, 0X30);
    // 0x808049D8: lw          $ra, 0x34($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X34);
    // 0x808049DC: jr          $ra
    // 0x808049E0: addiu       $sp, $sp, 0x38
    ctx->r29 = ADD32(ctx->r29, 0X38);
    return;
    // 0x808049E0: addiu       $sp, $sp, 0x38
    ctx->r29 = ADD32(ctx->r29, 0X38);
;}
RECOMP_FUNC void recomp_on_init(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x808060F4: jr          $ra
    // 0x808060F8: nop

    return;
    // 0x808060F8: nop

;}
RECOMP_FUNC void func_80004170_4D70(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x808049E4: addiu       $sp, $sp, -0x18
    ctx->r29 = ADD32(ctx->r29, -0X18);
    // 0x808049E8: sw          $ra, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r31;
    // 0x808049EC: sw          $s0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r16;
    // 0x808049F0: jal         0x808060F4
    // 0x808049F4: nop

    recomp_trigger_event(rdram, ctx, base_event_index + 0);
        goto after_0;
    // 0x808049F4: nop

    after_0:
    // 0x808049F8: lui         $at, 0x8009
    ctx->r1 = S32(0X8009 << 16);
    // 0x808049FC: addiu       $s0, $at, -0x3340
    ctx->r16 = ADD32(ctx->r1, -0X3340);
    // 0x80804A00: lui         $at, 0xC
    ctx->r1 = S32(0XC << 16);
    // 0x80804A04: ori         $a1, $at, 0xF908
    ctx->r5 = ctx->r1 | 0XF908;
    // 0x80804A08: jal         0x80000000
    // 0x80804A0C: or          $a0, $s0, $zero
    ctx->r4 = ctx->r16 | 0;
    func_800041E0_4DE0(rdram, ctx);
        goto after_1;
    // 0x80804A0C: or          $a0, $s0, $zero
    ctx->r4 = ctx->r16 | 0;
    after_1:
    // 0x80804A10: lui         $at, 0x8016
    ctx->r1 = S32(0X8016 << 16);
    // 0x80804A14: lui         $v0, 0x8016
    ctx->r2 = S32(0X8016 << 16);
    // 0x80804A18: sb          $zero, -0x3A2C($v0)
    MEM_B(-0X3A2C, ctx->r2) = 0;
    // 0x80804A1C: sw          $s0, -0x3A38($at)
    MEM_W(-0X3A38, ctx->r1) = ctx->r16;
    // 0x80804A20: lui         $at, 0x3
    ctx->r1 = S32(0X3 << 16);
    // 0x80804A24: ori         $at, $at, 0xADC0
    ctx->r1 = ctx->r1 | 0XADC0;
    // 0x80804A28: addu        $at, $s0, $at
    ctx->r1 = ADD32(ctx->r16, ctx->r1);
    // 0x80804A2C: lui         $v0, 0x1
    ctx->r2 = S32(0X1 << 16);
    // 0x80804A30: ori         $v0, $v0, 0x2
    ctx->r2 = ctx->r2 | 0X2;
    // 0x80804A34: sw          $v0, 0x0($at)
    MEM_W(0X0, ctx->r1) = ctx->r2;
    // 0x80804A38: lw          $s0, 0x10($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X10);
    // 0x80804A3C: lw          $ra, 0x14($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X14);
    // 0x80804A40: jr          $ra
    // 0x80804A44: addiu       $sp, $sp, 0x18
    ctx->r29 = ADD32(ctx->r29, 0X18);
    return;
    // 0x80804A44: addiu       $sp, $sp, 0x18
    ctx->r29 = ADD32(ctx->r29, 0X18);
;}
RECOMP_FUNC void func_800012FC_1EFC(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x80804A48: addiu       $sp, $sp, -0x18
    ctx->r29 = ADD32(ctx->r29, -0X18);
    // 0x80804A4C: sw          $ra, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r31;
    // 0x80804A50: sw          $s0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r16;
    // 0x80804A54: lui         $at, 0x3
    ctx->r1 = S32(0X3 << 16);
    // 0x80804A58: ori         $at, $at, 0xADCA
    ctx->r1 = ctx->r1 | 0XADCA;
    // 0x80804A5C: lui         $v0, 0x8009
    ctx->r2 = S32(0X8009 << 16);
    // 0x80804A60: addiu       $v0, $v0, -0x3340
    ctx->r2 = ADD32(ctx->r2, -0X3340);
    // 0x80804A64: addu        $at, $v0, $at
    ctx->r1 = ADD32(ctx->r2, ctx->r1);
    // 0x80804A68: lbu         $s0, 0x0($at)
    ctx->r16 = MEM_BU(ctx->r1, 0X0);
    // 0x80804A6C: jal         0x8F00005C
    // 0x80804A70: nop

    recomp_run_ui_callbacks(rdram, ctx);
        goto after_0;
    // 0x80804A70: nop

    after_0:
    // 0x80804A74: jal         0x80801000
    // 0x80804A78: nop

    update_analog_camera(rdram, ctx);
        goto after_1;
    // 0x80804A78: nop

    after_1:
    // 0x80804A7C: lui         $at, 0x1000
    ctx->r1 = S32(0X1000 << 16);
    // 0x80804A80: lui         $v0, 0x52
    ctx->r2 = S32(0X52 << 16);
    // 0x80804A84: ori         $v1, $v0, 0x5464
    ctx->r3 = ctx->r2 | 0X5464;
    // 0x80804A88: ori         $at, $at, 0x64
    ctx->r1 = ctx->r1 | 0X64;
    // 0x80804A8C: lui         $v0, 0x8016
    ctx->r2 = S32(0X8016 << 16);
    // 0x80804A90: lw          $a0, -0x3A34($v0)
    ctx->r4 = MEM_W(ctx->r2, -0X3A34);
    // 0x80804A94: addiu       $a1, $a0, 0x8
    ctx->r5 = ADD32(ctx->r4, 0X8);
    // 0x80804A98: sw          $a1, -0x3A34($v0)
    MEM_W(-0X3A34, ctx->r2) = ctx->r5;
    // 0x80804A9C: sw          $at, 0x4($a0)
    MEM_W(0X4, ctx->r4) = ctx->r1;
    // 0x80804AA0: beq         $s0, $zero, L_80804AD0
    if (ctx->r16 == 0) {
        // 0x80804AA4: sw          $v1, 0x0($a0)
        MEM_W(0X0, ctx->r4) = ctx->r3;
            goto L_80804AD0;
    }
    // 0x80804AA4: sw          $v1, 0x0($a0)
    MEM_W(0X0, ctx->r4) = ctx->r3;
    // 0x80804AA8: addiu       $at, $zero, 0x3C
    ctx->r1 = ADD32(0, 0X3C);
    // 0x80804AAC: divu        $zero, $at, $s0
    lo = S32(U32(ctx->r1) / U32(ctx->r16)); hi = S32(U32(ctx->r1) % U32(ctx->r16));
    // 0x80804AB0: mflo        $at
    ctx->r1 = lo;
    // 0x80804AB4: lw          $v1, -0x3A34($v0)
    ctx->r3 = MEM_W(ctx->r2, -0X3A34);
    // 0x80804AB8: addiu       $a0, $v1, 0x8
    ctx->r4 = ADD32(ctx->r3, 0X8);
    // 0x80804ABC: sw          $a0, -0x3A34($v0)
    MEM_W(-0X3A34, ctx->r2) = ctx->r4;
    // 0x80804AC0: sw          $at, 0x4($v1)
    MEM_W(0X4, ctx->r3) = ctx->r1;
    // 0x80804AC4: lui         $at, 0x6400
    ctx->r1 = S32(0X6400 << 16);
    // 0x80804AC8: ori         $at, $at, 0x9
    ctx->r1 = ctx->r1 | 0X9;
    // 0x80804ACC: sw          $at, 0x0($v1)
    MEM_W(0X0, ctx->r3) = ctx->r1;
L_80804AD0:
    // 0x80804AD0: lw          $at, -0x3A34($v0)
    ctx->r1 = MEM_W(ctx->r2, -0X3A34);
    // 0x80804AD4: addiu       $v1, $at, 0x8
    ctx->r3 = ADD32(ctx->r1, 0X8);
    // 0x80804AD8: sw          $v1, -0x3A34($v0)
    MEM_W(-0X3A34, ctx->r2) = ctx->r3;
    // 0x80804ADC: lui         $v0, 0x8007
    ctx->r2 = S32(0X8007 << 16);
    // 0x80804AE0: addiu       $v0, $v0, -0x2B20
    ctx->r2 = ADD32(ctx->r2, -0X2B20);
    // 0x80804AE4: sw          $v0, 0x4($at)
    MEM_W(0X4, ctx->r1) = ctx->r2;
    // 0x80804AE8: lui         $v0, 0x600
    ctx->r2 = S32(0X600 << 16);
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
RECOMP_FUNC void overlay_apply_relocations(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x80801840: sltiu       $at, $a0, 0x520
    ctx->r1 = ctx->r4 < 0X520 ? 1 : 0;
    // 0x80801844: bne         $at, $zero, L_80801854
    if (ctx->r1 != 0) {
        // 0x80801848: nop
    
            goto L_80801854;
    }
    // 0x80801848: nop

L_8080184C:
    // 0x8080184C: jr          $ra
    // 0x80801850: nop

    return;
    // 0x80801850: nop

L_80801854:
    // 0x80801854: sll         $at, $a0, 2
    ctx->r1 = S32(ctx->r4 << 2);
    // 0x80801858: sll         $v0, $a0, 3
    ctx->r2 = S32(ctx->r4 << 3);
    // 0x8080185C: addu        $at, $v0, $at
    ctx->r1 = ADD32(ctx->r2, ctx->r1);
    // 0x80801860: lui         $v0, 0x8080
    ctx->r2 = S32(0X8080 << 16);
    // 0x80801864: addiu       $v0, $v0, 0x61D0
    ctx->r2 = ADD32(ctx->r2, 0X61D0);
    // 0x80801868: addu        $v0, $v0, $at
    ctx->r2 = ADD32(ctx->r2, ctx->r1);
    // 0x8080186C: lw          $v1, 0x0($v0)
    ctx->r3 = MEM_W(ctx->r2, 0X0);
    // 0x80801870: beq         $v1, $zero, L_8080184C
    if (ctx->r3 == 0) {
        // 0x80801874: nop
    
            goto L_8080184C;
    }
    // 0x80801874: nop

    // 0x80801878: lhu         $a0, 0x4($v0)
    ctx->r4 = MEM_HU(ctx->r2, 0X4);
    // 0x8080187C: beq         $a0, $zero, L_8080184C
    if (ctx->r4 == 0) {
        // 0x80801880: nop
    
            goto L_8080184C;
    }
    // 0x80801880: nop

    // 0x80801884: lw          $v0, 0x8($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X8);
    // 0x80801888: beq         $a1, $v0, L_8080184C
    if (ctx->r5 == ctx->r2) {
        // 0x8080188C: nop
    
            goto L_8080184C;
    }
    // 0x8080188C: nop

    // 0x80801890: subu        $v0, $a1, $v0
    ctx->r2 = SUB32(ctx->r5, ctx->r2);
    // 0x80801894: sll         $at, $a0, 3
    ctx->r1 = S32(ctx->r4 << 3);
    // 0x80801898: addiu       $v1, $v1, 0x4
    ctx->r3 = ADD32(ctx->r3, 0X4);
    // 0x8080189C: addu        $a0, $v1, $at
    ctx->r4 = ADD32(ctx->r3, ctx->r1);
    // 0x808018A0: j           L_808018B4
    // 0x808018A4: addiu       $a2, $zero, 0x1
    ctx->r6 = ADD32(0, 0X1);
        goto L_808018B4;
    // 0x808018A4: addiu       $a2, $zero, 0x1
    ctx->r6 = ADD32(0, 0X1);
L_808018A8:
    // 0x808018A8: addiu       $v1, $v1, 0x8
    ctx->r3 = ADD32(ctx->r3, 0X8);
    // 0x808018AC: beq         $v1, $a0, L_8080184C
    if (ctx->r3 == ctx->r4) {
        // 0x808018B0: nop
    
            goto L_8080184C;
    }
    // 0x808018B0: nop

L_808018B4:
    // 0x808018B4: lbu         $at, 0x0($v1)
    ctx->r1 = MEM_BU(ctx->r3, 0X0);
    // 0x808018B8: bne         $at, $a2, L_808018A8
    if (ctx->r1 != ctx->r6) {
        // 0x808018BC: nop
    
            goto L_808018A8;
    }
    // 0x808018BC: nop

    // 0x808018C0: lw          $at, -0x4($v1)
    ctx->r1 = MEM_W(ctx->r3, -0X4);
    // 0x808018C4: addu        $at, $a1, $at
    ctx->r1 = ADD32(ctx->r5, ctx->r1);
    // 0x808018C8: lw          $a3, 0x0($at)
    ctx->r7 = MEM_W(ctx->r1, 0X0);
    // 0x808018CC: addu        $a3, $v0, $a3
    ctx->r7 = ADD32(ctx->r2, ctx->r7);
    // 0x808018D0: j           L_808018A8
    // 0x808018D4: sw          $a3, 0x0($at)
    MEM_W(0X0, ctx->r1) = ctx->r7;
        goto L_808018A8;
    // 0x808018D4: sw          $a3, 0x0($at)
    MEM_W(0X0, ctx->r1) = ctx->r7;
;}
RECOMP_FUNC void proutPrintf(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x808018E0: addiu       $sp, $sp, -0x18
    ctx->r29 = ADD32(ctx->r29, -0X18);
    // 0x808018E4: sw          $ra, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r31;
    // 0x808018E8: or          $a0, $a1, $zero
    ctx->r4 = ctx->r5 | 0;
    // 0x808018EC: jal         0x8F000004
    // 0x808018F0: or          $a1, $a2, $zero
    ctx->r5 = ctx->r6 | 0;
    recomp_puts(rdram, ctx);
        goto after_0;
    // 0x808018F0: or          $a1, $a2, $zero
    ctx->r5 = ctx->r6 | 0;
    after_0:
    // 0x808018F4: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x808018F8: lw          $ra, 0x14($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X14);
    // 0x808018FC: jr          $ra
    // 0x80801900: addiu       $sp, $sp, 0x18
    ctx->r29 = ADD32(ctx->r29, 0X18);
    return;
    // 0x80801900: addiu       $sp, $sp, 0x18
    ctx->r29 = ADD32(ctx->r29, 0X18);
;}
RECOMP_FUNC void recomp_printf(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x808060B4: addiu       $sp, $sp, -0x18
    ctx->r29 = ADD32(ctx->r29, -0X18);
    // 0x808060B8: sw          $ra, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r31;
    // 0x808060BC: or          $at, $a0, $zero
    ctx->r1 = ctx->r4 | 0;
    // 0x808060C0: sw          $a3, 0x24($sp)
    MEM_W(0X24, ctx->r29) = ctx->r7;
    // 0x808060C4: sw          $a2, 0x20($sp)
    MEM_W(0X20, ctx->r29) = ctx->r6;
    // 0x808060C8: sw          $a1, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->r5;
    // 0x808060CC: addiu       $a3, $sp, 0x1C
    ctx->r7 = ADD32(ctx->r29, 0X1C);
    // 0x808060D0: sw          $a3, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r7;
    // 0x808060D4: lui         $v0, 0x8080
    ctx->r2 = S32(0X8080 << 16);
    // 0x808060D8: addiu       $a0, $v0, 0x18E0
    ctx->r4 = ADD32(ctx->r2, 0X18E0);
    // 0x808060DC: addiu       $a1, $zero, 0x0
    ctx->r5 = ADD32(0, 0X0);
    // 0x808060E0: jal         0x80000000
    // 0x808060E4: or          $a2, $at, $zero
    ctx->r6 = ctx->r1 | 0;
    _Printf(rdram, ctx);
        goto after_0;
    // 0x808060E4: or          $a2, $at, $zero
    ctx->r6 = ctx->r1 | 0;
    after_0:
    // 0x808060E8: lw          $ra, 0x14($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X14);
    // 0x808060EC: jr          $ra
    // 0x808060F0: addiu       $sp, $sp, 0x18
    ctx->r29 = ADD32(ctx->r29, 0X18);
    return;
    // 0x808060F0: addiu       $sp, $sp, 0x18
    ctx->r29 = ADD32(ctx->r29, 0X18);
;}
RECOMP_FUNC void func_80001C00_2800(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x80804B00: addiu       $v1, $a0, -0x1
    ctx->r3 = ADD32(ctx->r4, -0X1);
    // 0x80804B04: sltiu       $at, $v1, 0x51F
    ctx->r1 = ctx->r3 < 0X51F ? 1 : 0;
    // 0x80804B08: beq         $at, $zero, L_80804C60
    if (ctx->r1 == 0) {
        // 0x80804B0C: addiu       $v0, $zero, 0x0
        ctx->r2 = ADD32(0, 0X0);
            goto L_80804C60;
    }
    // 0x80804B0C: addiu       $v0, $zero, 0x0
    ctx->r2 = ADD32(0, 0X0);
    // 0x80804B10: addiu       $sp, $sp, -0x30
    ctx->r29 = ADD32(ctx->r29, -0X30);
    // 0x80804B14: sw          $ra, 0x2C($sp)
    MEM_W(0X2C, ctx->r29) = ctx->r31;
    // 0x80804B18: sw          $s6, 0x28($sp)
    MEM_W(0X28, ctx->r29) = ctx->r22;
    // 0x80804B1C: sw          $s5, 0x24($sp)
    MEM_W(0X24, ctx->r29) = ctx->r21;
    // 0x80804B20: sw          $s4, 0x20($sp)
    MEM_W(0X20, ctx->r29) = ctx->r20;
    // 0x80804B24: sw          $s3, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->r19;
    // 0x80804B28: sw          $s2, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r18;
    // 0x80804B2C: sw          $s1, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r17;
    // 0x80804B30: sw          $s0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r16;
    // 0x80804B34: or          $s0, $a1, $zero
    ctx->r16 = ctx->r5 | 0;
    // 0x80804B38: lui         $at, 0x8016
    ctx->r1 = S32(0X8016 << 16);
    // 0x80804B3C: lbu         $s4, -0x3A2C($at)
    ctx->r20 = MEM_BU(ctx->r1, -0X3A2C);
    // 0x80804B40: sll         $v0, $v1, 2
    ctx->r2 = S32(ctx->r3 << 2);
    // 0x80804B44: lui         $a1, 0x8005
    ctx->r5 = S32(0X8005 << 16);
    // 0x80804B48: addiu       $a1, $a1, 0x73D8
    ctx->r5 = ADD32(ctx->r5, 0X73D8);
    // 0x80804B4C: addu        $s6, $a1, $v0
    ctx->r22 = ADD32(ctx->r5, ctx->r2);
    // 0x80804B50: sll         $v0, $v1, 3
    ctx->r2 = S32(ctx->r3 << 3);
    // 0x80804B54: lui         $v1, 0x8005
    ctx->r3 = S32(0X8005 << 16);
    // 0x80804B58: addiu       $v1, $v1, 0x4ACC
    ctx->r3 = ADD32(ctx->r3, 0X4ACC);
    // 0x80804B5C: addu        $v0, $v1, $v0
    ctx->r2 = ADD32(ctx->r3, ctx->r2);
    // 0x80804B60: lw          $v1, 0x0($v0)
    ctx->r3 = MEM_W(ctx->r2, 0X0);
    // 0x80804B64: lw          $v0, 0x4($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X4);
    // 0x80804B68: subu        $v0, $v0, $v1
    ctx->r2 = SUB32(ctx->r2, ctx->r3);
    // 0x80804B6C: lw          $v1, 0x0($s6)
    ctx->r3 = MEM_W(ctx->r22, 0X0);
    // 0x80804B70: lui         $a2, 0x7FFF
    ctx->r6 = S32(0X7FFF << 16);
    // 0x80804B74: ori         $a2, $a2, 0xFFFF
    ctx->r6 = ctx->r6 | 0XFFFF;
    // 0x80804B78: addiu       $a3, $zero, 0x1
    ctx->r7 = ADD32(0, 0X1);
    // 0x80804B7C: sb          $a3, -0x3A2C($at)
    MEM_B(-0X3A2C, ctx->r1) = ctx->r7;
    // 0x80804B80: and         $s2, $v1, $a2
    ctx->r18 = ctx->r3 & ctx->r6;
    // 0x80804B84: sll         $at, $a0, 2
    ctx->r1 = S32(ctx->r4 << 2);
    // 0x80804B88: addu        $at, $a1, $at
    ctx->r1 = ADD32(ctx->r5, ctx->r1);
    // 0x80804B8C: lw          $at, 0x0($at)
    ctx->r1 = MEM_W(ctx->r1, 0X0);
    // 0x80804B90: and         $v1, $at, $a2
    ctx->r3 = ctx->r1 & ctx->r6;
    // 0x80804B94: bne         $v1, $s2, L_80804BA4
    if (ctx->r3 != ctx->r18) {
        // 0x80804B98: addu        $v0, $s0, $v0
        ctx->r2 = ADD32(ctx->r16, ctx->r2);
            goto L_80804BA4;
    }
    // 0x80804B98: addu        $v0, $s0, $v0
    ctx->r2 = ADD32(ctx->r16, ctx->r2);
    // 0x80804B9C: j           L_80804C14
    // 0x80804BA0: or          $s2, $s0, $zero
    ctx->r18 = ctx->r16 | 0;
        goto L_80804C14;
    // 0x80804BA0: or          $s2, $s0, $zero
    ctx->r18 = ctx->r16 | 0;
L_80804BA4:
    // 0x80804BA4: or          $s1, $a0, $zero
    ctx->r17 = ctx->r4 | 0;
    // 0x80804BA8: or          $s5, $v0, $zero
    ctx->r21 = ctx->r2 | 0;
    // 0x80804BAC: subu        $s3, $v1, $s2
    ctx->r19 = SUB32(ctx->r3, ctx->r18);
    // 0x80804BB0: or          $a0, $s2, $zero
    ctx->r4 = ctx->r18 | 0;
    // 0x80804BB4: or          $a1, $s0, $zero
    ctx->r5 = ctx->r16 | 0;
    // 0x80804BB8: jal         0x8F000038
    // 0x80804BBC: or          $a2, $s3, $zero
    ctx->r6 = ctx->r19 | 0;
    recomp_load_overlays(rdram, ctx);
        goto after_0;
    // 0x80804BBC: or          $a2, $s3, $zero
    ctx->r6 = ctx->r19 | 0;
    after_0:
    // 0x80804BC0: lw          $at, 0x0($s6)
    ctx->r1 = MEM_W(ctx->r22, 0X0);
    // 0x80804BC4: bltz        $at, L_80804BF0
    if (SIGNED(ctx->r1) < 0) {
        // 0x80804BC8: nop
    
            goto L_80804BF0;
    }
    // 0x80804BC8: nop

    // 0x80804BCC: addiu       $at, $s3, 0x1
    ctx->r1 = ADD32(ctx->r19, 0X1);
    // 0x80804BD0: addiu       $v0, $zero, -0x2
    ctx->r2 = ADD32(0, -0X2);
    // 0x80804BD4: and         $s3, $at, $v0
    ctx->r19 = ctx->r1 & ctx->r2;
    // 0x80804BD8: or          $a0, $s2, $zero
    ctx->r4 = ctx->r18 | 0;
    // 0x80804BDC: or          $a1, $s0, $zero
    ctx->r5 = ctx->r16 | 0;
    // 0x80804BE0: jal         0x80000000
    // 0x80804BE4: or          $a2, $s3, $zero
    ctx->r6 = ctx->r19 | 0;
    func_80001640_2240(rdram, ctx);
        goto after_1;
    // 0x80804BE4: or          $a2, $s3, $zero
    ctx->r6 = ctx->r19 | 0;
    after_1:
    // 0x80804BE8: j           L_80804C04
    // 0x80804BEC: addu        $s2, $s0, $s3
    ctx->r18 = ADD32(ctx->r16, ctx->r19);
        goto L_80804C04;
    // 0x80804BEC: addu        $s2, $s0, $s3
    ctx->r18 = ADD32(ctx->r16, ctx->r19);
L_80804BF0:
    // 0x80804BF0: or          $a0, $s2, $zero
    ctx->r4 = ctx->r18 | 0;
    // 0x80804BF4: or          $a1, $s0, $zero
    ctx->r5 = ctx->r16 | 0;
    // 0x80804BF8: jal         0x80000000
    // 0x80804BFC: or          $a2, $s3, $zero
    ctx->r6 = ctx->r19 | 0;
    func_80005394_5F94(rdram, ctx);
        goto after_2;
    // 0x80804BFC: or          $a2, $s3, $zero
    ctx->r6 = ctx->r19 | 0;
    after_2:
    // 0x80804C00: or          $s2, $v0, $zero
    ctx->r18 = ctx->r2 | 0;
L_80804C04:
    // 0x80804C04: or          $a0, $s1, $zero
    ctx->r4 = ctx->r17 | 0;
    // 0x80804C08: jal         0x80801840
    // 0x80804C0C: or          $a1, $s0, $zero
    ctx->r5 = ctx->r16 | 0;
    overlay_apply_relocations(rdram, ctx);
        goto after_3;
    // 0x80804C0C: or          $a1, $s0, $zero
    ctx->r5 = ctx->r16 | 0;
    after_3:
    // 0x80804C10: or          $v0, $s5, $zero
    ctx->r2 = ctx->r21 | 0;
L_80804C14:
    // 0x80804C14: lui         $at, 0x8016
    ctx->r1 = S32(0X8016 << 16);
    // 0x80804C18: sb          $s4, -0x3A2C($at)
    MEM_B(-0X3A2C, ctx->r1) = ctx->r20;
    // 0x80804C1C: sltu        $at, $s2, $v0
    ctx->r1 = ctx->r18 < ctx->r2 ? 1 : 0;
    // 0x80804C20: beq         $at, $zero, L_80804C3C
    if (ctx->r1 == 0) {
        // 0x80804C24: nop
    
            goto L_80804C3C;
    }
    // 0x80804C24: nop

L_80804C28:
    // 0x80804C28: sb          $zero, 0x0($s2)
    MEM_B(0X0, ctx->r18) = 0;
    // 0x80804C2C: addiu       $s2, $s2, 0x1
    ctx->r18 = ADD32(ctx->r18, 0X1);
    // 0x80804C30: sltu        $at, $s2, $v0
    ctx->r1 = ctx->r18 < ctx->r2 ? 1 : 0;
    // 0x80804C34: bne         $at, $zero, L_80804C28
    if (ctx->r1 != 0) {
        // 0x80804C38: nop
    
            goto L_80804C28;
    }
    // 0x80804C38: nop

L_80804C3C:
    // 0x80804C3C: lw          $s0, 0x10($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X10);
    // 0x80804C40: lw          $s1, 0x14($sp)
    ctx->r17 = MEM_W(ctx->r29, 0X14);
    // 0x80804C44: lw          $s2, 0x18($sp)
    ctx->r18 = MEM_W(ctx->r29, 0X18);
    // 0x80804C48: lw          $s3, 0x1C($sp)
    ctx->r19 = MEM_W(ctx->r29, 0X1C);
    // 0x80804C4C: lw          $s4, 0x20($sp)
    ctx->r20 = MEM_W(ctx->r29, 0X20);
    // 0x80804C50: lw          $s5, 0x24($sp)
    ctx->r21 = MEM_W(ctx->r29, 0X24);
    // 0x80804C54: lw          $s6, 0x28($sp)
    ctx->r22 = MEM_W(ctx->r29, 0X28);
    // 0x80804C58: lw          $ra, 0x2C($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X2C);
    // 0x80804C5C: addiu       $sp, $sp, 0x30
    ctx->r29 = ADD32(ctx->r29, 0X30);
L_80804C60:
    // 0x80804C60: jr          $ra
    // 0x80804C64: nop

    return;
    // 0x80804C64: nop

;}
RECOMP_FUNC void func_8001481C_1541C(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x80804C68: addiu       $sp, $sp, -0x20
    ctx->r29 = ADD32(ctx->r29, -0X20);
    // 0x80804C6C: sw          $ra, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->r31;
    // 0x80804C70: sw          $s1, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r17;
    // 0x80804C74: sw          $s0, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r16;
    // 0x80804C78: or          $s0, $a0, $zero
    ctx->r16 = ctx->r4 | 0;
    // 0x80804C7C: lw          $a1, 0x2C($a0)
    ctx->r5 = MEM_W(ctx->r4, 0X2C);
    // 0x80804C80: lhu         $a0, 0x28($a0)
    ctx->r4 = MEM_HU(ctx->r4, 0X28);
    // 0x80804C84: jal         0x80000000
    // 0x80804C88: nop

    func_80001EB0_2AB0(rdram, ctx);
        goto after_0;
    // 0x80804C88: nop

    after_0:
    // 0x80804C8C: lw          $a0, 0x8($s0)
    ctx->r4 = MEM_W(ctx->r16, 0X8);
    // 0x80804C90: beq         $a0, $zero, L_80804CE0
    if (ctx->r4 == 0) {
        // 0x80804C94: nop
    
            goto L_80804CE0;
    }
    // 0x80804C94: nop

    // 0x80804C98: lhu         $a1, 0x28($s0)
    ctx->r5 = MEM_HU(ctx->r16, 0X28);
    // 0x80804C9C: jal         0x80000000
    // 0x80804CA0: nop

    func_80014840_15440(rdram, ctx);
        goto after_1;
    // 0x80804CA0: nop

    after_1:
    // 0x80804CA4: lhu         $a0, 0x28($s0)
    ctx->r4 = MEM_HU(ctx->r16, 0X28);
    // 0x80804CA8: jal         0x80000000
    // 0x80804CAC: or          $s1, $v0, $zero
    ctx->r17 = ctx->r2 | 0;
    func_800141C4_14DC4(rdram, ctx);
        goto after_2;
    // 0x80804CAC: or          $s1, $v0, $zero
    ctx->r17 = ctx->r2 | 0;
    after_2:
    // 0x80804CB0: beq         $s1, $zero, L_80804CE0
    if (ctx->r17 == 0) {
        // 0x80804CB4: nop
    
            goto L_80804CE0;
    }
    // 0x80804CB4: nop

    // 0x80804CB8: lw          $v1, 0x8($s0)
    ctx->r3 = MEM_W(ctx->r16, 0X8);
    // 0x80804CBC: beq         $s1, $v1, L_80804CE0
    if (ctx->r17 == ctx->r3) {
        // 0x80804CC0: nop
    
            goto L_80804CE0;
    }
    // 0x80804CC0: nop

    // 0x80804CC4: lui         $at, 0xBFFF
    ctx->r1 = S32(0XBFFF << 16);
    // 0x80804CC8: ori         $at, $at, 0xFFFF
    ctx->r1 = ctx->r1 | 0XFFFF;
    // 0x80804CCC: and         $at, $v0, $at
    ctx->r1 = ctx->r2 & ctx->r1;
    // 0x80804CD0: addu        $at, $at, $v1
    ctx->r1 = ADD32(ctx->r1, ctx->r3);
    // 0x80804CD4: lui         $v0, 0xF800
    ctx->r2 = S32(0XF800 << 16);
    // 0x80804CD8: addu        $at, $at, $v0
    ctx->r1 = ADD32(ctx->r1, ctx->r2);
    // 0x80804CDC: sw          $at, 0x8($s0)
    MEM_W(0X8, ctx->r16) = ctx->r1;
L_80804CE0:
    // 0x80804CE0: lw          $a0, 0xC($s0)
    ctx->r4 = MEM_W(ctx->r16, 0XC);
    // 0x80804CE4: beq         $a0, $zero, L_80804D34
    if (ctx->r4 == 0) {
        // 0x80804CE8: nop
    
            goto L_80804D34;
    }
    // 0x80804CE8: nop

    // 0x80804CEC: lhu         $a1, 0x28($s0)
    ctx->r5 = MEM_HU(ctx->r16, 0X28);
    // 0x80804CF0: jal         0x80000000
    // 0x80804CF4: nop

    func_80014840_15440(rdram, ctx);
        goto after_3;
    // 0x80804CF4: nop

    after_3:
    // 0x80804CF8: lhu         $a0, 0x28($s0)
    ctx->r4 = MEM_HU(ctx->r16, 0X28);
    // 0x80804CFC: jal         0x80000000
    // 0x80804D00: or          $s1, $v0, $zero
    ctx->r17 = ctx->r2 | 0;
    func_800141C4_14DC4(rdram, ctx);
        goto after_4;
    // 0x80804D00: or          $s1, $v0, $zero
    ctx->r17 = ctx->r2 | 0;
    after_4:
    // 0x80804D04: beq         $s1, $zero, L_80804D34
    if (ctx->r17 == 0) {
        // 0x80804D08: nop
    
            goto L_80804D34;
    }
    // 0x80804D08: nop

    // 0x80804D0C: lw          $v1, 0xC($s0)
    ctx->r3 = MEM_W(ctx->r16, 0XC);
    // 0x80804D10: beq         $s1, $v1, L_80804D34
    if (ctx->r17 == ctx->r3) {
        // 0x80804D14: nop
    
            goto L_80804D34;
    }
    // 0x80804D14: nop

    // 0x80804D18: lui         $at, 0xBFFF
    ctx->r1 = S32(0XBFFF << 16);
    // 0x80804D1C: ori         $at, $at, 0xFFFF
    ctx->r1 = ctx->r1 | 0XFFFF;
    // 0x80804D20: and         $at, $v0, $at
    ctx->r1 = ctx->r2 & ctx->r1;
    // 0x80804D24: addu        $at, $at, $v1
    ctx->r1 = ADD32(ctx->r1, ctx->r3);
    // 0x80804D28: lui         $v0, 0xF800
    ctx->r2 = S32(0XF800 << 16);
    // 0x80804D2C: addu        $at, $at, $v0
    ctx->r1 = ADD32(ctx->r1, ctx->r2);
    // 0x80804D30: sw          $at, 0xC($s0)
    MEM_W(0XC, ctx->r16) = ctx->r1;
L_80804D34:
    // 0x80804D34: lw          $a0, 0x10($s0)
    ctx->r4 = MEM_W(ctx->r16, 0X10);
    // 0x80804D38: beq         $a0, $zero, L_80804D88
    if (ctx->r4 == 0) {
        // 0x80804D3C: nop
    
            goto L_80804D88;
    }
    // 0x80804D3C: nop

    // 0x80804D40: lhu         $a1, 0x28($s0)
    ctx->r5 = MEM_HU(ctx->r16, 0X28);
    // 0x80804D44: jal         0x80000000
    // 0x80804D48: nop

    func_80014840_15440(rdram, ctx);
        goto after_5;
    // 0x80804D48: nop

    after_5:
    // 0x80804D4C: lhu         $a0, 0x28($s0)
    ctx->r4 = MEM_HU(ctx->r16, 0X28);
    // 0x80804D50: jal         0x80000000
    // 0x80804D54: or          $s1, $v0, $zero
    ctx->r17 = ctx->r2 | 0;
    func_800141C4_14DC4(rdram, ctx);
        goto after_6;
    // 0x80804D54: or          $s1, $v0, $zero
    ctx->r17 = ctx->r2 | 0;
    after_6:
    // 0x80804D58: beq         $s1, $zero, L_80804D88
    if (ctx->r17 == 0) {
        // 0x80804D5C: nop
    
            goto L_80804D88;
    }
    // 0x80804D5C: nop

    // 0x80804D60: lw          $v1, 0x10($s0)
    ctx->r3 = MEM_W(ctx->r16, 0X10);
    // 0x80804D64: beq         $s1, $v1, L_80804D88
    if (ctx->r17 == ctx->r3) {
        // 0x80804D68: nop
    
            goto L_80804D88;
    }
    // 0x80804D68: nop

    // 0x80804D6C: lui         $at, 0xBFFF
    ctx->r1 = S32(0XBFFF << 16);
    // 0x80804D70: ori         $at, $at, 0xFFFF
    ctx->r1 = ctx->r1 | 0XFFFF;
    // 0x80804D74: and         $at, $v0, $at
    ctx->r1 = ctx->r2 & ctx->r1;
    // 0x80804D78: addu        $at, $at, $v1
    ctx->r1 = ADD32(ctx->r1, ctx->r3);
    // 0x80804D7C: lui         $v0, 0xF800
    ctx->r2 = S32(0XF800 << 16);
    // 0x80804D80: addu        $at, $at, $v0
    ctx->r1 = ADD32(ctx->r1, ctx->r2);
    // 0x80804D84: sw          $at, 0x10($s0)
    MEM_W(0X10, ctx->r16) = ctx->r1;
L_80804D88:
    // 0x80804D88: lw          $s0, 0x14($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X14);
    // 0x80804D8C: lw          $s1, 0x18($sp)
    ctx->r17 = MEM_W(ctx->r29, 0X18);
    // 0x80804D90: lw          $ra, 0x1C($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X1C);
    // 0x80804D94: jr          $ra
    // 0x80804D98: addiu       $sp, $sp, 0x20
    ctx->r29 = ADD32(ctx->r29, 0X20);
    return;
    // 0x80804D98: addiu       $sp, $sp, 0x20
    ctx->r29 = ADD32(ctx->r29, 0X20);
;}
RECOMP_FUNC void func_8001198C_1258C(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x80804D9C: addiu       $sp, $sp, -0x18
    ctx->r29 = ADD32(ctx->r29, -0X18);
    // 0x80804DA0: sw          $ra, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r31;
    // 0x80804DA4: jal         0x80000000
    // 0x80804DA8: addiu       $a0, $zero, 0x3C
    ctx->r4 = ADD32(0, 0X3C);
    func_80013B14_14714(rdram, ctx);
        goto after_0;
    // 0x80804DA8: addiu       $a0, $zero, 0x3C
    ctx->r4 = ADD32(0, 0X3C);
    after_0:
    // 0x80804DAC: jal         0x80000000
    // 0x80804DB0: addiu       $a0, $zero, 0x3C
    ctx->r4 = ADD32(0, 0X3C);
    func_800141C4_14DC4(rdram, ctx);
        goto after_1;
    // 0x80804DB0: addiu       $a0, $zero, 0x3C
    ctx->r4 = ADD32(0, 0X3C);
    after_1:
    // 0x80804DB4: or          $a1, $v0, $zero
    ctx->r5 = ctx->r2 | 0;
    // 0x80804DB8: jal         0x80000000
    // 0x80804DBC: addiu       $a0, $zero, 0x3C
    ctx->r4 = ADD32(0, 0X3C);
    func_80001EB0_2AB0(rdram, ctx);
        goto after_2;
    // 0x80804DBC: addiu       $a0, $zero, 0x3C
    ctx->r4 = ADD32(0, 0X3C);
    after_2:
    // 0x80804DC0: lui         $at, 0x8007
    ctx->r1 = S32(0X8007 << 16);
    // 0x80804DC4: jal         0x80000000
    // 0x80804DC8: lw          $a0, -0x2CD8($at)
    ctx->r4 = MEM_W(ctx->r1, -0X2CD8);
    func_080026B8_71FE88(rdram, ctx);
        goto after_3;
    // 0x80804DC8: lw          $a0, -0x2CD8($at)
    ctx->r4 = MEM_W(ctx->r1, -0X2CD8);
    after_3:
    // 0x80804DCC: lw          $ra, 0x14($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X14);
    // 0x80804DD0: jr          $ra
    // 0x80804DD4: addiu       $sp, $sp, 0x18
    ctx->r29 = ADD32(ctx->r29, 0X18);
    return;
    // 0x80804DD4: addiu       $sp, $sp, 0x18
    ctx->r29 = ADD32(ctx->r29, 0X18);
;}
RECOMP_FUNC void func_8003AFB0_3BBB0(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x80804DD8: lui         $at, 0x801C
    ctx->r1 = S32(0X801C << 16);
    // 0x80804DDC: lw          $v0, 0x1728($at)
    ctx->r2 = MEM_W(ctx->r1, 0X1728);
    // 0x80804DE0: lbu         $at, 0x48($v0)
    ctx->r1 = MEM_BU(ctx->r2, 0X48);
    // 0x80804DE4: lh          $v1, 0x40($v0)
    ctx->r3 = MEM_H(ctx->r2, 0X40);
    // 0x80804DE8: addu        $at, $v1, $at
    ctx->r1 = ADD32(ctx->r3, ctx->r1);
    // 0x80804DEC: lh          $v1, 0x42($v0)
    ctx->r3 = MEM_H(ctx->r2, 0X42);
    // 0x80804DF0: addu        $at, $at, $v1
    ctx->r1 = ADD32(ctx->r1, ctx->r3);
    // 0x80804DF4: lhu         $v1, 0x3A($v0)
    ctx->r3 = MEM_HU(ctx->r2, 0X3A);
    // 0x80804DF8: mult        $at, $v1
    result = S64(S32(ctx->r1)) * S64(S32(ctx->r3)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x80804DFC: mflo        $a1
    ctx->r5 = lo;
    // 0x80804E00: lui         $at, 0x7F
    ctx->r1 = S32(0X7F << 16);
    // 0x80804E04: ori         $at, $at, 0xFFFF
    ctx->r1 = ctx->r1 | 0XFFFF;
    // 0x80804E08: slt         $v1, $at, $a1
    ctx->r3 = SIGNED(ctx->r1) < SIGNED(ctx->r5) ? 1 : 0;
    // 0x80804E0C: slti        $at, $a1, 0x1
    ctx->r1 = SIGNED(ctx->r5) < 0X1 ? 1 : 0;
    // 0x80804E10: bne         $at, $zero, L_80804E1C
    if (ctx->r1 != 0) {
        // 0x80804E14: addiu       $a0, $zero, 0x0
        ctx->r4 = ADD32(0, 0X0);
            goto L_80804E1C;
    }
    // 0x80804E14: addiu       $a0, $zero, 0x0
    ctx->r4 = ADD32(0, 0X0);
    // 0x80804E18: or          $a0, $a1, $zero
    ctx->r4 = ctx->r5 | 0;
L_80804E1C:
    // 0x80804E1C: lhu         $a1, 0x4A($v0)
    ctx->r5 = MEM_HU(ctx->r2, 0X4A);
    // 0x80804E20: bne         $v1, $zero, L_80804E2C
    if (ctx->r3 != 0) {
        // 0x80804E24: addiu       $a2, $zero, 0x7FFF
        ctx->r6 = ADD32(0, 0X7FFF);
            goto L_80804E2C;
    }
    // 0x80804E24: addiu       $a2, $zero, 0x7FFF
    ctx->r6 = ADD32(0, 0X7FFF);
    // 0x80804E28: srl         $a2, $a0, 8
    ctx->r6 = S32(U32(ctx->r4) >> 8);
L_80804E2C:
    // 0x80804E2C: addiu       $sp, $sp, -0x20
    ctx->r29 = ADD32(ctx->r29, -0X20);
    // 0x80804E30: sw          $ra, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->r31;
    // 0x80804E34: sw          $s1, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r17;
    // 0x80804E38: sw          $s0, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r16;
    // 0x80804E3C: mult        $a2, $a1
    result = S64(S32(ctx->r6)) * S64(S32(ctx->r5)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x80804E40: mflo        $at
    ctx->r1 = lo;
    // 0x80804E44: lhu         $a0, 0xAE($v0)
    ctx->r4 = MEM_HU(ctx->r2, 0XAE);
    // 0x80804E48: srl         $s1, $at, 8
    ctx->r17 = S32(U32(ctx->r1) >> 8);
    // 0x80804E4C: lbu         $at, 0x6($v0)
    ctx->r1 = MEM_BU(ctx->r2, 0X6);
    // 0x80804E50: andi        $at, $at, 0xFE
    ctx->r1 = ctx->r1 & 0XFE;
    // 0x80804E54: sb          $at, 0x6($v0)
    MEM_B(0X6, ctx->r2) = ctx->r1;
    // 0x80804E58: lui         $at, 0x801C
    ctx->r1 = S32(0X801C << 16);
    // 0x80804E5C: lbu         $v1, 0x9D6($at)
    ctx->r3 = MEM_BU(ctx->r1, 0X9D6);
    // 0x80804E60: sltiu       $at, $a0, 0x1
    ctx->r1 = ctx->r4 < 0X1 ? 1 : 0;
    // 0x80804E64: bne         $at, $zero, L_80804E78
    if (ctx->r1 != 0) {
        // 0x80804E68: nop
    
            goto L_80804E78;
    }
    // 0x80804E68: nop

    // 0x80804E6C: mult        $s1, $a0
    result = S64(S32(ctx->r17)) * S64(S32(ctx->r4)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x80804E70: mflo        $at
    ctx->r1 = lo;
    // 0x80804E74: srl         $s1, $at, 8
    ctx->r17 = S32(U32(ctx->r1) >> 8);
L_80804E78:
    // 0x80804E78: lw          $at, 0x0($v0)
    ctx->r1 = MEM_W(ctx->r2, 0X0);
    // 0x80804E7C: andi        $s0, $at, 0x7FFF
    ctx->r16 = ctx->r1 & 0X7FFF;
    // 0x80804E80: sltiu       $at, $v1, 0x1
    ctx->r1 = ctx->r3 < 0X1 ? 1 : 0;
    // 0x80804E84: bne         $at, $zero, L_80804E98
    if (ctx->r1 != 0) {
        // 0x80804E88: sltiu       $v0, $s0, 0x100
        ctx->r2 = ctx->r16 < 0X100 ? 1 : 0;
            goto L_80804E98;
    }
    // 0x80804E88: sltiu       $v0, $s0, 0x100
    ctx->r2 = ctx->r16 < 0X100 ? 1 : 0;
    // 0x80804E8C: mult        $s1, $v1
    result = S64(S32(ctx->r17)) * S64(S32(ctx->r3)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x80804E90: mflo        $at
    ctx->r1 = lo;
    // 0x80804E94: srl         $s1, $at, 8
    ctx->r17 = S32(U32(ctx->r1) >> 8);
L_80804E98:
    // 0x80804E98: beq         $v0, $zero, L_80804EF0
    if (ctx->r2 == 0) {
        // 0x80804E9C: nop
    
            goto L_80804EF0;
    }
    // 0x80804E9C: nop

    // 0x80804EA0: lui         $at, 0x801C
    ctx->r1 = S32(0X801C << 16);
    // 0x80804EA4: lbu         $v0, 0x9D3($at)
    ctx->r2 = MEM_BU(ctx->r1, 0X9D3);
    // 0x80804EA8: sltiu       $at, $v0, 0x1
    ctx->r1 = ctx->r2 < 0X1 ? 1 : 0;
    // 0x80804EAC: bne         $at, $zero, L_80804EC0
    if (ctx->r1 != 0) {
        // 0x80804EB0: nop
    
            goto L_80804EC0;
    }
    // 0x80804EB0: nop

    // 0x80804EB4: mult        $s1, $v0
    result = S64(S32(ctx->r17)) * S64(S32(ctx->r2)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x80804EB8: mflo        $at
    ctx->r1 = lo;
    // 0x80804EBC: srl         $s1, $at, 8
    ctx->r17 = S32(U32(ctx->r1) >> 8);
L_80804EC0:
    // 0x80804EC0: lui         $at, 0x801C
    ctx->r1 = S32(0X801C << 16);
    // 0x80804EC4: lbu         $v0, 0x9DC($at)
    ctx->r2 = MEM_BU(ctx->r1, 0X9DC);
    // 0x80804EC8: sltiu       $at, $v0, 0x1
    ctx->r1 = ctx->r2 < 0X1 ? 1 : 0;
    // 0x80804ECC: bne         $at, $zero, L_80804EE0
    if (ctx->r1 != 0) {
        // 0x80804ED0: nop
    
            goto L_80804EE0;
    }
    // 0x80804ED0: nop

    // 0x80804ED4: mult        $s1, $v0
    result = S64(S32(ctx->r17)) * S64(S32(ctx->r2)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x80804ED8: mflo        $at
    ctx->r1 = lo;
    // 0x80804EDC: srl         $s1, $at, 8
    ctx->r17 = S32(U32(ctx->r1) >> 8);
L_80804EE0:
    // 0x80804EE0: jal         0x8F000028
    // 0x80804EE4: nop

    recomp_get_bgm_volume(rdram, ctx);
        goto after_0;
    // 0x80804EE4: nop

    after_0:
    // 0x80804EE8: j           L_80804EF8
    // 0x80804EEC: nop

        goto L_80804EF8;
    // 0x80804EEC: nop

L_80804EF0:
    // 0x80804EF0: jal         0x8F00002C
    // 0x80804EF4: nop

    recomp_get_se_volume(rdram, ctx);
        goto after_1;
    // 0x80804EF4: nop

    after_1:
L_80804EF8:
    // 0x80804EF8: mtc1        $s1, $f2
    ctx->f2.u32l = ctx->r17;
    // 0x80804EFC: nop

    // 0x80804F00: cvt.s.w     $f2, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    ctx->f2.fl = CVT_S_W(ctx->f2.u32l);
    // 0x80804F04: mul.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = MUL_S(ctx->f0.fl, ctx->f2.fl);
    // 0x80804F08: trunc.w.s   $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    ctx->f0.u32l = TRUNC_W_S(ctx->f0.fl);
    // 0x80804F0C: lui         $at, 0x801C
    ctx->r1 = S32(0X801C << 16);
    // 0x80804F10: lbu         $v1, 0x9CF($at)
    ctx->r3 = MEM_BU(ctx->r1, 0X9CF);
    // 0x80804F14: lui         $at, 0x801C
    ctx->r1 = S32(0X801C << 16);
    // 0x80804F18: lhu         $a0, 0x9E8($at)
    ctx->r4 = MEM_HU(ctx->r1, 0X9E8);
    // 0x80804F1C: sltiu       $at, $v1, 0x1
    ctx->r1 = ctx->r3 < 0X1 ? 1 : 0;
    // 0x80804F20: bne         $at, $zero, L_80804F34
    if (ctx->r1 != 0) {
        // 0x80804F24: mfc1        $v0, $f0
        ctx->r2 = (int32_t)ctx->f0.u32l;
            goto L_80804F34;
    }
    // 0x80804F24: mfc1        $v0, $f0
    ctx->r2 = (int32_t)ctx->f0.u32l;
    // 0x80804F28: mult        $v1, $v0
    result = S64(S32(ctx->r3)) * S64(S32(ctx->r2)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x80804F2C: mflo        $at
    ctx->r1 = lo;
    // 0x80804F30: sra         $v0, $at, 8
    ctx->r2 = S32(SIGNED(ctx->r1) >> 8);
L_80804F34:
    // 0x80804F34: beq         $s0, $a0, L_80804F70
    if (ctx->r16 == ctx->r4) {
        // 0x80804F38: addiu       $v1, $zero, 0x0
        ctx->r3 = ADD32(0, 0X0);
            goto L_80804F70;
    }
    // 0x80804F38: addiu       $v1, $zero, 0x0
    ctx->r3 = ADD32(0, 0X0);
    // 0x80804F3C: lui         $at, 0x801C
    ctx->r1 = S32(0X801C << 16);
    // 0x80804F40: addiu       $a0, $at, 0x9E8
    ctx->r4 = ADD32(ctx->r1, 0X9E8);
    // 0x80804F44: lhu         $at, 0x2($a0)
    ctx->r1 = MEM_HU(ctx->r4, 0X2);
    // 0x80804F48: beq         $s0, $at, L_80804F70
    if (ctx->r16 == ctx->r1) {
        // 0x80804F4C: addiu       $v1, $zero, 0x1
        ctx->r3 = ADD32(0, 0X1);
            goto L_80804F70;
    }
    // 0x80804F4C: addiu       $v1, $zero, 0x1
    ctx->r3 = ADD32(0, 0X1);
    // 0x80804F50: lhu         $at, 0x4($a0)
    ctx->r1 = MEM_HU(ctx->r4, 0X4);
    // 0x80804F54: beq         $s0, $at, L_80804F70
    if (ctx->r16 == ctx->r1) {
        // 0x80804F58: addiu       $v1, $zero, 0x2
        ctx->r3 = ADD32(0, 0X2);
            goto L_80804F70;
    }
    // 0x80804F58: addiu       $v1, $zero, 0x2
    ctx->r3 = ADD32(0, 0X2);
    // 0x80804F5C: lui         $at, 0x801C
    ctx->r1 = S32(0X801C << 16);
    // 0x80804F60: addiu       $at, $at, 0x9E8
    ctx->r1 = ADD32(ctx->r1, 0X9E8);
    // 0x80804F64: lhu         $at, 0x6($at)
    ctx->r1 = MEM_HU(ctx->r1, 0X6);
    // 0x80804F68: bne         $s0, $at, L_80804F8C
    if (ctx->r16 != ctx->r1) {
        // 0x80804F6C: addiu       $v1, $zero, 0x3
        ctx->r3 = ADD32(0, 0X3);
            goto L_80804F8C;
    }
    // 0x80804F6C: addiu       $v1, $zero, 0x3
    ctx->r3 = ADD32(0, 0X3);
L_80804F70:
    // 0x80804F70: lui         $at, 0x801C
    ctx->r1 = S32(0X801C << 16);
    // 0x80804F74: addiu       $at, $at, 0x9E0
    ctx->r1 = ADD32(ctx->r1, 0X9E0);
    // 0x80804F78: addu        $at, $at, $v1
    ctx->r1 = ADD32(ctx->r1, ctx->r3);
    // 0x80804F7C: lbu         $at, 0x0($at)
    ctx->r1 = MEM_BU(ctx->r1, 0X0);
    // 0x80804F80: mult        $v0, $at
    result = S64(S32(ctx->r2)) * S64(S32(ctx->r1)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x80804F84: mflo        $at
    ctx->r1 = lo;
    // 0x80804F88: sra         $v0, $at, 8
    ctx->r2 = S32(SIGNED(ctx->r1) >> 8);
L_80804F8C:
    // 0x80804F8C: lui         $at, 0x801C
    ctx->r1 = S32(0X801C << 16);
    // 0x80804F90: lw          $v1, 0x1728($at)
    ctx->r3 = MEM_W(ctx->r1, 0X1728);
    // 0x80804F94: lhu         $a0, 0x4C($v1)
    ctx->r4 = MEM_HU(ctx->r3, 0X4C);
    // 0x80804F98: lh          $at, 0xA8($v1)
    ctx->r1 = MEM_H(ctx->r3, 0XA8);
    // 0x80804F9C: bne         $v0, $at, L_80804FB0
    if (ctx->r2 != ctx->r1) {
        // 0x80804FA0: nop
    
            goto L_80804FB0;
    }
    // 0x80804FA0: nop

    // 0x80804FA4: lhu         $at, 0xAA($v1)
    ctx->r1 = MEM_HU(ctx->r3, 0XAA);
    // 0x80804FA8: beq         $a0, $at, L_80804FF8
    if (ctx->r4 == ctx->r1) {
        // 0x80804FAC: nop
    
            goto L_80804FF8;
    }
    // 0x80804FAC: nop

L_80804FB0:
    // 0x80804FB0: addiu       $at, $zero, 0x1388
    ctx->r1 = ADD32(0, 0X1388);
    // 0x80804FB4: mult        $a0, $at
    result = S64(S32(ctx->r4)) * S64(S32(ctx->r1)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x80804FB8: mflo        $a3
    ctx->r7 = lo;
    // 0x80804FBC: sh          $a0, 0xAA($v1)
    MEM_H(0XAA, ctx->r3) = ctx->r4;
    // 0x80804FC0: sh          $v0, 0xA8($v1)
    MEM_H(0XA8, ctx->r3) = ctx->r2;
    // 0x80804FC4: lui         $at, 0x801C
    ctx->r1 = S32(0X801C << 16);
    // 0x80804FC8: lbu         $at, 0x9CC($at)
    ctx->r1 = MEM_BU(ctx->r1, 0X9CC);
    // 0x80804FCC: sll         $v1, $at, 2
    ctx->r3 = S32(ctx->r1 << 2);
    // 0x80804FD0: sll         $at, $at, 5
    ctx->r1 = S32(ctx->r1 << 5);
    // 0x80804FD4: subu        $at, $at, $v1
    ctx->r1 = SUB32(ctx->r1, ctx->r3);
    // 0x80804FD8: lui         $v1, 0x801C
    ctx->r3 = S32(0X801C << 16);
    // 0x80804FDC: addiu       $v1, $v1, 0xA68
    ctx->r3 = ADD32(ctx->r3, 0XA68);
    // 0x80804FE0: addu        $a1, $v1, $at
    ctx->r5 = ADD32(ctx->r3, ctx->r1);
    // 0x80804FE4: lui         $at, 0x8008
    ctx->r1 = S32(0X8008 << 16);
    // 0x80804FE8: lw          $a0, -0x5DD0($at)
    ctx->r4 = MEM_W(ctx->r1, -0X5DD0);
    // 0x80804FEC: sll         $at, $v0, 16
    ctx->r1 = S32(ctx->r2 << 16);
    // 0x80804FF0: jal         0x80000000
    // 0x80804FF4: sra         $a2, $at, 16
    ctx->r6 = S32(SIGNED(ctx->r1) >> 16);
    alSynSetVol(rdram, ctx);
        goto after_2;
    // 0x80804FF4: sra         $a2, $at, 16
    ctx->r6 = S32(SIGNED(ctx->r1) >> 16);
    after_2:
L_80804FF8:
    // 0x80804FF8: lw          $s0, 0x14($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X14);
    // 0x80804FFC: lw          $s1, 0x18($sp)
    ctx->r17 = MEM_W(ctx->r29, 0X18);
    // 0x80805000: lw          $ra, 0x1C($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X1C);
    // 0x80805004: jr          $ra
    // 0x80805008: addiu       $sp, $sp, 0x20
    ctx->r29 = ADD32(ctx->r29, 0X20);
    return;
    // 0x80805008: addiu       $sp, $sp, 0x20
    ctx->r29 = ADD32(ctx->r29, 0X20);
;}
RECOMP_FUNC void func_8000A5C4_B1C4(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x8080500C: lui         $at, 0x8006
    ctx->r1 = S32(0X8006 << 16);
    // 0x80805010: addiu       $v0, $at, -0x468C
    ctx->r2 = ADD32(ctx->r1, -0X468C);
    // 0x80805014: addiu       $a1, $a0, 0x98
    ctx->r5 = ADD32(ctx->r4, 0X98);
    // 0x80805018: lw          $v1, 0x0($a0)
    ctx->r3 = MEM_W(ctx->r4, 0X0);
    // 0x8080501C: or          $a2, $a0, $zero
    ctx->r6 = ctx->r4 | 0;
L_80805020:
    // 0x80805020: lbu         $at, 0x0($v0)
    ctx->r1 = MEM_BU(ctx->r2, 0X0);
    // 0x80805024: sb          $at, 0x0($a2)
    MEM_B(0X0, ctx->r6) = ctx->r1;
    // 0x80805028: addiu       $a2, $a2, 0x1
    ctx->r6 = ADD32(ctx->r6, 0X1);
    // 0x8080502C: bne         $a2, $a1, L_80805020
    if (ctx->r6 != ctx->r5) {
        // 0x80805030: addiu       $v0, $v0, 0x1
        ctx->r2 = ADD32(ctx->r2, 0X1);
            goto L_80805020;
    }
    // 0x80805030: addiu       $v0, $v0, 0x1
    ctx->r2 = ADD32(ctx->r2, 0X1);
    // 0x80805034: sw          $v1, 0x0($a0)
    MEM_W(0X0, ctx->r4) = ctx->r3;
    // 0x80805038: lbu         $at, 0x5F($a0)
    ctx->r1 = MEM_BU(ctx->r4, 0X5F);
    // 0x8080503C: ori         $at, $at, 0x1
    ctx->r1 = ctx->r1 | 0X1;
    // 0x80805040: jr          $ra
    // 0x80805044: sb          $at, 0x5F($a0)
    MEM_B(0X5F, ctx->r4) = ctx->r1;
    return;
    // 0x80805044: sb          $at, 0x5F($a0)
    MEM_B(0X5F, ctx->r4) = ctx->r1;
;}
RECOMP_FUNC void func_08002414_715384(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x80805048: addiu       $sp, $sp, -0x28
    ctx->r29 = ADD32(ctx->r29, -0X28);
    // 0x8080504C: sdc1        $f20, 0x20($sp)
    CHECK_FR(ctx, 20);
    SD(ctx->f20.u64, 0X20, ctx->r29);
    // 0x80805050: sw          $ra, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->r31;
    // 0x80805054: sw          $s2, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r18;
    // 0x80805058: sw          $s1, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r17;
    // 0x8080505C: sw          $s0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r16;
    // 0x80805060: or          $s2, $a2, $zero
    ctx->r18 = ctx->r6 | 0;
    // 0x80805064: or          $s0, $a1, $zero
    ctx->r16 = ctx->r5 | 0;
    // 0x80805068: beq         $a1, $zero, L_8080507C
    if (ctx->r5 == 0) {
        // 0x8080506C: or          $s1, $a0, $zero
        ctx->r17 = ctx->r4 | 0;
            goto L_8080507C;
    }
    // 0x8080506C: or          $s1, $a0, $zero
    ctx->r17 = ctx->r4 | 0;
    // 0x80805070: lbu         $at, 0x5F($s0)
    ctx->r1 = MEM_BU(ctx->r16, 0X5F);
    // 0x80805074: ori         $at, $at, 0x1
    ctx->r1 = ctx->r1 | 0X1;
    // 0x80805078: sb          $at, 0x5F($s0)
    MEM_B(0X5F, ctx->r16) = ctx->r1;
L_8080507C:
    // 0x8080507C: jal         0x80000000
    // 0x80805080: addiu       $a0, $zero, 0x1E
    ctx->r4 = ADD32(0, 0X1E);
    func_802192B4_5D4784(rdram, ctx);
        goto after_0;
    // 0x80805080: addiu       $a0, $zero, 0x1E
    ctx->r4 = ADD32(0, 0X1E);
    after_0:
    // 0x80805084: sltiu       $at, $s2, 0x6
    ctx->r1 = ctx->r18 < 0X6 ? 1 : 0;
    // 0x80805088: mtc1        $v0, $f0
    ctx->f0.u32l = ctx->r2;
    // 0x8080508C: nop

    // 0x80805090: cvt.d.w     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    ctx->f0.d = CVT_D_W(ctx->f0.u32l);
    // 0x80805094: lwc1        $f2, 0xE0($s1)
    ctx->f2.u32l = MEM_W(ctx->r17, 0XE0);
    // 0x80805098: beq         $at, $zero, L_80805248
    if (ctx->r1 == 0) {
        // 0x8080509C: cvt.d.s     $f2, $f2
        CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f2.fl); 
    ctx->f2.d = CVT_D_S(ctx->f2.fl);
            goto L_80805248;
    }
    // 0x8080509C: cvt.d.s     $f2, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f2.fl); 
    ctx->f2.d = CVT_D_S(ctx->f2.fl);
    // 0x808050A0: sll         $at, $s2, 2
    ctx->r1 = S32(ctx->r18 << 2);
    // 0x808050A4: lui         $v0, 0x8089
    ctx->r2 = S32(0X8089 << 16);
    // 0x808050A8: addu        $at, $at, $v0
    gpr jr_addend_808050B0 = ctx->r1;
    ctx->r1 = ADD32(ctx->r1, ctx->r2);
    // 0x808050AC: lw          $at, -0x3500($at)
    ctx->r1 = ADD32(ctx->r1, -0X3500);
    // 0x808050B0: jr          $at
    // 0x808050B4: nop

    switch (jr_addend_808050B0 >> 2) {
        case 0: goto L_808050B8; break;
        case 1: goto L_808051B0; break;
        case 2: goto L_80805128; break;
        case 3: goto L_8080516C; break;
        case 4: goto L_808050F0; break;
        case 5: goto L_808051FC; break;
        default: switch_error(__func__, 0x808050B0, 0x8088CB00);
    }
    // 0x808050B4: nop

L_808050B8:
    // 0x808050B8: lui         $at, 0x8080
    ctx->r1 = S32(0X8080 << 16);
    // 0x808050BC: ldc1        $f4, 0x61A0($at)
    CHECK_FR(ctx, 4);
    ctx->f4.u64 = LD(ctx->r1, 0X61A0);
    // 0x808050C0: add.d       $f2, $f2, $f4
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f2.d); NAN_CHECK(ctx->f4.d); 
    ctx->f2.d = ctx->f2.d + ctx->f4.d;
    // 0x808050C4: add.d       $f0, $f2, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.d); NAN_CHECK(ctx->f0.d); 
    ctx->f0.d = ctx->f2.d + ctx->f0.d;
    // 0x808050C8: cvt.s.d     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.d); 
    ctx->f0.fl = CVT_S_D(ctx->f0.d);
    // 0x808050CC: swc1        $f0, 0x8($s0)
    MEM_W(0X8, ctx->r16) = ctx->f0.u32l;
    // 0x808050D0: jal         0x80000000
    // 0x808050D4: addiu       $a0, $zero, 0x1E
    ctx->r4 = ADD32(0, 0X1E);
    func_802192B4_5D4784(rdram, ctx);
        goto after_1;
    // 0x808050D4: addiu       $a0, $zero, 0x1E
    ctx->r4 = ADD32(0, 0X1E);
    after_1:
    // 0x808050D8: mtc1        $v0, $f0
    ctx->f0.u32l = ctx->r2;
    // 0x808050DC: nop

    // 0x808050E0: cvt.s.w     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    ctx->f0.fl = CVT_S_W(ctx->f0.u32l);
    // 0x808050E4: lwc1        $f2, 0xE8($s1)
    ctx->f2.u32l = MEM_W(ctx->r17, 0XE8);
    // 0x808050E8: j           L_80805288
    // 0x808050EC: add.s       $f0, $f2, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = ctx->f2.fl + ctx->f0.fl;
        goto L_80805288;
    // 0x808050EC: add.s       $f0, $f2, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = ctx->f2.fl + ctx->f0.fl;
L_808050F0:
    // 0x808050F0: lui         $at, 0x8080
    ctx->r1 = S32(0X8080 << 16);
    // 0x808050F4: ldc1        $f4, 0x6198($at)
    CHECK_FR(ctx, 4);
    ctx->f4.u64 = LD(ctx->r1, 0X6198);
    // 0x808050F8: add.d       $f2, $f2, $f4
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f2.d); NAN_CHECK(ctx->f4.d); 
    ctx->f2.d = ctx->f2.d + ctx->f4.d;
    // 0x808050FC: add.d       $f0, $f2, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.d); NAN_CHECK(ctx->f0.d); 
    ctx->f0.d = ctx->f2.d + ctx->f0.d;
    // 0x80805100: cvt.s.d     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.d); 
    ctx->f0.fl = CVT_S_D(ctx->f0.d);
    // 0x80805104: swc1        $f0, 0x8($s0)
    MEM_W(0X8, ctx->r16) = ctx->f0.u32l;
    // 0x80805108: jal         0x80000000
    // 0x8080510C: addiu       $a0, $zero, 0x1E
    ctx->r4 = ADD32(0, 0X1E);
    func_802192B4_5D4784(rdram, ctx);
        goto after_2;
    // 0x8080510C: addiu       $a0, $zero, 0x1E
    ctx->r4 = ADD32(0, 0X1E);
    after_2:
    // 0x80805110: mtc1        $v0, $f0
    ctx->f0.u32l = ctx->r2;
    // 0x80805114: nop

    // 0x80805118: cvt.s.w     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    ctx->f0.fl = CVT_S_W(ctx->f0.u32l);
    // 0x8080511C: lwc1        $f2, 0xE8($s1)
    ctx->f2.u32l = MEM_W(ctx->r17, 0XE8);
    // 0x80805120: j           L_80805288
    // 0x80805124: add.s       $f0, $f2, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = ctx->f2.fl + ctx->f0.fl;
        goto L_80805288;
    // 0x80805124: add.s       $f0, $f2, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = ctx->f2.fl + ctx->f0.fl;
L_80805128:
    // 0x80805128: lui         $at, 0x8080
    ctx->r1 = S32(0X8080 << 16);
    // 0x8080512C: ldc1        $f20, 0x61A8($at)
    CHECK_FR(ctx, 20);
    ctx->f20.u64 = LD(ctx->r1, 0X61A8);
    // 0x80805130: add.d       $f2, $f2, $f20
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 20);
    NAN_CHECK(ctx->f2.d); NAN_CHECK(ctx->f20.d); 
    ctx->f2.d = ctx->f2.d + ctx->f20.d;
    // 0x80805134: add.d       $f0, $f2, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.d); NAN_CHECK(ctx->f0.d); 
    ctx->f0.d = ctx->f2.d + ctx->f0.d;
    // 0x80805138: cvt.s.d     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.d); 
    ctx->f0.fl = CVT_S_D(ctx->f0.d);
    // 0x8080513C: swc1        $f0, 0x8($s0)
    MEM_W(0X8, ctx->r16) = ctx->f0.u32l;
    // 0x80805140: jal         0x80000000
    // 0x80805144: addiu       $a0, $zero, 0x1E
    ctx->r4 = ADD32(0, 0X1E);
    func_802192B4_5D4784(rdram, ctx);
        goto after_3;
    // 0x80805144: addiu       $a0, $zero, 0x1E
    ctx->r4 = ADD32(0, 0X1E);
    after_3:
    // 0x80805148: lwc1        $f0, 0xE8($s1)
    ctx->f0.u32l = MEM_W(ctx->r17, 0XE8);
    // 0x8080514C: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x80805150: add.d       $f0, $f0, $f20
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 20);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f20.d); 
    ctx->f0.d = ctx->f0.d + ctx->f20.d;
    // 0x80805154: mtc1        $v0, $f2
    ctx->f2.u32l = ctx->r2;
    // 0x80805158: nop

    // 0x8080515C: cvt.d.w     $f2, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    ctx->f2.d = CVT_D_W(ctx->f2.u32l);
    // 0x80805160: add.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d + ctx->f2.d;
    // 0x80805164: j           L_80805288
    // 0x80805168: cvt.s.d     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.d); 
    ctx->f0.fl = CVT_S_D(ctx->f0.d);
        goto L_80805288;
    // 0x80805168: cvt.s.d     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.d); 
    ctx->f0.fl = CVT_S_D(ctx->f0.d);
L_8080516C:
    // 0x8080516C: lui         $at, 0x8080
    ctx->r1 = S32(0X8080 << 16);
    // 0x80805170: ldc1        $f20, 0x6188($at)
    CHECK_FR(ctx, 20);
    ctx->f20.u64 = LD(ctx->r1, 0X6188);
    // 0x80805174: add.d       $f2, $f2, $f20
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 20);
    NAN_CHECK(ctx->f2.d); NAN_CHECK(ctx->f20.d); 
    ctx->f2.d = ctx->f2.d + ctx->f20.d;
    // 0x80805178: add.d       $f0, $f2, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.d); NAN_CHECK(ctx->f0.d); 
    ctx->f0.d = ctx->f2.d + ctx->f0.d;
    // 0x8080517C: cvt.s.d     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.d); 
    ctx->f0.fl = CVT_S_D(ctx->f0.d);
    // 0x80805180: swc1        $f0, 0x8($s0)
    MEM_W(0X8, ctx->r16) = ctx->f0.u32l;
    // 0x80805184: jal         0x80000000
    // 0x80805188: addiu       $a0, $zero, 0x1E
    ctx->r4 = ADD32(0, 0X1E);
    func_802192B4_5D4784(rdram, ctx);
        goto after_4;
    // 0x80805188: addiu       $a0, $zero, 0x1E
    ctx->r4 = ADD32(0, 0X1E);
    after_4:
    // 0x8080518C: lwc1        $f0, 0xE8($s1)
    ctx->f0.u32l = MEM_W(ctx->r17, 0XE8);
    // 0x80805190: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x80805194: add.d       $f0, $f0, $f20
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 20);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f20.d); 
    ctx->f0.d = ctx->f0.d + ctx->f20.d;
    // 0x80805198: mtc1        $v0, $f2
    ctx->f2.u32l = ctx->r2;
    // 0x8080519C: nop

    // 0x808051A0: cvt.d.w     $f2, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    ctx->f2.d = CVT_D_W(ctx->f2.u32l);
    // 0x808051A4: add.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d + ctx->f2.d;
    // 0x808051A8: j           L_80805288
    // 0x808051AC: cvt.s.d     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.d); 
    ctx->f0.fl = CVT_S_D(ctx->f0.d);
        goto L_80805288;
    // 0x808051AC: cvt.s.d     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.d); 
    ctx->f0.fl = CVT_S_D(ctx->f0.d);
L_808051B0:
    // 0x808051B0: lui         $at, 0x8080
    ctx->r1 = S32(0X8080 << 16);
    // 0x808051B4: ldc1        $f4, 0x61A8($at)
    CHECK_FR(ctx, 4);
    ctx->f4.u64 = LD(ctx->r1, 0X61A8);
    // 0x808051B8: add.d       $f2, $f2, $f4
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f2.d); NAN_CHECK(ctx->f4.d); 
    ctx->f2.d = ctx->f2.d + ctx->f4.d;
    // 0x808051BC: add.d       $f0, $f2, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.d); NAN_CHECK(ctx->f0.d); 
    ctx->f0.d = ctx->f2.d + ctx->f0.d;
    // 0x808051C0: cvt.s.d     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.d); 
    ctx->f0.fl = CVT_S_D(ctx->f0.d);
    // 0x808051C4: swc1        $f0, 0x8($s0)
    MEM_W(0X8, ctx->r16) = ctx->f0.u32l;
    // 0x808051C8: jal         0x80000000
    // 0x808051CC: addiu       $a0, $zero, 0x1E
    ctx->r4 = ADD32(0, 0X1E);
    func_802192B4_5D4784(rdram, ctx);
        goto after_5;
    // 0x808051CC: addiu       $a0, $zero, 0x1E
    ctx->r4 = ADD32(0, 0X1E);
    after_5:
    // 0x808051D0: lui         $at, 0x8080
    ctx->r1 = S32(0X8080 << 16);
    // 0x808051D4: ldc1        $f0, 0x6188($at)
    CHECK_FR(ctx, 0);
    ctx->f0.u64 = LD(ctx->r1, 0X6188);
    // 0x808051D8: lwc1        $f2, 0xE8($s1)
    ctx->f2.u32l = MEM_W(ctx->r17, 0XE8);
    // 0x808051DC: cvt.d.s     $f2, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f2.fl); 
    ctx->f2.d = CVT_D_S(ctx->f2.fl);
    // 0x808051E0: add.d       $f0, $f2, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.d); NAN_CHECK(ctx->f0.d); 
    ctx->f0.d = ctx->f2.d + ctx->f0.d;
    // 0x808051E4: mtc1        $v0, $f2
    ctx->f2.u32l = ctx->r2;
    // 0x808051E8: nop

    // 0x808051EC: cvt.d.w     $f2, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    ctx->f2.d = CVT_D_W(ctx->f2.u32l);
    // 0x808051F0: add.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d + ctx->f2.d;
    // 0x808051F4: j           L_80805288
    // 0x808051F8: cvt.s.d     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.d); 
    ctx->f0.fl = CVT_S_D(ctx->f0.d);
        goto L_80805288;
    // 0x808051F8: cvt.s.d     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.d); 
    ctx->f0.fl = CVT_S_D(ctx->f0.d);
L_808051FC:
    // 0x808051FC: lui         $at, 0x8080
    ctx->r1 = S32(0X8080 << 16);
    // 0x80805200: ldc1        $f4, 0x6188($at)
    CHECK_FR(ctx, 4);
    ctx->f4.u64 = LD(ctx->r1, 0X6188);
    // 0x80805204: add.d       $f2, $f2, $f4
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f2.d); NAN_CHECK(ctx->f4.d); 
    ctx->f2.d = ctx->f2.d + ctx->f4.d;
    // 0x80805208: add.d       $f0, $f2, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.d); NAN_CHECK(ctx->f0.d); 
    ctx->f0.d = ctx->f2.d + ctx->f0.d;
    // 0x8080520C: cvt.s.d     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.d); 
    ctx->f0.fl = CVT_S_D(ctx->f0.d);
    // 0x80805210: swc1        $f0, 0x8($s0)
    MEM_W(0X8, ctx->r16) = ctx->f0.u32l;
    // 0x80805214: jal         0x80000000
    // 0x80805218: addiu       $a0, $zero, 0x1E
    ctx->r4 = ADD32(0, 0X1E);
    func_802192B4_5D4784(rdram, ctx);
        goto after_6;
    // 0x80805218: addiu       $a0, $zero, 0x1E
    ctx->r4 = ADD32(0, 0X1E);
    after_6:
    // 0x8080521C: lui         $at, 0x8080
    ctx->r1 = S32(0X8080 << 16);
    // 0x80805220: ldc1        $f0, 0x61A8($at)
    CHECK_FR(ctx, 0);
    ctx->f0.u64 = LD(ctx->r1, 0X61A8);
    // 0x80805224: lwc1        $f2, 0xE8($s1)
    ctx->f2.u32l = MEM_W(ctx->r17, 0XE8);
    // 0x80805228: cvt.d.s     $f2, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f2.fl); 
    ctx->f2.d = CVT_D_S(ctx->f2.fl);
    // 0x8080522C: add.d       $f0, $f2, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.d); NAN_CHECK(ctx->f0.d); 
    ctx->f0.d = ctx->f2.d + ctx->f0.d;
    // 0x80805230: mtc1        $v0, $f2
    ctx->f2.u32l = ctx->r2;
    // 0x80805234: nop

    // 0x80805238: cvt.d.w     $f2, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    ctx->f2.d = CVT_D_W(ctx->f2.u32l);
    // 0x8080523C: add.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d + ctx->f2.d;
    // 0x80805240: j           L_80805288
    // 0x80805244: cvt.s.d     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.d); 
    ctx->f0.fl = CVT_S_D(ctx->f0.d);
        goto L_80805288;
    // 0x80805244: cvt.s.d     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.d); 
    ctx->f0.fl = CVT_S_D(ctx->f0.d);
L_80805248:
    // 0x80805248: lui         $at, 0x8080
    ctx->r1 = S32(0X8080 << 16);
    // 0x8080524C: ldc1        $f20, 0x61A8($at)
    CHECK_FR(ctx, 20);
    ctx->f20.u64 = LD(ctx->r1, 0X61A8);
    // 0x80805250: add.d       $f2, $f2, $f20
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 20);
    NAN_CHECK(ctx->f2.d); NAN_CHECK(ctx->f20.d); 
    ctx->f2.d = ctx->f2.d + ctx->f20.d;
    // 0x80805254: add.d       $f0, $f2, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.d); NAN_CHECK(ctx->f0.d); 
    ctx->f0.d = ctx->f2.d + ctx->f0.d;
    // 0x80805258: cvt.s.d     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.d); 
    ctx->f0.fl = CVT_S_D(ctx->f0.d);
    // 0x8080525C: swc1        $f0, 0x8($s0)
    MEM_W(0X8, ctx->r16) = ctx->f0.u32l;
    // 0x80805260: jal         0x80000000
    // 0x80805264: addiu       $a0, $zero, 0x1E
    ctx->r4 = ADD32(0, 0X1E);
    func_802192B4_5D4784(rdram, ctx);
        goto after_7;
    // 0x80805264: addiu       $a0, $zero, 0x1E
    ctx->r4 = ADD32(0, 0X1E);
    after_7:
    // 0x80805268: lwc1        $f0, 0xE8($s1)
    ctx->f0.u32l = MEM_W(ctx->r17, 0XE8);
    // 0x8080526C: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x80805270: add.d       $f0, $f0, $f20
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 20);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f20.d); 
    ctx->f0.d = ctx->f0.d + ctx->f20.d;
    // 0x80805274: mtc1        $v0, $f2
    ctx->f2.u32l = ctx->r2;
    // 0x80805278: nop

    // 0x8080527C: cvt.d.w     $f2, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    ctx->f2.d = CVT_D_W(ctx->f2.u32l);
    // 0x80805280: add.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d + ctx->f2.d;
    // 0x80805284: cvt.s.d     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.d); 
    ctx->f0.fl = CVT_S_D(ctx->f0.d);
L_80805288:
    // 0x80805288: swc1        $f0, 0x10($s0)
    MEM_W(0X10, ctx->r16) = ctx->f0.u32l;
    // 0x8080528C: jal         0x80000000
    // 0x80805290: addiu       $a0, $zero, 0x0
    ctx->r4 = ADD32(0, 0X0);
    func_80023E94_24A94(rdram, ctx);
        goto after_8;
    // 0x80805290: addiu       $a0, $zero, 0x0
    ctx->r4 = ADD32(0, 0X0);
    after_8:
    // 0x80805294: beq         $v0, $zero, L_808052B0
    if (ctx->r2 == 0) {
        // 0x80805298: nop
    
            goto L_808052B0;
    }
    // 0x80805298: nop

L_8080529C:
    // 0x8080529C: lui         $at, 0x8080
    ctx->r1 = S32(0X8080 << 16);
    // 0x808052A0: lwc1        $f0, 0x614C($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X614C);
    // 0x808052A4: lwc1        $f2, 0xE4($s1)
    ctx->f2.u32l = MEM_W(ctx->r17, 0XE4);
    // 0x808052A8: j           L_808052CC
    // 0x808052AC: add.s       $f0, $f2, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = ctx->f2.fl + ctx->f0.fl;
        goto L_808052CC;
    // 0x808052AC: add.s       $f0, $f2, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = ctx->f2.fl + ctx->f0.fl;
L_808052B0:
    // 0x808052B0: lwc1        $f0, 0xD0($s1)
    ctx->f0.u32l = MEM_W(ctx->r17, 0XD0);
    // 0x808052B4: mtc1        $zero, $f2
    ctx->f2.u32l = 0;
    // 0x808052B8: nop

    // 0x808052BC: c.ueq.s     $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    c1cs = ctx->f0.fl == ctx->f2.fl;
    // 0x808052C0: nop

    // 0x808052C4: bc1t        L_8080529C
    if (c1cs) {
        // 0x808052C8: nop
    
            goto L_8080529C;
    }
    // 0x808052C8: nop

L_808052CC:
    // 0x808052CC: swc1        $f0, 0xC($s0)
    MEM_W(0XC, ctx->r16) = ctx->f0.u32l;
    // 0x808052D0: lw          $s0, 0x10($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X10);
    // 0x808052D4: lw          $s1, 0x14($sp)
    ctx->r17 = MEM_W(ctx->r29, 0X14);
    // 0x808052D8: lw          $s2, 0x18($sp)
    ctx->r18 = MEM_W(ctx->r29, 0X18);
    // 0x808052DC: lw          $ra, 0x1C($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X1C);
    // 0x808052E0: ldc1        $f20, 0x20($sp)
    CHECK_FR(ctx, 20);
    ctx->f20.u64 = LD(ctx->r29, 0X20);
    // 0x808052E4: jr          $ra
    // 0x808052E8: addiu       $sp, $sp, 0x28
    ctx->r29 = ADD32(ctx->r29, 0X28);
    return;
    // 0x808052E8: addiu       $sp, $sp, 0x28
    ctx->r29 = ADD32(ctx->r29, 0X28);
;}
RECOMP_FUNC void func_801CBB94_65EA44(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x808052EC: addiu       $sp, $sp, -0x18
    ctx->r29 = ADD32(ctx->r29, -0X18);
    // 0x808052F0: sw          $ra, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r31;
    // 0x808052F4: sw          $s0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r16;
    // 0x808052F8: or          $s0, $a1, $zero
    ctx->r16 = ctx->r5 | 0;
    // 0x808052FC: lhu         $at, 0x14($a1)
    ctx->r1 = MEM_HU(ctx->r5, 0X14);
    // 0x80805300: addiu       $at, $at, 0x40
    ctx->r1 = ADD32(ctx->r1, 0X40);
    // 0x80805304: andi        $at, $at, 0x3FF
    ctx->r1 = ctx->r1 & 0X3FF;
    // 0x80805308: jal         0x80000000
    // 0x8080530C: sh          $at, 0x14($a1)
    MEM_H(0X14, ctx->r5) = ctx->r1;
    func_8001136C_11F6C(rdram, ctx);
        goto after_0;
    // 0x8080530C: sh          $at, 0x14($a1)
    MEM_H(0X14, ctx->r5) = ctx->r1;
    after_0:
    // 0x80805310: lbu         $at, 0x5F($s0)
    ctx->r1 = MEM_BU(ctx->r16, 0X5F);
    // 0x80805314: ori         $at, $at, 0x2
    ctx->r1 = ctx->r1 | 0X2;
    // 0x80805318: sb          $at, 0x5F($s0)
    MEM_B(0X5F, ctx->r16) = ctx->r1;
    // 0x8080531C: lw          $s0, 0x10($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X10);
    // 0x80805320: lw          $ra, 0x14($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X14);
    // 0x80805324: jr          $ra
    // 0x80805328: addiu       $sp, $sp, 0x18
    ctx->r29 = ADD32(ctx->r29, 0X18);
    return;
    // 0x80805328: addiu       $sp, $sp, 0x18
    ctx->r29 = ADD32(ctx->r29, 0X18);
;}
RECOMP_FUNC void func_80214530_69BF30(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x8080532C: addiu       $sp, $sp, -0x20
    ctx->r29 = ADD32(ctx->r29, -0X20);
    // 0x80805330: sw          $ra, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->r31;
    // 0x80805334: sw          $s1, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r17;
    // 0x80805338: sw          $s0, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r16;
    // 0x8080533C: or          $s0, $a1, $zero
    ctx->r16 = ctx->r5 | 0;
    // 0x80805340: lui         $at, 0x8080
    ctx->r1 = S32(0X8080 << 16);
    // 0x80805344: lwc1        $f12, 0x6120($at)
    ctx->f12.u32l = MEM_W(ctx->r1, 0X6120);
    // 0x80805348: jal         0x8F000020
    // 0x8080534C: or          $s1, $a0, $zero
    ctx->r17 = ctx->r4 | 0;
    recomp_get_target_aspect_ratio(rdram, ctx);
        goto after_0;
    // 0x8080534C: or          $s1, $a0, $zero
    ctx->r17 = ctx->r4 | 0;
    after_0:
    // 0x80805350: lui         $at, 0x8089
    ctx->r1 = S32(0X8089 << 16);
    // 0x80805354: lwc1        $f2, -0x32A0($at)
    ctx->f2.u32l = MEM_W(ctx->r1, -0X32A0);
    // 0x80805358: c.ueq.s     $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    c1cs = ctx->f0.fl == ctx->f2.fl;
    // 0x8080535C: nop

    // 0x80805360: bc1t        L_80805388
    if (c1cs) {
        // 0x80805364: nop
    
            goto L_80805388;
    }
    // 0x80805364: nop

    // 0x80805368: mtc1        $zero, $f2
    ctx->f2.u32l = 0;
    // 0x8080536C: nop

    // 0x80805370: c.eq.s      $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    c1cs = ctx->f0.fl == ctx->f2.fl;
    // 0x80805374: nop

    // 0x80805378: bc1f        L_808053AC
    if (!c1cs) {
        // 0x8080537C: nop
    
            goto L_808053AC;
    }
    // 0x8080537C: nop

    // 0x80805380: j           L_808053D0
    // 0x80805384: nop

        goto L_808053D0;
    // 0x80805384: nop

L_80805388:
    // 0x80805388: lbu         $at, 0xEF($s1)
    ctx->r1 = MEM_BU(ctx->r17, 0XEF);
    // 0x8080538C: bne         $at, $zero, L_808053D0
    if (ctx->r1 != 0) {
        // 0x80805390: nop
    
            goto L_808053D0;
    }
    // 0x80805390: nop

    // 0x80805394: mtc1        $zero, $f2
    ctx->f2.u32l = 0;
    // 0x80805398: nop

    // 0x8080539C: c.ueq.s     $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    c1cs = ctx->f0.fl == ctx->f2.fl;
    // 0x808053A0: nop

    // 0x808053A4: bc1t        L_808053D0
    if (c1cs) {
        // 0x808053A8: nop
    
            goto L_808053D0;
    }
    // 0x808053A8: nop

L_808053AC:
    // 0x808053AC: lui         $at, 0x8080
    ctx->r1 = S32(0X8080 << 16);
    // 0x808053B0: lwc1        $f2, 0x6120($at)
    ctx->f2.u32l = MEM_W(ctx->r1, 0X6120);
    // 0x808053B4: div.s       $f2, $f0, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f2.fl = DIV_S(ctx->f0.fl, ctx->f2.fl);
    // 0x808053B8: swc1        $f2, 0x24($s0)
    MEM_W(0X24, ctx->r16) = ctx->f2.u32l;
    // 0x808053BC: swc1        $f2, 0x1C($s0)
    MEM_W(0X1C, ctx->r16) = ctx->f2.u32l;
    // 0x808053C0: lui         $at, 0x8089
    ctx->r1 = S32(0X8089 << 16);
    // 0x808053C4: swc1        $f0, -0x32A0($at)
    MEM_W(-0X32A0, ctx->r1) = ctx->f0.u32l;
    // 0x808053C8: addiu       $at, $zero, 0x1
    ctx->r1 = ADD32(0, 0X1);
    // 0x808053CC: sb          $at, 0xEF($s1)
    MEM_B(0XEF, ctx->r17) = ctx->r1;
L_808053D0:
    // 0x808053D0: lhu         $at, 0x18($s0)
    ctx->r1 = MEM_HU(ctx->r16, 0X18);
    // 0x808053D4: addiu       $at, $at, 0x3FE
    ctx->r1 = ADD32(ctx->r1, 0X3FE);
    // 0x808053D8: andi        $at, $at, 0x3FF
    ctx->r1 = ctx->r1 & 0X3FF;
    // 0x808053DC: sh          $at, 0x18($s0)
    MEM_H(0X18, ctx->r16) = ctx->r1;
    // 0x808053E0: lw          $s0, 0x14($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X14);
    // 0x808053E4: lw          $s1, 0x18($sp)
    ctx->r17 = MEM_W(ctx->r29, 0X18);
    // 0x808053E8: lw          $ra, 0x1C($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X1C);
    // 0x808053EC: jr          $ra
    // 0x808053F0: addiu       $sp, $sp, 0x20
    ctx->r29 = ADD32(ctx->r29, 0X20);
    return;
    // 0x808053F0: addiu       $sp, $sp, 0x20
    ctx->r29 = ADD32(ctx->r29, 0X20);
;}
RECOMP_FUNC void func_801CC710_65F5C0(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x808053F4: addiu       $sp, $sp, -0x98
    ctx->r29 = ADD32(ctx->r29, -0X98);
    // 0x808053F8: sdc1        $f30, 0x90($sp)
    CHECK_FR(ctx, 30);
    SD(ctx->f30.u64, 0X90, ctx->r29);
    // 0x808053FC: sdc1        $f28, 0x88($sp)
    CHECK_FR(ctx, 28);
    SD(ctx->f28.u64, 0X88, ctx->r29);
    // 0x80805400: sdc1        $f26, 0x80($sp)
    CHECK_FR(ctx, 26);
    SD(ctx->f26.u64, 0X80, ctx->r29);
    // 0x80805404: sdc1        $f24, 0x78($sp)
    CHECK_FR(ctx, 24);
    SD(ctx->f24.u64, 0X78, ctx->r29);
    // 0x80805408: sdc1        $f22, 0x70($sp)
    CHECK_FR(ctx, 22);
    SD(ctx->f22.u64, 0X70, ctx->r29);
    // 0x8080540C: sdc1        $f20, 0x68($sp)
    CHECK_FR(ctx, 20);
    SD(ctx->f20.u64, 0X68, ctx->r29);
    // 0x80805410: sw          $ra, 0x64($sp)
    MEM_W(0X64, ctx->r29) = ctx->r31;
    // 0x80805414: sw          $fp, 0x60($sp)
    MEM_W(0X60, ctx->r29) = ctx->r30;
    // 0x80805418: sw          $s7, 0x5C($sp)
    MEM_W(0X5C, ctx->r29) = ctx->r23;
    // 0x8080541C: sw          $s6, 0x58($sp)
    MEM_W(0X58, ctx->r29) = ctx->r22;
    // 0x80805420: sw          $s5, 0x54($sp)
    MEM_W(0X54, ctx->r29) = ctx->r21;
    // 0x80805424: sw          $s4, 0x50($sp)
    MEM_W(0X50, ctx->r29) = ctx->r20;
    // 0x80805428: sw          $s3, 0x4C($sp)
    MEM_W(0X4C, ctx->r29) = ctx->r19;
    // 0x8080542C: sw          $s2, 0x48($sp)
    MEM_W(0X48, ctx->r29) = ctx->r18;
    // 0x80805430: sw          $s1, 0x44($sp)
    MEM_W(0X44, ctx->r29) = ctx->r17;
    // 0x80805434: sw          $s0, 0x40($sp)
    MEM_W(0X40, ctx->r29) = ctx->r16;
    // 0x80805438: or          $s0, $a1, $zero
    ctx->r16 = ctx->r5 | 0;
    // 0x8080543C: lui         $at, 0x8080
    ctx->r1 = S32(0X8080 << 16);
    // 0x80805440: lwc1        $f12, 0x6120($at)
    ctx->f12.u32l = MEM_W(ctx->r1, 0X6120);
    // 0x80805444: jal         0x8F000020
    // 0x80805448: or          $s1, $a0, $zero
    ctx->r17 = ctx->r4 | 0;
    recomp_get_target_aspect_ratio(rdram, ctx);
        goto after_0;
    // 0x80805448: or          $s1, $a0, $zero
    ctx->r17 = ctx->r4 | 0;
    after_0:
    // 0x8080544C: lw          $s2, 0xD0($s1)
    ctx->r18 = MEM_W(ctx->r17, 0XD0);
    // 0x80805450: lw          $v1, 0x8($s2)
    ctx->r3 = MEM_W(ctx->r18, 0X8);
    // 0x80805454: lw          $v0, 0x4($s2)
    ctx->r2 = MEM_W(ctx->r18, 0X4);
    // 0x80805458: lui         $at, 0x8089
    ctx->r1 = S32(0X8089 << 16);
    // 0x8080545C: lwc1        $f2, -0x329C($at)
    ctx->f2.u32l = MEM_W(ctx->r1, -0X329C);
    // 0x80805460: c.ueq.s     $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    c1cs = ctx->f0.fl == ctx->f2.fl;
    // 0x80805464: nop

    // 0x80805468: bc1t        L_80805490
    if (c1cs) {
        // 0x8080546C: nop
    
            goto L_80805490;
    }
    // 0x8080546C: nop

    // 0x80805470: mtc1        $zero, $f2
    ctx->f2.u32l = 0;
    // 0x80805474: nop

    // 0x80805478: c.eq.s      $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    c1cs = ctx->f0.fl == ctx->f2.fl;
    // 0x8080547C: nop

    // 0x80805480: bc1f        L_808054B4
    if (!c1cs) {
        // 0x80805484: nop
    
            goto L_808054B4;
    }
    // 0x80805484: nop

    // 0x80805488: j           L_808054E4
    // 0x8080548C: nop

        goto L_808054E4;
    // 0x8080548C: nop

L_80805490:
    // 0x80805490: lbu         $at, 0xEF($s1)
    ctx->r1 = MEM_BU(ctx->r17, 0XEF);
    // 0x80805494: bne         $at, $zero, L_808054E4
    if (ctx->r1 != 0) {
        // 0x80805498: nop
    
            goto L_808054E4;
    }
    // 0x80805498: nop

    // 0x8080549C: mtc1        $zero, $f2
    ctx->f2.u32l = 0;
    // 0x808054A0: nop

    // 0x808054A4: c.ueq.s     $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    c1cs = ctx->f0.fl == ctx->f2.fl;
    // 0x808054A8: nop

    // 0x808054AC: bc1t        L_808054E4
    if (c1cs) {
        // 0x808054B0: nop
    
            goto L_808054E4;
    }
    // 0x808054B0: nop

L_808054B4:
    // 0x808054B4: lui         $at, 0x8080
    ctx->r1 = S32(0X8080 << 16);
    // 0x808054B8: lwc1        $f2, 0x6120($at)
    ctx->f2.u32l = MEM_W(ctx->r1, 0X6120);
    // 0x808054BC: div.s       $f2, $f0, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f2.fl = DIV_S(ctx->f0.fl, ctx->f2.fl);
    // 0x808054C0: lui         $at, 0x8080
    ctx->r1 = S32(0X8080 << 16);
    // 0x808054C4: lwc1        $f4, 0x611C($at)
    ctx->f4.u32l = MEM_W(ctx->r1, 0X611C);
    // 0x808054C8: mul.s       $f2, $f2, $f4
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f4.fl); 
    ctx->f2.fl = MUL_S(ctx->f2.fl, ctx->f4.fl);
    // 0x808054CC: swc1        $f2, 0x24($s0)
    MEM_W(0X24, ctx->r16) = ctx->f2.u32l;
    // 0x808054D0: swc1        $f2, 0x1C($s0)
    MEM_W(0X1C, ctx->r16) = ctx->f2.u32l;
    // 0x808054D4: lui         $at, 0x8089
    ctx->r1 = S32(0X8089 << 16);
    // 0x808054D8: swc1        $f0, -0x329C($at)
    MEM_W(-0X329C, ctx->r1) = ctx->f0.u32l;
    // 0x808054DC: addiu       $at, $zero, 0x1
    ctx->r1 = ADD32(0, 0X1);
    // 0x808054E0: sb          $at, 0xEF($s1)
    MEM_B(0XEF, ctx->r17) = ctx->r1;
L_808054E4:
    // 0x808054E4: lbu         $at, 0x5F($s0)
    ctx->r1 = MEM_BU(ctx->r16, 0X5F);
    // 0x808054E8: ori         $at, $at, 0x4
    ctx->r1 = ctx->r1 | 0X4;
    // 0x808054EC: sb          $at, 0x5F($s0)
    MEM_B(0X5F, ctx->r16) = ctx->r1;
    // 0x808054F0: slti        $at, $v1, -0x1
    ctx->r1 = SIGNED(ctx->r3) < -0X1 ? 1 : 0;
    // 0x808054F4: bne         $at, $zero, L_8080569C
    if (ctx->r1 != 0) {
        // 0x808054F8: nop
    
            goto L_8080569C;
    }
    // 0x808054F8: nop

    // 0x808054FC: addiu       $a0, $v0, 0x2
    ctx->r4 = ADD32(ctx->r2, 0X2);
    // 0x80805500: addiu       $at, $zero, 0x1
    ctx->r1 = ADD32(0, 0X1);
    // 0x80805504: slt         $at, $at, $a0
    ctx->r1 = SIGNED(ctx->r1) < SIGNED(ctx->r4) ? 1 : 0;
    // 0x80805508: bne         $at, $zero, L_80805518
    if (ctx->r1 != 0) {
        // 0x8080550C: sw          $a0, 0x1C($sp)
        MEM_W(0X1C, ctx->r29) = ctx->r4;
            goto L_80805518;
    }
    // 0x8080550C: sw          $a0, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->r4;
    // 0x80805510: addiu       $at, $zero, 0x1
    ctx->r1 = ADD32(0, 0X1);
    // 0x80805514: sw          $at, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->r1;
L_80805518:
    // 0x80805518: addiu       $at, $v1, 0x1
    ctx->r1 = ADD32(ctx->r3, 0X1);
    // 0x8080551C: sw          $at, 0x24($sp)
    MEM_W(0X24, ctx->r29) = ctx->r1;
    // 0x80805520: sll         $at, $v0, 2
    ctx->r1 = S32(ctx->r2 << 2);
    // 0x80805524: addiu       $at, $at, 0x8
    ctx->r1 = ADD32(ctx->r1, 0X8);
    // 0x80805528: sw          $at, 0x20($sp)
    MEM_W(0X20, ctx->r29) = ctx->r1;
    // 0x8080552C: addiu       $s3, $zero, 0x0
    ctx->r19 = ADD32(0, 0X0);
    // 0x80805530: slti        $s5, $v0, -0x1
    ctx->r21 = SIGNED(ctx->r2) < -0X1 ? 1 : 0;
    // 0x80805534: lui         $at, 0x3
    ctx->r1 = S32(0X3 << 16);
    // 0x80805538: ori         $s6, $at, 0xADCE
    ctx->r22 = ctx->r1 | 0XADCE;
    // 0x8080553C: lui         $s7, 0x8016
    ctx->r23 = S32(0X8016 << 16);
    // 0x80805540: lui         $at, 0x8080
    ctx->r1 = S32(0X8080 << 16);
    // 0x80805544: ldc1        $f26, 0x61C0($at)
    CHECK_FR(ctx, 26);
    ctx->f26.u64 = LD(ctx->r1, 0X61C0);
    // 0x80805548: lui         $fp, 0x801D
    ctx->r30 = S32(0X801D << 16);
    // 0x8080554C: lui         $at, 0x8080
    ctx->r1 = S32(0X8080 << 16);
    // 0x80805550: ldc1        $f24, 0x6190($at)
    CHECK_FR(ctx, 24);
    ctx->f24.u64 = LD(ctx->r1, 0X6190);
    // 0x80805554: lui         $at, 0x8080
    ctx->r1 = S32(0X8080 << 16);
    // 0x80805558: ldc1        $f22, 0x61B8($at)
    CHECK_FR(ctx, 22);
    ctx->f22.u64 = LD(ctx->r1, 0X61B8);
    // 0x8080555C: lui         $at, 0x8080
    ctx->r1 = S32(0X8080 << 16);
    // 0x80805560: ldc1        $f30, 0x61C8($at)
    CHECK_FR(ctx, 30);
    ctx->f30.u64 = LD(ctx->r1, 0X61C8);
    // 0x80805564: lui         $at, 0x8080
    ctx->r1 = S32(0X8080 << 16);
    // 0x80805568: ldc1        $f2, 0x6178($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, 0X6178);
    // 0x8080556C: lui         $at, 0x8080
    ctx->r1 = S32(0X8080 << 16);
    // 0x80805570: lwc1        $f20, 0x6150($at)
    ctx->f20.u32l = MEM_W(ctx->r1, 0X6150);
    // 0x80805574: addiu       $v0, $zero, 0x0
    ctx->r2 = ADD32(0, 0X0);
    // 0x80805578: sdc1        $f2, 0x30($sp)
    CHECK_FR(ctx, 2);
    SD(ctx->f2.u64, 0X30, ctx->r29);
    // 0x8080557C: j           L_80805598
    // 0x80805580: sdc1        $f30, 0x28($sp)
    CHECK_FR(ctx, 30);
    SD(ctx->f30.u64, 0X28, ctx->r29);
        goto L_80805598;
    // 0x80805580: sdc1        $f30, 0x28($sp)
    CHECK_FR(ctx, 30);
    SD(ctx->f30.u64, 0X28, ctx->r29);
L_80805584:
    // 0x80805584: lw          $at, 0x20($sp)
    ctx->r1 = MEM_W(ctx->r29, 0X20);
    // 0x80805588: addu        $s3, $s3, $at
    ctx->r19 = ADD32(ctx->r19, ctx->r1);
    // 0x8080558C: lw          $at, 0x24($sp)
    ctx->r1 = MEM_W(ctx->r29, 0X24);
    // 0x80805590: beq         $s0, $at, L_8080569C
    if (ctx->r16 == ctx->r1) {
        // 0x80805594: addiu       $v0, $s0, 0x1
        ctx->r2 = ADD32(ctx->r16, 0X1);
            goto L_8080569C;
    }
    // 0x80805594: addiu       $v0, $s0, 0x1
    ctx->r2 = ADD32(ctx->r16, 0X1);
L_80805598:
    // 0x80805598: bne         $s5, $zero, L_80805584
    if (ctx->r21 != 0) {
        // 0x8080559C: or          $s0, $v0, $zero
        ctx->r16 = ctx->r2 | 0;
            goto L_80805584;
    }
    // 0x8080559C: or          $s0, $v0, $zero
    ctx->r16 = ctx->r2 | 0;
    // 0x808055A0: sw          $zero, 0x10($sp)
    MEM_W(0X10, ctx->r29) = 0;
    // 0x808055A4: sw          $zero, 0x14($sp)
    MEM_W(0X14, ctx->r29) = 0;
    // 0x808055A8: ldc1        $f28, 0x10($sp)
    CHECK_FR(ctx, 28);
    ctx->f28.u64 = LD(ctx->r29, 0X10);
    // 0x808055AC: or          $s4, $s3, $zero
    ctx->r20 = ctx->r19 | 0;
    // 0x808055B0: lw          $s1, 0x1C($sp)
    ctx->r17 = MEM_W(ctx->r29, 0X1C);
L_808055B4:
    // 0x808055B4: lw          $at, -0x3A38($s7)
    ctx->r1 = MEM_W(ctx->r23, -0X3A38);
    // 0x808055B8: addu        $at, $at, $s6
    ctx->r1 = ADD32(ctx->r1, ctx->r22);
    // 0x808055BC: mul.d       $f0, $f28, $f26
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 28);
    CHECK_FR(ctx, 26);
    NAN_CHECK(ctx->f28.d); NAN_CHECK(ctx->f26.d); 
    ctx->f0.d = MUL_D(ctx->f28.d, ctx->f26.d);
    // 0x808055C0: lhu         $at, 0x0($at)
    ctx->r1 = MEM_HU(ctx->r1, 0X0);
    // 0x808055C4: mtc1        $at, $f30
    ctx->f30.u32l = ctx->r1;
    // 0x808055C8: nop

    // 0x808055CC: cvt.d.w     $f30, $f30
    CHECK_FR(ctx, 30);
    CHECK_FR(ctx, 30);
    ctx->f30.d = CVT_D_W(ctx->f30.u32l);
    // 0x808055D0: ldc1        $f2, 0x42E0($fp)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r30, 0X42E0);
    // 0x808055D4: mul.d       $f2, $f2, $f30
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 30);
    NAN_CHECK(ctx->f2.d); NAN_CHECK(ctx->f30.d); 
    ctx->f2.d = MUL_D(ctx->f2.d, ctx->f30.d);
    // 0x808055D8: add.d       $f2, $f2, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f2.d); NAN_CHECK(ctx->f2.d); 
    ctx->f2.d = ctx->f2.d + ctx->f2.d;
    // 0x808055DC: add.d       $f0, $f2, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.d); NAN_CHECK(ctx->f0.d); 
    ctx->f0.d = ctx->f2.d + ctx->f0.d;
    // 0x808055E0: lw          $at, 0x8($s2)
    ctx->r1 = MEM_W(ctx->r18, 0X8);
    // 0x808055E4: subu        $at, $at, $s0
    ctx->r1 = SUB32(ctx->r1, ctx->r16);
    // 0x808055E8: mtc1        $at, $f2
    ctx->f2.u32l = ctx->r1;
    // 0x808055EC: nop

    // 0x808055F0: cvt.d.w     $f2, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    ctx->f2.d = CVT_D_W(ctx->f2.u32l);
    // 0x808055F4: mul.d       $f2, $f2, $f26
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 26);
    NAN_CHECK(ctx->f2.d); NAN_CHECK(ctx->f26.d); 
    ctx->f2.d = MUL_D(ctx->f2.d, ctx->f26.d);
    // 0x808055F8: add.d       $f0, $f2, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.d); NAN_CHECK(ctx->f0.d); 
    ctx->f0.d = ctx->f2.d + ctx->f0.d;
    // 0x808055FC: add.d       $f0, $f0, $f26
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 26);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f26.d); 
    ctx->f0.d = ctx->f0.d + ctx->f26.d;
    // 0x80805600: mul.d       $f0, $f0, $f24
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 24);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f24.d); 
    ctx->f0.d = MUL_D(ctx->f0.d, ctx->f24.d);
    // 0x80805604: trunc.w.d   $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    ctx->f0.u32l = TRUNC_W_D(ctx->f0.d);
    // 0x80805608: mfc1        $at, $f0
    ctx->r1 = (int32_t)ctx->f0.u32l;
    // 0x8080560C: jal         0x80000000
    // 0x80805610: andi        $a0, $at, 0x3FF
    ctx->r4 = ctx->r1 & 0X3FF;
    func_80003E10_4A10(rdram, ctx);
        goto after_1;
    // 0x80805610: andi        $a0, $at, 0x3FF
    ctx->r4 = ctx->r1 & 0X3FF;
    after_1:
    // 0x80805614: swc1        $f0, 0x3C($sp)
    MEM_W(0X3C, ctx->r29) = ctx->f0.u32l;
    // 0x80805618: mul.d       $f0, $f28, $f22
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 28);
    CHECK_FR(ctx, 22);
    NAN_CHECK(ctx->f28.d); NAN_CHECK(ctx->f22.d); 
    ctx->f0.d = MUL_D(ctx->f28.d, ctx->f22.d);
    // 0x8080561C: ldc1        $f2, 0x42E0($fp)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r30, 0X42E0);
    // 0x80805620: mul.d       $f2, $f2, $f30
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 30);
    NAN_CHECK(ctx->f2.d); NAN_CHECK(ctx->f30.d); 
    ctx->f2.d = MUL_D(ctx->f2.d, ctx->f30.d);
    // 0x80805624: ldc1        $f30, 0x28($sp)
    CHECK_FR(ctx, 30);
    ctx->f30.u64 = LD(ctx->r29, 0X28);
    // 0x80805628: add.d       $f2, $f2, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f2.d); NAN_CHECK(ctx->f2.d); 
    ctx->f2.d = ctx->f2.d + ctx->f2.d;
    // 0x8080562C: add.d       $f0, $f2, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.d); NAN_CHECK(ctx->f0.d); 
    ctx->f0.d = ctx->f2.d + ctx->f0.d;
    // 0x80805630: lw          $at, 0x8($s2)
    ctx->r1 = MEM_W(ctx->r18, 0X8);
    // 0x80805634: subu        $at, $at, $s0
    ctx->r1 = SUB32(ctx->r1, ctx->r16);
    // 0x80805638: mtc1        $at, $f2
    ctx->f2.u32l = ctx->r1;
    // 0x8080563C: nop

    // 0x80805640: cvt.d.w     $f2, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    ctx->f2.d = CVT_D_W(ctx->f2.u32l);
    // 0x80805644: mul.d       $f2, $f2, $f22
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 22);
    NAN_CHECK(ctx->f2.d); NAN_CHECK(ctx->f22.d); 
    ctx->f2.d = MUL_D(ctx->f2.d, ctx->f22.d);
    // 0x80805648: add.d       $f0, $f2, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.d); NAN_CHECK(ctx->f0.d); 
    ctx->f0.d = ctx->f2.d + ctx->f0.d;
    // 0x8080564C: add.d       $f0, $f0, $f22
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 22);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f22.d); 
    ctx->f0.d = ctx->f0.d + ctx->f22.d;
    // 0x80805650: mul.d       $f0, $f0, $f30
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 30);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f30.d); 
    ctx->f0.d = MUL_D(ctx->f0.d, ctx->f30.d);
    // 0x80805654: trunc.w.d   $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    ctx->f0.u32l = TRUNC_W_D(ctx->f0.d);
    // 0x80805658: mfc1        $at, $f0
    ctx->r1 = (int32_t)ctx->f0.u32l;
    // 0x8080565C: jal         0x80000000
    // 0x80805660: andi        $a0, $at, 0x3FF
    ctx->r4 = ctx->r1 & 0X3FF;
    func_80003E10_4A10(rdram, ctx);
        goto after_2;
    // 0x80805660: andi        $a0, $at, 0x3FF
    ctx->r4 = ctx->r1 & 0X3FF;
    after_2:
    // 0x80805664: ldc1        $f2, 0x30($sp)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r29, 0X30);
    // 0x80805668: add.d       $f28, $f28, $f2
    CHECK_FR(ctx, 28);
    CHECK_FR(ctx, 28);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f28.d); NAN_CHECK(ctx->f2.d); 
    ctx->f28.d = ctx->f28.d + ctx->f2.d;
    // 0x8080566C: addiu       $at, $s4, 0x4
    ctx->r1 = ADD32(ctx->r20, 0X4);
    // 0x80805670: addiu       $s1, $s1, -0x1
    ctx->r17 = ADD32(ctx->r17, -0X1);
    // 0x80805674: lwc1        $f10, 0x3C($sp)
    ctx->f10.u32l = MEM_W(ctx->r29, 0X3C);
    // 0x80805678: add.s       $f0, $f10, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 10);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f10.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = ctx->f10.fl + ctx->f0.fl;
    // 0x8080567C: mul.s       $f0, $f0, $f20
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 20);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f20.fl); 
    ctx->f0.fl = MUL_S(ctx->f0.fl, ctx->f20.fl);
    // 0x80805680: lw          $v0, 0x58($s2)
    ctx->r2 = MEM_W(ctx->r18, 0X58);
    // 0x80805684: addu        $v0, $v0, $s4
    ctx->r2 = ADD32(ctx->r2, ctx->r20);
    // 0x80805688: swc1        $f0, 0x0($v0)
    MEM_W(0X0, ctx->r2) = ctx->f0.u32l;
    // 0x8080568C: bne         $s1, $zero, L_808055B4
    if (ctx->r17 != 0) {
        // 0x80805690: or          $s4, $at, $zero
        ctx->r20 = ctx->r1 | 0;
            goto L_808055B4;
    }
    // 0x80805690: or          $s4, $at, $zero
    ctx->r20 = ctx->r1 | 0;
    // 0x80805694: j           L_80805584
    // 0x80805698: nop

        goto L_80805584;
    // 0x80805698: nop

L_8080569C:
    // 0x8080569C: lw          $s0, 0x40($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X40);
    // 0x808056A0: lw          $s1, 0x44($sp)
    ctx->r17 = MEM_W(ctx->r29, 0X44);
    // 0x808056A4: lw          $s2, 0x48($sp)
    ctx->r18 = MEM_W(ctx->r29, 0X48);
    // 0x808056A8: lw          $s3, 0x4C($sp)
    ctx->r19 = MEM_W(ctx->r29, 0X4C);
    // 0x808056AC: lw          $s4, 0x50($sp)
    ctx->r20 = MEM_W(ctx->r29, 0X50);
    // 0x808056B0: lw          $s5, 0x54($sp)
    ctx->r21 = MEM_W(ctx->r29, 0X54);
    // 0x808056B4: lw          $s6, 0x58($sp)
    ctx->r22 = MEM_W(ctx->r29, 0X58);
    // 0x808056B8: lw          $s7, 0x5C($sp)
    ctx->r23 = MEM_W(ctx->r29, 0X5C);
    // 0x808056BC: lw          $fp, 0x60($sp)
    ctx->r30 = MEM_W(ctx->r29, 0X60);
    // 0x808056C0: lw          $ra, 0x64($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X64);
    // 0x808056C4: ldc1        $f20, 0x68($sp)
    CHECK_FR(ctx, 20);
    ctx->f20.u64 = LD(ctx->r29, 0X68);
    // 0x808056C8: ldc1        $f22, 0x70($sp)
    CHECK_FR(ctx, 22);
    ctx->f22.u64 = LD(ctx->r29, 0X70);
    // 0x808056CC: ldc1        $f24, 0x78($sp)
    CHECK_FR(ctx, 24);
    ctx->f24.u64 = LD(ctx->r29, 0X78);
    // 0x808056D0: ldc1        $f26, 0x80($sp)
    CHECK_FR(ctx, 26);
    ctx->f26.u64 = LD(ctx->r29, 0X80);
    // 0x808056D4: ldc1        $f28, 0x88($sp)
    CHECK_FR(ctx, 28);
    ctx->f28.u64 = LD(ctx->r29, 0X88);
    // 0x808056D8: ldc1        $f30, 0x90($sp)
    CHECK_FR(ctx, 30);
    ctx->f30.u64 = LD(ctx->r29, 0X90);
    // 0x808056DC: jr          $ra
    // 0x808056E0: addiu       $sp, $sp, 0x98
    ctx->r29 = ADD32(ctx->r29, 0X98);
    return;
    // 0x808056E0: addiu       $sp, $sp, 0x98
    ctx->r29 = ADD32(ctx->r29, 0X98);
;}
RECOMP_FUNC void func_80213AC8_672A78(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x808056E4: addiu       $sp, $sp, -0x98
    ctx->r29 = ADD32(ctx->r29, -0X98);
    // 0x808056E8: sdc1        $f30, 0x90($sp)
    CHECK_FR(ctx, 30);
    SD(ctx->f30.u64, 0X90, ctx->r29);
    // 0x808056EC: sdc1        $f28, 0x88($sp)
    CHECK_FR(ctx, 28);
    SD(ctx->f28.u64, 0X88, ctx->r29);
    // 0x808056F0: sdc1        $f26, 0x80($sp)
    CHECK_FR(ctx, 26);
    SD(ctx->f26.u64, 0X80, ctx->r29);
    // 0x808056F4: sdc1        $f24, 0x78($sp)
    CHECK_FR(ctx, 24);
    SD(ctx->f24.u64, 0X78, ctx->r29);
    // 0x808056F8: sdc1        $f22, 0x70($sp)
    CHECK_FR(ctx, 22);
    SD(ctx->f22.u64, 0X70, ctx->r29);
    // 0x808056FC: sdc1        $f20, 0x68($sp)
    CHECK_FR(ctx, 20);
    SD(ctx->f20.u64, 0X68, ctx->r29);
    // 0x80805700: sw          $ra, 0x64($sp)
    MEM_W(0X64, ctx->r29) = ctx->r31;
    // 0x80805704: sw          $fp, 0x60($sp)
    MEM_W(0X60, ctx->r29) = ctx->r30;
    // 0x80805708: sw          $s7, 0x5C($sp)
    MEM_W(0X5C, ctx->r29) = ctx->r23;
    // 0x8080570C: sw          $s6, 0x58($sp)
    MEM_W(0X58, ctx->r29) = ctx->r22;
    // 0x80805710: sw          $s5, 0x54($sp)
    MEM_W(0X54, ctx->r29) = ctx->r21;
    // 0x80805714: sw          $s4, 0x50($sp)
    MEM_W(0X50, ctx->r29) = ctx->r20;
    // 0x80805718: sw          $s3, 0x4C($sp)
    MEM_W(0X4C, ctx->r29) = ctx->r19;
    // 0x8080571C: sw          $s2, 0x48($sp)
    MEM_W(0X48, ctx->r29) = ctx->r18;
    // 0x80805720: sw          $s1, 0x44($sp)
    MEM_W(0X44, ctx->r29) = ctx->r17;
    // 0x80805724: sw          $s0, 0x40($sp)
    MEM_W(0X40, ctx->r29) = ctx->r16;
    // 0x80805728: or          $s0, $a1, $zero
    ctx->r16 = ctx->r5 | 0;
    // 0x8080572C: lui         $at, 0x8080
    ctx->r1 = S32(0X8080 << 16);
    // 0x80805730: lwc1        $f12, 0x6120($at)
    ctx->f12.u32l = MEM_W(ctx->r1, 0X6120);
    // 0x80805734: jal         0x8F000020
    // 0x80805738: or          $s1, $a0, $zero
    ctx->r17 = ctx->r4 | 0;
    recomp_get_target_aspect_ratio(rdram, ctx);
        goto after_0;
    // 0x80805738: or          $s1, $a0, $zero
    ctx->r17 = ctx->r4 | 0;
    after_0:
    // 0x8080573C: lw          $s2, 0xD0($s1)
    ctx->r18 = MEM_W(ctx->r17, 0XD0);
    // 0x80805740: lw          $v1, 0x8($s2)
    ctx->r3 = MEM_W(ctx->r18, 0X8);
    // 0x80805744: lw          $v0, 0x4($s2)
    ctx->r2 = MEM_W(ctx->r18, 0X4);
    // 0x80805748: lui         $at, 0x8089
    ctx->r1 = S32(0X8089 << 16);
    // 0x8080574C: lwc1        $f2, -0x329C($at)
    ctx->f2.u32l = MEM_W(ctx->r1, -0X329C);
    // 0x80805750: c.ueq.s     $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    c1cs = ctx->f0.fl == ctx->f2.fl;
    // 0x80805754: nop

    // 0x80805758: bc1t        L_80805780
    if (c1cs) {
        // 0x8080575C: nop
    
            goto L_80805780;
    }
    // 0x8080575C: nop

    // 0x80805760: mtc1        $zero, $f2
    ctx->f2.u32l = 0;
    // 0x80805764: nop

    // 0x80805768: c.eq.s      $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    c1cs = ctx->f0.fl == ctx->f2.fl;
    // 0x8080576C: nop

    // 0x80805770: bc1f        L_808057A4
    if (!c1cs) {
        // 0x80805774: nop
    
            goto L_808057A4;
    }
    // 0x80805774: nop

    // 0x80805778: j           L_808057D4
    // 0x8080577C: nop

        goto L_808057D4;
    // 0x8080577C: nop

L_80805780:
    // 0x80805780: lbu         $at, 0xEF($s1)
    ctx->r1 = MEM_BU(ctx->r17, 0XEF);
    // 0x80805784: bne         $at, $zero, L_808057D4
    if (ctx->r1 != 0) {
        // 0x80805788: nop
    
            goto L_808057D4;
    }
    // 0x80805788: nop

    // 0x8080578C: mtc1        $zero, $f2
    ctx->f2.u32l = 0;
    // 0x80805790: nop

    // 0x80805794: c.ueq.s     $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    c1cs = ctx->f0.fl == ctx->f2.fl;
    // 0x80805798: nop

    // 0x8080579C: bc1t        L_808057D4
    if (c1cs) {
        // 0x808057A0: nop
    
            goto L_808057D4;
    }
    // 0x808057A0: nop

L_808057A4:
    // 0x808057A4: lui         $at, 0x8080
    ctx->r1 = S32(0X8080 << 16);
    // 0x808057A8: lwc1        $f2, 0x6120($at)
    ctx->f2.u32l = MEM_W(ctx->r1, 0X6120);
    // 0x808057AC: div.s       $f2, $f0, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f2.fl = DIV_S(ctx->f0.fl, ctx->f2.fl);
    // 0x808057B0: lui         $at, 0x8080
    ctx->r1 = S32(0X8080 << 16);
    // 0x808057B4: lwc1        $f4, 0x611C($at)
    ctx->f4.u32l = MEM_W(ctx->r1, 0X611C);
    // 0x808057B8: mul.s       $f2, $f2, $f4
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f4.fl); 
    ctx->f2.fl = MUL_S(ctx->f2.fl, ctx->f4.fl);
    // 0x808057BC: swc1        $f2, 0x24($s0)
    MEM_W(0X24, ctx->r16) = ctx->f2.u32l;
    // 0x808057C0: swc1        $f2, 0x1C($s0)
    MEM_W(0X1C, ctx->r16) = ctx->f2.u32l;
    // 0x808057C4: lui         $at, 0x8089
    ctx->r1 = S32(0X8089 << 16);
    // 0x808057C8: swc1        $f0, -0x329C($at)
    MEM_W(-0X329C, ctx->r1) = ctx->f0.u32l;
    // 0x808057CC: addiu       $at, $zero, 0x1
    ctx->r1 = ADD32(0, 0X1);
    // 0x808057D0: sb          $at, 0xEF($s1)
    MEM_B(0XEF, ctx->r17) = ctx->r1;
L_808057D4:
    // 0x808057D4: lbu         $at, 0x5F($s0)
    ctx->r1 = MEM_BU(ctx->r16, 0X5F);
    // 0x808057D8: ori         $at, $at, 0x4
    ctx->r1 = ctx->r1 | 0X4;
    // 0x808057DC: sb          $at, 0x5F($s0)
    MEM_B(0X5F, ctx->r16) = ctx->r1;
    // 0x808057E0: slti        $at, $v1, -0x1
    ctx->r1 = SIGNED(ctx->r3) < -0X1 ? 1 : 0;
    // 0x808057E4: bne         $at, $zero, L_8080598C
    if (ctx->r1 != 0) {
        // 0x808057E8: nop
    
            goto L_8080598C;
    }
    // 0x808057E8: nop

    // 0x808057EC: addiu       $a0, $v0, 0x2
    ctx->r4 = ADD32(ctx->r2, 0X2);
    // 0x808057F0: addiu       $at, $zero, 0x1
    ctx->r1 = ADD32(0, 0X1);
    // 0x808057F4: slt         $at, $at, $a0
    ctx->r1 = SIGNED(ctx->r1) < SIGNED(ctx->r4) ? 1 : 0;
    // 0x808057F8: bne         $at, $zero, L_80805808
    if (ctx->r1 != 0) {
        // 0x808057FC: sw          $a0, 0x1C($sp)
        MEM_W(0X1C, ctx->r29) = ctx->r4;
            goto L_80805808;
    }
    // 0x808057FC: sw          $a0, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->r4;
    // 0x80805800: addiu       $at, $zero, 0x1
    ctx->r1 = ADD32(0, 0X1);
    // 0x80805804: sw          $at, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->r1;
L_80805808:
    // 0x80805808: addiu       $at, $v1, 0x1
    ctx->r1 = ADD32(ctx->r3, 0X1);
    // 0x8080580C: sw          $at, 0x24($sp)
    MEM_W(0X24, ctx->r29) = ctx->r1;
    // 0x80805810: sll         $at, $v0, 2
    ctx->r1 = S32(ctx->r2 << 2);
    // 0x80805814: addiu       $at, $at, 0x8
    ctx->r1 = ADD32(ctx->r1, 0X8);
    // 0x80805818: sw          $at, 0x20($sp)
    MEM_W(0X20, ctx->r29) = ctx->r1;
    // 0x8080581C: addiu       $s3, $zero, 0x0
    ctx->r19 = ADD32(0, 0X0);
    // 0x80805820: slti        $s5, $v0, -0x1
    ctx->r21 = SIGNED(ctx->r2) < -0X1 ? 1 : 0;
    // 0x80805824: lui         $at, 0x3
    ctx->r1 = S32(0X3 << 16);
    // 0x80805828: ori         $s6, $at, 0xADCE
    ctx->r22 = ctx->r1 | 0XADCE;
    // 0x8080582C: lui         $s7, 0x8016
    ctx->r23 = S32(0X8016 << 16);
    // 0x80805830: lui         $at, 0x8080
    ctx->r1 = S32(0X8080 << 16);
    // 0x80805834: ldc1        $f26, 0x61C0($at)
    CHECK_FR(ctx, 26);
    ctx->f26.u64 = LD(ctx->r1, 0X61C0);
    // 0x80805838: lui         $fp, 0x8021
    ctx->r30 = S32(0X8021 << 16);
    // 0x8080583C: lui         $at, 0x8080
    ctx->r1 = S32(0X8080 << 16);
    // 0x80805840: ldc1        $f24, 0x6190($at)
    CHECK_FR(ctx, 24);
    ctx->f24.u64 = LD(ctx->r1, 0X6190);
    // 0x80805844: lui         $at, 0x8080
    ctx->r1 = S32(0X8080 << 16);
    // 0x80805848: ldc1        $f22, 0x61B8($at)
    CHECK_FR(ctx, 22);
    ctx->f22.u64 = LD(ctx->r1, 0X61B8);
    // 0x8080584C: lui         $at, 0x8080
    ctx->r1 = S32(0X8080 << 16);
    // 0x80805850: ldc1        $f30, 0x61C8($at)
    CHECK_FR(ctx, 30);
    ctx->f30.u64 = LD(ctx->r1, 0X61C8);
    // 0x80805854: lui         $at, 0x8080
    ctx->r1 = S32(0X8080 << 16);
    // 0x80805858: ldc1        $f2, 0x6178($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, 0X6178);
    // 0x8080585C: lui         $at, 0x8080
    ctx->r1 = S32(0X8080 << 16);
    // 0x80805860: lwc1        $f20, 0x6150($at)
    ctx->f20.u32l = MEM_W(ctx->r1, 0X6150);
    // 0x80805864: addiu       $v0, $zero, 0x0
    ctx->r2 = ADD32(0, 0X0);
    // 0x80805868: sdc1        $f2, 0x30($sp)
    CHECK_FR(ctx, 2);
    SD(ctx->f2.u64, 0X30, ctx->r29);
    // 0x8080586C: j           L_80805888
    // 0x80805870: sdc1        $f30, 0x28($sp)
    CHECK_FR(ctx, 30);
    SD(ctx->f30.u64, 0X28, ctx->r29);
        goto L_80805888;
    // 0x80805870: sdc1        $f30, 0x28($sp)
    CHECK_FR(ctx, 30);
    SD(ctx->f30.u64, 0X28, ctx->r29);
L_80805874:
    // 0x80805874: lw          $at, 0x20($sp)
    ctx->r1 = MEM_W(ctx->r29, 0X20);
    // 0x80805878: addu        $s3, $s3, $at
    ctx->r19 = ADD32(ctx->r19, ctx->r1);
    // 0x8080587C: lw          $at, 0x24($sp)
    ctx->r1 = MEM_W(ctx->r29, 0X24);
    // 0x80805880: beq         $s0, $at, L_8080598C
    if (ctx->r16 == ctx->r1) {
        // 0x80805884: addiu       $v0, $s0, 0x1
        ctx->r2 = ADD32(ctx->r16, 0X1);
            goto L_8080598C;
    }
    // 0x80805884: addiu       $v0, $s0, 0x1
    ctx->r2 = ADD32(ctx->r16, 0X1);
L_80805888:
    // 0x80805888: bne         $s5, $zero, L_80805874
    if (ctx->r21 != 0) {
        // 0x8080588C: or          $s0, $v0, $zero
        ctx->r16 = ctx->r2 | 0;
            goto L_80805874;
    }
    // 0x8080588C: or          $s0, $v0, $zero
    ctx->r16 = ctx->r2 | 0;
    // 0x80805890: sw          $zero, 0x10($sp)
    MEM_W(0X10, ctx->r29) = 0;
    // 0x80805894: sw          $zero, 0x14($sp)
    MEM_W(0X14, ctx->r29) = 0;
    // 0x80805898: ldc1        $f28, 0x10($sp)
    CHECK_FR(ctx, 28);
    ctx->f28.u64 = LD(ctx->r29, 0X10);
    // 0x8080589C: or          $s4, $s3, $zero
    ctx->r20 = ctx->r19 | 0;
    // 0x808058A0: lw          $s1, 0x1C($sp)
    ctx->r17 = MEM_W(ctx->r29, 0X1C);
L_808058A4:
    // 0x808058A4: lw          $at, -0x3A38($s7)
    ctx->r1 = MEM_W(ctx->r23, -0X3A38);
    // 0x808058A8: addu        $at, $at, $s6
    ctx->r1 = ADD32(ctx->r1, ctx->r22);
    // 0x808058AC: mul.d       $f0, $f28, $f26
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 28);
    CHECK_FR(ctx, 26);
    NAN_CHECK(ctx->f28.d); NAN_CHECK(ctx->f26.d); 
    ctx->f0.d = MUL_D(ctx->f28.d, ctx->f26.d);
    // 0x808058B0: lhu         $at, 0x0($at)
    ctx->r1 = MEM_HU(ctx->r1, 0X0);
    // 0x808058B4: mtc1        $at, $f30
    ctx->f30.u32l = ctx->r1;
    // 0x808058B8: nop

    // 0x808058BC: cvt.d.w     $f30, $f30
    CHECK_FR(ctx, 30);
    CHECK_FR(ctx, 30);
    ctx->f30.d = CVT_D_W(ctx->f30.u32l);
    // 0x808058C0: ldc1        $f2, 0x7938($fp)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r30, 0X7938);
    // 0x808058C4: mul.d       $f2, $f2, $f30
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 30);
    NAN_CHECK(ctx->f2.d); NAN_CHECK(ctx->f30.d); 
    ctx->f2.d = MUL_D(ctx->f2.d, ctx->f30.d);
    // 0x808058C8: add.d       $f2, $f2, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f2.d); NAN_CHECK(ctx->f2.d); 
    ctx->f2.d = ctx->f2.d + ctx->f2.d;
    // 0x808058CC: add.d       $f0, $f2, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.d); NAN_CHECK(ctx->f0.d); 
    ctx->f0.d = ctx->f2.d + ctx->f0.d;
    // 0x808058D0: lw          $at, 0x8($s2)
    ctx->r1 = MEM_W(ctx->r18, 0X8);
    // 0x808058D4: subu        $at, $at, $s0
    ctx->r1 = SUB32(ctx->r1, ctx->r16);
    // 0x808058D8: mtc1        $at, $f2
    ctx->f2.u32l = ctx->r1;
    // 0x808058DC: nop

    // 0x808058E0: cvt.d.w     $f2, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    ctx->f2.d = CVT_D_W(ctx->f2.u32l);
    // 0x808058E4: mul.d       $f2, $f2, $f26
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 26);
    NAN_CHECK(ctx->f2.d); NAN_CHECK(ctx->f26.d); 
    ctx->f2.d = MUL_D(ctx->f2.d, ctx->f26.d);
    // 0x808058E8: add.d       $f0, $f2, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.d); NAN_CHECK(ctx->f0.d); 
    ctx->f0.d = ctx->f2.d + ctx->f0.d;
    // 0x808058EC: add.d       $f0, $f0, $f26
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 26);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f26.d); 
    ctx->f0.d = ctx->f0.d + ctx->f26.d;
    // 0x808058F0: mul.d       $f0, $f0, $f24
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 24);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f24.d); 
    ctx->f0.d = MUL_D(ctx->f0.d, ctx->f24.d);
    // 0x808058F4: trunc.w.d   $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    ctx->f0.u32l = TRUNC_W_D(ctx->f0.d);
    // 0x808058F8: mfc1        $at, $f0
    ctx->r1 = (int32_t)ctx->f0.u32l;
    // 0x808058FC: jal         0x80000000
    // 0x80805900: andi        $a0, $at, 0x3FF
    ctx->r4 = ctx->r1 & 0X3FF;
    func_80003E10_4A10(rdram, ctx);
        goto after_1;
    // 0x80805900: andi        $a0, $at, 0x3FF
    ctx->r4 = ctx->r1 & 0X3FF;
    after_1:
    // 0x80805904: swc1        $f0, 0x3C($sp)
    MEM_W(0X3C, ctx->r29) = ctx->f0.u32l;
    // 0x80805908: mul.d       $f0, $f28, $f22
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 28);
    CHECK_FR(ctx, 22);
    NAN_CHECK(ctx->f28.d); NAN_CHECK(ctx->f22.d); 
    ctx->f0.d = MUL_D(ctx->f28.d, ctx->f22.d);
    // 0x8080590C: ldc1        $f2, 0x7938($fp)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r30, 0X7938);
    // 0x80805910: mul.d       $f2, $f2, $f30
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 30);
    NAN_CHECK(ctx->f2.d); NAN_CHECK(ctx->f30.d); 
    ctx->f2.d = MUL_D(ctx->f2.d, ctx->f30.d);
    // 0x80805914: ldc1        $f30, 0x28($sp)
    CHECK_FR(ctx, 30);
    ctx->f30.u64 = LD(ctx->r29, 0X28);
    // 0x80805918: add.d       $f2, $f2, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f2.d); NAN_CHECK(ctx->f2.d); 
    ctx->f2.d = ctx->f2.d + ctx->f2.d;
    // 0x8080591C: add.d       $f0, $f2, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.d); NAN_CHECK(ctx->f0.d); 
    ctx->f0.d = ctx->f2.d + ctx->f0.d;
    // 0x80805920: lw          $at, 0x8($s2)
    ctx->r1 = MEM_W(ctx->r18, 0X8);
    // 0x80805924: subu        $at, $at, $s0
    ctx->r1 = SUB32(ctx->r1, ctx->r16);
    // 0x80805928: mtc1        $at, $f2
    ctx->f2.u32l = ctx->r1;
    // 0x8080592C: nop

    // 0x80805930: cvt.d.w     $f2, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    ctx->f2.d = CVT_D_W(ctx->f2.u32l);
    // 0x80805934: mul.d       $f2, $f2, $f22
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 22);
    NAN_CHECK(ctx->f2.d); NAN_CHECK(ctx->f22.d); 
    ctx->f2.d = MUL_D(ctx->f2.d, ctx->f22.d);
    // 0x80805938: add.d       $f0, $f2, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.d); NAN_CHECK(ctx->f0.d); 
    ctx->f0.d = ctx->f2.d + ctx->f0.d;
    // 0x8080593C: add.d       $f0, $f0, $f22
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 22);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f22.d); 
    ctx->f0.d = ctx->f0.d + ctx->f22.d;
    // 0x80805940: mul.d       $f0, $f0, $f30
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 30);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f30.d); 
    ctx->f0.d = MUL_D(ctx->f0.d, ctx->f30.d);
    // 0x80805944: trunc.w.d   $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    ctx->f0.u32l = TRUNC_W_D(ctx->f0.d);
    // 0x80805948: mfc1        $at, $f0
    ctx->r1 = (int32_t)ctx->f0.u32l;
    // 0x8080594C: jal         0x80000000
    // 0x80805950: andi        $a0, $at, 0x3FF
    ctx->r4 = ctx->r1 & 0X3FF;
    func_80003E10_4A10(rdram, ctx);
        goto after_2;
    // 0x80805950: andi        $a0, $at, 0x3FF
    ctx->r4 = ctx->r1 & 0X3FF;
    after_2:
    // 0x80805954: ldc1        $f2, 0x30($sp)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r29, 0X30);
    // 0x80805958: add.d       $f28, $f28, $f2
    CHECK_FR(ctx, 28);
    CHECK_FR(ctx, 28);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f28.d); NAN_CHECK(ctx->f2.d); 
    ctx->f28.d = ctx->f28.d + ctx->f2.d;
    // 0x8080595C: addiu       $at, $s4, 0x4
    ctx->r1 = ADD32(ctx->r20, 0X4);
    // 0x80805960: addiu       $s1, $s1, -0x1
    ctx->r17 = ADD32(ctx->r17, -0X1);
    // 0x80805964: lwc1        $f10, 0x3C($sp)
    ctx->f10.u32l = MEM_W(ctx->r29, 0X3C);
    // 0x80805968: add.s       $f0, $f10, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 10);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f10.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = ctx->f10.fl + ctx->f0.fl;
    // 0x8080596C: mul.s       $f0, $f0, $f20
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 20);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f20.fl); 
    ctx->f0.fl = MUL_S(ctx->f0.fl, ctx->f20.fl);
    // 0x80805970: lw          $v0, 0x58($s2)
    ctx->r2 = MEM_W(ctx->r18, 0X58);
    // 0x80805974: addu        $v0, $v0, $s4
    ctx->r2 = ADD32(ctx->r2, ctx->r20);
    // 0x80805978: swc1        $f0, 0x0($v0)
    MEM_W(0X0, ctx->r2) = ctx->f0.u32l;
    // 0x8080597C: bne         $s1, $zero, L_808058A4
    if (ctx->r17 != 0) {
        // 0x80805980: or          $s4, $at, $zero
        ctx->r20 = ctx->r1 | 0;
            goto L_808058A4;
    }
    // 0x80805980: or          $s4, $at, $zero
    ctx->r20 = ctx->r1 | 0;
    // 0x80805984: j           L_80805874
    // 0x80805988: nop

        goto L_80805874;
    // 0x80805988: nop

L_8080598C:
    // 0x8080598C: lw          $s0, 0x40($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X40);
    // 0x80805990: lw          $s1, 0x44($sp)
    ctx->r17 = MEM_W(ctx->r29, 0X44);
    // 0x80805994: lw          $s2, 0x48($sp)
    ctx->r18 = MEM_W(ctx->r29, 0X48);
    // 0x80805998: lw          $s3, 0x4C($sp)
    ctx->r19 = MEM_W(ctx->r29, 0X4C);
    // 0x8080599C: lw          $s4, 0x50($sp)
    ctx->r20 = MEM_W(ctx->r29, 0X50);
    // 0x808059A0: lw          $s5, 0x54($sp)
    ctx->r21 = MEM_W(ctx->r29, 0X54);
    // 0x808059A4: lw          $s6, 0x58($sp)
    ctx->r22 = MEM_W(ctx->r29, 0X58);
    // 0x808059A8: lw          $s7, 0x5C($sp)
    ctx->r23 = MEM_W(ctx->r29, 0X5C);
    // 0x808059AC: lw          $fp, 0x60($sp)
    ctx->r30 = MEM_W(ctx->r29, 0X60);
    // 0x808059B0: lw          $ra, 0x64($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X64);
    // 0x808059B4: ldc1        $f20, 0x68($sp)
    CHECK_FR(ctx, 20);
    ctx->f20.u64 = LD(ctx->r29, 0X68);
    // 0x808059B8: ldc1        $f22, 0x70($sp)
    CHECK_FR(ctx, 22);
    ctx->f22.u64 = LD(ctx->r29, 0X70);
    // 0x808059BC: ldc1        $f24, 0x78($sp)
    CHECK_FR(ctx, 24);
    ctx->f24.u64 = LD(ctx->r29, 0X78);
    // 0x808059C0: ldc1        $f26, 0x80($sp)
    CHECK_FR(ctx, 26);
    ctx->f26.u64 = LD(ctx->r29, 0X80);
    // 0x808059C4: ldc1        $f28, 0x88($sp)
    CHECK_FR(ctx, 28);
    ctx->f28.u64 = LD(ctx->r29, 0X88);
    // 0x808059C8: ldc1        $f30, 0x90($sp)
    CHECK_FR(ctx, 30);
    ctx->f30.u64 = LD(ctx->r29, 0X90);
    // 0x808059CC: jr          $ra
    // 0x808059D0: addiu       $sp, $sp, 0x98
    ctx->r29 = ADD32(ctx->r29, 0X98);
    return;
    // 0x808059D0: addiu       $sp, $sp, 0x98
    ctx->r29 = ADD32(ctx->r29, 0X98);
;}
RECOMP_FUNC void func_801DD218_6085F8(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x808059D4: addiu       $sp, $sp, -0x20
    ctx->r29 = ADD32(ctx->r29, -0X20);
    // 0x808059D8: sw          $ra, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r31;
    // 0x808059DC: sw          $a0, 0x20($sp)
    MEM_W(0X20, ctx->r29) = ctx->r4;
    // 0x808059E0: sw          $a1, 0x24($sp)
    MEM_W(0X24, ctx->r29) = ctx->r5;
    // 0x808059E4: lui         $at, 0x4080
    ctx->r1 = S32(0X4080 << 16);
    // 0x808059E8: mtc1        $at, $f6
    ctx->f6.u32l = ctx->r1;
    // 0x808059EC: lwc1        $f4, 0xA0($a0)
    ctx->f4.u32l = MEM_W(ctx->r4, 0XA0);
    // 0x808059F0: lui         $at, 0x4120
    ctx->r1 = S32(0X4120 << 16);
    // 0x808059F4: mtc1        $at, $f16
    ctx->f16.u32l = ctx->r1;
    // 0x808059F8: add.s       $f8, $f4, $f6
    CHECK_FR(ctx, 8);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 6);
    NAN_CHECK(ctx->f4.fl); NAN_CHECK(ctx->f6.fl); 
    ctx->f8.fl = ctx->f4.fl + ctx->f6.fl;
    // 0x808059FC: or          $a1, $a0, $zero
    ctx->r5 = ctx->r4 | 0;
    // 0x80805A00: addiu       $t7, $zero, 0x28
    ctx->r15 = ADD32(0, 0X28);
    // 0x80805A04: swc1        $f8, 0xA0($a0)
    MEM_W(0XA0, ctx->r4) = ctx->f8.u32l;
    // 0x80805A08: lwc1        $f10, 0xA0($a0)
    ctx->f10.u32l = MEM_W(ctx->r4, 0XA0);
    // 0x80805A0C: lw          $t6, 0x1C($sp)
    ctx->r14 = MEM_W(ctx->r29, 0X1C);
    // 0x80805A10: c.le.s      $f16, $f10
    CHECK_FR(ctx, 16);
    CHECK_FR(ctx, 10);
    c1cs = ctx->f16.fl <= ctx->f10.fl;
    // 0x80805A14: nop

    // 0x80805A18: bc1fl       L_80805A3C
    if (!c1cs) {
        // 0x80805A1C: lui         $at, 0x41F0
        ctx->r1 = S32(0X41F0 << 16);
            goto L_80805A3C;
    }
    goto skip_0;
    // 0x80805A1C: lui         $at, 0x41F0
    ctx->r1 = S32(0X41F0 << 16);
    skip_0:
    // 0x80805A20: sw          $t7, 0x7C($a0)
    MEM_W(0X7C, ctx->r4) = ctx->r15;
    // 0x80805A24: lui         $a0, 0x801E
    ctx->r4 = S32(0X801E << 16);
    // 0x80805A28: addiu       $a0, $a0, -0x30E8
    ctx->r4 = ADD32(ctx->r4, -0X30E8);
    // 0x80805A2C: jal         0x80000000
    // 0x80805A30: sw          $a1, 0x20($sp)
    MEM_W(0X20, ctx->r29) = ctx->r5;
    func_8003521C_35E1C(rdram, ctx);
        goto after_0;
    // 0x80805A30: sw          $a1, 0x20($sp)
    MEM_W(0X20, ctx->r29) = ctx->r5;
    after_0:
    // 0x80805A34: lw          $a1, 0x20($sp)
    ctx->r5 = MEM_W(ctx->r29, 0X20);
    // 0x80805A38: lui         $at, 0x41F0
    ctx->r1 = S32(0X41F0 << 16);
L_80805A3C:
    // 0x80805A3C: mtc1        $at, $f0
    ctx->f0.u32l = ctx->r1;
    // 0x80805A40: lui         $at, 0x40A0
    ctx->r1 = S32(0X40A0 << 16);
    // 0x80805A44: mtc1        $at, $f4
    ctx->f4.u32l = ctx->r1;
    // 0x80805A48: lwc1        $f18, 0x9C($a1)
    ctx->f18.u32l = MEM_W(ctx->r5, 0X9C);
    // 0x80805A4C: lui         $at, 0xC20C
    ctx->r1 = S32(0XC20C << 16);
    // 0x80805A50: sub.s       $f6, $f18, $f4
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 18);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f18.fl); NAN_CHECK(ctx->f4.fl); 
    ctx->f6.fl = ctx->f18.fl - ctx->f4.fl;
    // 0x80805A54: swc1        $f6, 0x9C($a1)
    MEM_W(0X9C, ctx->r5) = ctx->f6.u32l;
    // 0x80805A58: lwc1        $f8, 0x9C($a1)
    ctx->f8.u32l = MEM_W(ctx->r5, 0X9C);
    // 0x80805A5C: c.le.s      $f8, $f0
    CHECK_FR(ctx, 8);
    CHECK_FR(ctx, 0);
    c1cs = ctx->f8.fl <= ctx->f0.fl;
    // 0x80805A60: nop

    // 0x80805A64: bc1fl       L_80805A74
    if (!c1cs) {
        // 0x80805A68: lw          $t8, 0x94($a1)
        ctx->r24 = MEM_W(ctx->r5, 0X94);
            goto L_80805A74;
    }
    goto skip_1;
    // 0x80805A68: lw          $t8, 0x94($a1)
    ctx->r24 = MEM_W(ctx->r5, 0X94);
    skip_1:
    // 0x80805A6C: swc1        $f0, 0x9C($a1)
    MEM_W(0X9C, ctx->r5) = ctx->f0.u32l;
    // 0x80805A70: lw          $t8, 0x94($a1)
    ctx->r24 = MEM_W(ctx->r5, 0X94);
L_80805A74:
    // 0x80805A74: bnel        $t8, $zero, L_80805AB8
    if (ctx->r24 != 0) {
        // 0x80805A78: mtc1        $at, $f0
        ctx->f0.u32l = ctx->r1;
            goto L_80805AB8;
    }
    goto skip_2;
    // 0x80805A78: mtc1        $at, $f0
    ctx->f0.u32l = ctx->r1;
    skip_2:
    // 0x80805A7C: lui         $at, 0x420C
    ctx->r1 = S32(0X420C << 16);
    // 0x80805A80: mtc1        $at, $f0
    ctx->f0.u32l = ctx->r1;
    // 0x80805A84: lui         $at, 0x3F80
    ctx->r1 = S32(0X3F80 << 16);
    // 0x80805A88: mtc1        $at, $f16
    ctx->f16.u32l = ctx->r1;
    // 0x80805A8C: lwc1        $f10, 0x98($a1)
    ctx->f10.u32l = MEM_W(ctx->r5, 0X98);
    // 0x80805A90: sub.s       $f18, $f10, $f16
    CHECK_FR(ctx, 18);
    CHECK_FR(ctx, 10);
    CHECK_FR(ctx, 16);
    NAN_CHECK(ctx->f10.fl); NAN_CHECK(ctx->f16.fl); 
    ctx->f18.fl = ctx->f10.fl - ctx->f16.fl;
    // 0x80805A94: swc1        $f18, 0x98($a1)
    MEM_W(0X98, ctx->r5) = ctx->f18.u32l;
    // 0x80805A98: lwc1        $f4, 0x98($a1)
    ctx->f4.u32l = MEM_W(ctx->r5, 0X98);
    // 0x80805A9C: c.le.s      $f4, $f0
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 0);
    c1cs = ctx->f4.fl <= ctx->f0.fl;
    // 0x80805AA0: nop

    // 0x80805AA4: bc1f        L_80805AE4
    if (!c1cs) {
        // 0x80805AA8: nop
    
            goto L_80805AE4;
    }
    // 0x80805AA8: nop

    // 0x80805AAC: b           L_80805AE4
    // 0x80805AB0: swc1        $f0, 0x98($a1)
    MEM_W(0X98, ctx->r5) = ctx->f0.u32l;
        goto L_80805AE4;
    // 0x80805AB0: swc1        $f0, 0x98($a1)
    MEM_W(0X98, ctx->r5) = ctx->f0.u32l;
    // 0x80805AB4: mtc1        $at, $f0
    ctx->f0.u32l = ctx->r1;
L_80805AB8:
    // 0x80805AB8: lui         $at, 0x3F80
    ctx->r1 = S32(0X3F80 << 16);
    // 0x80805ABC: mtc1        $at, $f8
    ctx->f8.u32l = ctx->r1;
    // 0x80805AC0: lwc1        $f6, 0x98($a1)
    ctx->f6.u32l = MEM_W(ctx->r5, 0X98);
    // 0x80805AC4: add.s       $f10, $f6, $f8
    CHECK_FR(ctx, 10);
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 8);
    NAN_CHECK(ctx->f6.fl); NAN_CHECK(ctx->f8.fl); 
    ctx->f10.fl = ctx->f6.fl + ctx->f8.fl;
    // 0x80805AC8: swc1        $f10, 0x98($a1)
    MEM_W(0X98, ctx->r5) = ctx->f10.u32l;
    // 0x80805ACC: lwc1        $f16, 0x98($a1)
    ctx->f16.u32l = MEM_W(ctx->r5, 0X98);
    // 0x80805AD0: c.le.s      $f0, $f16
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 16);
    c1cs = ctx->f0.fl <= ctx->f16.fl;
    // 0x80805AD4: nop

    // 0x80805AD8: bc1f        L_80805AE4
    if (!c1cs) {
        // 0x80805ADC: nop
    
            goto L_80805AE4;
    }
    // 0x80805ADC: nop

    // 0x80805AE0: swc1        $f0, 0x98($a1)
    MEM_W(0X98, ctx->r5) = ctx->f0.u32l;
L_80805AE4:
    // 0x80805AE4: jal         0x80000000
    // 0x80805AE8: or          $a0, $a1, $zero
    ctx->r4 = ctx->r5 | 0;
    func_801DD3DC_6087BC(rdram, ctx);
        goto after_1;
    // 0x80805AE8: or          $a0, $a1, $zero
    ctx->r4 = ctx->r5 | 0;
    after_1:
    // 0x80805AEC: lw          $ra, 0x14($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X14);
    // 0x80805AF0: addiu       $sp, $sp, 0x20
    ctx->r29 = ADD32(ctx->r29, 0X20);
    // 0x80805AF4: jr          $ra
    // 0x80805AF8: nop

    return;
    // 0x80805AF8: nop

    // 0x80805AFC: jr          $ra
    // 0x80805B00: nop

    return;
    // 0x80805B00: nop

;}
RECOMP_FUNC void func_801DD134_608514(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x80805B04: addiu       $sp, $sp, -0x20
    ctx->r29 = ADD32(ctx->r29, -0X20);
    // 0x80805B08: sw          $ra, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r31;
    // 0x80805B0C: sw          $a1, 0x24($sp)
    MEM_W(0X24, ctx->r29) = ctx->r5;
    // 0x80805B10: lw          $t6, 0x7C($a0)
    ctx->r14 = MEM_W(ctx->r4, 0X7C);
    // 0x80805B14: lui         $at, 0x40A0
    ctx->r1 = S32(0X40A0 << 16);
    // 0x80805B18: beql        $t6, $zero, L_80805B64
    if (ctx->r14 == 0) {
        // 0x80805B1C: mtc1        $at, $f0
        ctx->f0.u32l = ctx->r1;
            goto L_80805B64;
    }
    goto skip_0;
    // 0x80805B1C: mtc1        $at, $f0
    ctx->f0.u32l = ctx->r1;
    skip_0:
    // 0x80805B20: lui         $at, 0x4170
    ctx->r1 = S32(0X4170 << 16);
    // 0x80805B24: mtc1        $at, $f0
    ctx->f0.u32l = ctx->r1;
    // 0x80805B28: lwc1        $f4, 0x9C($a0)
    ctx->f4.u32l = MEM_W(ctx->r4, 0X9C);
    // 0x80805B2C: lw          $t7, 0x94($a0)
    ctx->r15 = MEM_W(ctx->r4, 0X94);
    // 0x80805B30: sub.s       $f6, $f4, $f0
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f4.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f6.fl = ctx->f4.fl - ctx->f0.fl;
    // 0x80805B34: bne         $t7, $zero, L_80805B4C
    if (ctx->r15 != 0) {
        // 0x80805B38: swc1        $f6, 0x9C($a0)
        MEM_W(0X9C, ctx->r4) = ctx->f6.u32l;
            goto L_80805B4C;
    }
    // 0x80805B38: swc1        $f6, 0x9C($a0)
    MEM_W(0X9C, ctx->r4) = ctx->f6.u32l;
    // 0x80805B3C: lwc1        $f8, 0x98($a0)
    ctx->f8.u32l = MEM_W(ctx->r4, 0X98);
    // 0x80805B40: sub.s       $f10, $f8, $f0
    CHECK_FR(ctx, 10);
    CHECK_FR(ctx, 8);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f8.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f10.fl = ctx->f8.fl - ctx->f0.fl;
    // 0x80805B44: b           L_80805B58
    // 0x80805B48: swc1        $f10, 0x98($a0)
    MEM_W(0X98, ctx->r4) = ctx->f10.u32l;
        goto L_80805B58;
    // 0x80805B48: swc1        $f10, 0x98($a0)
    MEM_W(0X98, ctx->r4) = ctx->f10.u32l;
L_80805B4C:
    // 0x80805B4C: lwc1        $f16, 0x98($a0)
    ctx->f16.u32l = MEM_W(ctx->r4, 0X98);
    // 0x80805B50: add.s       $f18, $f16, $f0
    CHECK_FR(ctx, 18);
    CHECK_FR(ctx, 16);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f16.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f18.fl = ctx->f16.fl + ctx->f0.fl;
    // 0x80805B54: swc1        $f18, 0x98($a0)
    MEM_W(0X98, ctx->r4) = ctx->f18.u32l;
L_80805B58:
    // 0x80805B58: lw          $v0, 0x1C($sp)
    ctx->r2 = MEM_W(ctx->r29, 0X1C);
    // 0x80805B5C: b           L_80805B94
    // 0x80805B60: mtc1        $at, $f0
    ctx->f0.u32l = ctx->r1;
        goto L_80805B94;
    // 0x80805B60: mtc1        $at, $f0
    ctx->f0.u32l = ctx->r1;
L_80805B64:
    // 0x80805B64: lwc1        $f4, 0x9C($a0)
    ctx->f4.u32l = MEM_W(ctx->r4, 0X9C);
    // 0x80805B68: lw          $t8, 0x94($a0)
    ctx->r24 = MEM_W(ctx->r4, 0X94);
    // 0x80805B6C: sub.s       $f6, $f4, $f0
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f4.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f6.fl = ctx->f4.fl - ctx->f0.fl;
    // 0x80805B70: bne         $t8, $zero, L_80805B88
    if (ctx->r24 != 0) {
        // 0x80805B74: swc1        $f6, 0x9C($a0)
        MEM_W(0X9C, ctx->r4) = ctx->f6.u32l;
            goto L_80805B88;
    }
    // 0x80805B74: swc1        $f6, 0x9C($a0)
    MEM_W(0X9C, ctx->r4) = ctx->f6.u32l;
    // 0x80805B78: lwc1        $f8, 0x98($a0)
    ctx->f8.u32l = MEM_W(ctx->r4, 0X98);
    // 0x80805B7C: sub.s       $f10, $f8, $f0
    CHECK_FR(ctx, 10);
    CHECK_FR(ctx, 8);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f8.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f10.fl = ctx->f8.fl - ctx->f0.fl;
    // 0x80805B80: b           L_80805B94
    // 0x80805B84: swc1        $f10, 0x98($a0)
    MEM_W(0X98, ctx->r4) = ctx->f10.u32l;
        goto L_80805B94;
    // 0x80805B84: swc1        $f10, 0x98($a0)
    MEM_W(0X98, ctx->r4) = ctx->f10.u32l;
L_80805B88:
    // 0x80805B88: lwc1        $f16, 0x98($a0)
    ctx->f16.u32l = MEM_W(ctx->r4, 0X98);
    // 0x80805B8C: add.s       $f18, $f16, $f0
    CHECK_FR(ctx, 18);
    CHECK_FR(ctx, 16);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f16.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f18.fl = ctx->f16.fl + ctx->f0.fl;
    // 0x80805B90: swc1        $f18, 0x98($a0)
    MEM_W(0X98, ctx->r4) = ctx->f18.u32l;
L_80805B94:
    // 0x80805B94: mtc1        $zero, $f4
    ctx->f4.u32l = 0;
    // 0x80805B98: lwc1        $f6, 0x9C($a0)
    ctx->f6.u32l = MEM_W(ctx->r4, 0X9C);
    // 0x80805B9C: lui         $v0, 0x8021
    ctx->r2 = S32(0X8021 << 16);
    // 0x80805BA0: c.le.s      $f6, $f4
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 4);
    c1cs = ctx->f6.fl <= ctx->f4.fl;
    // 0x80805BA4: nop

    // 0x80805BA8: bc1f        L_80805BCC
    if (!c1cs) {
        // 0x80805BAC: nop
    
            goto L_80805BCC;
    }
    // 0x80805BAC: nop

    // 0x80805BB0: lw          $v0, -0x1130($v0)
    ctx->r2 = MEM_W(ctx->r2, -0X1130);
    // 0x80805BB4: addiu       $v0, $v0, 0x140
    ctx->r2 = ADD32(ctx->r2, 0X140);
    // 0x80805BB8: sb          $zero, 0xC($v0)
    MEM_B(0XC, ctx->r2) = 0;
    // 0x80805BBC: jal         0x80000000
    // 0x80805BC0: sb          $zero, 0xD($v0)
    MEM_B(0XD, ctx->r2) = 0;
    func_80034ED4_35AD4(rdram, ctx);
        goto after_0;
    // 0x80805BC0: sb          $zero, 0xD($v0)
    MEM_B(0XD, ctx->r2) = 0;
    after_0:
    // 0x80805BC4: b           L_80805BD8
    // 0x80805BC8: lw          $ra, 0x14($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X14);
        goto L_80805BD8;
    // 0x80805BC8: lw          $ra, 0x14($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X14);
L_80805BCC:
    // 0x80805BCC: jal         0x80000000
    // 0x80805BD0: nop

    func_801DD3DC_6087BC(rdram, ctx);
        goto after_1;
    // 0x80805BD0: nop

    after_1:
    // 0x80805BD4: lw          $ra, 0x14($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X14);
L_80805BD8:
    // 0x80805BD8: addiu       $sp, $sp, 0x20
    ctx->r29 = ADD32(ctx->r29, 0X20);
    // 0x80805BDC: jr          $ra
    // 0x80805BE0: nop

    return;
    // 0x80805BE0: nop

;}
RECOMP_FUNC void func_801EBF48_5A7E58(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x80805BE4: addiu       $sp, $sp, -0xE0
    ctx->r29 = ADD32(ctx->r29, -0XE0);
    // 0x80805BE8: sw          $ra, 0x3C($sp)
    MEM_W(0X3C, ctx->r29) = ctx->r31;
    // 0x80805BEC: sw          $s2, 0x38($sp)
    MEM_W(0X38, ctx->r29) = ctx->r18;
    // 0x80805BF0: sw          $s1, 0x34($sp)
    MEM_W(0X34, ctx->r29) = ctx->r17;
    // 0x80805BF4: sw          $s0, 0x30($sp)
    MEM_W(0X30, ctx->r29) = ctx->r16;
    // 0x80805BF8: sw          $a1, 0xE4($sp)
    MEM_W(0XE4, ctx->r29) = ctx->r5;
    // 0x80805BFC: sw          $a2, 0xE8($sp)
    MEM_W(0XE8, ctx->r29) = ctx->r6;
    // 0x80805C00: sw          $a3, 0xEC($sp)
    MEM_W(0XEC, ctx->r29) = ctx->r7;
    // 0x80805C04: lw          $s0, 0x18($a0)
    ctx->r16 = MEM_W(ctx->r4, 0X18);
    // 0x80805C08: lw          $v1, 0x5C($a0)
    ctx->r3 = MEM_W(ctx->r4, 0X5C);
    // 0x80805C0C: or          $s1, $a0, $zero
    ctx->r17 = ctx->r4 | 0;
    // 0x80805C10: lw          $t6, 0x0($s0)
    ctx->r14 = MEM_W(ctx->r16, 0X0);
    // 0x80805C14: lw          $s2, 0x18($v1)
    ctx->r18 = MEM_W(ctx->r3, 0X18);
    // 0x80805C18: lw          $t7, 0x0($t6)
    ctx->r15 = MEM_W(ctx->r14, 0X0);
    // 0x80805C1C: sw          $t7, 0xCC($sp)
    MEM_W(0XCC, ctx->r29) = ctx->r15;
    // 0x80805C20: lbu         $t8, 0x60($a0)
    ctx->r24 = MEM_BU(ctx->r4, 0X60);
    // 0x80805C24: sltiu       $at, $t8, 0x5
    ctx->r1 = ctx->r24 < 0X5 ? 1 : 0;
    // 0x80805C28: beq         $at, $zero, L_8080609C
    if (ctx->r1 == 0) {
        // 0x80805C2C: sll         $t8, $t8, 2
        ctx->r24 = S32(ctx->r24 << 2);
            goto L_8080609C;
    }
    // 0x80805C2C: sll         $t8, $t8, 2
    ctx->r24 = S32(ctx->r24 << 2);
    // 0x80805C30: lui         $at, 0x8089
    ctx->r1 = S32(0X8089 << 16);
    // 0x80805C34: addu        $at, $at, $t8
    gpr jr_addend_80805C3C = ctx->r24;
    ctx->r1 = ADD32(ctx->r1, ctx->r24);
    // 0x80805C38: lw          $t8, -0x34E8($at)
    ctx->r24 = ADD32(ctx->r1, -0X34E8);
    // 0x80805C3C: jr          $t8
    // 0x80805C40: nop

    switch (jr_addend_80805C3C >> 2) {
        case 0: goto L_80805C44; break;
        case 1: goto L_80805D34; break;
        case 2: goto L_80805ED0; break;
        case 3: goto L_80805F24; break;
        case 4: goto L_80805FF0; break;
        default: switch_error(__func__, 0x80805C3C, 0x8088CB18);
    }
    // 0x80805C40: nop

L_80805C44:
    // 0x80805C44: addiu       $a0, $zero, -0x1
    ctx->r4 = ADD32(0, -0X1);
    // 0x80805C48: jal         0x80000000
    // 0x80805C4C: sw          $v1, 0xD4($sp)
    MEM_W(0XD4, ctx->r29) = ctx->r3;
    func_801DCCF0_598C00(rdram, ctx);
        goto after_0;
    // 0x80805C4C: sw          $v1, 0xD4($sp)
    MEM_W(0XD4, ctx->r29) = ctx->r3;
    after_0:
    // 0x80805C50: or          $a0, $s2, $zero
    ctx->r4 = ctx->r18 | 0;
    // 0x80805C54: jal         0x80000000
    // 0x80805C58: or          $a1, $s0, $zero
    ctx->r5 = ctx->r16 | 0;
    func_801EE28C_5AA19C(rdram, ctx);
        goto after_1;
    // 0x80805C58: or          $a1, $s0, $zero
    ctx->r5 = ctx->r16 | 0;
    after_1:
    // 0x80805C5C: lwc1        $f4, 0xEC($sp)
    ctx->f4.u32l = MEM_W(ctx->r29, 0XEC);
    // 0x80805C60: or          $a0, $s2, $zero
    ctx->r4 = ctx->r18 | 0;
    // 0x80805C64: or          $a1, $s0, $zero
    ctx->r5 = ctx->r16 | 0;
    // 0x80805C68: lw          $a2, 0xE4($sp)
    ctx->r6 = MEM_W(ctx->r29, 0XE4);
    // 0x80805C6C: lw          $a3, 0xE8($sp)
    ctx->r7 = MEM_W(ctx->r29, 0XE8);
    // 0x80805C70: jal         0x80000000
    // 0x80805C74: swc1        $f4, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->f4.u32l;
    func_801EE530_5AA440(rdram, ctx);
        goto after_2;
    // 0x80805C74: swc1        $f4, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->f4.u32l;
    after_2:
    // 0x80805C78: addiu       $t9, $zero, 0x1E
    ctx->r25 = ADD32(0, 0X1E);
    // 0x80805C7C: sw          $t9, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r25;
    // 0x80805C80: or          $a0, $s1, $zero
    ctx->r4 = ctx->r17 | 0;
    // 0x80805C84: addiu       $a1, $zero, 0x2
    ctx->r5 = ADD32(0, 0X2);
    // 0x80805C88: addiu       $a2, $zero, -0x1
    ctx->r6 = ADD32(0, -0X1);
    // 0x80805C8C: addiu       $a3, $zero, 0x1C
    ctx->r7 = ADD32(0, 0X1C);
    // 0x80805C90: sw          $zero, 0x14($sp)
    MEM_W(0X14, ctx->r29) = 0;
    // 0x80805C94: jal         0x80000000
    // 0x80805C98: sw          $zero, 0x18($sp)
    MEM_W(0X18, ctx->r29) = 0;
    func_801EE228_5AA138(rdram, ctx);
        goto after_3;
    // 0x80805C98: sw          $zero, 0x18($sp)
    MEM_W(0X18, ctx->r29) = 0;
    after_3:
    // 0x80805C9C: lw          $v1, 0xD4($sp)
    ctx->r3 = MEM_W(ctx->r29, 0XD4);
    // 0x80805CA0: lui         $at, 0x40A0
    ctx->r1 = S32(0X40A0 << 16);
    // 0x80805CA4: mtc1        $at, $f10
    ctx->f10.u32l = ctx->r1;
    // 0x80805CA8: lwc1        $f6, 0x68($v1)
    ctx->f6.u32l = MEM_W(ctx->r3, 0X68);
    // 0x80805CAC: lui         $at, 0x4040
    ctx->r1 = S32(0X4040 << 16);
    // 0x80805CB0: mtc1        $at, $f4
    ctx->f4.u32l = ctx->r1;
    // 0x80805CB4: swc1        $f6, 0xBC($sp)
    MEM_W(0XBC, ctx->r29) = ctx->f6.u32l;
    // 0x80805CB8: lwc1        $f8, 0x6C($v1)
    ctx->f8.u32l = MEM_W(ctx->r3, 0X6C);
    // 0x80805CBC: addiu       $t1, $sp, 0xB8
    ctx->r9 = ADD32(ctx->r29, 0XB8);
    // 0x80805CC0: addiu       $t2, $sp, 0xB4
    ctx->r10 = ADD32(ctx->r29, 0XB4);
    // 0x80805CC4: add.s       $f16, $f8, $f10
    CHECK_FR(ctx, 16);
    CHECK_FR(ctx, 8);
    CHECK_FR(ctx, 10);
    NAN_CHECK(ctx->f8.fl); NAN_CHECK(ctx->f10.fl); 
    ctx->f16.fl = ctx->f8.fl + ctx->f10.fl;
    // 0x80805CC8: addiu       $a3, $sp, 0xBC
    ctx->r7 = ADD32(ctx->r29, 0XBC);
    // 0x80805CCC: swc1        $f16, 0xB8($sp)
    MEM_W(0XB8, ctx->r29) = ctx->f16.u32l;
    // 0x80805CD0: lwc1        $f18, 0x70($v1)
    ctx->f18.u32l = MEM_W(ctx->r3, 0X70);
    // 0x80805CD4: add.s       $f6, $f18, $f4
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 18);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f18.fl); NAN_CHECK(ctx->f4.fl); 
    ctx->f6.fl = ctx->f18.fl + ctx->f4.fl;
    // 0x80805CD8: swc1        $f6, 0xB4($sp)
    MEM_W(0XB4, ctx->r29) = ctx->f6.u32l;
    // 0x80805CDC: lhu         $a2, 0x18($s2)
    ctx->r6 = MEM_HU(ctx->r18, 0X18);
    // 0x80805CE0: lhu         $a1, 0x16($s2)
    ctx->r5 = MEM_HU(ctx->r18, 0X16);
    // 0x80805CE4: lhu         $a0, 0x14($s2)
    ctx->r4 = MEM_HU(ctx->r18, 0X14);
    // 0x80805CE8: sw          $t2, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r10;
    // 0x80805CEC: jal         0x80000000
    // 0x80805CF0: sw          $t1, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r9;
    func_80033898_34498(rdram, ctx);
        goto after_4;
    // 0x80805CF0: sw          $t1, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r9;
    after_4:
    // 0x80805CF4: lwc1        $f8, 0xBC($sp)
    ctx->f8.u32l = MEM_W(ctx->r29, 0XBC);
    // 0x80805CF8: lbu         $t4, 0x60($s1)
    ctx->r12 = MEM_BU(ctx->r17, 0X60);
    // 0x80805CFC: addiu       $t3, $zero, 0x5A
    ctx->r11 = ADD32(0, 0X5A);
    // 0x80805D00: swc1        $f8, 0x6C($s1)
    MEM_W(0X6C, ctx->r17) = ctx->f8.u32l;
    // 0x80805D04: lwc1        $f10, 0xB8($sp)
    ctx->f10.u32l = MEM_W(ctx->r29, 0XB8);
    // 0x80805D08: addiu       $t5, $t4, 0x1
    ctx->r13 = ADD32(ctx->r12, 0X1);
    // 0x80805D0C: or          $a0, $s0, $zero
    ctx->r4 = ctx->r16 | 0;
    // 0x80805D10: swc1        $f10, 0x70($s1)
    MEM_W(0X70, ctx->r17) = ctx->f10.u32l;
    // 0x80805D14: lwc1        $f16, 0xB4($sp)
    ctx->f16.u32l = MEM_W(ctx->r29, 0XB4);
    // 0x80805D18: sh          $t3, 0x62($s1)
    MEM_H(0X62, ctx->r17) = ctx->r11;
    // 0x80805D1C: sb          $t5, 0x60($s1)
    MEM_B(0X60, ctx->r17) = ctx->r13;
    // 0x80805D20: swc1        $f16, 0x74($s1)
    MEM_W(0X74, ctx->r17) = ctx->f16.u32l;
    // 0x80805D24: jal         0x80000000
    // 0x80805D28: lw          $a1, 0xCC($sp)
    ctx->r5 = MEM_W(ctx->r29, 0XCC);
    func_801EE160_5AA070(rdram, ctx);
        goto after_5;
    // 0x80805D28: lw          $a1, 0xCC($sp)
    ctx->r5 = MEM_W(ctx->r29, 0XCC);
    after_5:
    // 0x80805D2C: b           L_808060A0
    // 0x80805D30: lw          $ra, 0x3C($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X3C);
        goto L_808060A0;
    // 0x80805D30: lw          $ra, 0x3C($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X3C);
L_80805D34:
    // 0x80805D34: lhu         $t6, 0x62($s1)
    ctx->r14 = MEM_HU(ctx->r17, 0X62);
    // 0x80805D38: addiu       $t9, $zero, 0x1
    ctx->r25 = ADD32(0, 0X1);
    // 0x80805D3C: lui         $at, 0x8021
    ctx->r1 = S32(0X8021 << 16);
    // 0x80805D40: addiu       $t7, $t6, -0x1
    ctx->r15 = ADD32(ctx->r14, -0X1);
    // 0x80805D44: andi        $t8, $t7, 0xFFFF
    ctx->r24 = ctx->r15 & 0XFFFF;
    // 0x80805D48: bgtz        $t8, L_80805D58
    if (SIGNED(ctx->r24) > 0) {
        // 0x80805D4C: sh          $t7, 0x62($s1)
        MEM_H(0X62, ctx->r17) = ctx->r15;
            goto L_80805D58;
    }
    // 0x80805D4C: sh          $t7, 0x62($s1)
    MEM_H(0X62, ctx->r17) = ctx->r15;
    // 0x80805D50: b           L_8080609C
    // 0x80805D54: sb          $t9, 0x65($s1)
    MEM_B(0X65, ctx->r17) = ctx->r25;
        goto L_8080609C;
    // 0x80805D54: sb          $t9, 0x65($s1)
    MEM_B(0X65, ctx->r17) = ctx->r25;
L_80805D58:
    // 0x80805D58: lwc1        $f18, 0x70($s1)
    ctx->f18.u32l = MEM_W(ctx->r17, 0X70);
    // 0x80805D5C: lwc1        $f4, -0x458C($at)
    ctx->f4.u32l = MEM_W(ctx->r1, -0X458C);
    // 0x80805D60: lwc1        $f10, 0x6C($s1)
    ctx->f10.u32l = MEM_W(ctx->r17, 0X6C);
    // 0x80805D64: add.s       $f6, $f18, $f4
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 18);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f18.fl); NAN_CHECK(ctx->f4.fl); 
    ctx->f6.fl = ctx->f18.fl + ctx->f4.fl;
    // 0x80805D68: swc1        $f6, 0x70($s1)
    MEM_W(0X70, ctx->r17) = ctx->f6.u32l;
    // 0x80805D6C: lwc1        $f8, 0x8($s0)
    ctx->f8.u32l = MEM_W(ctx->r16, 0X8);
    // 0x80805D70: lwc1        $f18, 0xC($s0)
    ctx->f18.u32l = MEM_W(ctx->r16, 0XC);
    // 0x80805D74: add.s       $f16, $f8, $f10
    CHECK_FR(ctx, 16);
    CHECK_FR(ctx, 8);
    CHECK_FR(ctx, 10);
    NAN_CHECK(ctx->f8.fl); NAN_CHECK(ctx->f10.fl); 
    ctx->f16.fl = ctx->f8.fl + ctx->f10.fl;
    // 0x80805D78: lwc1        $f8, 0x10($s0)
    ctx->f8.u32l = MEM_W(ctx->r16, 0X10);
    // 0x80805D7C: swc1        $f16, 0x8($s0)
    MEM_W(0X8, ctx->r16) = ctx->f16.u32l;
    // 0x80805D80: lwc1        $f4, 0x70($s1)
    ctx->f4.u32l = MEM_W(ctx->r17, 0X70);
    // 0x80805D84: add.s       $f6, $f18, $f4
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 18);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f18.fl); NAN_CHECK(ctx->f4.fl); 
    ctx->f6.fl = ctx->f18.fl + ctx->f4.fl;
    // 0x80805D88: swc1        $f6, 0xC($s0)
    MEM_W(0XC, ctx->r16) = ctx->f6.u32l;
    // 0x80805D8C: lwc1        $f10, 0x74($s1)
    ctx->f10.u32l = MEM_W(ctx->r17, 0X74);
    // 0x80805D90: add.s       $f16, $f8, $f10
    CHECK_FR(ctx, 16);
    CHECK_FR(ctx, 8);
    CHECK_FR(ctx, 10);
    NAN_CHECK(ctx->f8.fl); NAN_CHECK(ctx->f10.fl); 
    ctx->f16.fl = ctx->f8.fl + ctx->f10.fl;
    // 0x80805D94: swc1        $f16, 0x10($s0)
    MEM_W(0X10, ctx->r16) = ctx->f16.u32l;
    // 0x80805D98: lw          $t1, 0x34($s1)
    ctx->r9 = MEM_W(ctx->r17, 0X34);
    // 0x80805D9C: beql        $t1, $zero, L_80805DB8
    if (ctx->r9 == 0) {
        // 0x80805DA0: lwc1        $f18, 0x6C($s1)
        ctx->f18.u32l = MEM_W(ctx->r17, 0X6C);
            goto L_80805DB8;
    }
    goto skip_0;
    // 0x80805DA0: lwc1        $f18, 0x6C($s1)
    ctx->f18.u32l = MEM_W(ctx->r17, 0X6C);
    skip_0:
    // 0x80805DA4: lbu         $t2, 0x60($s1)
    ctx->r10 = MEM_BU(ctx->r17, 0X60);
    // 0x80805DA8: addiu       $t3, $t2, 0x1
    ctx->r11 = ADD32(ctx->r10, 0X1);
    // 0x80805DAC: b           L_8080609C
    // 0x80805DB0: sb          $t3, 0x60($s1)
    MEM_B(0X60, ctx->r17) = ctx->r11;
        goto L_8080609C;
    // 0x80805DB0: sb          $t3, 0x60($s1)
    MEM_B(0X60, ctx->r17) = ctx->r11;
    // 0x80805DB4: lwc1        $f18, 0x6C($s1)
    ctx->f18.u32l = MEM_W(ctx->r17, 0X6C);
L_80805DB8:
    // 0x80805DB8: addiu       $a0, $sp, 0x60
    ctx->r4 = ADD32(ctx->r29, 0X60);
    // 0x80805DBC: swc1        $f18, 0x60($sp)
    MEM_W(0X60, ctx->r29) = ctx->f18.u32l;
    // 0x80805DC0: lwc1        $f4, 0x70($s1)
    ctx->f4.u32l = MEM_W(ctx->r17, 0X70);
    // 0x80805DC4: swc1        $f4, 0x64($sp)
    MEM_W(0X64, ctx->r29) = ctx->f4.u32l;
    // 0x80805DC8: lwc1        $f6, 0x74($s1)
    ctx->f6.u32l = MEM_W(ctx->r17, 0X74);
    // 0x80805DCC: jal         0x80000000
    // 0x80805DD0: swc1        $f6, 0x68($sp)
    MEM_W(0X68, ctx->r29) = ctx->f6.u32l;
    func_8001D394_1DF94(rdram, ctx);
        goto after_6;
    // 0x80805DD0: swc1        $f6, 0x68($sp)
    MEM_W(0X68, ctx->r29) = ctx->f6.u32l;
    after_6:
    // 0x80805DD4: lui         $at, 0x41F0
    ctx->r1 = S32(0X41F0 << 16);
    // 0x80805DD8: mtc1        $at, $f0
    ctx->f0.u32l = ctx->r1;
    // 0x80805DDC: lwc1        $f10, 0x1C($s0)
    ctx->f10.u32l = MEM_W(ctx->r16, 0X1C);
    // 0x80805DE0: lwc1        $f8, 0x60($sp)
    ctx->f8.u32l = MEM_W(ctx->r29, 0X60);
    // 0x80805DE4: lwc1        $f4, 0x64($sp)
    ctx->f4.u32l = MEM_W(ctx->r29, 0X64);
    // 0x80805DE8: mul.s       $f16, $f0, $f10
    CHECK_FR(ctx, 16);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 10);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f10.fl); 
    ctx->f16.fl = MUL_S(ctx->f0.fl, ctx->f10.fl);
    // 0x80805DEC: addiu       $a0, $sp, 0x6C
    ctx->r4 = ADD32(ctx->r29, 0X6C);
    // 0x80805DF0: mul.s       $f18, $f8, $f16
    CHECK_FR(ctx, 18);
    CHECK_FR(ctx, 8);
    CHECK_FR(ctx, 16);
    NAN_CHECK(ctx->f8.fl); NAN_CHECK(ctx->f16.fl); 
    ctx->f18.fl = MUL_S(ctx->f8.fl, ctx->f16.fl);
    // 0x80805DF4: lwc1        $f16, 0x68($sp)
    ctx->f16.u32l = MEM_W(ctx->r29, 0X68);
    // 0x80805DF8: swc1        $f18, 0x60($sp)
    MEM_W(0X60, ctx->r29) = ctx->f18.u32l;
    // 0x80805DFC: lwc1        $f6, 0x20($s0)
    ctx->f6.u32l = MEM_W(ctx->r16, 0X20);
    // 0x80805E00: mul.s       $f10, $f0, $f6
    CHECK_FR(ctx, 10);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 6);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f6.fl); 
    ctx->f10.fl = MUL_S(ctx->f0.fl, ctx->f6.fl);
    // 0x80805E04: nop

    // 0x80805E08: mul.s       $f8, $f4, $f10
    CHECK_FR(ctx, 8);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 10);
    NAN_CHECK(ctx->f4.fl); NAN_CHECK(ctx->f10.fl); 
    ctx->f8.fl = MUL_S(ctx->f4.fl, ctx->f10.fl);
    // 0x80805E0C: swc1        $f8, 0x64($sp)
    MEM_W(0X64, ctx->r29) = ctx->f8.u32l;
    // 0x80805E10: lwc1        $f6, 0x24($s0)
    ctx->f6.u32l = MEM_W(ctx->r16, 0X24);
    // 0x80805E14: mul.s       $f4, $f0, $f6
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 6);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f6.fl); 
    ctx->f4.fl = MUL_S(ctx->f0.fl, ctx->f6.fl);
    // 0x80805E18: nop

    // 0x80805E1C: mul.s       $f10, $f16, $f4
    CHECK_FR(ctx, 10);
    CHECK_FR(ctx, 16);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f16.fl); NAN_CHECK(ctx->f4.fl); 
    ctx->f10.fl = MUL_S(ctx->f16.fl, ctx->f4.fl);
    // 0x80805E20: swc1        $f10, 0x68($sp)
    MEM_W(0X68, ctx->r29) = ctx->f10.u32l;
    // 0x80805E24: lwc1        $f6, 0x8($s0)
    ctx->f6.u32l = MEM_W(ctx->r16, 0X8);
    // 0x80805E28: add.s       $f16, $f18, $f6
    CHECK_FR(ctx, 16);
    CHECK_FR(ctx, 18);
    CHECK_FR(ctx, 6);
    NAN_CHECK(ctx->f18.fl); NAN_CHECK(ctx->f6.fl); 
    ctx->f16.fl = ctx->f18.fl + ctx->f6.fl;
    // 0x80805E2C: swc1        $f16, 0x60($sp)
    MEM_W(0X60, ctx->r29) = ctx->f16.u32l;
    // 0x80805E30: lwc1        $f4, 0xC($s0)
    ctx->f4.u32l = MEM_W(ctx->r16, 0XC);
    // 0x80805E34: mfc1        $a1, $f16
    ctx->r5 = (int32_t)ctx->f16.u32l;
    // 0x80805E38: add.s       $f18, $f8, $f4
    CHECK_FR(ctx, 18);
    CHECK_FR(ctx, 8);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f8.fl); NAN_CHECK(ctx->f4.fl); 
    ctx->f18.fl = ctx->f8.fl + ctx->f4.fl;
    // 0x80805E3C: swc1        $f18, 0x64($sp)
    MEM_W(0X64, ctx->r29) = ctx->f18.u32l;
    // 0x80805E40: lwc1        $f6, 0x10($s0)
    ctx->f6.u32l = MEM_W(ctx->r16, 0X10);
    // 0x80805E44: mfc1        $a2, $f18
    ctx->r6 = (int32_t)ctx->f18.u32l;
    // 0x80805E48: add.s       $f8, $f10, $f6
    CHECK_FR(ctx, 8);
    CHECK_FR(ctx, 10);
    CHECK_FR(ctx, 6);
    NAN_CHECK(ctx->f10.fl); NAN_CHECK(ctx->f6.fl); 
    ctx->f8.fl = ctx->f10.fl + ctx->f6.fl;
    // 0x80805E4C: swc1        $f8, 0x68($sp)
    MEM_W(0X68, ctx->r29) = ctx->f8.u32l;
    // 0x80805E50: lwc1        $f4, 0x6C($s1)
    ctx->f4.u32l = MEM_W(ctx->r17, 0X6C);
    // 0x80805E54: mfc1        $a3, $f8
    ctx->r7 = (int32_t)ctx->f8.u32l;
    // 0x80805E58: swc1        $f4, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->f4.u32l;
    // 0x80805E5C: lwc1        $f10, 0x70($s1)
    ctx->f10.u32l = MEM_W(ctx->r17, 0X70);
    // 0x80805E60: swc1        $f10, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->f10.u32l;
    // 0x80805E64: lwc1        $f6, 0x74($s1)
    ctx->f6.u32l = MEM_W(ctx->r17, 0X74);
    // 0x80805E68: jal         0x80000000
    // 0x80805E6C: swc1        $f6, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->f6.u32l;
    func_8002A458_2B058(rdram, ctx);
        goto after_7;
    // 0x80805E6C: swc1        $f6, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->f6.u32l;
    after_7:
    // 0x80805E70: lh          $t4, 0xA4($sp)
    ctx->r12 = MEM_H(ctx->r29, 0XA4);
    // 0x80805E74: addiu       $at, $zero, 0x7FFF
    ctx->r1 = ADD32(0, 0X7FFF);
    // 0x80805E78: lwc1        $f18, 0x84($sp)
    ctx->f18.u32l = MEM_W(ctx->r29, 0X84);
    // 0x80805E7C: bne         $t4, $at, L_80805EC0
    if (ctx->r12 != ctx->r1) {
        // 0x80805E80: or          $a0, $s0, $zero
        ctx->r4 = ctx->r16 | 0;
            goto L_80805EC0;
    }
    // 0x80805E80: or          $a0, $s0, $zero
    ctx->r4 = ctx->r16 | 0;
    // 0x80805E84: lwc1        $f16, 0x8($s0)
    ctx->f16.u32l = MEM_W(ctx->r16, 0X8);
    // 0x80805E88: lwc1        $f4, 0xC($s0)
    ctx->f4.u32l = MEM_W(ctx->r16, 0XC);
    // 0x80805E8C: add.s       $f8, $f16, $f18
    CHECK_FR(ctx, 8);
    CHECK_FR(ctx, 16);
    CHECK_FR(ctx, 18);
    NAN_CHECK(ctx->f16.fl); NAN_CHECK(ctx->f18.fl); 
    ctx->f8.fl = ctx->f16.fl + ctx->f18.fl;
    // 0x80805E90: lwc1        $f16, 0x10($s0)
    ctx->f16.u32l = MEM_W(ctx->r16, 0X10);
    // 0x80805E94: swc1        $f8, 0x8($s0)
    MEM_W(0X8, ctx->r16) = ctx->f8.u32l;
    // 0x80805E98: lwc1        $f10, 0x88($sp)
    ctx->f10.u32l = MEM_W(ctx->r29, 0X88);
    // 0x80805E9C: add.s       $f6, $f4, $f10
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 10);
    NAN_CHECK(ctx->f4.fl); NAN_CHECK(ctx->f10.fl); 
    ctx->f6.fl = ctx->f4.fl + ctx->f10.fl;
    // 0x80805EA0: swc1        $f6, 0xC($s0)
    MEM_W(0XC, ctx->r16) = ctx->f6.u32l;
    // 0x80805EA4: lwc1        $f18, 0x8C($sp)
    ctx->f18.u32l = MEM_W(ctx->r29, 0X8C);
    // 0x80805EA8: add.s       $f8, $f16, $f18
    CHECK_FR(ctx, 8);
    CHECK_FR(ctx, 16);
    CHECK_FR(ctx, 18);
    NAN_CHECK(ctx->f16.fl); NAN_CHECK(ctx->f18.fl); 
    ctx->f8.fl = ctx->f16.fl + ctx->f18.fl;
    // 0x80805EAC: swc1        $f8, 0x10($s0)
    MEM_W(0X10, ctx->r16) = ctx->f8.u32l;
    // 0x80805EB0: lbu         $t5, 0x60($s1)
    ctx->r13 = MEM_BU(ctx->r17, 0X60);
    // 0x80805EB4: addiu       $t6, $t5, 0x1
    ctx->r14 = ADD32(ctx->r13, 0X1);
    // 0x80805EB8: b           L_8080609C
    // 0x80805EBC: sb          $t6, 0x60($s1)
    MEM_B(0X60, ctx->r17) = ctx->r14;
        goto L_8080609C;
    // 0x80805EBC: sb          $t6, 0x60($s1)
    MEM_B(0X60, ctx->r17) = ctx->r14;
L_80805EC0:
    // 0x80805EC0: jal         0x80000000
    // 0x80805EC4: lw          $a1, 0xCC($sp)
    ctx->r5 = MEM_W(ctx->r29, 0XCC);
    func_801EE160_5AA070(rdram, ctx);
        goto after_8;
    // 0x80805EC4: lw          $a1, 0xCC($sp)
    ctx->r5 = MEM_W(ctx->r29, 0XCC);
    after_8:
    // 0x80805EC8: b           L_808060A0
    // 0x80805ECC: lw          $ra, 0x3C($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X3C);
        goto L_808060A0;
    // 0x80805ECC: lw          $ra, 0x3C($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X3C);
L_80805ED0:
    // 0x80805ED0: lui         $t7, 0x8020
    ctx->r15 = S32(0X8020 << 16);
    // 0x80805ED4: lw          $t7, -0x39D8($t7)
    ctx->r15 = MEM_W(ctx->r15, -0X39D8);
    // 0x80805ED8: addiu       $a0, $zero, 0x104
    ctx->r4 = ADD32(0, 0X104);
    // 0x80805EDC: or          $a2, $s0, $zero
    ctx->r6 = ctx->r16 | 0;
    // 0x80805EE0: lui         $a3, 0x43FA
    ctx->r7 = S32(0X43FA << 16);
    // 0x80805EE4: lui         $a1, 0x8021
    ctx->r5 = S32(0X8021 << 16);
    // 0x80805EE8: jal         0x80000000
    // 0x80805EEC: addiu       $a1, $a1, -0x3410
    ctx->r5 = ADD32(ctx->r5, -0X3410);
    func_8000F420_10020(rdram, ctx);
        goto after_9;
    // 0x80805EEC: addiu       $a1, $a1, -0x3410
    ctx->r5 = ADD32(ctx->r5, -0X3410);
    after_9:
    // 0x80805EF0: jal         0x80000000
    // 0x80805EF4: or          $a0, $s1, $zero
    ctx->r4 = ctx->r17 | 0;
    func_801EC414_5A8324(rdram, ctx);
        goto after_10;
    // 0x80805EF4: or          $a0, $s1, $zero
    ctx->r4 = ctx->r17 | 0;
    after_10:
    // 0x80805EF8: lw          $t9, 0xCC($sp)
    ctx->r25 = MEM_W(ctx->r29, 0XCC);
    // 0x80805EFC: addiu       $t8, $zero, 0x1
    ctx->r24 = ADD32(0, 0X1);
    // 0x80805F00: mtc1        $zero, $f4
    ctx->f4.u32l = 0;
    // 0x80805F04: sb          $t8, 0x64($t9)
    MEM_B(0X64, ctx->r25) = ctx->r24;
    // 0x80805F08: lbu         $t2, 0x60($s1)
    ctx->r10 = MEM_BU(ctx->r17, 0X60);
    // 0x80805F0C: addiu       $t1, $zero, 0x64
    ctx->r9 = ADD32(0, 0X64);
    // 0x80805F10: sh          $t1, 0x4E($s1)
    MEM_H(0X4E, ctx->r17) = ctx->r9;
    // 0x80805F14: addiu       $t3, $t2, 0x1
    ctx->r11 = ADD32(ctx->r10, 0X1);
    // 0x80805F18: sb          $t3, 0x60($s1)
    MEM_B(0X60, ctx->r17) = ctx->r11;
    // 0x80805F1C: b           L_8080609C
    // 0x80805F20: swc1        $f4, 0x9C($s1)
    MEM_W(0X9C, ctx->r17) = ctx->f4.u32l;
        goto L_8080609C;
    // 0x80805F20: swc1        $f4, 0x9C($s1)
    MEM_W(0X9C, ctx->r17) = ctx->f4.u32l;
L_80805F24:
    // 0x80805F24: lui         $at, 0x8021
    ctx->r1 = S32(0X8021 << 16);
    // 0x80805F28: lwc1        $f14, -0x4588($at)
    ctx->f14.u32l = MEM_W(ctx->r1, -0X4588);
    // 0x80805F2C: lui         $at, 0x8021
    ctx->r1 = S32(0X8021 << 16);
    // 0x80805F30: lwc1        $f6, -0x4584($at)
    ctx->f6.u32l = MEM_W(ctx->r1, -0X4584);
    // 0x80805F34: lwc1        $f10, 0x9C($s1)
    ctx->f10.u32l = MEM_W(ctx->r17, 0X9C);
    // 0x80805F38: lui         $at, 0x8021
    ctx->r1 = S32(0X8021 << 16);
    // 0x80805F3C: addiu       $s2, $s1, 0xA0
    ctx->r18 = ADD32(ctx->r17, 0XA0);
    // 0x80805F40: add.s       $f16, $f10, $f6
    CHECK_FR(ctx, 16);
    CHECK_FR(ctx, 10);
    CHECK_FR(ctx, 6);
    NAN_CHECK(ctx->f10.fl); NAN_CHECK(ctx->f6.fl); 
    ctx->f16.fl = ctx->f10.fl + ctx->f6.fl;
    // 0x80805F44: swc1        $f16, 0x9C($s1)
    MEM_W(0X9C, ctx->r17) = ctx->f16.u32l;
    // 0x80805F48: lwc1        $f2, 0x9C($s1)
    ctx->f2.u32l = MEM_W(ctx->r17, 0X9C);
    // 0x80805F4C: lwc1        $f8, -0x4580($at)
    ctx->f8.u32l = MEM_W(ctx->r1, -0X4580);
    // 0x80805F50: lwc1        $f18, 0x1C($s0)
    ctx->f18.u32l = MEM_W(ctx->r16, 0X1C);
    // 0x80805F54: mul.s       $f12, $f2, $f2
    CHECK_FR(ctx, 12);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f12.fl = MUL_S(ctx->f2.fl, ctx->f2.fl);
    // 0x80805F58: nop

    // 0x80805F5C: mul.s       $f4, $f8, $f12
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 8);
    CHECK_FR(ctx, 12);
    NAN_CHECK(ctx->f8.fl); NAN_CHECK(ctx->f12.fl); 
    ctx->f4.fl = MUL_S(ctx->f8.fl, ctx->f12.fl);
    // 0x80805F60: add.s       $f10, $f18, $f4
    CHECK_FR(ctx, 10);
    CHECK_FR(ctx, 18);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f18.fl); NAN_CHECK(ctx->f4.fl); 
    ctx->f10.fl = ctx->f18.fl + ctx->f4.fl;
    // 0x80805F64: swc1        $f10, 0x1C($s0)
    MEM_W(0X1C, ctx->r16) = ctx->f10.u32l;
    // 0x80805F68: lwc1        $f0, 0x1C($s0)
    ctx->f0.u32l = MEM_W(ctx->r16, 0X1C);
    // 0x80805F6C: c.lt.s      $f14, $f0
    CHECK_FR(ctx, 14);
    CHECK_FR(ctx, 0);
    c1cs = ctx->f14.fl < ctx->f0.fl;
    // 0x80805F70: nop

    // 0x80805F74: bc1f        L_80805F90
    if (!c1cs) {
        // 0x80805F78: nop
    
            goto L_80805F90;
    }
    // 0x80805F78: nop

    // 0x80805F7C: swc1        $f14, 0x1C($s0)
    MEM_W(0X1C, ctx->r16) = ctx->f14.u32l;
    // 0x80805F80: lbu         $t4, 0x60($s1)
    ctx->r12 = MEM_BU(ctx->r17, 0X60);
    // 0x80805F84: addiu       $t5, $t4, 0x1
    ctx->r13 = ADD32(ctx->r12, 0X1);
    // 0x80805F88: sb          $t5, 0x60($s1)
    MEM_B(0X60, ctx->r17) = ctx->r13;
    // 0x80805F8C: lwc1        $f0, 0x1C($s0)
    ctx->f0.u32l = MEM_W(ctx->r16, 0X1C);
L_80805F90:
    // 0x80805F90: lw          $v0, 0x0($s0)
    ctx->r2 = MEM_W(ctx->r16, 0X0);
    // 0x80805F94: swc1        $f0, 0x24($s0)
    MEM_W(0X24, ctx->r16) = ctx->f0.u32l;
    // 0x80805F98: swc1        $f0, 0x20($s0)
    MEM_W(0X20, ctx->r16) = ctx->f0.u32l;
    // 0x80805F9C: swc1        $f0, 0x1C($v0)
    MEM_W(0X1C, ctx->r2) = ctx->f0.u32l;
    // 0x80805FA0: swc1        $f0, 0x20($v0)
    MEM_W(0X20, ctx->r2) = ctx->f0.u32l;
    // 0x80805FA4: swc1        $f0, 0x24($v0)
    MEM_W(0X24, ctx->r2) = ctx->f0.u32l;
    // 0x80805FA8: sw          $zero, 0x14($sp)
    MEM_W(0X14, ctx->r29) = 0;
    // 0x80805FAC: sw          $zero, 0x10($sp)
    MEM_W(0X10, ctx->r29) = 0;
    // 0x80805FB0: lbu         $t6, 0x1($s2)
    ctx->r14 = MEM_BU(ctx->r18, 0X1);
    // 0x80805FB4: lui         $a2, 0x8020
    ctx->r6 = S32(0X8020 << 16);
    // 0x80805FB8: addiu       $a2, $a2, 0x49C0
    ctx->r6 = ADD32(ctx->r6, 0X49C0);
    // 0x80805FBC: sw          $t6, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r14;
    // 0x80805FC0: lbu         $t7, 0x2($s2)
    ctx->r15 = MEM_BU(ctx->r18, 0X2);
    // 0x80805FC4: or          $a0, $zero, $zero
    ctx->r4 = 0 | 0;
    // 0x80805FC8: addiu       $a1, $s1, 0xA8
    ctx->r5 = ADD32(ctx->r17, 0XA8);
    // 0x80805FCC: sw          $t7, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->r15;
    // 0x80805FD0: lbu         $t8, 0x3($s2)
    ctx->r24 = MEM_BU(ctx->r18, 0X3);
    // 0x80805FD4: or          $a3, $zero, $zero
    ctx->r7 = 0 | 0;
    // 0x80805FD8: sw          $t8, 0x20($sp)
    MEM_W(0X20, ctx->r29) = ctx->r24;
    // 0x80805FDC: lbu         $t9, 0x0($s2)
    ctx->r25 = MEM_BU(ctx->r18, 0X0);
    // 0x80805FE0: jal         0x80000000
    // 0x80805FE4: sw          $t9, 0x24($sp)
    MEM_W(0X24, ctx->r29) = ctx->r25;
    func_801DC554_598464(rdram, ctx);
        goto after_11;
    // 0x80805FE4: sw          $t9, 0x24($sp)
    MEM_W(0X24, ctx->r29) = ctx->r25;
    after_11:
    // 0x80805FE8: b           L_808060A0
    // 0x80805FEC: lw          $ra, 0x3C($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X3C);
        goto L_808060A0;
    // 0x80805FEC: lw          $ra, 0x3C($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X3C);
L_80805FF0:
    // 0x80805FF0: addiu       $s2, $s1, 0xA0
    ctx->r18 = ADD32(ctx->r17, 0XA0);
    // 0x80805FF4: or          $a0, $s2, $zero
    ctx->r4 = ctx->r18 | 0;
    // 0x80805FF8: addiu       $a1, $zero, 0x18
    ctx->r5 = ADD32(0, 0X18);
    // 0x80805FFC: jal         0x80000000
    // 0x80806000: or          $a2, $zero, $zero
    ctx->r6 = 0 | 0;
    func_801EE330_5AA240(rdram, ctx);
        goto after_12;
    // 0x80806000: or          $a2, $zero, $zero
    ctx->r6 = 0 | 0;
    after_12:
    // 0x80806004: beq         $v0, $zero, L_8080601C
    if (ctx->r2 == 0) {
        // 0x80806008: lui         $at, 0x8021
        ctx->r1 = S32(0X8021 << 16);
            goto L_8080601C;
    }
    // 0x80806008: lui         $at, 0x8021
    ctx->r1 = S32(0X8021 << 16);
    // 0x8080600C: addiu       $t1, $zero, 0x1
    ctx->r9 = ADD32(0, 0X1);
    // 0x80806010: sb          $t1, 0x65($s1)
    MEM_B(0X65, ctx->r17) = ctx->r9;
    // 0x80806014: b           L_80806060
    // 0x80806018: lbu         $t0, 0x1($s2)
    ctx->r8 = MEM_BU(ctx->r18, 0X1);
        goto L_80806060;
    // 0x80806018: lbu         $t0, 0x1($s2)
    ctx->r8 = MEM_BU(ctx->r18, 0X1);
L_8080601C:
    // 0x8080601C: lwc1        $f6, 0x1C($s0)
    ctx->f6.u32l = MEM_W(ctx->r16, 0X1C);
    // 0x80806020: lwc1        $f16, -0x457C($at)
    ctx->f16.u32l = MEM_W(ctx->r1, -0X457C);
    // 0x80806024: lw          $v0, 0x0($s0)
    ctx->r2 = MEM_W(ctx->r16, 0X0);
    // 0x80806028: add.s       $f8, $f6, $f16
    CHECK_FR(ctx, 8);
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 16);
    NAN_CHECK(ctx->f6.fl); NAN_CHECK(ctx->f16.fl); 
    ctx->f8.fl = ctx->f6.fl + ctx->f16.fl;
    // 0x8080602C: swc1        $f8, 0x1C($s0)
    MEM_W(0X1C, ctx->r16) = ctx->f8.u32l;
    // 0x80806030: lwc1        $f2, 0x1C($s0)
    ctx->f2.u32l = MEM_W(ctx->r16, 0X1C);
    // 0x80806034: swc1        $f2, 0x24($s0)
    MEM_W(0X24, ctx->r16) = ctx->f2.u32l;
    // 0x80806038: swc1        $f2, 0x20($s0)
    MEM_W(0X20, ctx->r16) = ctx->f2.u32l;
    // 0x8080603C: swc1        $f2, 0x1C($v0)
    MEM_W(0X1C, ctx->r2) = ctx->f2.u32l;
    // 0x80806040: swc1        $f2, 0x20($v0)
    MEM_W(0X20, ctx->r2) = ctx->f2.u32l;
    // 0x80806044: swc1        $f2, 0x24($v0)
    MEM_W(0X24, ctx->r2) = ctx->f2.u32l;
    // 0x80806048: lbu         $t2, 0x1($s2)
    ctx->r10 = MEM_BU(ctx->r18, 0X1);
    // 0x8080604C: addiu       $t3, $t2, -0xC
    ctx->r11 = ADD32(ctx->r10, -0XC);
    // 0x80806050: andi        $t0, $t3, 0xFF
    ctx->r8 = ctx->r11 & 0XFF;
    // 0x80806054: sb          $t0, 0x3($s2)
    MEM_B(0X3, ctx->r18) = ctx->r8;
    // 0x80806058: sb          $t0, 0x2($s2)
    MEM_B(0X2, ctx->r18) = ctx->r8;
    // 0x8080605C: sb          $t3, 0x1($s2)
    MEM_B(0X1, ctx->r18) = ctx->r11;
L_80806060:
    // 0x80806060: sw          $zero, 0x10($sp)
    MEM_W(0X10, ctx->r29) = 0;
    // 0x80806064: sw          $zero, 0x14($sp)
    MEM_W(0X14, ctx->r29) = 0;
    // 0x80806068: sw          $t0, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r8;
    // 0x8080606C: lbu         $t4, 0x2($s2)
    ctx->r12 = MEM_BU(ctx->r18, 0X2);
    // 0x80806070: lui         $a2, 0x8020
    ctx->r6 = S32(0X8020 << 16);
    // 0x80806074: addiu       $a2, $a2, 0x49C0
    ctx->r6 = ADD32(ctx->r6, 0X49C0);
    // 0x80806078: sw          $t4, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->r12;
    // 0x8080607C: lbu         $t5, 0x3($s2)
    ctx->r13 = MEM_BU(ctx->r18, 0X3);
    // 0x80806080: or          $a0, $zero, $zero
    ctx->r4 = 0 | 0;
    // 0x80806084: addiu       $a1, $s1, 0xA8
    ctx->r5 = ADD32(ctx->r17, 0XA8);
    // 0x80806088: sw          $t5, 0x20($sp)
    MEM_W(0X20, ctx->r29) = ctx->r13;
    // 0x8080608C: lbu         $t6, 0x0($s2)
    ctx->r14 = MEM_BU(ctx->r18, 0X0);
    // 0x80806090: or          $a3, $zero, $zero
    ctx->r7 = 0 | 0;
    // 0x80806094: jal         0x80000000
    // 0x80806098: sw          $t6, 0x24($sp)
    MEM_W(0X24, ctx->r29) = ctx->r14;
    func_801DC554_598464(rdram, ctx);
        goto after_13;
    // 0x80806098: sw          $t6, 0x24($sp)
    MEM_W(0X24, ctx->r29) = ctx->r14;
    after_13:
L_8080609C:
    // 0x8080609C: lw          $ra, 0x3C($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X3C);
L_808060A0:
    // 0x808060A0: lw          $s0, 0x30($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X30);
    // 0x808060A4: lw          $s1, 0x34($sp)
    ctx->r17 = MEM_W(ctx->r29, 0X34);
    // 0x808060A8: lw          $s2, 0x38($sp)
    ctx->r18 = MEM_W(ctx->r29, 0X38);
    // 0x808060AC: jr          $ra
    // 0x808060B0: addiu       $sp, $sp, 0xE0
    ctx->r29 = ADD32(ctx->r29, 0XE0);
    return;
    // 0x808060B0: addiu       $sp, $sp, 0xE0
    ctx->r29 = ADD32(ctx->r29, 0XE0);
;}
