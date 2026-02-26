// crypto/internal/edwards25519.fiatScalarMul
void __gostk crypto_internal_edwards25519_fiatScalarMul(
        crypto_internal_edwards25519_fiatScalarMontgomeryDomainFieldElement *out1,
        crypto_internal_edwards25519_fiatScalarMontgomeryDomainFieldElement *arg1,
        crypto_internal_edwards25519_fiatScalarMontgomeryDomainFieldElement *arg2)
{
  int v3; // r10
  int v4; // r1
  int v5; // r7
  int v6; // r8
  unsigned int v7; // r12
  unsigned int v8; // r4
  int v9; // lr
  uint64 v10; // r0
  bool v11; // cf
  unsigned int v12; // r4
  unsigned int v13; // r7
  unsigned int v14; // r9
  uint64 v15; // krF0_8
  unsigned __int64 v16; // krF8_8
  uint64 v17; // kr100_8
  uint64 v18; // kr108_8
  unsigned int v19; // r7
  unsigned __int64 v20; // kr110_8
  unsigned int v21; // r5
  uint64 v22; // kr118_8
  uint64 v23; // kr140_8
  unsigned __int64 v24; // kr148_8
  int v25; // r4
  uint64 v26; // kr150_8
  uint64 v27; // kr158_8
  unsigned int v28; // r4
  uint64 v29; // kr168_8
  unsigned int v30; // r5
  unsigned int v31; // r4
  unsigned int v32; // r9
  unsigned __int64 v33; // kr190_8
  int v34; // r2
  uint64 v35; // kr198_8
  uint64 v36; // r0
  unsigned __int64 v37; // r2
  uint64 v38; // kr1A0_8
  unsigned __int64 v39; // kr1A8_8
  uint64 v40; // kr1B0_8
  __int64 v41; // kr1C0_8
  unsigned int v42; // r6
  int v43; // r8
  int v44; // r8
  int v45; // r12
  retval_A9E20 v46; // [sp+14h] [bp-318h]
  retval_A9E20 v47; // [sp+14h] [bp-318h]
  retval_A9E20 v48; // [sp+14h] [bp-318h]
  retval_A9E20 v49; // [sp+14h] [bp-318h]
  retval_A9E20 v50; // [sp+14h] [bp-318h]
  retval_A9E20 v51; // [sp+14h] [bp-318h]
  retval_A9E20 v52; // [sp+14h] [bp-318h]
  retval_A9E20 v53; // [sp+14h] [bp-318h]
  retval_A9E20 v54; // [sp+14h] [bp-318h]
  retval_A9E20 v55; // [sp+14h] [bp-318h]
  retval_A9E20 v56; // [sp+14h] [bp-318h]
  unsigned int x98_low4; // [sp+24h] [bp-308h]
  uint64 x95_low4; // [sp+28h] [bp-304h]
  uint64 x9_low4; // [sp+54h] [bp-2D8h]
  unsigned int x85_low4; // [sp+70h] [bp-2BCh]
  uint64 x8_low4; // [sp+7Ch] [bp-2B0h]
  uint64 x7_low4; // [sp+A4h] [bp-288h]
  uint64 x66_low4; // [sp+BCh] [bp-270h]
  unsigned int x64_low4; // [sp+C4h] [bp-268h]
  unsigned int x62_low4; // [sp+C8h] [bp-264h]
  uint64 x6_low4; // [sp+CCh] [bp-260h]
  unsigned int x53_low4; // [sp+D8h] [bp-254h]
  unsigned int x51_low4; // [sp+DCh] [bp-250h]
  uint64 x5_low4; // [sp+E0h] [bp-24Ch]
  uint64 x48_low4; // [sp+E8h] [bp-244h]
  uint64 x; // [sp+124h] [bp-208h]
  unsigned int x39_low4; // [sp+12Ch] [bp-200h]
  unsigned int x37_low4; // [sp+130h] [bp-1FCh]
  unsigned int x35_low4; // [sp+134h] [bp-1F8h]
  uint64 x3_low4; // [sp+138h] [bp-1F4h]
  uint64 x20_low4; // [sp+170h] [bp-1BCh]
  uint64 x2_low4; // [sp+178h] [bp-1B4h]
  unsigned int x19_low4; // [sp+1A0h] [bp-18Ch]
  unsigned int x179; // [sp+1A8h] [bp-184h]
  unsigned int x177_low4; // [sp+1ACh] [bp-180h]
  uint64 x160_low4; // [sp+1DCh] [bp-150h]
  unsigned int x158_low4; // [sp+1E4h] [bp-148h]
  unsigned int x156_low4; // [sp+1E8h] [bp-144h]
  unsigned int x154; // [sp+1ECh] [bp-140h]
  unsigned int x152; // [sp+1F0h] [bp-13Ch]
  unsigned int x147_low4; // [sp+1F8h] [bp-134h]
  unsigned int x145_low4; // [sp+1FCh] [bp-130h]
  unsigned int x132_low4; // [sp+240h] [bp-ECh]
  unsigned int x130_low4; // [sp+244h] [bp-E8h]
  unsigned int x128_low4; // [sp+248h] [bp-E4h]
  uint64 x120_low4; // [sp+24Ch] [bp-E0h]
  uint64 x12_low4; // [sp+254h] [bp-D8h]
  uint64 x119_low4; // [sp+25Ch] [bp-D0h]
  uint64 x113_low4; // [sp+284h] [bp-A8h]
  unsigned int x111_low4; // [sp+28Ch] [bp-A0h]
  uint64 x11_low4; // [sp+290h] [bp-9Ch]
  unsigned int x109_low4; // [sp+298h] [bp-94h]
  unsigned int x100_low4; // [sp+2A0h] [bp-8Ch]
  uint64 x10_low4; // [sp+2A4h] [bp-88h]
  uint64 x1_low4; // [sp+2ACh] [bp-80h]
  int v101; // [sp+2B8h] [bp-74h]
  int v102; // [sp+2B8h] [bp-74h]
  int v103; // [sp+2CCh] [bp-60h]
  int v104; // [sp+2CCh] [bp-60h]
  int v105; // [sp+2D0h] [bp-5Ch]
  int v106; // [sp+2D0h] [bp-5Ch]
  int v107; // [sp+2D4h] [bp-58h]
  int v108; // [sp+2D4h] [bp-58h]
  int v109; // [sp+2D4h] [bp-58h]
  int v110; // [sp+2D8h] [bp-54h]
  int v111; // [sp+2D8h] [bp-54h]
  int v112; // [sp+2DCh] [bp-50h]
  int v113; // [sp+2E0h] [bp-4Ch]
  unsigned int v114; // [sp+2E0h] [bp-4Ch]
  int v115; // [sp+2E0h] [bp-4Ch]
  unsigned int v116; // [sp+2E0h] [bp-4Ch]
  int v117; // [sp+2E0h] [bp-4Ch]
  int v118; // [sp+2E4h] [bp-48h]
  unsigned int v119; // [sp+2E4h] [bp-48h]
  unsigned int v120; // [sp+2E4h] [bp-48h]
  unsigned int v121; // [sp+2E4h] [bp-48h]
  unsigned int v122; // [sp+2E4h] [bp-48h]
  unsigned int v123; // [sp+2E4h] [bp-48h]
  unsigned int v124; // [sp+2E4h] [bp-48h]
  int v125; // [sp+2E4h] [bp-48h]
  unsigned int v126; // [sp+2E8h] [bp-44h]
  int v127; // [sp+2E8h] [bp-44h]
  unsigned int v128; // [sp+2E8h] [bp-44h]
  unsigned int v129; // [sp+2E8h] [bp-44h]
  unsigned int v130; // [sp+2E8h] [bp-44h]
  int v131; // [sp+2E8h] [bp-44h]
  int v132; // [sp+2F0h] [bp-3Ch]
  int v133; // [sp+2F4h] [bp-38h]
  int v134; // [sp+2F4h] [bp-38h]
  int v135; // [sp+2F8h] [bp-34h]
  int v136; // [sp+2F8h] [bp-34h]
  int v137; // [sp+2FCh] [bp-30h]
  int v138; // [sp+2FCh] [bp-30h]
  int v139; // [sp+2FCh] [bp-30h]
  int v140; // [sp+300h] [bp-2Ch]
  int v141; // [sp+304h] [bp-28h]
  int v142; // [sp+308h] [bp-24h]
  int v143; // [sp+308h] [bp-24h]
  int v144; // [sp+308h] [bp-24h]
  int v145; // [sp+308h] [bp-24h]
  int v146; // [sp+30Ch] [bp-20h]
  int v147; // [sp+30Ch] [bp-20h]
  int v148; // [sp+30Ch] [bp-20h]
  int v149; // [sp+30Ch] [bp-20h]
  unsigned int v150; // [sp+30Ch] [bp-20h]
  int v151; // [sp+30Ch] [bp-20h]
  int v152; // [sp+310h] [bp-1Ch]
  int v153; // [sp+310h] [bp-1Ch]
  unsigned int v154; // [sp+310h] [bp-1Ch]
  int v155; // [sp+318h] [bp-14h]
  int v156; // [sp+318h] [bp-14h]
  int v157; // [sp+31Ch] [bp-10h]
  int v158; // [sp+31Ch] [bp-10h]
  int v159; // [sp+31Ch] [bp-10h]
  int v160; // [sp+320h] [bp-Ch]
  int v161; // [sp+320h] [bp-Ch]
  int v162; // [sp+320h] [bp-Ch]
  unsigned int v163; // [sp+320h] [bp-Ch]
  int v164; // [sp+324h] [bp-8h]
  int v165; // [sp+324h] [bp-8h]
  int v166; // [sp+324h] [bp-8h]
  unsigned int v167; // [sp+324h] [bp-8h]
  int v168; // [sp+324h] [bp-8h]
  int v169; // [sp+324h] [bp-8h]
  int v170; // [sp+328h] [bp-4h]
  int v171; // [sp+328h] [bp-4h]
  unsigned int v172; // [sp+328h] [bp-4h]
  unsigned int v173; // [sp+328h] [bp-4h]
  int v174; // [sp+328h] [bp-4h]
  int v175; // [sp+328h] [bp-4h]
  retval_A9E20 x93_low4; // 0:^34.16
  retval_A9E20 x91_low4; // 0:^44.16
  retval_A9E20 x89_low4; // 0:^5C.16
  retval_A9E20 x73_low4; // 0:^84.16
  retval_A9E20 x71_low4; // 0:^94.16
  retval_A9E20 x69_low4; // 0:^AC.16
  retval_A9E20 x46_low4; // 0:^F4.16
  retval_A9E20 x44_low4; // 0:^104.16
  retval_A9E20 x42_low4; // 0:^114.16
  retval_A9E20 x27_low4; // 0:^140.16
  retval_A9E20 x25_low4; // 0:^150.16
  retval_A9E20 x23_low4; // 0:^160.16
  retval_A9E20 x165_low4; // 0:^1BC.16
  retval_A9E20 x163_low4; // 0:^1CC.16
  retval_A9E20 x140_low4; // 0:^20C.16
  retval_A9E20 x138_low4; // 0:^21C.16
  retval_A9E20 x136_low4; // 0:^22C.16
  retval_A9E20 x118_low4; // 0:^264.16
  retval_A9E20 x116_low4; // 0:^274.16

  v4 = *(_DWORD *)(v3 + 8);
  x1_low4 = (*arg1)[1];
  x2_low4 = (*arg1)[2];
  x3_low4 = (*arg1)[3];
  x = (*arg1)[0];
  v46 = math_bits_Mul64((*arg1)[0], (*arg2)[3]);
  x6_low4 = v46.hi;
  x5_low4 = v46.lo;
  v47 = math_bits_Mul64(x, (*arg2)[2]);
  x8_low4 = v47.hi;
  x7_low4 = v47.lo;
  v48 = math_bits_Mul64(x, (*arg2)[1]);
  x10_low4 = v48.hi;
  x9_low4 = v48.lo;
  v49 = math_bits_Mul64(x, (*arg2)[0]);
  x11_low4 = v49.lo;
  x12_low4 = v49.hi;
  v170 = HIDWORD(v49.hi) & HIDWORD(x9_low4);
  v164 = HIDWORD(v49.hi) | HIDWORD(x9_low4);
  x20_low4 = math_bits_Mul64(v49.lo, -3263669768735654373uLL).lo;
  x23_low4 = math_bits_Mul64(x20_low4, 1152921504606846976uLL);
  x25_low4 = math_bits_Mul64(x20_low4, 1503914060200516822uLL);
  v50 = math_bits_Mul64(x20_low4, 6346243789798364141uLL);
  x27_low4 = v50;
  v152 = HIDWORD(v50.hi) & HIDWORD(x25_low4.lo);
  v146 = HIDWORD(v50.hi) | HIDWORD(x25_low4.lo);
  v142 = HIDWORD(v50.lo) & HIDWORD(x11_low4);
  v141 = HIDWORD(v50.lo) | HIDWORD(x11_low4);
  x42_low4 = math_bits_Mul64(x1_low4, (*arg2)[3]);
  x44_low4 = math_bits_Mul64(x1_low4, (*arg2)[2]);
  x46_low4 = math_bits_Mul64(x1_low4, (*arg2)[1]);
  v51 = math_bits_Mul64(x1_low4, (*arg2)[0]);
  x48_low4 = v51.hi;
  v6 = (x10_low4 + x7_low4 + ((v170 | v164 & (unsigned int)~((x12_low4 + x9_low4) >> 32)) >> 31)) >> 32;
  v5 = x10_low4 + x7_low4 + ((v170 | v164 & (unsigned int)~((x12_low4 + x9_low4) >> 32)) >> 31);
  v118 = (x8_low4
        + x5_low4
        + ((HIDWORD(x10_low4) & HIDWORD(x7_low4) | (HIDWORD(x10_low4) | HIDWORD(x7_low4)) & (unsigned int)~v6) >> 31)) >> 32;
  v171 = HIDWORD(x23_low4.lo) & v118;
  v165 = HIDWORD(x23_low4.lo) | v118;
  x19_low4 = x6_low4
           + ((HIDWORD(x8_low4) & HIDWORD(x5_low4) | (HIDWORD(x8_low4) | HIDWORD(x5_low4)) & (unsigned int)~v118) >> 31);
  v7 = (x6_low4
      + ((HIDWORD(x8_low4) & HIDWORD(x5_low4) | (HIDWORD(x8_low4) | HIDWORD(x5_low4)) & (unsigned int)~v118) >> 31)) >> 32;
  v9 = (x25_low4.hi + ((v152 | v146 & (unsigned int)~((x27_low4.hi + x25_low4.lo) >> 32)) >> 31)) >> 32;
  v8 = LODWORD(x25_low4.hi) + ((v152 | v146 & (unsigned int)~((x27_low4.hi + x25_low4.lo) >> 32)) >> 31);
  v10 = x27_low4.hi
      + x25_low4.lo
      + x12_low4
      + x9_low4
      + ((v142 | v141 & (unsigned int)~((x11_low4 + x27_low4.lo) >> 32)) >> 31);
  v153 = HIDWORD(v10) & HIDWORD(v51.lo);
  v147 = HIDWORD(v10) | HIDWORD(v51.lo);
  v11 = __CFADD__(v8, v5);
  v12 = v8 + v5;
  x35_low4 = v12
           + ((((x27_low4.hi + x25_low4.lo) >> 32) & ((x12_low4 + x9_low4) >> 32)
             | (((x27_low4.hi + x25_low4.lo) >> 32) | ((x12_low4 + x9_low4) >> 32)) & (unsigned int)~HIDWORD(v10)) >> 31);
  v126 = (__PAIR64__(v6 + (unsigned int)v11 + v9, v12)
        + ((((x27_low4.hi + x25_low4.lo) >> 32) & ((x12_low4 + x9_low4) >> 32)
          | (((x27_low4.hi + x25_low4.lo) >> 32) | ((x12_low4 + x9_low4) >> 32)) & (unsigned int)~HIDWORD(v10)) >> 31)) >> 32;
  v13 = v9 & v6 | (v9 | v6) & ~v126;
  x37_low4 = LODWORD(x23_low4.lo)
           + x8_low4
           + x5_low4
           + ((HIDWORD(x10_low4) & HIDWORD(x7_low4) | (HIDWORD(x10_low4) | HIDWORD(x7_low4)) & (unsigned int)~v6) >> 31)
           + (v13 >> 31);
  v119 = (x23_low4.lo
        + x8_low4
        + x5_low4
        + ((HIDWORD(x10_low4) & HIDWORD(x7_low4) | (HIDWORD(x10_low4) | HIDWORD(x7_low4)) & (unsigned int)~v6) >> 31)
        + (v13 >> 31)) >> 32;
  x39_low4 = LODWORD(x23_low4.hi) + x19_low4 + ((v171 | v165 & ~v119) >> 31);
  v113 = (x23_low4.hi + __PAIR64__(v7, x19_low4) + ((v171 | v165 & ~v119) >> 31)) >> 32;
  v172 = HIDWORD(x23_low4.hi) & v7 | (HIDWORD(x23_low4.hi) | v7) & ~v113;
  v160 = v126 & ((v51.hi + x46_low4.lo) >> 32);
  v157 = v126 | ((v51.hi + x46_low4.lo) >> 32);
  x51_low4 = LODWORD(x46_low4.hi)
           + LODWORD(x44_low4.lo)
           + ((HIDWORD(v51.hi) & HIDWORD(x46_low4.lo)
             | (HIDWORD(v51.hi) | HIDWORD(x46_low4.lo)) & (unsigned int)~((v51.hi + x46_low4.lo) >> 32)) >> 31);
  v110 = (x46_low4.hi
        + x44_low4.lo
        + ((HIDWORD(v51.hi) & HIDWORD(x46_low4.lo)
          | (HIDWORD(v51.hi) | HIDWORD(x46_low4.lo)) & (unsigned int)~((v51.hi + x46_low4.lo) >> 32)) >> 31)) >> 32;
  v14 = HIDWORD(x46_low4.hi) & HIDWORD(x44_low4.lo) | (HIDWORD(x46_low4.hi) | HIDWORD(x44_low4.lo)) & ~v110;
  x53_low4 = LODWORD(x44_low4.hi) + LODWORD(x42_low4.lo) + (v14 >> 31);
  v107 = (x44_low4.hi + x42_low4.lo + (v14 >> 31)) >> 32;
  v140 = v10 + LODWORD(v51.lo);
  v103 = (v10 + v51.lo) >> 32;
  x66_low4 = math_bits_Mul64(v10 + v51.lo, -3263669768735654373uLL).lo;
  x69_low4 = math_bits_Mul64(x66_low4, 1152921504606846976uLL);
  x71_low4 = math_bits_Mul64(x66_low4, 1503914060200516822uLL);
  v52 = math_bits_Mul64(x66_low4, 6346243789798364141uLL);
  x73_low4 = v52;
  v154 = v153 | v147 & ~v103;
  v148 = HIDWORD(v52.hi) & HIDWORD(x71_low4.lo);
  v137 = HIDWORD(v52.hi) | HIDWORD(x71_low4.lo);
  v135 = v103 & HIDWORD(v52.lo);
  v133 = v103 | HIDWORD(v52.lo);
  x89_low4 = math_bits_Mul64(x2_low4, (*arg2)[3]);
  x91_low4 = math_bits_Mul64(x2_low4, (*arg2)[2]);
  x93_low4 = math_bits_Mul64(x2_low4, (*arg2)[1]);
  v53 = math_bits_Mul64(x2_low4, (*arg2)[0]);
  x95_low4 = v53.hi;
  v15 = x48_low4 + x46_low4.lo + __PAIR64__(v126, x35_low4) + (v154 >> 31);
  v16 = __PAIR64__(v119 + __CFADD__(x37_low4, x51_low4) + v110, x37_low4 + x51_low4)
      + ((v160 | v157 & (unsigned int)~HIDWORD(v15)) >> 31);
  x62_low4 = x39_low4 + x53_low4 + (((v110 | v119) & ~HIDWORD(v16) | v110 & v119) >> 31);
  v120 = (__PAIR64__(v113 + (unsigned int)__CFADD__(x39_low4, x53_low4) + v107, x39_low4 + x53_low4)
        + (((v110 | v119) & ~HIDWORD(v16) | v110 & v119) >> 31)) >> 32;
  v166 = HIDWORD(x69_low4.lo) & v120;
  v161 = HIDWORD(x69_low4.lo) | v120;
  x64_low4 = LODWORD(x42_low4.hi)
           + ((HIDWORD(x44_low4.hi) & HIDWORD(x42_low4.lo)
             | (HIDWORD(x44_low4.hi) | HIDWORD(x42_low4.lo)) & (unsigned int)~v107) >> 31)
           + (v172 >> 31)
           + ((v113 & v107 | (v113 | v107) & ~v120) >> 31);
  v114 = (x42_low4.hi
        + ((HIDWORD(x44_low4.hi) & HIDWORD(x42_low4.lo)
          | (HIDWORD(x44_low4.hi) | HIDWORD(x42_low4.lo)) & (unsigned int)~v107) >> 31)
        + (v172 >> 31)
        + ((v113 & v107 | (v113 | v107) & ~v120) >> 31)) >> 32;
  v173 = (((x42_low4.hi
          + ((HIDWORD(x44_low4.hi) & HIDWORD(x42_low4.lo)
            | (HIDWORD(x44_low4.hi) | HIDWORD(x42_low4.lo)) & (unsigned int)~v107) >> 31)) >> 32)
        & ~v114) >> 31;
  v158 = HIDWORD(x69_low4.hi) & v114;
  v155 = HIDWORD(x69_low4.hi) | v114;
  v17 = x71_low4.hi + ((v148 | v137 & (unsigned int)~((x73_low4.hi + x71_low4.lo) >> 32)) >> 31);
  v18 = x73_low4.hi
      + x71_low4.lo
      + v15
      + ((v135 | v133 & ~(v103 + (unsigned int)__CFADD__(x73_low4.lo, v140) + HIDWORD(x73_low4.lo))) >> 31);
  v149 = HIDWORD(v53.lo) & HIDWORD(v18);
  v143 = HIDWORD(v53.lo) | HIDWORD(v18);
  v127 = (v17
        + v16
        + ((HIDWORD(v15) & ((x73_low4.hi + x71_low4.lo) >> 32)
          | (HIDWORD(v15) | ((x73_low4.hi + x71_low4.lo) >> 32)) & (unsigned int)~HIDWORD(v18)) >> 31)) >> 32;
  v19 = HIDWORD(v17) & HIDWORD(v16) | (HIDWORD(v17) | HIDWORD(v16)) & ~v127;
  v121 = (x69_low4.lo + __PAIR64__(v120, x62_low4) + (v19 >> 31)) >> 32;
  x85_low4 = LODWORD(x69_low4.hi) + x64_low4 + ((v166 | v161 & ~v121) >> 31);
  v115 = (x69_low4.hi + __PAIR64__(v114, x64_low4) + ((v166 | v161 & ~v121) >> 31)) >> 32;
  v20 = v173 + (unsigned __int64)((v158 | v155 & (unsigned int)~v115) >> 31);
  v167 = ((v53.hi + x93_low4.lo) >> 32) & v127;
  v162 = ((v53.hi + x93_low4.lo) >> 32) | v127;
  x98_low4 = LODWORD(x93_low4.hi)
           + LODWORD(x91_low4.lo)
           + ((HIDWORD(v53.hi) & HIDWORD(x93_low4.lo)
             | (HIDWORD(v53.hi) | HIDWORD(x93_low4.lo)) & (unsigned int)~((v53.hi + x93_low4.lo) >> 32)) >> 31);
  v108 = (x93_low4.hi
        + x91_low4.lo
        + ((HIDWORD(v53.hi) & HIDWORD(x93_low4.lo)
          | (HIDWORD(v53.hi) | HIDWORD(x93_low4.lo)) & (unsigned int)~((v53.hi + x93_low4.lo) >> 32)) >> 31)) >> 32;
  v21 = HIDWORD(x93_low4.hi) & HIDWORD(x91_low4.lo) | (HIDWORD(x93_low4.hi) | HIDWORD(x91_low4.lo)) & ~v108;
  x100_low4 = LODWORD(x91_low4.hi) + LODWORD(x89_low4.lo) + (v21 >> 31);
  v105 = (x91_low4.hi + x89_low4.lo + (v21 >> 31)) >> 32;
  v22 = x89_low4.hi
      + ((HIDWORD(x91_low4.hi) & HIDWORD(x89_low4.lo)
        | (HIDWORD(x91_low4.hi) | HIDWORD(x89_low4.lo)) & (unsigned int)~v105) >> 31);
  v138 = LODWORD(v53.lo) + v18;
  v101 = (v53.lo + v18) >> 32;
  x113_low4 = math_bits_Mul64(v53.lo + v18, -3263669768735654373uLL).lo;
  x116_low4 = math_bits_Mul64(x113_low4, 1152921504606846976uLL);
  x118_low4 = math_bits_Mul64(x113_low4, 1503914060200516822uLL);
  v54 = math_bits_Mul64(x113_low4, 6346243789798364141uLL);
  x120_low4 = v54.hi;
  x119_low4 = v54.lo;
  v150 = v149 | v143 & ~v101;
  v144 = HIDWORD(v54.hi) & HIDWORD(x118_low4.lo);
  v136 = HIDWORD(v54.hi) | HIDWORD(x118_low4.lo);
  v134 = v101 & HIDWORD(v54.lo);
  v132 = v101 | HIDWORD(v54.lo);
  x136_low4 = math_bits_Mul64(x3_low4, (*arg2)[3]);
  x138_low4 = math_bits_Mul64(x3_low4, (*arg2)[2]);
  x140_low4 = math_bits_Mul64(x3_low4, (*arg2)[1]);
  v55 = math_bits_Mul64(x3_low4, (*arg2)[0]);
  v23 = x95_low4
      + x93_low4.lo
      + v17
      + v16
      + ((HIDWORD(v15) & ((x73_low4.hi + x71_low4.lo) >> 32)
        | (HIDWORD(v15) | ((x73_low4.hi + x71_low4.lo) >> 32)) & (unsigned int)~HIDWORD(v18)) >> 31)
      + (v150 >> 31);
  v24 = __PAIR64__(
          v121 + __CFADD__(LODWORD(x69_low4.lo) + x62_low4 + (v19 >> 31), x98_low4) + v108,
          LODWORD(x69_low4.lo) + x62_low4 + (v19 >> 31) + x98_low4)
      + ((v162 & ~HIDWORD(v23) | v167) >> 31);
  x109_low4 = x100_low4 + x85_low4 + (((v108 | v121) & ~HIDWORD(v24) | v108 & v121) >> 31);
  v122 = (__PAIR64__(v115 + (unsigned int)__CFADD__(x100_low4, x85_low4) + v105, x100_low4 + x85_low4)
        + (((v108 | v121) & ~HIDWORD(v24) | v108 & v121) >> 31)) >> 32;
  v174 = HIDWORD(x116_low4.lo) & v122;
  v168 = HIDWORD(x116_low4.lo) | v122;
  x111_low4 = v20 + v22 + ((v115 & v105 | (v115 | v105) & ~v122) >> 31);
  v116 = (v20 + v22 + ((v115 & v105 | (v115 | v105) & ~v122) >> 31)) >> 32;
  v163 = HIDWORD(v22) & HIDWORD(v20) | (HIDWORD(v22) | HIDWORD(v20)) & ~v116;
  v159 = v116 & HIDWORD(x116_low4.hi);
  v156 = v116 | HIDWORD(x116_low4.hi);
  v25 = (x120_low4 + x118_low4.lo) >> 32;
  v26 = x118_low4.hi + ((v144 | v136 & (unsigned int)~v25) >> 31);
  v27 = x120_low4
      + x118_low4.lo
      + v23
      + ((v134 | v132 & ~(v101 + (unsigned int)__CFADD__((_DWORD)x119_low4, v138) + HIDWORD(x119_low4))) >> 31);
  v28 = (v25 | HIDWORD(v23)) & ~HIDWORD(v27) | v25 & HIDWORD(v23);
  v151 = HIDWORD(v55.lo) & HIDWORD(v27);
  v145 = HIDWORD(v55.lo) | HIDWORD(v27);
  x128_low4 = v26 + v24 + (v28 >> 31);
  v128 = (v26 + v24 + (v28 >> 31)) >> 32;
  x130_low4 = LODWORD(x116_low4.lo)
            + x109_low4
            + ((HIDWORD(v26) & HIDWORD(v24) | (HIDWORD(v26) | HIDWORD(v24)) & ~v128) >> 31);
  v123 = (x116_low4.lo
        + __PAIR64__(v122, x109_low4)
        + ((HIDWORD(v26) & HIDWORD(v24) | (HIDWORD(v26) | HIDWORD(v24)) & ~v128) >> 31)) >> 32;
  x132_low4 = LODWORD(x116_low4.hi) + x111_low4 + ((v174 | v168 & ~v123) >> 31);
  v117 = (x116_low4.hi + __PAIR64__(v116, x111_low4) + ((v174 | v168 & ~v123) >> 31)) >> 32;
  v112 = (((v159 | v156 & (unsigned int)~v117) >> 31) + (unsigned __int64)(v163 >> 31)) >> 32;
  v29 = v55.hi + x140_low4.lo;
  v111 = (v55.hi + x140_low4.lo) >> 32;
  x145_low4 = LODWORD(x140_low4.hi)
            + LODWORD(x138_low4.lo)
            + ((HIDWORD(v55.hi) & HIDWORD(x140_low4.lo) | (HIDWORD(v55.hi) | HIDWORD(x140_low4.lo))
                                                        & (unsigned int)~v111) >> 31);
  v109 = (x140_low4.hi
        + x138_low4.lo
        + ((HIDWORD(v55.hi) & HIDWORD(x140_low4.lo) | (HIDWORD(v55.hi) | HIDWORD(x140_low4.lo)) & (unsigned int)~v111) >> 31)) >> 32;
  v30 = HIDWORD(x140_low4.hi) & HIDWORD(x138_low4.lo) | (HIDWORD(x140_low4.hi) | HIDWORD(x138_low4.lo)) & ~v109;
  x147_low4 = LODWORD(x138_low4.hi) + LODWORD(x136_low4.lo) + (v30 >> 31);
  v106 = (x138_low4.hi + x136_low4.lo + (v30 >> 31)) >> 32;
  v104 = (x136_low4.hi
        + ((HIDWORD(x138_low4.hi) & HIDWORD(x136_low4.lo)
          | (HIDWORD(x138_low4.hi) | HIDWORD(x136_low4.lo)) & (unsigned int)~v106) >> 31)) >> 32;
  v139 = LODWORD(v55.lo) + v27;
  v102 = (v55.lo + v27) >> 32;
  x160_low4 = math_bits_Mul64(v55.lo + v27, -3263669768735654373uLL).lo;
  x163_low4 = math_bits_Mul64(x160_low4, 1152921504606846976uLL);
  x165_low4 = math_bits_Mul64(x160_low4, 1503914060200516822uLL);
  v56 = math_bits_Mul64(x160_low4, 6346243789798364141uLL);
  v31 = v151 | v145 & ~v102;
  v32 = (__PAIR64__(v128 + __CFADD__((_DWORD)v29, x128_low4) + v111, (unsigned int)v29 + x128_low4) + (v31 >> 31)) >> 32;
  x152 = v29 + x128_low4 + (v31 >> 31);
  x154 = x130_low4 + x145_low4 + (((v111 | v128) & ~v32 | v111 & v128) >> 31);
  v33 = __PAIR64__(v123 + __CFADD__(x130_low4, x145_low4) + v109, x130_low4 + x145_low4)
      + (((v111 | v128) & ~v32 | v111 & v128) >> 31);
  x156_low4 = x147_low4 + x132_low4 + (((v109 | v123) & ~HIDWORD(v33) | v109 & v123) >> 31);
  v129 = (__PAIR64__(v117 + (unsigned int)__CFADD__(x147_low4, x132_low4) + v106, x147_low4 + x132_low4)
        + (((v109 | v123) & ~HIDWORD(v33) | v109 & v123) >> 31)) >> 32;
  v175 = HIDWORD(x163_low4.lo) & v129;
  v169 = HIDWORD(x163_low4.lo) | v129;
  x158_low4 = LODWORD(x136_low4.hi)
            + ((HIDWORD(x138_low4.hi) & HIDWORD(x136_low4.lo)
              | (HIDWORD(x138_low4.hi) | HIDWORD(x136_low4.lo)) & (unsigned int)~v106) >> 31)
            + ((v159 | v156 & (unsigned int)~v117) >> 31)
            + (v163 >> 31)
            + ((v117 & v106 | (v117 | v106) & ~v129) >> 31);
  v124 = (x136_low4.hi
        + ((HIDWORD(x138_low4.hi) & HIDWORD(x136_low4.lo)
          | (HIDWORD(x138_low4.hi) | HIDWORD(x136_low4.lo)) & (unsigned int)~v106) >> 31)
        + ((v159 | v156 & (unsigned int)~v117) >> 31)
        + (unsigned __int64)(v163 >> 31)
        + ((v117 & v106 | (v117 | v106) & ~v129) >> 31)) >> 32;
  v34 = (x165_low4.lo + v56.hi) >> 32;
  v35 = x165_low4.hi
      + ((HIDWORD(x165_low4.lo) & HIDWORD(v56.hi) | (HIDWORD(x165_low4.lo) | HIDWORD(v56.hi)) & (unsigned int)~v34) >> 31);
  v36 = x165_low4.lo
      + v56.hi
      + __PAIR64__(v32, x152)
      + ((v102 & HIDWORD(v56.lo)
        | (v102 | HIDWORD(v56.lo)) & ~(v102 + (unsigned int)__CFADD__(v56.lo, v139) + HIDWORD(v56.lo))) >> 31);
  v37 = v35 + __PAIR64__(HIDWORD(v33), x154) + (((v34 | v32) & ~HIDWORD(v36) | v34 & v32) >> 31);
  x177_low4 = LODWORD(x163_low4.lo)
            + x156_low4
            + ((HIDWORD(v35) & HIDWORD(v33) | (HIDWORD(v35) | HIDWORD(v33)) & (unsigned int)~HIDWORD(v37)) >> 31);
  v130 = (x163_low4.lo
        + __PAIR64__(v129, x156_low4)
        + ((HIDWORD(v35) & HIDWORD(v33) | (HIDWORD(v35) | HIDWORD(v33)) & (unsigned int)~HIDWORD(v37)) >> 31)) >> 32;
  x179 = LODWORD(x163_low4.hi) + x158_low4 + ((v175 | v169 & ~v130) >> 31);
  v38 = x163_low4.hi + __PAIR64__(v124, x158_low4) + ((v175 | v169 & ~v130) >> 31);
  v39 = ((v124 & HIDWORD(x163_low4.hi) | (v124 | HIDWORD(x163_low4.hi)) & ~HIDWORD(v38)) >> 31)
      + (unsigned __int64)((v104 & v112 | (v104 | v112) & ~v124) >> 31);
  v40 = v36 + 2735352851u;
  LODWORD(v36) = ((v36 + 2735352851u) >> 32) - 1477600027;
  v41 = v37
      - ((~HIDWORD(v36) & 0x5812631A | (unsigned int)v36 & ~(HIDWORD(v36) ^ 0x5812631A)) >> 31)
      - 1503914060200516822LL;
  v42 = v130;
  v131 = (__PAIR64__(v130, x177_low4)
        - ((~HIDWORD(v37) & 0x14DEF9DE | HIDWORD(v41) & ~(HIDWORD(v37) ^ 0x14DEF9DEu)) >> 31)) >> 32;
  v125 = ((unsigned int)v38 >= (v131 & ~v42) >> 31) + ((v38 - ((v131 & ~v42) >> 31)) >> 32) - 268435456;
  v43 = (((v39 - ((~HIDWORD(v38) & 0x10000000 | v125 & ~(HIDWORD(v38) ^ 0x10000000u)) >> 31)) >> 32)
       & (unsigned int)~HIDWORD(v39)) >> 31;
  v11 = v43 == 0;
  v44 = -v43;
  v45 = -!v11;
  LODWORD((*out1)[0]) = v44
                      & (LODWORD(x165_low4.lo)
                       + LODWORD(v56.hi)
                       + x152
                       + ((v102 & HIDWORD(v56.lo)
                         | (v102 | HIDWORD(v56.lo)) & ~(v102 + (unsigned int)__CFADD__(v56.lo, v139) + HIDWORD(v56.lo))) >> 31))
                      | v40 & ~v44;
  HIDWORD((*out1)[0]) = v45 & HIDWORD(v36) | (!v11 ? 0 : v36);
  LODWORD((*out1)[1]) = v44 & v37
                      | (v37
                       - ((~HIDWORD(v36) & 0x5812631A | (unsigned int)v36 & ~(HIDWORD(v36) ^ 0x5812631A)) >> 31)
                       + 1560830762)
                      & ~v44;
  HIDWORD((*out1)[1]) = v45 & HIDWORD(v37) | (!v11 ? 0 : HIDWORD(v41));
  LODWORD((*out1)[2]) = v44 & x177_low4
                      | (x177_low4 - ((~HIDWORD(v37) & 0x14DEF9DE | HIDWORD(v41) & ~(HIDWORD(v37) ^ 0x14DEF9DEu)) >> 31))
                      & ~v44;
  HIDWORD((*out1)[2]) = v45 & v42 | (!v11 ? 0 : v131);
  LODWORD((*out1)[3]) = v44 & x179 | (v38 - ((v131 & ~v42) >> 31)) & ~v44;
  HIDWORD((*out1)[3]) = v45 & HIDWORD(v38) | (!v11 ? 0 : v125);
}
