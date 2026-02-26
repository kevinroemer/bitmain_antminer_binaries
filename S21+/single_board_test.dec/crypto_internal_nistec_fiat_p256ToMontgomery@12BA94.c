// crypto/internal/nistec/fiat.p256ToMontgomery
void __gostk crypto_internal_nistec_fiat_p256ToMontgomery(
        crypto_internal_nistec_fiat_p256MontgomeryDomainFieldElement *out1,
        crypto_internal_nistec_fiat_p256NonMontgomeryDomainFieldElement *arg1)
{
  int v2; // r10
  int v3; // r1
  int v4; // r7
  int v5; // r8
  unsigned int v6; // r12
  unsigned int v7; // r4
  int v8; // lr
  uint64 v9; // r0
  bool v10; // cf
  unsigned int v11; // r4
  unsigned int v12; // r7
  unsigned int v13; // r9
  int v14; // r9
  unsigned __int64 v15; // krB0_8
  unsigned int v16; // r4
  int v17; // lr
  uint64 v18; // r0
  unsigned int v19; // r4
  unsigned int v20; // r7
  unsigned int v21; // r9
  uint64 v22; // krC0_8
  unsigned int v23; // r9
  unsigned __int64 v24; // krD0_8
  unsigned int v25; // r4
  int v26; // lr
  uint64 v27; // r0
  unsigned int v28; // r4
  unsigned int v29; // r7
  uint64 v30; // krE0_8
  unsigned int v31; // r9
  uint64 v32; // krE8_8
  unsigned int v33; // r4
  unsigned int v34; // r3
  unsigned __int64 v35; // r4
  uint64 v36; // kr100_8
  int v37; // r2
  unsigned int v38; // r8
  uint64 v39; // r0
  unsigned __int64 v40; // kr110_8
  uint64 v41; // kr118_8
  uint64 v42; // kr120_8
  unsigned __int64 v43; // kr128_8
  uint64 v44; // kr130_8
  int v45; // r9
  retval_A9E20 v46; // [sp+14h] [bp-2E0h]
  retval_A9E20 v47; // [sp+14h] [bp-2E0h]
  retval_A9E20 v48; // [sp+14h] [bp-2E0h]
  retval_A9E20 v49; // [sp+14h] [bp-2E0h]
  retval_A9E20 v50; // [sp+14h] [bp-2E0h]
  retval_A9E20 v51; // [sp+14h] [bp-2E0h]
  retval_A9E20 v52; // [sp+14h] [bp-2E0h]
  retval_A9E20 v53; // [sp+14h] [bp-2E0h]
  retval_A9E20 v54; // [sp+14h] [bp-2E0h]
  retval_A9E20 v55; // [sp+14h] [bp-2E0h]
  retval_A9E20 v56; // [sp+14h] [bp-2E0h]
  retval_A9E20 v57; // [sp+14h] [bp-2E0h]
  retval_A9E20 v58; // [sp+14h] [bp-2E0h]
  retval_A9E20 v59; // [sp+14h] [bp-2E0h]
  retval_A9E20 v60; // [sp+14h] [bp-2E0h]
  retval_A9E20 v61; // [sp+14h] [bp-2E0h]
  retval_A9E20 v62; // [sp+14h] [bp-2E0h]
  uint64 x99_low4; // [sp+24h] [bp-2D0h]
  unsigned int x97_low4; // [sp+2Ch] [bp-2C8h]
  uint64 x9_low4; // [sp+30h] [bp-2C4h]
  unsigned int x89_low4; // [sp+38h] [bp-2BCh]
  unsigned int x87_low4; // [sp+3Ch] [bp-2B8h]
  uint64 x84_low4; // [sp+40h] [bp-2B4h]
  uint64 x80_low4; // [sp+5Ch] [bp-298h]
  uint64 x8_low4; // [sp+64h] [bp-290h]
  uint64 x79_low4; // [sp+6Ch] [bp-288h]
  unsigned int x75_low4; // [sp+84h] [bp-270h]
  unsigned int x71_low4; // [sp+8Ch] [bp-268h]
  uint64 x7_low4; // [sp+90h] [bp-264h]
  uint64 x60_low4; // [sp+B8h] [bp-23Ch]
  uint64 x6_low4; // [sp+C0h] [bp-234h]
  uint64 x59_low4; // [sp+C8h] [bp-22Ch]
  unsigned int x57_low4; // [sp+D0h] [bp-224h]
  uint64 x5_low4; // [sp+D4h] [bp-220h]
  unsigned int x49_low4; // [sp+DCh] [bp-218h]
  unsigned int x47_low4; // [sp+E0h] [bp-214h]
  uint64 x44_low4; // [sp+E4h] [bp-210h]
  uint64 x40_low4; // [sp+100h] [bp-1F4h]
  uint64 x; // [sp+108h] [bp-1ECh]
  uint64 x39_low4; // [sp+110h] [bp-1E4h]
  unsigned int x35_low4; // [sp+128h] [bp-1CCh]
  unsigned int x33_low4; // [sp+12Ch] [bp-1C8h]
  unsigned int x31_low4; // [sp+130h] [bp-1C4h]
  uint64 x3_low4; // [sp+134h] [bp-1C0h]
  uint64 x20_low4; // [sp+15Ch] [bp-198h]
  uint64 x2_low4; // [sp+164h] [bp-190h]
  uint64 x19_low4; // [sp+16Ch] [bp-188h]
  unsigned int x133; // [sp+1D4h] [bp-120h]
  unsigned int x129_low4; // [sp+1D8h] [bp-11Ch]
  unsigned int x127_low4; // [sp+1DCh] [bp-118h]
  uint64 x120_low4; // [sp+1FCh] [bp-F8h]
  uint64 x12_low4; // [sp+204h] [bp-F0h]
  uint64 x119_low4; // [sp+20Ch] [bp-E8h]
  unsigned int x115_low4; // [sp+224h] [bp-D0h]
  unsigned int x113_low4; // [sp+228h] [bp-CCh]
  unsigned int x111_low4; // [sp+22Ch] [bp-C8h]
  uint64 x11_low4; // [sp+230h] [bp-C4h]
  uint64 x100_low4; // [sp+258h] [bp-9Ch]
  uint64 x10_low4; // [sp+260h] [bp-94h]
  uint64 x1_low4; // [sp+268h] [bp-8Ch]
  unsigned int v106; // [sp+274h] [bp-80h]
  unsigned int v107; // [sp+278h] [bp-7Ch]
  unsigned int v108; // [sp+27Ch] [bp-78h]
  unsigned int v109; // [sp+294h] [bp-60h]
  int v110; // [sp+29Ch] [bp-58h]
  int v111; // [sp+29Ch] [bp-58h]
  int v112; // [sp+29Ch] [bp-58h]
  int v113; // [sp+2A0h] [bp-54h]
  int v114; // [sp+2A0h] [bp-54h]
  int v115; // [sp+2A0h] [bp-54h]
  int v116; // [sp+2A4h] [bp-50h]
  int v117; // [sp+2A8h] [bp-4Ch]
  unsigned int v118; // [sp+2A8h] [bp-4Ch]
  int v119; // [sp+2A8h] [bp-4Ch]
  unsigned int v120; // [sp+2A8h] [bp-4Ch]
  int v121; // [sp+2A8h] [bp-4Ch]
  int v122; // [sp+2A8h] [bp-4Ch]
  int v123; // [sp+2ACh] [bp-48h]
  unsigned int v124; // [sp+2ACh] [bp-48h]
  unsigned int v125; // [sp+2ACh] [bp-48h]
  unsigned int v126; // [sp+2ACh] [bp-48h]
  unsigned int v127; // [sp+2ACh] [bp-48h]
  unsigned int v128; // [sp+2ACh] [bp-48h]
  int v129; // [sp+2ACh] [bp-48h]
  unsigned int v130; // [sp+2B0h] [bp-44h]
  unsigned int v131; // [sp+2B0h] [bp-44h]
  unsigned int v132; // [sp+2B0h] [bp-44h]
  int v133; // [sp+2B0h] [bp-44h]
  int v134; // [sp+2B8h] [bp-3Ch]
  int v135; // [sp+2B8h] [bp-3Ch]
  int v136; // [sp+2BCh] [bp-38h]
  int v137; // [sp+2BCh] [bp-38h]
  int v138; // [sp+2C0h] [bp-34h]
  int v139; // [sp+2C0h] [bp-34h]
  unsigned int v140; // [sp+2C4h] [bp-30h]
  int v141; // [sp+2CCh] [bp-28h]
  int v142; // [sp+2D0h] [bp-24h]
  int v143; // [sp+2D4h] [bp-20h]
  int v144; // [sp+2D4h] [bp-20h]
  int v145; // [sp+2D4h] [bp-20h]
  int v146; // [sp+2D4h] [bp-20h]
  int v147; // [sp+2D4h] [bp-20h]
  int v148; // [sp+2D4h] [bp-20h]
  int v149; // [sp+2D8h] [bp-1Ch]
  int v150; // [sp+2D8h] [bp-1Ch]
  unsigned int v151; // [sp+2D8h] [bp-1Ch]
  int v152; // [sp+2D8h] [bp-1Ch]
  unsigned int v153; // [sp+2D8h] [bp-1Ch]
  int v154; // [sp+2D8h] [bp-1Ch]
  int v155; // [sp+2E4h] [bp-10h]
  int v156; // [sp+2E4h] [bp-10h]
  int v157; // [sp+2E4h] [bp-10h]
  int v158; // [sp+2E4h] [bp-10h]
  int v159; // [sp+2E4h] [bp-10h]
  int v160; // [sp+2E8h] [bp-Ch]
  int v161; // [sp+2E8h] [bp-Ch]
  int v162; // [sp+2E8h] [bp-Ch]
  int v163; // [sp+2ECh] [bp-8h]
  int v164; // [sp+2ECh] [bp-8h]
  int v165; // [sp+2ECh] [bp-8h]
  int v166; // [sp+2ECh] [bp-8h]
  int v167; // [sp+2F0h] [bp-4h]
  int v168; // [sp+2F0h] [bp-4h]
  unsigned int v169; // [sp+2F0h] [bp-4h]
  int v170; // [sp+2F0h] [bp-4h]
  unsigned int v171; // [sp+2F0h] [bp-4h]
  int v172; // [sp+2F0h] [bp-4h]
  unsigned int v173; // [sp+2F0h] [bp-4h]
  retval_A9E20 x82_low4; // 0:^4C.16
  retval_A9E20 x78_low4; // 0:^74.16
  retval_A9E20 x64_low4; // 0:^98.16
  retval_A9E20 x62_low4; // 0:^A8.16
  retval_A9E20 x42_low4; // 0:^F0.16
  retval_A9E20 x38_low4; // 0:^118.16
  retval_A9E20 x24_low4; // 0:^13C.16
  retval_A9E20 x22_low4; // 0:^14C.16
  retval_A9E20 x142_low4; // 0:^1AC.16
  retval_A9E20 x140_low4; // 0:^1BC.16
  retval_A9E20 x122_low4; // 0:^1EC.16
  retval_A9E20 x118_low4; // 0:^214.16
  retval_A9E20 x104_low4; // 0:^238.16
  retval_A9E20 x102_low4; // 0:^248.16

  v3 = *(_DWORD *)(v2 + 8);
  x1_low4 = (*arg1)[1];
  x2_low4 = (*arg1)[2];
  x3_low4 = (*arg1)[3];
  x = (*arg1)[0];
  v46 = math_bits_Mul64((*arg1)[0], 21474836477uLL);
  x6_low4 = v46.hi;
  x5_low4 = v46.lo;
  v47 = math_bits_Mul64(x, -2uLL);
  x8_low4 = v47.hi;
  x7_low4 = v47.lo;
  v48 = math_bits_Mul64(x, -17179869185uLL);
  x10_low4 = v48.hi;
  x9_low4 = v48.lo;
  v49 = math_bits_Mul64(x, 3u);
  x11_low4 = v49.lo;
  x12_low4 = v49.hi;
  v167 = HIDWORD(v49.hi) & HIDWORD(x9_low4);
  v163 = HIDWORD(v49.hi) | HIDWORD(x9_low4);
  v50 = math_bits_Mul64(v49.lo, -4294967295uLL);
  x20_low4 = v50.hi;
  x19_low4 = v50.lo;
  x22_low4 = math_bits_Mul64(x11_low4, 4294967295u);
  v51 = math_bits_Mul64(x11_low4, -1uLL);
  x24_low4 = v51;
  v149 = HIDWORD(v51.hi) & HIDWORD(x22_low4.lo);
  v143 = HIDWORD(v51.hi) | HIDWORD(x22_low4.lo);
  v142 = HIDWORD(v51.lo) & HIDWORD(x11_low4);
  v141 = HIDWORD(v51.lo) | HIDWORD(x11_low4);
  x38_low4 = math_bits_Mul64(x1_low4, 21474836477uLL);
  v52 = math_bits_Mul64(x1_low4, -2uLL);
  x40_low4 = v52.hi;
  x39_low4 = v52.lo;
  x42_low4 = math_bits_Mul64(x1_low4, -17179869185uLL);
  v53 = math_bits_Mul64(x1_low4, 3u);
  x44_low4 = v53.hi;
  v5 = (x10_low4 + x7_low4 + ((v167 | v163 & (unsigned int)~((x12_low4 + x9_low4) >> 32)) >> 31)) >> 32;
  v4 = x10_low4 + x7_low4 + ((v167 | v163 & (unsigned int)~((x12_low4 + x9_low4) >> 32)) >> 31);
  v123 = (x8_low4
        + x5_low4
        + ((HIDWORD(x10_low4) & HIDWORD(x7_low4) | (HIDWORD(x10_low4) | HIDWORD(x7_low4)) & (unsigned int)~v5) >> 31)) >> 32;
  v168 = HIDWORD(x19_low4) & v123;
  v164 = HIDWORD(x19_low4) | v123;
  v108 = x6_low4
       + ((HIDWORD(x8_low4) & HIDWORD(x5_low4) | (HIDWORD(x8_low4) | HIDWORD(x5_low4)) & (unsigned int)~v123) >> 31);
  v6 = (x6_low4
      + ((HIDWORD(x8_low4) & HIDWORD(x5_low4) | (HIDWORD(x8_low4) | HIDWORD(x5_low4)) & (unsigned int)~v123) >> 31)) >> 32;
  v8 = (x22_low4.hi + ((v149 | v143 & (unsigned int)~((x24_low4.hi + x22_low4.lo) >> 32)) >> 31)) >> 32;
  v7 = LODWORD(x22_low4.hi) + ((v149 | v143 & (unsigned int)~((x24_low4.hi + x22_low4.lo) >> 32)) >> 31);
  v9 = x24_low4.hi
     + x22_low4.lo
     + x12_low4
     + x9_low4
     + ((v142 | v141 & (unsigned int)~((x11_low4 + x24_low4.lo) >> 32)) >> 31);
  v150 = HIDWORD(v9) & HIDWORD(v53.lo);
  v144 = HIDWORD(v9) | HIDWORD(v53.lo);
  v10 = __CFADD__(v7, v4);
  v11 = v7 + v4;
  x31_low4 = v11
           + ((((x24_low4.hi + x22_low4.lo) >> 32) & ((x12_low4 + x9_low4) >> 32)
             | (((x24_low4.hi + x22_low4.lo) >> 32) | ((x12_low4 + x9_low4) >> 32)) & (unsigned int)~HIDWORD(v9)) >> 31);
  v130 = (__PAIR64__(v5 + (unsigned int)v10 + v8, v11)
        + ((((x24_low4.hi + x22_low4.lo) >> 32) & ((x12_low4 + x9_low4) >> 32)
          | (((x24_low4.hi + x22_low4.lo) >> 32) | ((x12_low4 + x9_low4) >> 32)) & (unsigned int)~HIDWORD(v9)) >> 31)) >> 32;
  v12 = v8 & v5 | (v8 | v5) & ~v130;
  x33_low4 = x19_low4
           + x8_low4
           + x5_low4
           + ((HIDWORD(x10_low4) & HIDWORD(x7_low4) | (HIDWORD(x10_low4) | HIDWORD(x7_low4)) & (unsigned int)~v5) >> 31)
           + (v12 >> 31);
  v124 = (x19_low4
        + x8_low4
        + x5_low4
        + ((HIDWORD(x10_low4) & HIDWORD(x7_low4) | (HIDWORD(x10_low4) | HIDWORD(x7_low4)) & (unsigned int)~v5) >> 31)
        + (v12 >> 31)) >> 32;
  x35_low4 = x20_low4 + v108 + ((v168 | v164 & ~v124) >> 31);
  v117 = (x20_low4 + __PAIR64__(v6, v108) + ((v168 | v164 & ~v124) >> 31)) >> 32;
  v169 = (HIDWORD(x20_low4) & v6 | (HIDWORD(x20_low4) | v6) & ~v117) >> 31;
  v155 = ((v53.hi + x42_low4.lo) >> 32) | v130;
  x47_low4 = LODWORD(x42_low4.hi)
           + x39_low4
           + ((HIDWORD(v53.hi) & HIDWORD(x42_low4.lo)
             | (HIDWORD(v53.hi) | HIDWORD(x42_low4.lo)) & (unsigned int)~((v53.hi + x42_low4.lo) >> 32)) >> 31);
  v113 = (x42_low4.hi
        + x39_low4
        + ((HIDWORD(v53.hi) & HIDWORD(x42_low4.lo)
          | (HIDWORD(v53.hi) | HIDWORD(x42_low4.lo)) & (unsigned int)~((v53.hi + x42_low4.lo) >> 32)) >> 31)) >> 32;
  v13 = HIDWORD(x42_low4.hi) & HIDWORD(x39_low4) | (HIDWORD(x42_low4.hi) | HIDWORD(x39_low4)) & ~v113;
  x49_low4 = x40_low4 + LODWORD(x38_low4.lo) + (v13 >> 31);
  v110 = (x40_low4 + x38_low4.lo + (v13 >> 31)) >> 32;
  v140 = v9 + LODWORD(v53.lo);
  v109 = (v9 + v53.lo) >> 32;
  v54 = math_bits_Mul64(v9 + v53.lo, -4294967295uLL);
  x60_low4 = v54.hi;
  x59_low4 = v54.lo;
  x62_low4 = math_bits_Mul64(__PAIR64__(v109, v140), 4294967295u);
  v55 = math_bits_Mul64(__PAIR64__(v109, v140), -1uLL);
  x64_low4 = v55;
  v151 = v150 | v144 & ~v109;
  v145 = HIDWORD(v55.hi) & HIDWORD(x62_low4.lo);
  v138 = HIDWORD(v55.hi) | HIDWORD(x62_low4.lo);
  v136 = v109 & HIDWORD(v55.lo);
  v134 = v109 | HIDWORD(v55.lo);
  x78_low4 = math_bits_Mul64(x2_low4, 21474836477uLL);
  v56 = math_bits_Mul64(x2_low4, -2uLL);
  x80_low4 = v56.hi;
  x79_low4 = v56.lo;
  x82_low4 = math_bits_Mul64(x2_low4, -17179869185uLL);
  v57 = math_bits_Mul64(x2_low4, 3u);
  x84_low4 = v57.hi;
  v14 = (x44_low4 + x42_low4.lo + __PAIR64__(v130, x31_low4) + (v151 >> 31)) >> 32;
  v15 = __PAIR64__(v124 + __CFADD__(x33_low4, x47_low4) + v113, x33_low4 + x47_low4)
      + ((v155 & ~v14 | ((x44_low4 + x42_low4.lo) >> 32) & v130) >> 31);
  x57_low4 = x35_low4 + x49_low4 + (((v113 | v124) & ~HIDWORD(v15) | v113 & v124) >> 31);
  v125 = (__PAIR64__(v110 + (unsigned int)__CFADD__(x35_low4, x49_low4) + v117, x35_low4 + x49_low4)
        + (((v113 | v124) & ~HIDWORD(v15) | v113 & v124) >> 31)) >> 32;
  v165 = HIDWORD(x59_low4) & v125;
  v160 = HIDWORD(x59_low4) | v125;
  v107 = v169
       + ((v117 & v110 | (v117 | v110) & ~v125) >> 31)
       + LODWORD(x38_low4.hi)
       + ((HIDWORD(x40_low4) & HIDWORD(x38_low4.lo) | (HIDWORD(x40_low4) | HIDWORD(x38_low4.lo)) & (unsigned int)~v110) >> 31);
  v118 = (v169
        + (unsigned __int64)((v117 & v110 | (v117 | v110) & ~v125) >> 31)
        + x38_low4.hi
        + ((HIDWORD(x40_low4) & HIDWORD(x38_low4.lo) | (HIDWORD(x40_low4) | HIDWORD(x38_low4.lo)) & (unsigned int)~v110) >> 31)) >> 32;
  v170 = v118 & HIDWORD(x60_low4);
  v156 = v118 | HIDWORD(x60_low4);
  v17 = (x62_low4.hi + ((v145 | v138 & (unsigned int)~((x64_low4.hi + x62_low4.lo) >> 32)) >> 31)) >> 32;
  v16 = LODWORD(x62_low4.hi) + ((v145 | v138 & (unsigned int)~((x64_low4.hi + x62_low4.lo) >> 32)) >> 31);
  v18 = x64_low4.hi
      + x62_low4.lo
      + x44_low4
      + x42_low4.lo
      + __PAIR64__(v130, x31_low4)
      + (v151 >> 31)
      + ((v136 | v134 & ~(v109 + __CFADD__(x64_low4.lo, v140) + HIDWORD(x64_low4.lo))) >> 31);
  v152 = HIDWORD(v57.lo) & HIDWORD(v18);
  v146 = HIDWORD(v57.lo) | HIDWORD(v18);
  v10 = __CFADD__(v16, (_DWORD)v15);
  v19 = v16 + v15;
  x71_low4 = v19
           + ((v14 & ((x64_low4.hi + x62_low4.lo) >> 32)
             | (v14 | ((x64_low4.hi + x62_low4.lo) >> 32)) & (unsigned int)~HIDWORD(v18)) >> 31);
  v131 = (__PAIR64__(HIDWORD(v15) + (unsigned int)v10 + v17, v19)
        + ((v14 & ((x64_low4.hi + x62_low4.lo) >> 32)
          | (v14 | ((x64_low4.hi + x62_low4.lo) >> 32)) & (unsigned int)~HIDWORD(v18)) >> 31)) >> 32;
  v20 = v17 & HIDWORD(v15) | (v17 | HIDWORD(v15)) & ~v131;
  v126 = (x59_low4 + __PAIR64__(v125, x57_low4) + (v20 >> 31)) >> 32;
  x75_low4 = x60_low4 + v107 + ((v165 | v160 & ~v126) >> 31);
  v119 = (x60_low4 + __PAIR64__(v118, v107) + ((v165 | v160 & ~v126) >> 31)) >> 32;
  v171 = v170 | v156 & ~v119;
  v157 = ((v57.hi + x82_low4.lo) >> 32) | v131;
  x87_low4 = LODWORD(x82_low4.hi)
           + x79_low4
           + ((HIDWORD(v57.hi) & HIDWORD(x82_low4.lo)
             | (HIDWORD(v57.hi) | HIDWORD(x82_low4.lo)) & (unsigned int)~((v57.hi + x82_low4.lo) >> 32)) >> 31);
  v114 = (x82_low4.hi
        + x79_low4
        + ((HIDWORD(v57.hi) & HIDWORD(x82_low4.lo)
          | (HIDWORD(v57.hi) | HIDWORD(x82_low4.lo)) & (unsigned int)~((v57.hi + x82_low4.lo) >> 32)) >> 31)) >> 32;
  v21 = HIDWORD(x82_low4.hi) & HIDWORD(x79_low4) | (HIDWORD(x82_low4.hi) | HIDWORD(x79_low4)) & ~v114;
  x89_low4 = x80_low4 + LODWORD(x78_low4.lo) + (v21 >> 31);
  v111 = (x80_low4 + x78_low4.lo + (v21 >> 31)) >> 32;
  v22 = v57.lo + v18;
  v58 = math_bits_Mul64(v57.lo + v18, -4294967295uLL);
  x100_low4 = v58.hi;
  x99_low4 = v58.lo;
  x102_low4 = math_bits_Mul64(v22, 4294967295u);
  v59 = math_bits_Mul64(v22, -1uLL);
  x104_low4 = v59;
  v153 = v152 | v146 & ~HIDWORD(v22);
  v147 = HIDWORD(x102_low4.lo) & HIDWORD(v59.hi);
  v139 = HIDWORD(x102_low4.lo) | HIDWORD(v59.hi);
  v137 = HIDWORD(v22) & HIDWORD(v59.lo);
  v135 = HIDWORD(v22) | HIDWORD(v59.lo);
  x118_low4 = math_bits_Mul64(x3_low4, 21474836477uLL);
  v60 = math_bits_Mul64(x3_low4, -2uLL);
  x120_low4 = v60.hi;
  x119_low4 = v60.lo;
  x122_low4 = math_bits_Mul64(x3_low4, -17179869185uLL);
  v61 = math_bits_Mul64(x3_low4, 3u);
  v23 = (x84_low4 + x82_low4.lo + __PAIR64__(v131, x71_low4) + (v153 >> 31)) >> 32;
  v24 = __PAIR64__(
          v126 + __CFADD__(x87_low4, x59_low4 + x57_low4 + (v20 >> 31)) + v114,
          x87_low4 + x59_low4 + x57_low4 + (v20 >> 31))
      + ((v157 & ~v23 | ((x84_low4 + x82_low4.lo) >> 32) & v131) >> 31);
  x97_low4 = x89_low4 + x75_low4 + (((v114 | v126) & ~HIDWORD(v24) | v114 & v126) >> 31);
  v127 = (__PAIR64__(v119 + (unsigned int)__CFADD__(x89_low4, x75_low4) + v111, x89_low4 + x75_low4)
        + (((v114 | v126) & ~HIDWORD(v24) | v114 & v126) >> 31)) >> 32;
  v166 = HIDWORD(x99_low4) & v127;
  v161 = HIDWORD(x99_low4) | v127;
  v106 = LODWORD(x78_low4.hi)
       + ((HIDWORD(x80_low4) & HIDWORD(x78_low4.lo) | (HIDWORD(x80_low4) | HIDWORD(x78_low4.lo)) & (unsigned int)~v111) >> 31)
       + ((v119 & v111 | (v119 | v111) & ~v127) >> 31)
       + (v171 >> 31);
  v120 = (x78_low4.hi
        + ((HIDWORD(x80_low4) & HIDWORD(x78_low4.lo) | (HIDWORD(x80_low4) | HIDWORD(x78_low4.lo)) & (unsigned int)~v111) >> 31)
        + ((v119 & v111 | (v119 | v111) & ~v127) >> 31)
        + (unsigned __int64)(v171 >> 31)) >> 32;
  v172 = v120 & HIDWORD(x100_low4);
  v158 = v120 | HIDWORD(x100_low4);
  v26 = (x102_low4.hi + ((v147 | v139 & (unsigned int)~((x102_low4.lo + x104_low4.hi) >> 32)) >> 31)) >> 32;
  v25 = LODWORD(x102_low4.hi) + ((v147 | v139 & (unsigned int)~((x102_low4.lo + x104_low4.hi) >> 32)) >> 31);
  v27 = x102_low4.lo
      + x104_low4.hi
      + x84_low4
      + x82_low4.lo
      + __PAIR64__(v131, x71_low4)
      + (v153 >> 31)
      + ((v137 | v135 & (unsigned int)~((x104_low4.lo + v22) >> 32)) >> 31);
  v154 = HIDWORD(v61.lo) & HIDWORD(v27);
  v148 = HIDWORD(v61.lo) | HIDWORD(v27);
  v10 = __CFADD__(v25, (_DWORD)v24);
  v28 = v25 + v24;
  x111_low4 = v28
            + (((((x102_low4.lo + x104_low4.hi) >> 32) | v23) & (unsigned int)~HIDWORD(v27)
              | ((x102_low4.lo + x104_low4.hi) >> 32) & v23) >> 31);
  v132 = (__PAIR64__(HIDWORD(v24) + (unsigned int)v10 + v26, v28)
        + (((((x102_low4.lo + x104_low4.hi) >> 32) | v23) & (unsigned int)~HIDWORD(v27)
          | ((x102_low4.lo + x104_low4.hi) >> 32) & v23) >> 31)) >> 32;
  v29 = v26 & HIDWORD(v24) | (v26 | HIDWORD(v24)) & ~v132;
  x113_low4 = x99_low4 + x97_low4 + (v29 >> 31);
  v128 = (x99_low4 + __PAIR64__(v127, x97_low4) + (v29 >> 31)) >> 32;
  x115_low4 = x100_low4 + v106 + ((v166 | v161 & ~v128) >> 31);
  v121 = (x100_low4 + __PAIR64__(v120, v106) + ((v166 | v161 & ~v128) >> 31)) >> 32;
  v173 = v172 | v158 & ~v121;
  v30 = x122_low4.lo + v61.hi;
  v116 = (x122_low4.lo + v61.hi) >> 32;
  v162 = v116 & v132;
  v159 = v116 | v132;
  x127_low4 = x119_low4
            + LODWORD(x122_low4.hi)
            + ((HIDWORD(x122_low4.lo) & HIDWORD(v61.hi) | (HIDWORD(x122_low4.lo) | HIDWORD(v61.hi))
                                                        & (unsigned int)~v116) >> 31);
  v115 = (x119_low4
        + x122_low4.hi
        + ((HIDWORD(x122_low4.lo) & HIDWORD(v61.hi) | (HIDWORD(x122_low4.lo) | HIDWORD(v61.hi)) & (unsigned int)~v116) >> 31)) >> 32;
  v31 = HIDWORD(x119_low4) & HIDWORD(x122_low4.hi) | (HIDWORD(x119_low4) | HIDWORD(x122_low4.hi)) & ~v115;
  x129_low4 = LODWORD(x118_low4.lo) + x120_low4 + (v31 >> 31);
  v112 = (x118_low4.lo + x120_low4 + (v31 >> 31)) >> 32;
  v32 = v61.lo + v27;
  x140_low4 = math_bits_Mul64(v61.lo + v27, -4294967295uLL);
  x142_low4 = math_bits_Mul64(v32, 4294967295u);
  v62 = math_bits_Mul64(v32, -1uLL);
  v33 = v154 | v148 & ~HIDWORD(v32);
  x133 = v30 + x111_low4 + (v33 >> 31);
  v34 = (__PAIR64__(v132 + __CFADD__((_DWORD)v30, x111_low4) + v116, (unsigned int)v30 + x111_low4) + (v33 >> 31)) >> 32;
  v35 = __PAIR64__(v128 + __CFADD__(x127_low4, x113_low4) + v115, x127_low4 + x113_low4)
      + (((v116 | v132) & ~v34 | v116 & v132) >> 31);
  v133 = (__PAIR64__(v121 + (unsigned int)__CFADD__(x129_low4, x115_low4) + v112, x129_low4 + x115_low4)
        + (((v115 | v128) & ~HIDWORD(v35) | v115 & v128) >> 31)) >> 32;
  v36 = x118_low4.hi
      + ((HIDWORD(x118_low4.lo) & HIDWORD(x120_low4) | (HIDWORD(x118_low4.lo) | HIDWORD(x120_low4))
                                                     & (unsigned int)~v112) >> 31)
      + ((v121 & v112 | (v121 | v112) & (unsigned int)~v133) >> 31)
      + (unsigned __int64)(v173 >> 31);
  v37 = (x142_low4.lo + v62.hi) >> 32;
  v38 = (x142_low4.hi
       + ((HIDWORD(x142_low4.lo) & HIDWORD(v62.hi) | (HIDWORD(x142_low4.lo) | HIDWORD(v62.hi)) & (unsigned int)~v37) >> 31)) >> 32;
  LODWORD(v35) = LODWORD(x142_low4.hi)
               + ((HIDWORD(x142_low4.lo) & HIDWORD(v62.hi)
                 | (HIDWORD(x142_low4.lo) | HIDWORD(v62.hi)) & (unsigned int)~v37) >> 31);
  v39 = x142_low4.lo
      + v62.hi
      + __PAIR64__(v34, x133)
      + ((HIDWORD(v32) & HIDWORD(v62.lo) | (HIDWORD(v32) | HIDWORD(v62.lo)) & (unsigned int)~((v62.lo + v32) >> 32)) >> 31);
  v40 = v35
      + __PAIR64__(v38, x127_low4 + x113_low4 + ((v159 & ~v34 | v162) >> 31))
      + (((v37 | v34) & ~HIDWORD(v39) | v37 & v34) >> 31);
  v41 = x140_low4.lo
      + __PAIR64__(v121 + (unsigned int)__CFADD__(x129_low4, x115_low4) + v112, x129_low4 + x115_low4)
      + (((v115 | v128) & ~HIDWORD(v35) | v115 & v128) >> 31)
      + ((v38 & HIDWORD(v35) | (v38 | HIDWORD(v35)) & ~HIDWORD(v40)) >> 31);
  v42 = x140_low4.hi
      + v36
      + ((HIDWORD(x140_low4.lo) & v133 | (HIDWORD(x140_low4.lo) | v133) & (unsigned int)~HIDWORD(v41)) >> 31);
  v43 = v40 - ((((v39 + 1) >> 32) & HIDWORD(v39) | (unsigned int)~HIDWORD(v39)) >> 31) - 4294967295u;
  v129 = v41 - ((HIDWORD(v43) & (unsigned int)~HIDWORD(v40)) >> 31);
  v44 = v42 - ((v129 & (unsigned int)~HIDWORD(v41)) >> 31);
  v122 = (v44 + 4294967295u) >> 32;
  v45 = -((HIDWORD(v36) & HIDWORD(x140_low4.hi) | (HIDWORD(v36) | HIDWORD(x140_low4.hi)) & (unsigned int)~HIDWORD(v42)) >> 31 < (v122 & HIDWORD(v42) | (unsigned int)~HIDWORD(v42)) >> 31);
  LODWORD((*out1)[0]) = v45 & v39 | (v39 + 1) & ~v45;
  HIDWORD((*out1)[0]) = v45 & HIDWORD(v39)
                      | ((HIDWORD(v36) & HIDWORD(x140_low4.hi)
                        | (HIDWORD(v36) | HIDWORD(x140_low4.hi)) & (unsigned int)~HIDWORD(v42)) >> 31 < (v122 & HIDWORD(v42) | (unsigned int)~HIDWORD(v42)) >> 31
                       ? 0
                       : (v39 + 1) >> 32);
  LODWORD((*out1)[1]) = v45 & v40
                      | (v40 - ((((v39 + 1) >> 32) & HIDWORD(v39) | (unsigned int)~HIDWORD(v39)) >> 31) + 1) & ~v45;
  HIDWORD((*out1)[1]) = v45 & HIDWORD(v40)
                      | ((HIDWORD(v36) & HIDWORD(x140_low4.hi)
                        | (HIDWORD(v36) | HIDWORD(x140_low4.hi)) & (unsigned int)~HIDWORD(v42)) >> 31 < (v122 & HIDWORD(v42) | (unsigned int)~HIDWORD(v42)) >> 31
                       ? 0
                       : HIDWORD(v43));
  LODWORD((*out1)[2]) = v45 & v41 | v129 & ~v45;
  HIDWORD((*out1)[2]) = v45 & HIDWORD(v41)
                      | ((HIDWORD(v36) & HIDWORD(x140_low4.hi)
                        | (HIDWORD(v36) | HIDWORD(x140_low4.hi)) & (unsigned int)~HIDWORD(v42)) >> 31 < (v122 & HIDWORD(v42) | (unsigned int)~HIDWORD(v42)) >> 31
                       ? 0
                       : v129);
  LODWORD((*out1)[3]) = v45
                      & (LODWORD(x140_low4.hi)
                       + v36
                       + ((HIDWORD(x140_low4.lo) & v133 | (HIDWORD(x140_low4.lo) | v133) & (unsigned int)~HIDWORD(v41)) >> 31))
                      | (v44 - 1) & ~v45;
  HIDWORD((*out1)[3]) = v45 & HIDWORD(v42)
                      | ((HIDWORD(v36) & HIDWORD(x140_low4.hi)
                        | (HIDWORD(v36) | HIDWORD(x140_low4.hi)) & (unsigned int)~HIDWORD(v42)) >> 31 < (v122 & HIDWORD(v42) | (unsigned int)~HIDWORD(v42)) >> 31
                       ? 0
                       : v122);
}
