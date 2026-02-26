// crypto/internal/nistec/fiat.p256Square
void __gostk crypto_internal_nistec_fiat_p256Square(
        crypto_internal_nistec_fiat_p256MontgomeryDomainFieldElement *out1,
        crypto_internal_nistec_fiat_p256MontgomeryDomainFieldElement *arg1)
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
  uint64 v14; // krD0_8
  unsigned __int64 v15; // krD8_8
  uint64 v16; // krE0_8
  uint64 v17; // krE8_8
  unsigned int v18; // r7
  unsigned int v19; // r5
  uint64 v20; // kr108_8
  unsigned __int64 v21; // kr110_8
  uint64 v22; // kr118_8
  uint64 v23; // kr120_8
  unsigned int v24; // r7
  uint64 v25; // kr130_8
  unsigned int v26; // r5
  unsigned int v27; // r5
  unsigned int v28; // r4
  unsigned int v29; // r9
  unsigned __int64 v30; // kr150_8
  uint64 v31; // kr158_8
  uint64 v32; // r0
  unsigned __int64 v33; // r2
  uint64 v34; // kr160_8
  uint64 v35; // r8
  uint64 v36; // kr168_8
  unsigned __int64 v37; // kr170_8
  uint64 v38; // kr178_8
  unsigned __int64 v39; // kr180_8
  uint64 v40; // kr190_8
  int v41; // r12
  retval_A9E20 v42; // [sp+14h] [bp-2F4h]
  retval_A9E20 v43; // [sp+14h] [bp-2F4h]
  retval_A9E20 v44; // [sp+14h] [bp-2F4h]
  retval_A9E20 v45; // [sp+14h] [bp-2F4h]
  retval_A9E20 v46; // [sp+14h] [bp-2F4h]
  retval_A9E20 v47; // [sp+14h] [bp-2F4h]
  retval_A9E20 v48; // [sp+14h] [bp-2F4h]
  retval_A9E20 v49; // [sp+14h] [bp-2F4h]
  retval_A9E20 v50; // [sp+14h] [bp-2F4h]
  retval_A9E20 v51; // [sp+14h] [bp-2F4h]
  retval_A9E20 v52; // [sp+14h] [bp-2F4h]
  retval_A9E20 v53; // [sp+14h] [bp-2F4h]
  retval_A9E20 v54; // [sp+14h] [bp-2F4h]
  unsigned int x96_low4; // [sp+28h] [bp-2E0h]
  unsigned int x94_low4; // [sp+2Ch] [bp-2DCh]
  uint64 x91_low4; // [sp+30h] [bp-2D8h]
  uint64 x9_low4; // [sp+3Ch] [bp-2CCh]
  unsigned int x83_low4; // [sp+74h] [bp-294h]
  unsigned int x81_low4; // [sp+78h] [bp-290h]
  uint64 x8_low4; // [sp+7Ch] [bp-28Ch]
  uint64 x7_low4; // [sp+8Ch] [bp-27Ch]
  unsigned int x62_low4; // [sp+C4h] [bp-244h]
  unsigned int x60_low4; // [sp+C8h] [bp-240h]
  uint64 x6_low4; // [sp+CCh] [bp-23Ch]
  unsigned int x51_low4; // [sp+D8h] [bp-230h]
  uint64 x5_low4; // [sp+DCh] [bp-22Ch]
  unsigned int x49_low4; // [sp+E4h] [bp-224h]
  uint64 x46_low4; // [sp+E8h] [bp-220h]
  uint64 x40_low4; // [sp+114h] [bp-1F4h]
  uint64 x; // [sp+11Ch] [bp-1ECh]
  uint64 x39_low4; // [sp+124h] [bp-1E4h]
  unsigned int x37_low4; // [sp+12Ch] [bp-1DCh]
  unsigned int x35_low4; // [sp+130h] [bp-1D8h]
  unsigned int x33_low4; // [sp+134h] [bp-1D4h]
  uint64 x2_low4; // [sp+168h] [bp-1A0h]
  unsigned int x19_low4; // [sp+170h] [bp-198h]
  unsigned int x171_low4; // [sp+19Ch] [bp-16Ch]
  unsigned int x150_low4; // [sp+1D0h] [bp-138h]
  unsigned int x148; // [sp+1D4h] [bp-134h]
  unsigned int x146; // [sp+1D8h] [bp-130h]
  unsigned int x141_low4; // [sp+1E0h] [bp-128h]
  unsigned int x139_low4; // [sp+1E4h] [bp-124h]
  unsigned int x126_low4; // [sp+228h] [bp-E0h]
  unsigned int x124_low4; // [sp+22Ch] [bp-DCh]
  unsigned int x122_low4; // [sp+230h] [bp-D8h]
  uint64 x12_low4; // [sp+234h] [bp-D4h]
  uint64 x110_low4; // [sp+25Ch] [bp-ACh]
  uint64 x11_low4; // [sp+264h] [bp-A4h]
  uint64 x109_low4; // [sp+26Ch] [bp-9Ch]
  unsigned int x107_low4; // [sp+274h] [bp-94h]
  unsigned int x105_low4; // [sp+278h] [bp-90h]
  uint64 x10_low4; // [sp+27Ch] [bp-8Ch]
  uint64 x1_low4; // [sp+284h] [bp-84h]
  unsigned int v95; // [sp+28Ch] [bp-7Ch]
  int v96; // [sp+28Ch] [bp-7Ch]
  unsigned int v97; // [sp+2A0h] [bp-68h]
  int v98; // [sp+2A0h] [bp-68h]
  int v99; // [sp+2A0h] [bp-68h]
  int v100; // [sp+2A4h] [bp-64h]
  int v101; // [sp+2A4h] [bp-64h]
  int v102; // [sp+2A8h] [bp-60h]
  int v103; // [sp+2A8h] [bp-60h]
  int v104; // [sp+2A8h] [bp-60h]
  int v105; // [sp+2ACh] [bp-5Ch]
  int v106; // [sp+2ACh] [bp-5Ch]
  unsigned int v107; // [sp+2B0h] [bp-58h]
  int v108; // [sp+2B0h] [bp-58h]
  int v109; // [sp+2B4h] [bp-54h]
  unsigned int v110; // [sp+2B4h] [bp-54h]
  int v111; // [sp+2B4h] [bp-54h]
  unsigned int v112; // [sp+2B4h] [bp-54h]
  int v113; // [sp+2B4h] [bp-54h]
  int v114; // [sp+2B4h] [bp-54h]
  int v115; // [sp+2B8h] [bp-50h]
  int v116; // [sp+2B8h] [bp-50h]
  unsigned int v117; // [sp+2B8h] [bp-50h]
  int v118; // [sp+2B8h] [bp-50h]
  unsigned int v119; // [sp+2B8h] [bp-50h]
  int v120; // [sp+2B8h] [bp-50h]
  int v121; // [sp+2B8h] [bp-50h]
  int v122; // [sp+2B8h] [bp-50h]
  unsigned int v123; // [sp+2BCh] [bp-4Ch]
  unsigned int v124; // [sp+2BCh] [bp-4Ch]
  unsigned int v125; // [sp+2BCh] [bp-4Ch]
  unsigned int v126; // [sp+2BCh] [bp-4Ch]
  int v127; // [sp+2BCh] [bp-4Ch]
  int v128; // [sp+2C4h] [bp-44h]
  int v129; // [sp+2C8h] [bp-40h]
  int v130; // [sp+2C8h] [bp-40h]
  int v131; // [sp+2CCh] [bp-3Ch]
  int v132; // [sp+2CCh] [bp-3Ch]
  int v133; // [sp+2D0h] [bp-38h]
  unsigned int v134; // [sp+2D0h] [bp-38h]
  unsigned int v135; // [sp+2D4h] [bp-34h]
  int v136; // [sp+2D8h] [bp-30h]
  int v137; // [sp+2D8h] [bp-30h]
  int v138; // [sp+2DCh] [bp-2Ch]
  int v139; // [sp+2DCh] [bp-2Ch]
  int v140; // [sp+2DCh] [bp-2Ch]
  int v141; // [sp+2DCh] [bp-2Ch]
  int v142; // [sp+2E0h] [bp-28h]
  int v143; // [sp+2E0h] [bp-28h]
  int v144; // [sp+2E0h] [bp-28h]
  int v145; // [sp+2E0h] [bp-28h]
  unsigned int v146; // [sp+2E0h] [bp-28h]
  int v147; // [sp+2E0h] [bp-28h]
  int v148; // [sp+2E4h] [bp-24h]
  int v149; // [sp+2E4h] [bp-24h]
  unsigned int v150; // [sp+2E4h] [bp-24h]
  int v151; // [sp+2ECh] [bp-1Ch]
  int v152; // [sp+2ECh] [bp-1Ch]
  int v153; // [sp+2F0h] [bp-18h]
  int v154; // [sp+2F0h] [bp-18h]
  int v155; // [sp+2F0h] [bp-18h]
  int v156; // [sp+2F4h] [bp-14h]
  int v157; // [sp+2F4h] [bp-14h]
  unsigned int v158; // [sp+2F4h] [bp-14h]
  int v159; // [sp+2F8h] [bp-10h]
  int v160; // [sp+2F8h] [bp-10h]
  int v161; // [sp+2F8h] [bp-10h]
  int v162; // [sp+2F8h] [bp-10h]
  int v163; // [sp+2FCh] [bp-Ch]
  int v164; // [sp+2FCh] [bp-Ch]
  unsigned int v165; // [sp+2FCh] [bp-Ch]
  unsigned int v166; // [sp+2FCh] [bp-Ch]
  int v167; // [sp+2FCh] [bp-Ch]
  unsigned int v168; // [sp+300h] [bp-8h]
  unsigned int v169; // [sp+304h] [bp-4h]
  retval_A9E20 x89_low4; // 0:^44.16
  retval_A9E20 x87_low4; // 0:^54.16
  retval_A9E20 x85_low4; // 0:^64.16
  retval_A9E20 x69_low4; // 0:^94.16
  retval_A9E20 x67_low4; // 0:^A4.16
  retval_A9E20 x65_low4; // 0:^B4.16
  retval_A9E20 x44_low4; // 0:^F4.16
  retval_A9E20 x42_low4; // 0:^104.16
  retval_A9E20 x25_low4; // 0:^138.16
  retval_A9E20 x23_low4; // 0:^148.16
  retval_A9E20 x21_low4; // 0:^158.16
  retval_A9E20 x157_low4; // 0:^1AC.16
  retval_A9E20 x155_low4; // 0:^1BC.16
  retval_A9E20 x134_low4; // 0:^1F4.16
  retval_A9E20 x132_low4; // 0:^204.16
  retval_A9E20 x130_low4; // 0:^214.16
  retval_A9E20 x114_low4; // 0:^23C.16
  retval_A9E20 x112_low4; // 0:^24C.16

  v3 = *(_DWORD *)(v2 + 8);
  x1_low4 = (*arg1)[1];
  x2_low4 = (*arg1)[2];
  x = (*arg1)[0];
  v169 = (*arg1)[3];
  v168 = HIDWORD((*arg1)[3]);
  v42 = math_bits_Mul64((*arg1)[0], __PAIR64__(v168, v169));
  x6_low4 = v42.hi;
  x5_low4 = v42.lo;
  v43 = math_bits_Mul64(x, (*arg1)[2]);
  x8_low4 = v43.hi;
  x7_low4 = v43.lo;
  v44 = math_bits_Mul64(x, (*arg1)[1]);
  x10_low4 = v44.hi;
  x9_low4 = v44.lo;
  v45 = math_bits_Mul64(x, (*arg1)[0]);
  x11_low4 = v45.lo;
  x12_low4 = v45.hi;
  v163 = HIDWORD(v45.hi) & HIDWORD(x9_low4);
  v159 = HIDWORD(v45.hi) | HIDWORD(x9_low4);
  x21_low4 = math_bits_Mul64(v45.lo, -4294967295uLL);
  x23_low4 = math_bits_Mul64(v45.lo, 4294967295u);
  v46 = math_bits_Mul64(v45.lo, -1uLL);
  x25_low4 = v46;
  v148 = HIDWORD(v46.hi) & HIDWORD(x23_low4.lo);
  v142 = HIDWORD(v46.hi) | HIDWORD(x23_low4.lo);
  v138 = HIDWORD(v46.lo) & HIDWORD(x11_low4);
  v136 = HIDWORD(v46.lo) | HIDWORD(x11_low4);
  v47 = math_bits_Mul64(x1_low4, (*arg1)[3]);
  x40_low4 = v47.hi;
  x39_low4 = v47.lo;
  x42_low4 = math_bits_Mul64(x1_low4, (*arg1)[2]);
  x44_low4 = math_bits_Mul64(x1_low4, (*arg1)[1]);
  v48 = math_bits_Mul64(x1_low4, (*arg1)[0]);
  x46_low4 = v48.hi;
  v5 = (x10_low4 + x7_low4 + ((v163 | v159 & (unsigned int)~((x12_low4 + x9_low4) >> 32)) >> 31)) >> 32;
  v4 = x10_low4 + x7_low4 + ((v163 | v159 & (unsigned int)~((x12_low4 + x9_low4) >> 32)) >> 31);
  v115 = (x8_low4
        + x5_low4
        + ((HIDWORD(x10_low4) & HIDWORD(x7_low4) | (HIDWORD(x10_low4) | HIDWORD(x7_low4)) & (unsigned int)~v5) >> 31)) >> 32;
  v164 = HIDWORD(x21_low4.lo) & v115;
  v160 = HIDWORD(x21_low4.lo) | v115;
  x19_low4 = x6_low4
           + ((HIDWORD(x8_low4) & HIDWORD(x5_low4) | (HIDWORD(x8_low4) | HIDWORD(x5_low4)) & (unsigned int)~v115) >> 31);
  v6 = (x6_low4
      + ((HIDWORD(x8_low4) & HIDWORD(x5_low4) | (HIDWORD(x8_low4) | HIDWORD(x5_low4)) & (unsigned int)~v115) >> 31)) >> 32;
  v8 = (x23_low4.hi + ((v148 | v142 & (unsigned int)~((x25_low4.hi + x23_low4.lo) >> 32)) >> 31)) >> 32;
  v7 = LODWORD(x23_low4.hi) + ((v148 | v142 & (unsigned int)~((x25_low4.hi + x23_low4.lo) >> 32)) >> 31);
  v9 = x25_low4.hi
     + x23_low4.lo
     + x12_low4
     + x9_low4
     + ((v138 | v136 & (unsigned int)~((x11_low4 + x25_low4.lo) >> 32)) >> 31);
  v149 = HIDWORD(v9) & HIDWORD(v48.lo);
  v143 = HIDWORD(v9) | HIDWORD(v48.lo);
  v10 = __CFADD__(v7, v4);
  v11 = v7 + v4;
  x33_low4 = v11
           + ((((x25_low4.hi + x23_low4.lo) >> 32) & ((x12_low4 + x9_low4) >> 32)
             | (((x25_low4.hi + x23_low4.lo) >> 32) | ((x12_low4 + x9_low4) >> 32)) & (unsigned int)~HIDWORD(v9)) >> 31);
  v123 = (__PAIR64__(v5 + (unsigned int)v10 + v8, v11)
        + ((((x25_low4.hi + x23_low4.lo) >> 32) & ((x12_low4 + x9_low4) >> 32)
          | (((x25_low4.hi + x23_low4.lo) >> 32) | ((x12_low4 + x9_low4) >> 32)) & (unsigned int)~HIDWORD(v9)) >> 31)) >> 32;
  v12 = v8 & v5 | (v8 | v5) & ~v123;
  x35_low4 = LODWORD(x21_low4.lo)
           + x8_low4
           + x5_low4
           + ((HIDWORD(x10_low4) & HIDWORD(x7_low4) | (HIDWORD(x10_low4) | HIDWORD(x7_low4)) & (unsigned int)~v5) >> 31)
           + (v12 >> 31);
  v116 = (x21_low4.lo
        + x8_low4
        + x5_low4
        + ((HIDWORD(x10_low4) & HIDWORD(x7_low4) | (HIDWORD(x10_low4) | HIDWORD(x7_low4)) & (unsigned int)~v5) >> 31)
        + (v12 >> 31)) >> 32;
  x37_low4 = x19_low4 + LODWORD(x21_low4.hi) + ((v164 | v160 & (unsigned int)~v116) >> 31);
  v109 = (__PAIR64__(v6, x19_low4) + x21_low4.hi + ((v164 | v160 & (unsigned int)~v116) >> 31)) >> 32;
  v165 = HIDWORD(x21_low4.hi) & v6 | (HIDWORD(x21_low4.hi) | v6) & ~v109;
  v153 = v123 | ((v48.hi + x44_low4.lo) >> 32);
  x49_low4 = LODWORD(x44_low4.hi)
           + LODWORD(x42_low4.lo)
           + ((HIDWORD(v48.hi) & HIDWORD(x44_low4.lo)
             | (HIDWORD(v48.hi) | HIDWORD(x44_low4.lo)) & (unsigned int)~((v48.hi + x44_low4.lo) >> 32)) >> 31);
  v105 = (x44_low4.hi
        + x42_low4.lo
        + ((HIDWORD(v48.hi) & HIDWORD(x44_low4.lo)
          | (HIDWORD(v48.hi) | HIDWORD(x44_low4.lo)) & (unsigned int)~((v48.hi + x44_low4.lo) >> 32)) >> 31)) >> 32;
  v13 = HIDWORD(x44_low4.hi) & HIDWORD(x42_low4.lo) | (HIDWORD(x44_low4.hi) | HIDWORD(x42_low4.lo)) & ~v105;
  x51_low4 = LODWORD(x42_low4.hi) + x39_low4 + (v13 >> 31);
  v102 = (x42_low4.hi + x39_low4 + (v13 >> 31)) >> 32;
  v135 = v9 + LODWORD(v48.lo);
  v97 = (v9 + v48.lo) >> 32;
  x65_low4 = math_bits_Mul64(v9 + v48.lo, -4294967295uLL);
  x67_low4 = math_bits_Mul64(__PAIR64__(v97, v135), 4294967295u);
  v49 = math_bits_Mul64(__PAIR64__(v97, v135), -1uLL);
  x69_low4 = v49;
  v150 = v149 | v143 & ~v97;
  v144 = HIDWORD(v49.hi) & HIDWORD(x67_low4.lo);
  v133 = HIDWORD(v49.hi) | HIDWORD(x67_low4.lo);
  v131 = v97 & HIDWORD(v49.lo);
  v129 = v97 | HIDWORD(v49.lo);
  x85_low4 = math_bits_Mul64(x2_low4, (*arg1)[3]);
  x87_low4 = math_bits_Mul64(x2_low4, (*arg1)[2]);
  x89_low4 = math_bits_Mul64(x2_low4, (*arg1)[1]);
  v50 = math_bits_Mul64(x2_low4, (*arg1)[0]);
  x91_low4 = v50.hi;
  v14 = x46_low4 + x44_low4.lo + __PAIR64__(v123, x33_low4) + (v150 >> 31);
  v15 = __PAIR64__(v116 + (unsigned int)__CFADD__(x35_low4, x49_low4) + v105, x35_low4 + x49_low4)
      + ((v153 & ~HIDWORD(v14) | v123 & ((x46_low4 + x44_low4.lo) >> 32)) >> 31);
  x60_low4 = x37_low4 + x51_low4 + ((v105 & v116 | (v105 | v116) & (unsigned int)~HIDWORD(v15)) >> 31);
  v117 = (__PAIR64__(v109 + (unsigned int)__CFADD__(x37_low4, x51_low4) + v102, x37_low4 + x51_low4)
        + ((v105 & v116 | (v105 | v116) & (unsigned int)~HIDWORD(v15)) >> 31)) >> 32;
  v161 = HIDWORD(x65_low4.lo) & v117;
  v156 = HIDWORD(x65_low4.lo) | v117;
  x62_low4 = x40_low4
           + ((HIDWORD(x42_low4.hi) & HIDWORD(x39_low4)
             | (HIDWORD(x42_low4.hi) | HIDWORD(x39_low4)) & (unsigned int)~v102) >> 31)
           + (v165 >> 31)
           + ((v109 & v102 | (v109 | v102) & ~v117) >> 31);
  v110 = (x40_low4
        + ((HIDWORD(x42_low4.hi) & HIDWORD(x39_low4) | (HIDWORD(x42_low4.hi) | HIDWORD(x39_low4)) & (unsigned int)~v102) >> 31)
        + (v165 >> 31)
        + ((v109 & v102 | (v109 | v102) & ~v117) >> 31)) >> 32;
  v166 = (((x40_low4
          + ((HIDWORD(x42_low4.hi) & HIDWORD(x39_low4) | (HIDWORD(x42_low4.hi) | HIDWORD(x39_low4))
                                                       & (unsigned int)~v102) >> 31)) >> 32)
        & ~v110) >> 31;
  v154 = HIDWORD(x65_low4.hi) & v110;
  v151 = HIDWORD(x65_low4.hi) | v110;
  v16 = x67_low4.hi + ((v144 | v133 & (unsigned int)~((x69_low4.hi + x67_low4.lo) >> 32)) >> 31);
  v17 = x69_low4.hi
      + x67_low4.lo
      + v14
      + ((v131 | v129 & ~(v97 + __CFADD__(x69_low4.lo, v135) + HIDWORD(x69_low4.lo))) >> 31);
  v145 = HIDWORD(v50.lo) & HIDWORD(v17);
  v139 = HIDWORD(v50.lo) | HIDWORD(v17);
  v124 = (v16
        + v15
        + ((HIDWORD(v14) & ((x69_low4.hi + x67_low4.lo) >> 32)
          | (HIDWORD(v14) | ((x69_low4.hi + x67_low4.lo) >> 32)) & (unsigned int)~HIDWORD(v17)) >> 31)) >> 32;
  v18 = HIDWORD(v16) & HIDWORD(v15) | (HIDWORD(v16) | HIDWORD(v15)) & ~v124;
  v118 = (x65_low4.lo + __PAIR64__(v117, x60_low4) + (v18 >> 31)) >> 32;
  x81_low4 = LODWORD(x65_low4.hi) + x62_low4 + ((v161 | v156 & (unsigned int)~v118) >> 31);
  v111 = (x65_low4.hi + __PAIR64__(v110, x62_low4) + ((v161 | v156 & (unsigned int)~v118) >> 31)) >> 32;
  x83_low4 = v166 + ((v154 | v151 & (unsigned int)~v111) >> 31);
  v107 = (v166 + (unsigned __int64)((v154 | v151 & (unsigned int)~v111) >> 31)) >> 32;
  v157 = ((v50.hi + x89_low4.lo) >> 32) | v124;
  x94_low4 = LODWORD(x89_low4.hi)
           + LODWORD(x87_low4.lo)
           + ((HIDWORD(v50.hi) & HIDWORD(x89_low4.lo)
             | (HIDWORD(v50.hi) | HIDWORD(x89_low4.lo)) & (unsigned int)~((v50.hi + x89_low4.lo) >> 32)) >> 31);
  v103 = (x89_low4.hi
        + x87_low4.lo
        + ((HIDWORD(v50.hi) & HIDWORD(x89_low4.lo)
          | (HIDWORD(v50.hi) | HIDWORD(x89_low4.lo)) & (unsigned int)~((v50.hi + x89_low4.lo) >> 32)) >> 31)) >> 32;
  v19 = HIDWORD(x89_low4.hi) & HIDWORD(x87_low4.lo) | (HIDWORD(x89_low4.hi) | HIDWORD(x87_low4.lo)) & ~v103;
  x96_low4 = LODWORD(x85_low4.lo) + LODWORD(x87_low4.hi) + (v19 >> 31);
  v100 = (x85_low4.lo + x87_low4.hi + (v19 >> 31)) >> 32;
  v98 = (x85_low4.hi
       + ((HIDWORD(x87_low4.hi) & HIDWORD(x85_low4.lo)
         | (HIDWORD(x87_low4.hi) | HIDWORD(x85_low4.lo)) & (unsigned int)~v100) >> 31)) >> 32;
  v134 = LODWORD(v50.lo) + v17;
  v95 = (v50.lo + v17) >> 32;
  v51 = math_bits_Mul64(v50.lo + v17, -4294967295uLL);
  x110_low4 = v51.hi;
  x109_low4 = v51.lo;
  x112_low4 = math_bits_Mul64(__PAIR64__(v95, v134), 4294967295u);
  v52 = math_bits_Mul64(__PAIR64__(v95, v134), -1uLL);
  x114_low4 = v52;
  v146 = v145 | v139 & ~v95;
  v140 = HIDWORD(v52.hi) & HIDWORD(x112_low4.lo);
  v132 = HIDWORD(v52.hi) | HIDWORD(x112_low4.lo);
  v130 = v95 & HIDWORD(v52.lo);
  v128 = v95 | HIDWORD(v52.lo);
  x130_low4 = math_bits_Mul64(__PAIR64__(v168, v169), (*arg1)[3]);
  x132_low4 = math_bits_Mul64(__PAIR64__(v168, v169), (*arg1)[2]);
  x134_low4 = math_bits_Mul64(__PAIR64__(v168, v169), (*arg1)[1]);
  v53 = math_bits_Mul64(__PAIR64__(v168, v169), (*arg1)[0]);
  v20 = x91_low4
      + x89_low4.lo
      + v16
      + v15
      + ((HIDWORD(v14) & ((x69_low4.hi + x67_low4.lo) >> 32)
        | (HIDWORD(v14) | ((x69_low4.hi + x67_low4.lo) >> 32)) & (unsigned int)~HIDWORD(v17)) >> 31)
      + (v146 >> 31);
  v21 = __PAIR64__(
          v118 + (unsigned int)__CFADD__(LODWORD(x65_low4.lo) + x60_low4 + (v18 >> 31), x94_low4) + v103,
          LODWORD(x65_low4.lo) + x60_low4 + (v18 >> 31) + x94_low4)
      + ((v157 & ~HIDWORD(v20) | ((x91_low4 + x89_low4.lo) >> 32) & v124) >> 31);
  x105_low4 = x96_low4 + x81_low4 + ((v103 & v118 | (v103 | v118) & (unsigned int)~HIDWORD(v21)) >> 31);
  v119 = (__PAIR64__(v111 + (unsigned int)__CFADD__(x96_low4, x81_low4) + v100, x96_low4 + x81_low4)
        + ((v103 & v118 | (v103 | v118) & (unsigned int)~HIDWORD(v21)) >> 31)) >> 32;
  v167 = HIDWORD(x109_low4) & v119;
  v162 = HIDWORD(x109_low4) | v119;
  x107_low4 = LODWORD(x85_low4.hi)
            + ((HIDWORD(x87_low4.hi) & HIDWORD(x85_low4.lo)
              | (HIDWORD(x87_low4.hi) | HIDWORD(x85_low4.lo)) & (unsigned int)~v100) >> 31)
            + x83_low4
            + ((v111 & v100 | (v111 | v100) & ~v119) >> 31);
  v112 = (x85_low4.hi
        + ((HIDWORD(x87_low4.hi) & HIDWORD(x85_low4.lo)
          | (HIDWORD(x87_low4.hi) | HIDWORD(x85_low4.lo)) & (unsigned int)~v100) >> 31)
        + __PAIR64__(v107, x83_low4)
        + ((v111 & v100 | (v111 | v100) & ~v119) >> 31)) >> 32;
  v158 = v98 & v107 | (v98 | v107) & ~v112;
  v155 = v112 & HIDWORD(x110_low4);
  v152 = v112 | HIDWORD(x110_low4);
  v22 = x112_low4.hi + ((v140 | v132 & (unsigned int)~((x114_low4.hi + x112_low4.lo) >> 32)) >> 31);
  v23 = x114_low4.hi
      + x112_low4.lo
      + v20
      + ((v130 | v128 & ~(v95 + __CFADD__(x114_low4.lo, v134) + HIDWORD(x114_low4.lo))) >> 31);
  v147 = HIDWORD(v53.lo) & HIDWORD(v23);
  v141 = HIDWORD(v53.lo) | HIDWORD(v23);
  x122_low4 = v22
            + v21
            + ((((x114_low4.hi + x112_low4.lo) >> 32) & HIDWORD(v20)
              | (((x114_low4.hi + x112_low4.lo) >> 32) | HIDWORD(v20)) & (unsigned int)~HIDWORD(v23)) >> 31);
  v125 = (v22
        + v21
        + ((((x114_low4.hi + x112_low4.lo) >> 32) & HIDWORD(v20)
          | (((x114_low4.hi + x112_low4.lo) >> 32) | HIDWORD(v20)) & (unsigned int)~HIDWORD(v23)) >> 31)) >> 32;
  v24 = HIDWORD(v22) & HIDWORD(v21) | (HIDWORD(v22) | HIDWORD(v21)) & ~v125;
  x124_low4 = x109_low4 + x105_low4 + (v24 >> 31);
  v120 = (x109_low4 + __PAIR64__(v119, x105_low4) + (v24 >> 31)) >> 32;
  x126_low4 = x110_low4 + x107_low4 + ((v167 | v162 & (unsigned int)~v120) >> 31);
  v113 = (x110_low4 + __PAIR64__(v112, x107_low4) + ((v167 | v162 & (unsigned int)~v120) >> 31)) >> 32;
  v108 = (((v155 | v152 & (unsigned int)~v113) >> 31) + (unsigned __int64)(v158 >> 31)) >> 32;
  v25 = v53.hi + x134_low4.lo;
  v106 = (v53.hi + x134_low4.lo) >> 32;
  v26 = HIDWORD(v53.hi) & HIDWORD(x134_low4.lo) | (HIDWORD(v53.hi) | HIDWORD(x134_low4.lo)) & ~v106;
  x139_low4 = LODWORD(x134_low4.hi) + LODWORD(x132_low4.lo) + (v26 >> 31);
  v104 = (x134_low4.hi + x132_low4.lo + (v26 >> 31)) >> 32;
  v27 = HIDWORD(x134_low4.hi) & HIDWORD(x132_low4.lo) | (HIDWORD(x134_low4.hi) | HIDWORD(x132_low4.lo)) & ~v104;
  x141_low4 = LODWORD(x132_low4.hi) + LODWORD(x130_low4.lo) + (v27 >> 31);
  v101 = (x132_low4.hi + x130_low4.lo + (v27 >> 31)) >> 32;
  v99 = (x130_low4.hi
       + ((HIDWORD(x132_low4.hi) & HIDWORD(x130_low4.lo)
         | (HIDWORD(x132_low4.hi) | HIDWORD(x130_low4.lo)) & (unsigned int)~v101) >> 31)) >> 32;
  v137 = LODWORD(v53.lo) + v23;
  v96 = (v53.lo + v23) >> 32;
  x155_low4 = math_bits_Mul64(v53.lo + v23, -4294967295uLL);
  x157_low4 = math_bits_Mul64(v53.lo + v23, 4294967295u);
  v54 = math_bits_Mul64(v53.lo + v23, -1uLL);
  v28 = v147 | v141 & ~v96;
  v29 = (__PAIR64__(v125 + __CFADD__((_DWORD)v25, x122_low4) + v106, (unsigned int)v25 + x122_low4) + (v28 >> 31)) >> 32;
  x146 = v25 + x122_low4 + (v28 >> 31);
  x148 = x124_low4 + x139_low4 + (((v106 | v125) & ~v29 | v106 & v125) >> 31);
  v30 = __PAIR64__(v120 + (unsigned int)__CFADD__(x124_low4, x139_low4) + v104, x124_low4 + x139_low4)
      + (((v106 | v125) & ~v29 | v106 & v125) >> 31);
  x150_low4 = x141_low4 + x126_low4 + ((v104 & v120 | (v104 | v120) & (unsigned int)~HIDWORD(v30)) >> 31);
  v126 = (__PAIR64__(v113 + (unsigned int)__CFADD__(x141_low4, x126_low4) + v101, x141_low4 + x126_low4)
        + ((v104 & v120 | (v104 | v120) & (unsigned int)~HIDWORD(v30)) >> 31)) >> 32;
  v121 = (x130_low4.hi
        + ((HIDWORD(x132_low4.hi) & HIDWORD(x130_low4.lo)
          | (HIDWORD(x132_low4.hi) | HIDWORD(x130_low4.lo)) & (unsigned int)~v101) >> 31)
        + ((v155 | v152 & (unsigned int)~v113) >> 31)
        + (unsigned __int64)(v158 >> 31)
        + ((v113 & v101 | (v113 | v101) & ~v126) >> 31)) >> 32;
  v31 = x157_low4.hi
      + ((HIDWORD(v54.hi) & HIDWORD(x157_low4.lo)
        | (HIDWORD(v54.hi) | HIDWORD(x157_low4.lo)) & (unsigned int)~((v54.hi + x157_low4.lo) >> 32)) >> 31);
  v32 = v54.hi
      + x157_low4.lo
      + __PAIR64__(v29, x146)
      + ((v96 & HIDWORD(v54.lo)
        | (v96 | HIDWORD(v54.lo)) & ~(v96 + (unsigned int)__CFADD__(v54.lo, v137) + HIDWORD(v54.lo))) >> 31);
  v33 = v31
      + __PAIR64__(HIDWORD(v30), x148)
      + ((((v54.hi + x157_low4.lo) >> 32) & v29 | (((v54.hi + x157_low4.lo) >> 32) | v29) & (unsigned int)~HIDWORD(v32)) >> 31);
  v34 = x155_low4.lo
      + __PAIR64__(v126, x150_low4)
      + ((HIDWORD(v31) & HIDWORD(v30) | (HIDWORD(v31) | HIDWORD(v30)) & (unsigned int)~HIDWORD(v33)) >> 31);
  v35 = x155_low4.hi
      + x130_low4.hi
      + ((HIDWORD(x132_low4.hi) & HIDWORD(x130_low4.lo)
        | (HIDWORD(x132_low4.hi) | HIDWORD(x130_low4.lo)) & (unsigned int)~v101) >> 31)
      + ((v155 | v152 & (unsigned int)~v113) >> 31)
      + (unsigned __int64)(v158 >> 31)
      + ((v113 & v101 | (v113 | v101) & ~v126) >> 31);
  x171_low4 = v35 + ((HIDWORD(x155_low4.lo) & v126 | (HIDWORD(x155_low4.lo) | v126) & ~HIDWORD(v34)) >> 31);
  v36 = v35 + ((HIDWORD(x155_low4.lo) & v126 | (HIDWORD(x155_low4.lo) | v126) & ~HIDWORD(v34)) >> 31);
  v37 = ((v121 & HIDWORD(x155_low4.hi) | (v121 | HIDWORD(x155_low4.hi)) & (unsigned int)~HIDWORD(v36)) >> 31)
      + (unsigned __int64)((v99 & v108 | (v99 | v108) & (unsigned int)~v121) >> 31);
  v38 = v32 + 1;
  v127 = (v32 + 1) >> 32;
  v39 = v33 - ((v127 & HIDWORD(v32) | (unsigned int)~HIDWORD(v32)) >> 31);
  v122 = v34 - ((((v39 - 4294967295u) >> 32) & (unsigned int)~HIDWORD(v33)) >> 31);
  v40 = v36 - ((v122 & (unsigned int)~HIDWORD(v34)) >> 31);
  v114 = (v40 + 4294967295u) >> 32;
  LODWORD(v32) = (((v37 - ((v114 & HIDWORD(v36) | (unsigned int)~HIDWORD(v36)) >> 31)) >> 32)
                & (unsigned int)~HIDWORD(v37)) >> 31;
  v10 = (_DWORD)v32 == 0;
  LODWORD(v32) = -(int)v32;
  v41 = -!v10;
  LODWORD((*out1)[0]) = v32
                      & (LODWORD(v54.hi)
                       + LODWORD(x157_low4.lo)
                       + x146
                       + ((v96 & HIDWORD(v54.lo)
                         | (v96 | HIDWORD(v54.lo)) & ~(v96 + (unsigned int)__CFADD__(v54.lo, v137) + HIDWORD(v54.lo))) >> 31))
                      | v38 & ~(_DWORD)v32;
  HIDWORD((*out1)[0]) = v41 & HIDWORD(v32) | (!v10 ? 0 : v127);
  LODWORD((*out1)[1]) = v32 & v33 | (v39 + 1) & ~(_DWORD)v32;
  HIDWORD((*out1)[1]) = v41 & HIDWORD(v33) | (!v10 ? 0 : (v39 - 4294967295u) >> 32);
  LODWORD((*out1)[2]) = v32 & v34 | v122 & ~(_DWORD)v32;
  HIDWORD((*out1)[2]) = v41 & HIDWORD(v34) | (!v10 ? 0 : v122);
  LODWORD((*out1)[3]) = v32 & x171_low4 | (v40 - 1) & ~(_DWORD)v32;
  HIDWORD((*out1)[3]) = v41 & HIDWORD(v36) | (!v10 ? 0 : v114);
}
