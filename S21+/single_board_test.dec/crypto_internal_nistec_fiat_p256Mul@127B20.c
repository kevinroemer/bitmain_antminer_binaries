// crypto/internal/nistec/fiat.p256Mul
void __gostk crypto_internal_nistec_fiat_p256Mul(
        crypto_internal_nistec_fiat_p256MontgomeryDomainFieldElement *out1,
        crypto_internal_nistec_fiat_p256MontgomeryDomainFieldElement *arg1,
        crypto_internal_nistec_fiat_p256MontgomeryDomainFieldElement *arg2)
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
  uint64 v15; // krD0_8
  unsigned __int64 v16; // krD8_8
  uint64 v17; // krE0_8
  uint64 v18; // krE8_8
  unsigned int v19; // r7
  unsigned int v20; // r5
  uint64 v21; // kr108_8
  unsigned __int64 v22; // kr110_8
  uint64 v23; // kr118_8
  uint64 v24; // kr120_8
  unsigned int v25; // r7
  uint64 v26; // kr130_8
  unsigned int v27; // r5
  unsigned int v28; // r4
  unsigned int v29; // r9
  unsigned __int64 v30; // kr150_8
  int v31; // r2
  uint64 v32; // kr158_8
  uint64 v33; // r0
  unsigned __int64 v34; // r2
  uint64 v35; // kr160_8
  uint64 v36; // r8
  uint64 v37; // kr168_8
  unsigned __int64 v38; // kr170_8
  uint64 v39; // kr178_8
  unsigned __int64 v40; // kr180_8
  uint64 v41; // kr190_8
  int v42; // r12
  retval_A9E20 v43; // [sp+14h] [bp-2F8h]
  retval_A9E20 v44; // [sp+14h] [bp-2F8h]
  retval_A9E20 v45; // [sp+14h] [bp-2F8h]
  retval_A9E20 v46; // [sp+14h] [bp-2F8h]
  retval_A9E20 v47; // [sp+14h] [bp-2F8h]
  retval_A9E20 v48; // [sp+14h] [bp-2F8h]
  retval_A9E20 v49; // [sp+14h] [bp-2F8h]
  retval_A9E20 v50; // [sp+14h] [bp-2F8h]
  retval_A9E20 v51; // [sp+14h] [bp-2F8h]
  retval_A9E20 v52; // [sp+14h] [bp-2F8h]
  retval_A9E20 v53; // [sp+14h] [bp-2F8h]
  retval_A9E20 v54; // [sp+14h] [bp-2F8h]
  retval_A9E20 v55; // [sp+14h] [bp-2F8h]
  unsigned int x96_low4; // [sp+28h] [bp-2E4h]
  unsigned int x94_low4; // [sp+2Ch] [bp-2E0h]
  uint64 x91_low4; // [sp+30h] [bp-2DCh]
  uint64 x9_low4; // [sp+3Ch] [bp-2D0h]
  unsigned int x83_low4; // [sp+74h] [bp-298h]
  unsigned int x81_low4; // [sp+78h] [bp-294h]
  uint64 x8_low4; // [sp+7Ch] [bp-290h]
  uint64 x7_low4; // [sp+8Ch] [bp-280h]
  unsigned int x62_low4; // [sp+C4h] [bp-248h]
  unsigned int x60_low4; // [sp+C8h] [bp-244h]
  uint64 x6_low4; // [sp+CCh] [bp-240h]
  unsigned int x51_low4; // [sp+D8h] [bp-234h]
  uint64 x5_low4; // [sp+DCh] [bp-230h]
  unsigned int x49_low4; // [sp+E4h] [bp-228h]
  uint64 x46_low4; // [sp+E8h] [bp-224h]
  uint64 x40_low4; // [sp+114h] [bp-1F8h]
  uint64 x; // [sp+11Ch] [bp-1F0h]
  uint64 x39_low4; // [sp+124h] [bp-1E8h]
  unsigned int x37_low4; // [sp+12Ch] [bp-1E0h]
  unsigned int x35_low4; // [sp+130h] [bp-1DCh]
  unsigned int x33_low4; // [sp+134h] [bp-1D8h]
  uint64 x3_low4; // [sp+138h] [bp-1D4h]
  uint64 x2_low4; // [sp+170h] [bp-19Ch]
  unsigned int x19_low4; // [sp+178h] [bp-194h]
  unsigned int x171_low4; // [sp+1A4h] [bp-168h]
  unsigned int x150_low4; // [sp+1D8h] [bp-134h]
  unsigned int x148; // [sp+1DCh] [bp-130h]
  unsigned int x146; // [sp+1E0h] [bp-12Ch]
  unsigned int x141_low4; // [sp+1E8h] [bp-124h]
  unsigned int x139_low4; // [sp+1ECh] [bp-120h]
  unsigned int x126_low4; // [sp+230h] [bp-DCh]
  unsigned int x124_low4; // [sp+234h] [bp-D8h]
  unsigned int x122_low4; // [sp+238h] [bp-D4h]
  uint64 x12_low4; // [sp+23Ch] [bp-D0h]
  uint64 x110_low4; // [sp+264h] [bp-A8h]
  uint64 x11_low4; // [sp+26Ch] [bp-A0h]
  uint64 x109_low4; // [sp+274h] [bp-98h]
  unsigned int x107_low4; // [sp+27Ch] [bp-90h]
  unsigned int x105_low4; // [sp+280h] [bp-8Ch]
  uint64 x10_low4; // [sp+284h] [bp-88h]
  uint64 x1_low4; // [sp+28Ch] [bp-80h]
  unsigned int v97; // [sp+298h] [bp-74h]
  int v98; // [sp+298h] [bp-74h]
  unsigned int v99; // [sp+2ACh] [bp-60h]
  int v100; // [sp+2ACh] [bp-60h]
  int v101; // [sp+2ACh] [bp-60h]
  int v102; // [sp+2B0h] [bp-5Ch]
  int v103; // [sp+2B0h] [bp-5Ch]
  int v104; // [sp+2B4h] [bp-58h]
  int v105; // [sp+2B4h] [bp-58h]
  int v106; // [sp+2B4h] [bp-58h]
  int v107; // [sp+2B8h] [bp-54h]
  int v108; // [sp+2B8h] [bp-54h]
  unsigned int v109; // [sp+2BCh] [bp-50h]
  int v110; // [sp+2BCh] [bp-50h]
  int v111; // [sp+2C0h] [bp-4Ch]
  unsigned int v112; // [sp+2C0h] [bp-4Ch]
  int v113; // [sp+2C0h] [bp-4Ch]
  unsigned int v114; // [sp+2C0h] [bp-4Ch]
  int v115; // [sp+2C0h] [bp-4Ch]
  int v116; // [sp+2C0h] [bp-4Ch]
  int v117; // [sp+2C4h] [bp-48h]
  unsigned int v118; // [sp+2C4h] [bp-48h]
  unsigned int v119; // [sp+2C4h] [bp-48h]
  unsigned int v120; // [sp+2C4h] [bp-48h]
  unsigned int v121; // [sp+2C4h] [bp-48h]
  unsigned int v122; // [sp+2C4h] [bp-48h]
  int v123; // [sp+2C4h] [bp-48h]
  int v124; // [sp+2C4h] [bp-48h]
  unsigned int v125; // [sp+2C8h] [bp-44h]
  unsigned int v126; // [sp+2C8h] [bp-44h]
  unsigned int v127; // [sp+2C8h] [bp-44h]
  unsigned int v128; // [sp+2C8h] [bp-44h]
  int v129; // [sp+2C8h] [bp-44h]
  int v130; // [sp+2D0h] [bp-3Ch]
  int v131; // [sp+2D4h] [bp-38h]
  int v132; // [sp+2D4h] [bp-38h]
  int v133; // [sp+2D8h] [bp-34h]
  int v134; // [sp+2D8h] [bp-34h]
  int v135; // [sp+2DCh] [bp-30h]
  unsigned int v136; // [sp+2DCh] [bp-30h]
  int v137; // [sp+2DCh] [bp-30h]
  unsigned int v138; // [sp+2E0h] [bp-2Ch]
  int v139; // [sp+2E4h] [bp-28h]
  int v140; // [sp+2E8h] [bp-24h]
  int v141; // [sp+2E8h] [bp-24h]
  int v142; // [sp+2E8h] [bp-24h]
  int v143; // [sp+2E8h] [bp-24h]
  int v144; // [sp+2ECh] [bp-20h]
  int v145; // [sp+2ECh] [bp-20h]
  int v146; // [sp+2ECh] [bp-20h]
  int v147; // [sp+2ECh] [bp-20h]
  unsigned int v148; // [sp+2ECh] [bp-20h]
  int v149; // [sp+2ECh] [bp-20h]
  int v150; // [sp+2F0h] [bp-1Ch]
  int v151; // [sp+2F0h] [bp-1Ch]
  unsigned int v152; // [sp+2F0h] [bp-1Ch]
  int v153; // [sp+2F8h] [bp-14h]
  int v154; // [sp+2F8h] [bp-14h]
  int v155; // [sp+2FCh] [bp-10h]
  int v156; // [sp+2FCh] [bp-10h]
  int v157; // [sp+2FCh] [bp-10h]
  int v158; // [sp+300h] [bp-Ch]
  int v159; // [sp+300h] [bp-Ch]
  unsigned int v160; // [sp+300h] [bp-Ch]
  int v161; // [sp+304h] [bp-8h]
  int v162; // [sp+304h] [bp-8h]
  int v163; // [sp+304h] [bp-8h]
  int v164; // [sp+304h] [bp-8h]
  int v165; // [sp+308h] [bp-4h]
  int v166; // [sp+308h] [bp-4h]
  unsigned int v167; // [sp+308h] [bp-4h]
  unsigned int v168; // [sp+308h] [bp-4h]
  int v169; // [sp+308h] [bp-4h]
  retval_A9E20 x89_low4; // 0:^44.16
  retval_A9E20 x87_low4; // 0:^54.16
  retval_A9E20 x85_low4; // 0:^64.16
  retval_A9E20 x69_low4; // 0:^94.16
  retval_A9E20 x67_low4; // 0:^A4.16
  retval_A9E20 x65_low4; // 0:^B4.16
  retval_A9E20 x44_low4; // 0:^F4.16
  retval_A9E20 x42_low4; // 0:^104.16
  retval_A9E20 x25_low4; // 0:^140.16
  retval_A9E20 x23_low4; // 0:^150.16
  retval_A9E20 x21_low4; // 0:^160.16
  retval_A9E20 x157_low4; // 0:^1B4.16
  retval_A9E20 x155_low4; // 0:^1C4.16
  retval_A9E20 x134_low4; // 0:^1FC.16
  retval_A9E20 x132_low4; // 0:^20C.16
  retval_A9E20 x130_low4; // 0:^21C.16
  retval_A9E20 x114_low4; // 0:^244.16
  retval_A9E20 x112_low4; // 0:^254.16

  v4 = *(_DWORD *)(v3 + 8);
  x1_low4 = (*arg1)[1];
  x2_low4 = (*arg1)[2];
  x3_low4 = (*arg1)[3];
  x = (*arg1)[0];
  v43 = math_bits_Mul64((*arg1)[0], (*arg2)[3]);
  x6_low4 = v43.hi;
  x5_low4 = v43.lo;
  v44 = math_bits_Mul64(x, (*arg2)[2]);
  x8_low4 = v44.hi;
  x7_low4 = v44.lo;
  v45 = math_bits_Mul64(x, (*arg2)[1]);
  x10_low4 = v45.hi;
  x9_low4 = v45.lo;
  v46 = math_bits_Mul64(x, (*arg2)[0]);
  x11_low4 = v46.lo;
  x12_low4 = v46.hi;
  v165 = HIDWORD(v46.hi) & HIDWORD(x9_low4);
  v161 = HIDWORD(v46.hi) | HIDWORD(x9_low4);
  x21_low4 = math_bits_Mul64(v46.lo, -4294967295uLL);
  x23_low4 = math_bits_Mul64(v46.lo, 4294967295u);
  v47 = math_bits_Mul64(v46.lo, -1uLL);
  x25_low4 = v47;
  v150 = HIDWORD(v47.hi) & HIDWORD(x23_low4.lo);
  v144 = HIDWORD(v47.hi) | HIDWORD(x23_low4.lo);
  v140 = HIDWORD(v47.lo) & HIDWORD(x11_low4);
  v139 = HIDWORD(v47.lo) | HIDWORD(x11_low4);
  v48 = math_bits_Mul64(x1_low4, (*arg2)[3]);
  x40_low4 = v48.hi;
  x39_low4 = v48.lo;
  x42_low4 = math_bits_Mul64(x1_low4, (*arg2)[2]);
  x44_low4 = math_bits_Mul64(x1_low4, (*arg2)[1]);
  v49 = math_bits_Mul64(x1_low4, (*arg2)[0]);
  x46_low4 = v49.hi;
  v6 = (x10_low4 + x7_low4 + ((v165 | v161 & (unsigned int)~((x12_low4 + x9_low4) >> 32)) >> 31)) >> 32;
  v5 = x10_low4 + x7_low4 + ((v165 | v161 & (unsigned int)~((x12_low4 + x9_low4) >> 32)) >> 31);
  v117 = (x8_low4
        + x5_low4
        + ((HIDWORD(x10_low4) & HIDWORD(x7_low4) | (HIDWORD(x10_low4) | HIDWORD(x7_low4)) & (unsigned int)~v6) >> 31)) >> 32;
  v166 = HIDWORD(x21_low4.lo) & v117;
  v162 = HIDWORD(x21_low4.lo) | v117;
  x19_low4 = x6_low4
           + ((HIDWORD(x8_low4) & HIDWORD(x5_low4) | (HIDWORD(x8_low4) | HIDWORD(x5_low4)) & (unsigned int)~v117) >> 31);
  v7 = (x6_low4
      + ((HIDWORD(x8_low4) & HIDWORD(x5_low4) | (HIDWORD(x8_low4) | HIDWORD(x5_low4)) & (unsigned int)~v117) >> 31)) >> 32;
  v9 = (x23_low4.hi + ((v150 | v144 & (unsigned int)~((x25_low4.hi + x23_low4.lo) >> 32)) >> 31)) >> 32;
  v8 = LODWORD(x23_low4.hi) + ((v150 | v144 & (unsigned int)~((x25_low4.hi + x23_low4.lo) >> 32)) >> 31);
  v10 = x25_low4.hi
      + x23_low4.lo
      + x12_low4
      + x9_low4
      + ((v140 | v139 & (unsigned int)~((x11_low4 + x25_low4.lo) >> 32)) >> 31);
  v151 = HIDWORD(v10) & HIDWORD(v49.lo);
  v145 = HIDWORD(v10) | HIDWORD(v49.lo);
  v11 = __CFADD__(v8, v5);
  v12 = v8 + v5;
  x33_low4 = v12
           + ((((x25_low4.hi + x23_low4.lo) >> 32) & ((x12_low4 + x9_low4) >> 32)
             | (((x25_low4.hi + x23_low4.lo) >> 32) | ((x12_low4 + x9_low4) >> 32)) & (unsigned int)~HIDWORD(v10)) >> 31);
  v125 = (__PAIR64__(v6 + (unsigned int)v11 + v9, v12)
        + ((((x25_low4.hi + x23_low4.lo) >> 32) & ((x12_low4 + x9_low4) >> 32)
          | (((x25_low4.hi + x23_low4.lo) >> 32) | ((x12_low4 + x9_low4) >> 32)) & (unsigned int)~HIDWORD(v10)) >> 31)) >> 32;
  v13 = v9 & v6 | (v9 | v6) & ~v125;
  x35_low4 = LODWORD(x21_low4.lo)
           + x8_low4
           + x5_low4
           + ((HIDWORD(x10_low4) & HIDWORD(x7_low4) | (HIDWORD(x10_low4) | HIDWORD(x7_low4)) & (unsigned int)~v6) >> 31)
           + (v13 >> 31);
  v118 = (x21_low4.lo
        + x8_low4
        + x5_low4
        + ((HIDWORD(x10_low4) & HIDWORD(x7_low4) | (HIDWORD(x10_low4) | HIDWORD(x7_low4)) & (unsigned int)~v6) >> 31)
        + (v13 >> 31)) >> 32;
  x37_low4 = LODWORD(x21_low4.hi) + x19_low4 + ((v166 | v162 & ~v118) >> 31);
  v111 = (x21_low4.hi + __PAIR64__(v7, x19_low4) + ((v166 | v162 & ~v118) >> 31)) >> 32;
  v167 = HIDWORD(x21_low4.hi) & v7 | (HIDWORD(x21_low4.hi) | v7) & ~v111;
  v155 = v125 | ((v49.hi + x44_low4.lo) >> 32);
  x49_low4 = LODWORD(x44_low4.hi)
           + LODWORD(x42_low4.lo)
           + ((HIDWORD(v49.hi) & HIDWORD(x44_low4.lo)
             | (HIDWORD(v49.hi) | HIDWORD(x44_low4.lo)) & (unsigned int)~((v49.hi + x44_low4.lo) >> 32)) >> 31);
  v107 = (x44_low4.hi
        + x42_low4.lo
        + ((HIDWORD(v49.hi) & HIDWORD(x44_low4.lo)
          | (HIDWORD(v49.hi) | HIDWORD(x44_low4.lo)) & (unsigned int)~((v49.hi + x44_low4.lo) >> 32)) >> 31)) >> 32;
  v14 = HIDWORD(x44_low4.hi) & HIDWORD(x42_low4.lo) | (HIDWORD(x44_low4.hi) | HIDWORD(x42_low4.lo)) & ~v107;
  x51_low4 = LODWORD(x42_low4.hi) + x39_low4 + (v14 >> 31);
  v104 = (x42_low4.hi + x39_low4 + (v14 >> 31)) >> 32;
  v138 = v10 + LODWORD(v49.lo);
  v99 = (v10 + v49.lo) >> 32;
  x65_low4 = math_bits_Mul64(v10 + v49.lo, -4294967295uLL);
  x67_low4 = math_bits_Mul64(__PAIR64__(v99, v138), 4294967295u);
  v50 = math_bits_Mul64(__PAIR64__(v99, v138), -1uLL);
  x69_low4 = v50;
  v152 = v151 | v145 & ~v99;
  v146 = HIDWORD(v50.hi) & HIDWORD(x67_low4.lo);
  v135 = HIDWORD(v50.hi) | HIDWORD(x67_low4.lo);
  v133 = v99 & HIDWORD(v50.lo);
  v131 = v99 | HIDWORD(v50.lo);
  x85_low4 = math_bits_Mul64(x2_low4, (*arg2)[3]);
  x87_low4 = math_bits_Mul64(x2_low4, (*arg2)[2]);
  x89_low4 = math_bits_Mul64(x2_low4, (*arg2)[1]);
  v51 = math_bits_Mul64(x2_low4, (*arg2)[0]);
  x91_low4 = v51.hi;
  v15 = x46_low4 + x44_low4.lo + __PAIR64__(v125, x33_low4) + (v152 >> 31);
  v16 = __PAIR64__(v118 + __CFADD__(x35_low4, x49_low4) + v107, x35_low4 + x49_low4)
      + ((v125 & ((x46_low4 + x44_low4.lo) >> 32) | v155 & (unsigned int)~HIDWORD(v15)) >> 31);
  x60_low4 = x37_low4 + x51_low4 + (((v107 | v118) & ~HIDWORD(v16) | v107 & v118) >> 31);
  v119 = (__PAIR64__(v111 + (unsigned int)__CFADD__(x37_low4, x51_low4) + v104, x37_low4 + x51_low4)
        + (((v107 | v118) & ~HIDWORD(v16) | v107 & v118) >> 31)) >> 32;
  v163 = HIDWORD(x65_low4.lo) & v119;
  v158 = HIDWORD(x65_low4.lo) | v119;
  x62_low4 = x40_low4
           + ((HIDWORD(x42_low4.hi) & HIDWORD(x39_low4)
             | (HIDWORD(x42_low4.hi) | HIDWORD(x39_low4)) & (unsigned int)~v104) >> 31)
           + (v167 >> 31)
           + ((v111 & v104 | (v111 | v104) & ~v119) >> 31);
  v112 = (x40_low4
        + ((HIDWORD(x42_low4.hi) & HIDWORD(x39_low4) | (HIDWORD(x42_low4.hi) | HIDWORD(x39_low4)) & (unsigned int)~v104) >> 31)
        + (v167 >> 31)
        + ((v111 & v104 | (v111 | v104) & ~v119) >> 31)) >> 32;
  v168 = (((x40_low4
          + ((HIDWORD(x42_low4.hi) & HIDWORD(x39_low4) | (HIDWORD(x42_low4.hi) | HIDWORD(x39_low4))
                                                       & (unsigned int)~v104) >> 31)) >> 32)
        & ~v112) >> 31;
  v156 = HIDWORD(x65_low4.hi) & v112;
  v153 = HIDWORD(x65_low4.hi) | v112;
  v17 = x67_low4.hi + ((v146 | v135 & (unsigned int)~((x69_low4.hi + x67_low4.lo) >> 32)) >> 31);
  v18 = x69_low4.hi
      + x67_low4.lo
      + v15
      + ((v133 | v131 & ~(v99 + __CFADD__(x69_low4.lo, v138) + HIDWORD(x69_low4.lo))) >> 31);
  v147 = HIDWORD(v51.lo) & HIDWORD(v18);
  v141 = HIDWORD(v51.lo) | HIDWORD(v18);
  v126 = (v17
        + v16
        + ((HIDWORD(v15) & ((x69_low4.hi + x67_low4.lo) >> 32)
          | (HIDWORD(v15) | ((x69_low4.hi + x67_low4.lo) >> 32)) & (unsigned int)~HIDWORD(v18)) >> 31)) >> 32;
  v19 = HIDWORD(v17) & HIDWORD(v16) | (HIDWORD(v17) | HIDWORD(v16)) & ~v126;
  v120 = (x65_low4.lo + __PAIR64__(v119, x60_low4) + (v19 >> 31)) >> 32;
  x81_low4 = LODWORD(x65_low4.hi) + x62_low4 + ((v163 | v158 & ~v120) >> 31);
  v113 = (x65_low4.hi + __PAIR64__(v112, x62_low4) + ((v163 | v158 & ~v120) >> 31)) >> 32;
  x83_low4 = v168 + ((v156 | v153 & (unsigned int)~v113) >> 31);
  v109 = (v168 + (unsigned __int64)((v156 | v153 & (unsigned int)~v113) >> 31)) >> 32;
  v159 = ((v51.hi + x89_low4.lo) >> 32) | v126;
  x94_low4 = LODWORD(x89_low4.hi)
           + LODWORD(x87_low4.lo)
           + ((HIDWORD(v51.hi) & HIDWORD(x89_low4.lo)
             | (HIDWORD(v51.hi) | HIDWORD(x89_low4.lo)) & (unsigned int)~((v51.hi + x89_low4.lo) >> 32)) >> 31);
  v105 = (x89_low4.hi
        + x87_low4.lo
        + ((HIDWORD(v51.hi) & HIDWORD(x89_low4.lo)
          | (HIDWORD(v51.hi) | HIDWORD(x89_low4.lo)) & (unsigned int)~((v51.hi + x89_low4.lo) >> 32)) >> 31)) >> 32;
  v20 = HIDWORD(x89_low4.hi) & HIDWORD(x87_low4.lo) | (HIDWORD(x89_low4.hi) | HIDWORD(x87_low4.lo)) & ~v105;
  x96_low4 = LODWORD(x87_low4.hi) + LODWORD(x85_low4.lo) + (v20 >> 31);
  v102 = (x87_low4.hi + x85_low4.lo + (v20 >> 31)) >> 32;
  v100 = (x85_low4.hi
        + ((HIDWORD(x87_low4.hi) & HIDWORD(x85_low4.lo)
          | (HIDWORD(x87_low4.hi) | HIDWORD(x85_low4.lo)) & (unsigned int)~v102) >> 31)) >> 32;
  v136 = LODWORD(v51.lo) + v18;
  v97 = (v51.lo + v18) >> 32;
  v52 = math_bits_Mul64(v51.lo + v18, -4294967295uLL);
  x110_low4 = v52.hi;
  x109_low4 = v52.lo;
  x112_low4 = math_bits_Mul64(__PAIR64__(v97, v136), 4294967295u);
  v53 = math_bits_Mul64(__PAIR64__(v97, v136), -1uLL);
  x114_low4 = v53;
  v148 = v147 | v141 & ~v97;
  v142 = HIDWORD(v53.hi) & HIDWORD(x112_low4.lo);
  v134 = HIDWORD(v53.hi) | HIDWORD(x112_low4.lo);
  v132 = v97 & HIDWORD(v53.lo);
  v130 = v97 | HIDWORD(v53.lo);
  x130_low4 = math_bits_Mul64(x3_low4, (*arg2)[3]);
  x132_low4 = math_bits_Mul64(x3_low4, (*arg2)[2]);
  x134_low4 = math_bits_Mul64(x3_low4, (*arg2)[1]);
  v54 = math_bits_Mul64(x3_low4, (*arg2)[0]);
  v21 = x91_low4
      + x89_low4.lo
      + v17
      + v16
      + ((HIDWORD(v15) & ((x69_low4.hi + x67_low4.lo) >> 32)
        | (HIDWORD(v15) | ((x69_low4.hi + x67_low4.lo) >> 32)) & (unsigned int)~HIDWORD(v18)) >> 31)
      + (v148 >> 31);
  v22 = __PAIR64__(
          v120 + __CFADD__(LODWORD(x65_low4.lo) + x60_low4 + (v19 >> 31), x94_low4) + v105,
          LODWORD(x65_low4.lo) + x60_low4 + (v19 >> 31) + x94_low4)
      + ((v159 & ~HIDWORD(v21) | ((x91_low4 + x89_low4.lo) >> 32) & v126) >> 31);
  x105_low4 = x96_low4 + x81_low4 + (((v105 | v120) & ~HIDWORD(v22) | v105 & v120) >> 31);
  v121 = (__PAIR64__(v113 + (unsigned int)__CFADD__(x96_low4, x81_low4) + v102, x96_low4 + x81_low4)
        + (((v105 | v120) & ~HIDWORD(v22) | v105 & v120) >> 31)) >> 32;
  v169 = HIDWORD(x109_low4) & v121;
  v164 = HIDWORD(x109_low4) | v121;
  x107_low4 = x83_low4
            + LODWORD(x85_low4.hi)
            + ((HIDWORD(x87_low4.hi) & HIDWORD(x85_low4.lo)
              | (HIDWORD(x87_low4.hi) | HIDWORD(x85_low4.lo)) & (unsigned int)~v102) >> 31)
            + ((v113 & v102 | (v113 | v102) & ~v121) >> 31);
  v114 = (__PAIR64__(v109, x83_low4)
        + x85_low4.hi
        + ((HIDWORD(x87_low4.hi) & HIDWORD(x85_low4.lo)
          | (HIDWORD(x87_low4.hi) | HIDWORD(x85_low4.lo)) & (unsigned int)~v102) >> 31)
        + ((v113 & v102 | (v113 | v102) & ~v121) >> 31)) >> 32;
  v160 = v100 & v109 | (v100 | v109) & ~v114;
  v157 = v114 & HIDWORD(x110_low4);
  v154 = v114 | HIDWORD(x110_low4);
  v23 = x112_low4.hi + ((v142 | v134 & (unsigned int)~((x114_low4.hi + x112_low4.lo) >> 32)) >> 31);
  v24 = x114_low4.hi
      + x112_low4.lo
      + v21
      + ((v132 | v130 & ~(v97 + __CFADD__(x114_low4.lo, v136) + HIDWORD(x114_low4.lo))) >> 31);
  v149 = HIDWORD(v54.lo) & HIDWORD(v24);
  v143 = HIDWORD(v54.lo) | HIDWORD(v24);
  x122_low4 = v23
            + v22
            + (((((x114_low4.hi + x112_low4.lo) >> 32) | HIDWORD(v21)) & (unsigned int)~HIDWORD(v24)
              | (unsigned int)((x114_low4.hi + x112_low4.lo) >> 32) & HIDWORD(v21)) >> 31);
  v127 = (v23
        + v22
        + (((((x114_low4.hi + x112_low4.lo) >> 32) | HIDWORD(v21)) & (unsigned int)~HIDWORD(v24)
          | (unsigned int)((x114_low4.hi + x112_low4.lo) >> 32) & HIDWORD(v21)) >> 31)) >> 32;
  v25 = HIDWORD(v23) & HIDWORD(v22) | (HIDWORD(v23) | HIDWORD(v22)) & ~v127;
  x124_low4 = x109_low4 + x105_low4 + (v25 >> 31);
  v122 = (x109_low4 + __PAIR64__(v121, x105_low4) + (v25 >> 31)) >> 32;
  x126_low4 = x110_low4 + x107_low4 + ((v169 | v164 & ~v122) >> 31);
  v115 = (x110_low4 + __PAIR64__(v114, x107_low4) + ((v169 | v164 & ~v122) >> 31)) >> 32;
  v110 = (((v157 | v154 & (unsigned int)~v115) >> 31) + (unsigned __int64)(v160 >> 31)) >> 32;
  v26 = v54.hi + x134_low4.lo;
  v108 = (v54.hi + x134_low4.lo) >> 32;
  x139_low4 = LODWORD(x134_low4.hi)
            + LODWORD(x132_low4.lo)
            + ((HIDWORD(v54.hi) & HIDWORD(x134_low4.lo) | (HIDWORD(v54.hi) | HIDWORD(x134_low4.lo))
                                                        & (unsigned int)~v108) >> 31);
  v106 = (x134_low4.hi
        + x132_low4.lo
        + ((HIDWORD(v54.hi) & HIDWORD(x134_low4.lo) | (HIDWORD(v54.hi) | HIDWORD(x134_low4.lo)) & (unsigned int)~v108) >> 31)) >> 32;
  v27 = HIDWORD(x134_low4.hi) & HIDWORD(x132_low4.lo) | (HIDWORD(x134_low4.hi) | HIDWORD(x132_low4.lo)) & ~v106;
  x141_low4 = LODWORD(x132_low4.hi) + LODWORD(x130_low4.lo) + (v27 >> 31);
  v103 = (x132_low4.hi + x130_low4.lo + (v27 >> 31)) >> 32;
  v101 = (x130_low4.hi
        + ((HIDWORD(x132_low4.hi) & HIDWORD(x130_low4.lo)
          | (HIDWORD(x132_low4.hi) | HIDWORD(x130_low4.lo)) & (unsigned int)~v103) >> 31)) >> 32;
  v137 = LODWORD(v54.lo) + v24;
  v98 = (v54.lo + v24) >> 32;
  x155_low4 = math_bits_Mul64(v54.lo + v24, -4294967295uLL);
  x157_low4 = math_bits_Mul64(v54.lo + v24, 4294967295u);
  v55 = math_bits_Mul64(v54.lo + v24, -1uLL);
  v28 = v149 | v143 & ~v98;
  v29 = (__PAIR64__(v127 + __CFADD__((_DWORD)v26, x122_low4) + v108, (unsigned int)v26 + x122_low4) + (v28 >> 31)) >> 32;
  x146 = v26 + x122_low4 + (v28 >> 31);
  x148 = x124_low4 + x139_low4 + (((v108 | v127) & ~v29 | v108 & v127) >> 31);
  v30 = __PAIR64__(v122 + __CFADD__(x124_low4, x139_low4) + v106, x124_low4 + x139_low4)
      + (((v108 | v127) & ~v29 | v108 & v127) >> 31);
  x150_low4 = x141_low4 + x126_low4 + (((v106 | v122) & ~HIDWORD(v30) | v106 & v122) >> 31);
  v128 = (__PAIR64__(v115 + (unsigned int)__CFADD__(x141_low4, x126_low4) + v103, x141_low4 + x126_low4)
        + (((v106 | v122) & ~HIDWORD(v30) | v106 & v122) >> 31)) >> 32;
  v123 = (x130_low4.hi
        + ((HIDWORD(x132_low4.hi) & HIDWORD(x130_low4.lo)
          | (HIDWORD(x132_low4.hi) | HIDWORD(x130_low4.lo)) & (unsigned int)~v103) >> 31)
        + ((v157 | v154 & (unsigned int)~v115) >> 31)
        + (unsigned __int64)(v160 >> 31)
        + ((v115 & v103 | (v115 | v103) & ~v128) >> 31)) >> 32;
  v31 = (x157_low4.lo + v55.hi) >> 32;
  v32 = x157_low4.hi
      + ((HIDWORD(x157_low4.lo) & HIDWORD(v55.hi) | (HIDWORD(x157_low4.lo) | HIDWORD(v55.hi)) & (unsigned int)~v31) >> 31);
  v33 = x157_low4.lo
      + v55.hi
      + __PAIR64__(v29, x146)
      + ((v98 & HIDWORD(v55.lo)
        | (v98 | HIDWORD(v55.lo)) & ~(v98 + (unsigned int)__CFADD__(v55.lo, v137) + HIDWORD(v55.lo))) >> 31);
  v34 = v32 + __PAIR64__(HIDWORD(v30), x148) + (((v31 | v29) & ~HIDWORD(v33) | v31 & v29) >> 31);
  v35 = x155_low4.lo
      + __PAIR64__(v128, x150_low4)
      + ((HIDWORD(v32) & HIDWORD(v30) | (HIDWORD(v32) | HIDWORD(v30)) & (unsigned int)~HIDWORD(v34)) >> 31);
  v36 = x155_low4.hi
      + x130_low4.hi
      + ((HIDWORD(x132_low4.hi) & HIDWORD(x130_low4.lo)
        | (HIDWORD(x132_low4.hi) | HIDWORD(x130_low4.lo)) & (unsigned int)~v103) >> 31)
      + ((v157 | v154 & (unsigned int)~v115) >> 31)
      + (unsigned __int64)(v160 >> 31)
      + ((v115 & v103 | (v115 | v103) & ~v128) >> 31);
  x171_low4 = v36 + ((HIDWORD(x155_low4.lo) & v128 | (HIDWORD(x155_low4.lo) | v128) & ~HIDWORD(v35)) >> 31);
  v37 = v36 + ((HIDWORD(x155_low4.lo) & v128 | (HIDWORD(x155_low4.lo) | v128) & ~HIDWORD(v35)) >> 31);
  v38 = ((v123 & HIDWORD(x155_low4.hi) | (v123 | HIDWORD(x155_low4.hi)) & (unsigned int)~HIDWORD(v37)) >> 31)
      + (unsigned __int64)((v101 & v110 | (v101 | v110) & (unsigned int)~v123) >> 31);
  v39 = v33 + 1;
  v129 = (v33 + 1) >> 32;
  v40 = v34 - ((v129 & HIDWORD(v33) | (unsigned int)~HIDWORD(v33)) >> 31);
  v124 = v35 - ((((v40 - 4294967295u) >> 32) & (unsigned int)~HIDWORD(v34)) >> 31);
  v41 = v37 - ((v124 & (unsigned int)~HIDWORD(v35)) >> 31);
  v116 = (v41 + 4294967295u) >> 32;
  LODWORD(v33) = (((v38 - ((v116 & HIDWORD(v37) | (unsigned int)~HIDWORD(v37)) >> 31)) >> 32)
                & (unsigned int)~HIDWORD(v38)) >> 31;
  v11 = (_DWORD)v33 == 0;
  LODWORD(v33) = -(int)v33;
  v42 = -!v11;
  LODWORD((*out1)[0]) = v33
                      & (LODWORD(x157_low4.lo)
                       + LODWORD(v55.hi)
                       + x146
                       + ((v98 & HIDWORD(v55.lo)
                         | (v98 | HIDWORD(v55.lo)) & ~(v98 + (unsigned int)__CFADD__(v55.lo, v137) + HIDWORD(v55.lo))) >> 31))
                      | v39 & ~(_DWORD)v33;
  HIDWORD((*out1)[0]) = v42 & HIDWORD(v33) | (!v11 ? 0 : v129);
  LODWORD((*out1)[1]) = v33 & v34 | (v40 + 1) & ~(_DWORD)v33;
  HIDWORD((*out1)[1]) = v42 & HIDWORD(v34) | (!v11 ? 0 : (v40 - 4294967295u) >> 32);
  LODWORD((*out1)[2]) = v33 & v35 | v124 & ~(_DWORD)v33;
  HIDWORD((*out1)[2]) = v42 & HIDWORD(v35) | (!v11 ? 0 : v124);
  LODWORD((*out1)[3]) = v33 & x171_low4 | (v41 - 1) & ~(_DWORD)v33;
  HIDWORD((*out1)[3]) = v42 & HIDWORD(v37) | (!v11 ? 0 : v116);
}
