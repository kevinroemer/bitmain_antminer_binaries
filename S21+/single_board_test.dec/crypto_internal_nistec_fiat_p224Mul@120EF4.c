// crypto/internal/nistec/fiat.p224Mul
void __gostk crypto_internal_nistec_fiat_p224Mul(
        crypto_internal_nistec_fiat_p224MontgomeryDomainFieldElement *out1,
        crypto_internal_nistec_fiat_p224MontgomeryDomainFieldElement *arg1,
        crypto_internal_nistec_fiat_p224MontgomeryDomainFieldElement *arg2)
{
  int v3; // r10
  int v4; // r1
  int v5; // r0
  uint64 v6; // krE0_8
  uint64 v7; // krE8_8
  uint64 v8; // krF0_8
  unsigned int v9; // r9
  uint64 v10; // krF8_8
  unsigned int v11; // r7
  uint64 v12; // kr120_8
  unsigned int v13; // r0
  unsigned __int64 v14; // kr128_8
  uint64 v15; // r4
  uint64 v16; // kr138_8
  uint64 v17; // kr140_8
  uint64 v18; // kr148_8
  unsigned int v19; // r6
  unsigned int v20; // r9
  unsigned int v21; // r6
  uint64 v22; // kr178_8
  unsigned int v23; // r0
  uint64 v24; // r4
  uint64 v25; // kr190_8
  uint64 v26; // kr198_8
  uint64 v27; // kr1A0_8
  unsigned int v28; // r6
  unsigned int v29; // r9
  unsigned int v30; // r6
  int v31; // r2
  unsigned int v32; // r7
  int v33; // r8
  uint64 v34; // kr1D8_8
  unsigned int v35; // r12
  int v36; // r3
  unsigned int v37; // r2
  unsigned __int64 v38; // r4
  uint64 v39; // kr1F0_8
  unsigned __int64 v40; // kr1F8_8
  int v41; // r0
  int v42; // r7
  int v43; // r1
  bool v44; // cf
  int v45; // r1
  int v46; // lr
  retval_A9E20 v47; // [sp+14h] [bp-348h]
  retval_A9E20 v48; // [sp+14h] [bp-348h]
  retval_A9E20 v49; // [sp+14h] [bp-348h]
  retval_A9E20 v50; // [sp+14h] [bp-348h]
  retval_A9E20 v51; // [sp+14h] [bp-348h]
  retval_A9E20 v52; // [sp+14h] [bp-348h]
  retval_A9E20 v53; // [sp+14h] [bp-348h]
  retval_A9E20 v54; // [sp+14h] [bp-348h]
  retval_A9E20 v55; // [sp+14h] [bp-348h]
  retval_A9E20 v56; // [sp+14h] [bp-348h]
  retval_A9E20 v57; // [sp+14h] [bp-348h]
  retval_A9E20 v58; // [sp+14h] [bp-348h]
  uint64 x99_low4; // [sp+24h] [bp-338h]
  unsigned int x91_low4; // [sp+60h] [bp-2FCh]
  uint64 x9_low4; // [sp+64h] [bp-2F8h]
  unsigned int x89_low4; // [sp+6Ch] [bp-2F0h]
  unsigned int x87_low4; // [sp+70h] [bp-2ECh]
  unsigned int x85_low4; // [sp+74h] [bp-2E8h]
  unsigned int x80; // [sp+78h] [bp-2E4h]
  uint64 x8_low4; // [sp+7Ch] [bp-2E0h]
  uint64 x7_low4; // [sp+B4h] [bp-2A8h]
  uint64 x68_low4; // [sp+BCh] [bp-2A0h]
  unsigned int x66_low4; // [sp+C4h] [bp-298h]
  unsigned int x64; // [sp+C8h] [bp-294h]
  unsigned int x62_low4; // [sp+CCh] [bp-290h]
  uint64 x6_low4; // [sp+D0h] [bp-28Ch]
  unsigned int x55_low4; // [sp+DCh] [bp-280h]
  unsigned int x53_low4; // [sp+E0h] [bp-27Ch]
  uint64 x50_low4; // [sp+E4h] [bp-278h]
  uint64 x5_low4; // [sp+ECh] [bp-270h]
  unsigned int x41_low4; // [sp+128h] [bp-234h]
  uint64 x; // [sp+12Ch] [bp-230h]
  unsigned int x39_low4; // [sp+134h] [bp-228h]
  uint64 x3_low4; // [sp+140h] [bp-21Ch]
  uint64 x20_low4; // [sp+198h] [bp-1C4h]
  uint64 x2_low4; // [sp+1A0h] [bp-1BCh]
  unsigned int x183; // [sp+1BCh] [bp-1A0h]
  unsigned int x169_low4; // [sp+1E0h] [bp-17Ch]
  uint64 x166_low4; // [sp+1F4h] [bp-168h]
  unsigned int x164_low4; // [sp+1FCh] [bp-160h]
  unsigned int x162_low4; // [sp+200h] [bp-15Ch]
  unsigned int x160; // [sp+204h] [bp-158h]
  unsigned int x158_low4; // [sp+208h] [bp-154h]
  unsigned int x153_low4; // [sp+210h] [bp-14Ch]
  unsigned int x151_low4; // [sp+214h] [bp-148h]
  unsigned int x15_low4; // [sp+218h] [bp-144h]
  uint64 x148_low4; // [sp+21Ch] [bp-140h]
  unsigned int x140_low4; // [sp+258h] [bp-104h]
  unsigned int x138_low4; // [sp+25Ch] [bp-100h]
  unsigned int x136_low4; // [sp+260h] [bp-FCh]
  unsigned int x134_low4; // [sp+264h] [bp-F8h]
  uint64 x120_low4; // [sp+28Ch] [bp-D0h]
  uint64 x12_low4; // [sp+294h] [bp-C8h]
  uint64 x119_low4; // [sp+29Ch] [bp-C0h]
  uint64 x117_low4; // [sp+2A4h] [bp-B8h]
  unsigned int x113; // [sp+2B0h] [bp-ACh]
  unsigned int x111_low4; // [sp+2B4h] [bp-A8h]
  uint64 x11_low4; // [sp+2B8h] [bp-A4h]
  unsigned int x104_low4; // [sp+2C4h] [bp-98h]
  unsigned int x102_low4; // [sp+2C8h] [bp-94h]
  uint64 x10_low4; // [sp+2CCh] [bp-90h]
  uint64 x1_low4; // [sp+2D4h] [bp-88h]
  int v109; // [sp+2E0h] [bp-7Ch]
  int v110; // [sp+2E0h] [bp-7Ch]
  int v111; // [sp+2F4h] [bp-68h]
  int v112; // [sp+2F4h] [bp-68h]
  int v113; // [sp+2F4h] [bp-68h]
  int v114; // [sp+2F8h] [bp-64h]
  int v115; // [sp+2F8h] [bp-64h]
  int v116; // [sp+2FCh] [bp-60h]
  int v117; // [sp+2FCh] [bp-60h]
  int v118; // [sp+2FCh] [bp-60h]
  int v119; // [sp+300h] [bp-5Ch]
  unsigned int v120; // [sp+304h] [bp-58h]
  unsigned int v121; // [sp+304h] [bp-58h]
  int v122; // [sp+308h] [bp-54h]
  unsigned int v123; // [sp+308h] [bp-54h]
  unsigned int v124; // [sp+308h] [bp-54h]
  unsigned int v125; // [sp+308h] [bp-54h]
  unsigned int v126; // [sp+308h] [bp-54h]
  unsigned int v127; // [sp+30Ch] [bp-50h]
  unsigned int v128; // [sp+30Ch] [bp-50h]
  int v129; // [sp+30Ch] [bp-50h]
  unsigned int v130; // [sp+30Ch] [bp-50h]
  int v131; // [sp+30Ch] [bp-50h]
  int v132; // [sp+30Ch] [bp-50h]
  int v133; // [sp+310h] [bp-4Ch]
  unsigned int v134; // [sp+310h] [bp-4Ch]
  int v135; // [sp+310h] [bp-4Ch]
  unsigned int v136; // [sp+310h] [bp-4Ch]
  int v137; // [sp+310h] [bp-4Ch]
  unsigned int v138; // [sp+310h] [bp-4Ch]
  unsigned int v139; // [sp+310h] [bp-4Ch]
  int v140; // [sp+310h] [bp-4Ch]
  int v141; // [sp+328h] [bp-34h]
  int v142; // [sp+32Ch] [bp-30h]
  int v143; // [sp+32Ch] [bp-30h]
  int v144; // [sp+32Ch] [bp-30h]
  int v145; // [sp+330h] [bp-2Ch]
  int v146; // [sp+334h] [bp-28h]
  int v147; // [sp+334h] [bp-28h]
  int v148; // [sp+334h] [bp-28h]
  int v149; // [sp+338h] [bp-24h]
  int v150; // [sp+338h] [bp-24h]
  int v151; // [sp+338h] [bp-24h]
  unsigned int v152; // [sp+338h] [bp-24h]
  int v153; // [sp+338h] [bp-24h]
  int v154; // [sp+33Ch] [bp-20h]
  int v155; // [sp+33Ch] [bp-20h]
  unsigned int v156; // [sp+33Ch] [bp-20h]
  int v157; // [sp+340h] [bp-1Ch]
  int v158; // [sp+340h] [bp-1Ch]
  int v159; // [sp+340h] [bp-1Ch]
  int v160; // [sp+344h] [bp-18h]
  int v161; // [sp+344h] [bp-18h]
  int v162; // [sp+348h] [bp-14h]
  int v163; // [sp+34Ch] [bp-10h]
  int v164; // [sp+34Ch] [bp-10h]
  int v165; // [sp+34Ch] [bp-10h]
  int v166; // [sp+34Ch] [bp-10h]
  int v167; // [sp+350h] [bp-Ch]
  unsigned int v168; // [sp+350h] [bp-Ch]
  unsigned int v169; // [sp+350h] [bp-Ch]
  int v170; // [sp+350h] [bp-Ch]
  unsigned int v171; // [sp+350h] [bp-Ch]
  int v172; // [sp+350h] [bp-Ch]
  int v173; // [sp+354h] [bp-8h]
  int v174; // [sp+354h] [bp-8h]
  int v175; // [sp+354h] [bp-8h]
  int v176; // [sp+354h] [bp-8h]
  int v177; // [sp+358h] [bp-4h]
  unsigned int v178; // [sp+358h] [bp-4h]
  retval_A9E20 x97_low4; // 0:^30.16
  retval_A9E20 x95_low4; // 0:^40.16
  retval_A9E20 x93_low4; // 0:^50.16
  retval_A9E20 x75_low4; // 0:^84.16
  retval_A9E20 x73_low4; // 0:^94.16
  retval_A9E20 x71_low4; // 0:^A4.16
  retval_A9E20 x48_low4; // 0:^F8.16
  retval_A9E20 x46_low4; // 0:^108.16
  retval_A9E20 x44_low4; // 0:^118.16
  retval_A9E20 x27_low4; // 0:^148.16
  retval_A9E20 x25_low4; // 0:^158.16
  retval_A9E20 x23_low4; // 0:^168.16
  retval_A9E20 x171_low4; // 0:^1D0.16
  retval_A9E20 x169_low4_0; // 0:^1E4.16
  retval_A9E20 x146_low4; // 0:^228.16
  retval_A9E20 x144_low4; // 0:^238.16
  retval_A9E20 x142_low4; // 0:^248.16
  retval_A9E20 x124_low4; // 0:^26C.16
  retval_A9E20 x122_low4; // 0:^27C.16

  v4 = *(_DWORD *)(v3 + 8);
  x1_low4 = (*arg1)[1];
  x2_low4 = (*arg1)[2];
  x3_low4 = (*arg1)[3];
  x = (*arg1)[0];
  v47 = math_bits_Mul64((*arg1)[0], (*arg2)[3]);
  x6_low4 = v47.hi;
  x5_low4 = v47.lo;
  v48 = math_bits_Mul64(x, (*arg2)[2]);
  x8_low4 = v48.hi;
  x7_low4 = v48.lo;
  v49 = math_bits_Mul64(x, (*arg2)[1]);
  x10_low4 = v49.hi;
  x9_low4 = v49.lo;
  v50 = math_bits_Mul64(x, (*arg2)[0]);
  x11_low4 = v50.lo;
  x12_low4 = v50.hi;
  v177 = HIDWORD(v50.hi) & HIDWORD(x9_low4);
  v173 = HIDWORD(v50.hi) | HIDWORD(x9_low4);
  x20_low4 = math_bits_Mul64(v50.lo, -1uLL).lo;
  x23_low4 = math_bits_Mul64(x20_low4, 4294967295u);
  x25_low4 = math_bits_Mul64(x20_low4, -1uLL);
  v51 = math_bits_Mul64(x20_low4, -4294967296uLL);
  x27_low4 = v51;
  v157 = HIDWORD(v51.hi) & HIDWORD(x25_low4.lo);
  v154 = HIDWORD(v51.hi) | HIDWORD(x25_low4.lo);
  x44_low4 = math_bits_Mul64(x1_low4, (*arg2)[3]);
  x46_low4 = math_bits_Mul64(x1_low4, (*arg2)[2]);
  x48_low4 = math_bits_Mul64(x1_low4, (*arg2)[1]);
  v52 = math_bits_Mul64(x1_low4, (*arg2)[0]);
  x50_low4 = v52.hi;
  x15_low4 = x10_low4 + x7_low4 + ((v177 | v173 & (unsigned int)~((x12_low4 + x9_low4) >> 32)) >> 31);
  v133 = (x10_low4 + x7_low4 + ((v177 | v173 & (unsigned int)~((x12_low4 + x9_low4) >> 32)) >> 31)) >> 32;
  x169_low4 = x8_low4
            + x5_low4
            + ((HIDWORD(x10_low4) & HIDWORD(x7_low4) | (HIDWORD(x10_low4) | HIDWORD(x7_low4)) & (unsigned int)~v133) >> 31);
  v5 = (x8_low4
      + x5_low4
      + ((HIDWORD(x10_low4) & HIDWORD(x7_low4) | (HIDWORD(x10_low4) | HIDWORD(x7_low4)) & (unsigned int)~v133) >> 31)) >> 32;
  v6 = x6_low4
     + ((HIDWORD(x8_low4) & HIDWORD(x5_low4) | (HIDWORD(x8_low4) | HIDWORD(x5_low4)) & (unsigned int)~v5) >> 31);
  v174 = ((x27_low4.hi + x25_low4.lo) >> 32) & v133;
  v167 = ((x27_low4.hi + x25_low4.lo) >> 32) | v133;
  v7 = x25_low4.hi + x23_low4.lo + ((v157 | v154 & (unsigned int)~((x27_low4.hi + x25_low4.lo) >> 32)) >> 31);
  v122 = (x23_low4.hi
        + ((HIDWORD(x25_low4.hi) & HIDWORD(x23_low4.lo)
          | (HIDWORD(x25_low4.hi) | HIDWORD(x23_low4.lo)) & (unsigned int)~HIDWORD(v7)) >> 31)) >> 32;
  v160 = HIDWORD(v6) & v122;
  v158 = HIDWORD(v6) | v122;
  v8 = x27_low4.lo
     + x12_low4
     + x9_low4
     + ((HIDWORD(x20_low4) & HIDWORD(x11_low4)
       | (HIDWORD(x20_low4) | HIDWORD(x11_low4)) & (unsigned int)~((x11_low4 + x20_low4) >> 32)) >> 31);
  v155 = HIDWORD(v8) & HIDWORD(v52.lo);
  v149 = HIDWORD(v8) | HIDWORD(v52.lo);
  v9 = LODWORD(x27_low4.hi) + LODWORD(x25_low4.lo) + x15_low4;
  v134 = (__PAIR64__(
            v133
          + __CFADD__(LODWORD(x27_low4.hi) + LODWORD(x25_low4.lo), x15_low4)
          + ((x27_low4.hi + x25_low4.lo) >> 32),
            v9)
        + ((HIDWORD(x27_low4.lo) & ((x12_low4 + x9_low4) >> 32)
          | (HIDWORD(x27_low4.lo) | ((x12_low4 + x9_low4) >> 32)) & (unsigned int)~HIDWORD(v8)) >> 31)) >> 32;
  x39_low4 = v7 + x169_low4 + ((v174 | v167 & ~v134) >> 31);
  v127 = (__PAIR64__(v5 + (unsigned int)__CFADD__((_DWORD)v7, x169_low4) + HIDWORD(v7), (unsigned int)v7 + x169_low4)
        + ((v174 | v167 & ~v134) >> 31)) >> 32;
  v10 = x23_low4.hi
      + ((HIDWORD(x25_low4.hi) & HIDWORD(x23_low4.lo)
        | (HIDWORD(x25_low4.hi) | HIDWORD(x23_low4.lo)) & (unsigned int)~HIDWORD(v7)) >> 31)
      + v6;
  x41_low4 = v10 + ((HIDWORD(v7) & v5 | (HIDWORD(v7) | v5) & ~v127) >> 31);
  v123 = (v10 + ((HIDWORD(v7) & v5 | (HIDWORD(v7) | v5) & ~v127) >> 31)) >> 32;
  v178 = v160 | v158 & ~v123;
  v168 = v134 & ((v52.hi + x48_low4.lo) >> 32);
  v163 = v134 | ((v52.hi + x48_low4.lo) >> 32);
  x53_low4 = LODWORD(x48_low4.hi)
           + LODWORD(x46_low4.lo)
           + ((HIDWORD(v52.hi) & HIDWORD(x48_low4.lo)
             | (HIDWORD(v52.hi) | HIDWORD(x48_low4.lo)) & (unsigned int)~((v52.hi + x48_low4.lo) >> 32)) >> 31);
  v119 = (x48_low4.hi
        + x46_low4.lo
        + ((HIDWORD(v52.hi) & HIDWORD(x48_low4.lo)
          | (HIDWORD(v52.hi) | HIDWORD(x48_low4.lo)) & (unsigned int)~((v52.hi + x48_low4.lo) >> 32)) >> 31)) >> 32;
  v11 = HIDWORD(x48_low4.hi) & HIDWORD(x46_low4.lo) | (HIDWORD(x48_low4.hi) | HIDWORD(x46_low4.lo)) & ~v119;
  x55_low4 = LODWORD(x46_low4.hi) + LODWORD(x44_low4.lo) + (v11 >> 31);
  v116 = (x46_low4.hi + x44_low4.lo + (v11 >> 31)) >> 32;
  v145 = v8 + LODWORD(v52.lo);
  v111 = (v8 + v52.lo) >> 32;
  x68_low4 = math_bits_Mul64(v8 + v52.lo, -1uLL).lo;
  x71_low4 = math_bits_Mul64(x68_low4, 4294967295u);
  x73_low4 = math_bits_Mul64(x68_low4, -1uLL);
  v53 = math_bits_Mul64(x68_low4, -4294967296uLL);
  x75_low4 = v53;
  v156 = v155 | v149 & ~v111;
  v150 = HIDWORD(v53.hi) & HIDWORD(x73_low4.lo);
  v142 = HIDWORD(v53.hi) | HIDWORD(x73_low4.lo);
  x93_low4 = math_bits_Mul64(x2_low4, (*arg2)[3]);
  x95_low4 = math_bits_Mul64(x2_low4, (*arg2)[2]);
  x97_low4 = math_bits_Mul64(x2_low4, (*arg2)[1]);
  v54 = math_bits_Mul64(x2_low4, (*arg2)[0]);
  x99_low4 = v54.hi;
  v12 = x50_low4
      + x48_low4.lo
      + __PAIR64__(
          v134,
          v9
        + ((HIDWORD(x27_low4.lo) & ((x12_low4 + x9_low4) >> 32)
          | (HIDWORD(x27_low4.lo) | ((x12_low4 + x9_low4) >> 32)) & (unsigned int)~HIDWORD(v8)) >> 31))
      + (v156 >> 31);
  x62_low4 = x39_low4 + x53_low4 + ((v163 & ~HIDWORD(v12) | v168) >> 31);
  v135 = (__PAIR64__(v127 + __CFADD__(x39_low4, x53_low4) + v119, x39_low4 + x53_low4)
        + ((v163 & ~HIDWORD(v12) | v168) >> 31)) >> 32;
  x64 = x41_low4 + x55_low4 + (((v119 | v127) & ~v135 | v119 & v127) >> 31);
  v14 = __PAIR64__(v123 + __CFADD__(x41_low4, x55_low4) + v116, x41_low4 + x55_low4)
      + (((v119 | v127) & ~v135 | v119 & v127) >> 31);
  v13 = HIDWORD(v14);
  x66_low4 = LODWORD(x44_low4.hi)
           + ((HIDWORD(x46_low4.hi) & HIDWORD(x44_low4.lo)
             | (HIDWORD(x46_low4.hi) | HIDWORD(x44_low4.lo)) & (unsigned int)~v116) >> 31)
           + (v178 >> 31)
           + (((v116 | v123) & ~HIDWORD(v14) | v116 & v123) >> 31);
  v15 = x44_low4.hi
      + ((HIDWORD(x46_low4.hi) & HIDWORD(x44_low4.lo)
        | (HIDWORD(x46_low4.hi) | HIDWORD(x44_low4.lo)) & (unsigned int)~v116) >> 31)
      + (v178 >> 31)
      + (((v116 | v123) & ~HIDWORD(v14) | v116 & v123) >> 31);
  v169 = ((x75_low4.hi + x73_low4.lo) >> 32) & v135;
  v164 = ((x75_low4.hi + x73_low4.lo) >> 32) | v135;
  v16 = x73_low4.hi + x71_low4.lo + ((v150 | v142 & (unsigned int)~((x75_low4.hi + x73_low4.lo) >> 32)) >> 31);
  x80 = LODWORD(x71_low4.hi)
      + ((HIDWORD(x73_low4.hi) & HIDWORD(x71_low4.lo)
        | (HIDWORD(x73_low4.hi) | HIDWORD(x71_low4.lo)) & (unsigned int)~HIDWORD(v16)) >> 31);
  v17 = x71_low4.hi
      + ((HIDWORD(x73_low4.hi) & HIDWORD(x71_low4.lo)
        | (HIDWORD(x73_low4.hi) | HIDWORD(x71_low4.lo)) & (unsigned int)~HIDWORD(v16)) >> 31);
  v18 = v12
      + x75_low4.lo
      + ((v111 & HIDWORD(x68_low4)
        | (v111 | HIDWORD(x68_low4)) & ~(HIDWORD(x68_low4) + (unsigned int)__CFADD__((_DWORD)x68_low4, v145) + v111)) >> 31);
  v19 = HIDWORD(v12) & HIDWORD(x75_low4.lo) | (HIDWORD(v12) | HIDWORD(x75_low4.lo)) & ~HIDWORD(v18);
  v151 = HIDWORD(v18) & HIDWORD(v54.lo);
  v146 = HIDWORD(v18) | HIDWORD(v54.lo);
  v20 = LODWORD(x75_low4.hi) + LODWORD(x73_low4.lo) + x62_low4;
  x85_low4 = v20 + (v19 >> 31);
  v136 = (__PAIR64__(
            v135
          + __CFADD__(LODWORD(x75_low4.hi) + LODWORD(x73_low4.lo), x62_low4)
          + ((x75_low4.hi + x73_low4.lo) >> 32),
            v20)
        + (v19 >> 31)) >> 32;
  x87_low4 = x64 + v16 + ((v164 & ~v136 | v169) >> 31);
  v124 = (__PAIR64__(HIDWORD(v14), x64) + v16 + ((v164 & ~v136 | v169) >> 31)) >> 32;
  x89_low4 = x80 + x66_low4 + (((HIDWORD(v16) | v13) & ~v124 | HIDWORD(v16) & v13) >> 31);
  v128 = (__PAIR64__(HIDWORD(v17) + (unsigned int)__CFADD__(x80, x66_low4) + HIDWORD(v15), x80 + x66_low4)
        + (((HIDWORD(v16) | v13) & ~v124 | HIDWORD(v16) & v13) >> 31)) >> 32;
  x91_low4 = ((((x44_low4.hi
               + ((HIDWORD(x46_low4.hi) & HIDWORD(x44_low4.lo)
                 | (HIDWORD(x46_low4.hi) | HIDWORD(x44_low4.lo)) & (unsigned int)~v116) >> 31)) >> 32)
             & (unsigned int)~HIDWORD(v15)) >> 31)
           + ((HIDWORD(v15) & HIDWORD(v17) | (HIDWORD(v15) | HIDWORD(v17)) & ~v128) >> 31);
  v120 = (((((x44_low4.hi
            + ((HIDWORD(x46_low4.hi) & HIDWORD(x44_low4.lo)
              | (HIDWORD(x46_low4.hi) | HIDWORD(x44_low4.lo)) & (unsigned int)~v116) >> 31)) >> 32)
          & (unsigned int)~HIDWORD(v15)) >> 31)
        + ((HIDWORD(v15) & HIDWORD(v17) | (HIDWORD(v15) | HIDWORD(v17)) & ~v128) >> 31)) >> 32;
  v175 = ((v54.hi + x97_low4.lo) >> 32) & v136;
  v170 = ((v54.hi + x97_low4.lo) >> 32) | v136;
  x102_low4 = LODWORD(x97_low4.hi)
            + LODWORD(x95_low4.lo)
            + ((HIDWORD(v54.hi) & HIDWORD(x97_low4.lo)
              | (HIDWORD(v54.hi) | HIDWORD(x97_low4.lo)) & (unsigned int)~((v54.hi + x97_low4.lo) >> 32)) >> 31);
  v117 = (x97_low4.hi
        + x95_low4.lo
        + ((HIDWORD(v54.hi) & HIDWORD(x97_low4.lo)
          | (HIDWORD(v54.hi) | HIDWORD(x97_low4.lo)) & (unsigned int)~((v54.hi + x97_low4.lo) >> 32)) >> 31)) >> 32;
  v21 = HIDWORD(x97_low4.hi) & HIDWORD(x95_low4.lo) | (HIDWORD(x97_low4.hi) | HIDWORD(x95_low4.lo)) & ~v117;
  x104_low4 = LODWORD(x95_low4.hi) + LODWORD(x93_low4.lo) + (v21 >> 31);
  v114 = (x95_low4.hi + x93_low4.lo + (v21 >> 31)) >> 32;
  v112 = (x93_low4.hi
        + ((HIDWORD(x95_low4.hi) & HIDWORD(x93_low4.lo)
          | (HIDWORD(x95_low4.hi) | HIDWORD(x93_low4.lo)) & (unsigned int)~v114) >> 31)) >> 32;
  v143 = v18 + LODWORD(v54.lo);
  v109 = (v18 + v54.lo) >> 32;
  x117_low4 = math_bits_Mul64(v18 + v54.lo, -1uLL).lo;
  v55 = math_bits_Mul64(x117_low4, 4294967295u);
  x120_low4 = v55.hi;
  x119_low4 = v55.lo;
  x122_low4 = math_bits_Mul64(x117_low4, -1uLL);
  v56 = math_bits_Mul64(x117_low4, -4294967296uLL);
  x124_low4 = v56;
  v152 = v151 | v146 & ~v109;
  v147 = HIDWORD(v56.hi) & HIDWORD(x122_low4.lo);
  v141 = HIDWORD(v56.hi) | HIDWORD(x122_low4.lo);
  x142_low4 = math_bits_Mul64(x3_low4, (*arg2)[3]);
  x144_low4 = math_bits_Mul64(x3_low4, (*arg2)[2]);
  x146_low4 = math_bits_Mul64(x3_low4, (*arg2)[1]);
  v57 = math_bits_Mul64(x3_low4, (*arg2)[0]);
  x148_low4 = v57.hi;
  v22 = x99_low4 + x97_low4.lo + __PAIR64__(v136, x85_low4) + (v152 >> 31);
  x111_low4 = x102_low4 + x87_low4 + ((v175 | v170 & (unsigned int)~HIDWORD(v22)) >> 31);
  v137 = (__PAIR64__(v124 + __CFADD__(x102_low4, x87_low4) + v117, x102_low4 + x87_low4)
        + ((v175 | v170 & (unsigned int)~HIDWORD(v22)) >> 31)) >> 32;
  x113 = x89_low4 + x104_low4 + (((v117 | v124) & ~v137 | v117 & v124) >> 31);
  v23 = (__PAIR64__(v128 + __CFADD__(x89_low4, x104_low4) + v114, x89_low4 + x104_low4)
       + (((v117 | v124) & ~v137 | v117 & v124) >> 31)) >> 32;
  v24 = x93_low4.hi
      + ((HIDWORD(x95_low4.hi) & HIDWORD(x93_low4.lo)
        | (HIDWORD(x95_low4.hi) | HIDWORD(x93_low4.lo)) & (unsigned int)~v114) >> 31)
      + __PAIR64__(v120, x91_low4)
      + (((v114 | v128) & ~v23 | v114 & v128) >> 31);
  v171 = ((x124_low4.hi + x122_low4.lo) >> 32) & v137;
  v165 = ((x124_low4.hi + x122_low4.lo) >> 32) | v137;
  v25 = x122_low4.hi + x119_low4 + ((v147 | v141 & (unsigned int)~((x124_low4.hi + x122_low4.lo) >> 32)) >> 31);
  v26 = x120_low4
      + ((HIDWORD(x122_low4.hi) & HIDWORD(x119_low4)
        | (HIDWORD(x122_low4.hi) | HIDWORD(x119_low4)) & (unsigned int)~HIDWORD(v25)) >> 31);
  v27 = x124_low4.lo
      + v22
      + ((HIDWORD(x117_low4) & v109
        | (HIDWORD(x117_low4) | v109) & ~(v109 + (unsigned int)__CFADD__((_DWORD)x117_low4, v143) + HIDWORD(x117_low4))) >> 31);
  v28 = HIDWORD(x124_low4.lo) & HIDWORD(v22) | (HIDWORD(x124_low4.lo) | HIDWORD(v22)) & ~HIDWORD(v27);
  v153 = HIDWORD(v27) & HIDWORD(v57.lo);
  v148 = HIDWORD(v27) | HIDWORD(v57.lo);
  v29 = LODWORD(x124_low4.hi) + LODWORD(x122_low4.lo) + x111_low4;
  x134_low4 = v29 + (v28 >> 31);
  v138 = (__PAIR64__(
            v137
          + __CFADD__(LODWORD(x124_low4.hi) + LODWORD(x122_low4.lo), x111_low4)
          + ((x124_low4.hi + x122_low4.lo) >> 32),
            v29)
        + (v28 >> 31)) >> 32;
  x136_low4 = v25 + x113 + ((v165 & ~v138 | v171) >> 31);
  v125 = (__PAIR64__(v23 + __CFADD__((_DWORD)v25, x113) + HIDWORD(v25), (unsigned int)v25 + x113)
        + ((v165 & ~v138 | v171) >> 31)) >> 32;
  x138_low4 = v26 + v24 + (((HIDWORD(v25) | v23) & ~v125 | HIDWORD(v25) & v23) >> 31);
  v129 = (v26 + v24 + (((HIDWORD(v25) | v23) & ~v125 | HIDWORD(v25) & v23) >> 31)) >> 32;
  x140_low4 = ((v112 & v120 | (v112 | v120) & ~HIDWORD(v24)) >> 31)
            + ((HIDWORD(v26) & HIDWORD(v24) | (HIDWORD(v26) | HIDWORD(v24)) & (unsigned int)~v129) >> 31);
  v121 = (((v112 & v120 | (v112 | v120) & ~HIDWORD(v24)) >> 31)
        + (unsigned __int64)((HIDWORD(v26) & HIDWORD(v24) | (HIDWORD(v26) | HIDWORD(v24)) & (unsigned int)~v129) >> 31)) >> 32;
  v176 = ((v57.hi + x146_low4.lo) >> 32) & v138;
  v172 = ((v57.hi + x146_low4.lo) >> 32) | v138;
  x151_low4 = LODWORD(x146_low4.hi)
            + LODWORD(x144_low4.lo)
            + ((HIDWORD(v57.hi) & HIDWORD(x146_low4.lo)
              | (HIDWORD(v57.hi) | HIDWORD(x146_low4.lo)) & (unsigned int)~((v57.hi + x146_low4.lo) >> 32)) >> 31);
  v118 = (x146_low4.hi
        + x144_low4.lo
        + ((HIDWORD(v57.hi) & HIDWORD(x146_low4.lo)
          | (HIDWORD(v57.hi) | HIDWORD(x146_low4.lo)) & (unsigned int)~((v57.hi + x146_low4.lo) >> 32)) >> 31)) >> 32;
  v30 = HIDWORD(x146_low4.hi) & HIDWORD(x144_low4.lo) | (HIDWORD(x146_low4.hi) | HIDWORD(x144_low4.lo)) & ~v118;
  x153_low4 = LODWORD(x144_low4.hi) + LODWORD(x142_low4.lo) + (v30 >> 31);
  v115 = (x144_low4.hi + x142_low4.lo + (v30 >> 31)) >> 32;
  v161 = v115 & v129;
  v159 = v115 | v129;
  v113 = (x142_low4.hi
        + ((HIDWORD(x144_low4.hi) & HIDWORD(x142_low4.lo)
          | (HIDWORD(x144_low4.hi) | HIDWORD(x142_low4.lo)) & (unsigned int)~v115) >> 31)) >> 32;
  v144 = LODWORD(v57.lo) + v27;
  v110 = (v57.lo + v27) >> 32;
  x166_low4 = math_bits_Mul64(v57.lo + v27, -1uLL).lo;
  x169_low4_0 = math_bits_Mul64(x166_low4, 4294967295u);
  x171_low4 = math_bits_Mul64(x166_low4, -1uLL);
  v58 = math_bits_Mul64(x166_low4, -4294967296uLL);
  LODWORD(v24) = v153 | v148 & ~v110;
  x158_low4 = x148_low4 + LODWORD(x146_low4.lo) + x134_low4 + ((unsigned int)v24 >> 31);
  v139 = (x148_low4 + x146_low4.lo + __PAIR64__(v138, x134_low4) + ((unsigned int)v24 >> 31)) >> 32;
  HIDWORD(v24) = v176 | v172 & ~v139;
  x160 = x151_low4 + x136_low4 + (HIDWORD(v24) >> 31);
  LODWORD(v24) = (__PAIR64__(v125 + __CFADD__(x151_low4, x136_low4) + v118, x151_low4 + x136_low4) + (HIDWORD(v24) >> 31)) >> 32;
  x162_low4 = x138_low4 + x153_low4 + (((v118 | v125) & ~(_DWORD)v24 | v118 & v125) >> 31);
  v130 = (__PAIR64__(v129 + (unsigned int)__CFADD__(x138_low4, x153_low4) + v115, x138_low4 + x153_low4)
        + (((v118 | v125) & ~(_DWORD)v24 | v118 & v125) >> 31)) >> 32;
  x164_low4 = LODWORD(x142_low4.hi)
            + ((HIDWORD(x144_low4.hi) & HIDWORD(x142_low4.lo)
              | (HIDWORD(x144_low4.hi) | HIDWORD(x142_low4.lo)) & (unsigned int)~v115) >> 31)
            + x140_low4
            + ((v159 & ~v130 | v161) >> 31);
  v126 = (x142_low4.hi
        + ((HIDWORD(x144_low4.hi) & HIDWORD(x142_low4.lo)
          | (HIDWORD(x144_low4.hi) | HIDWORD(x142_low4.lo)) & (unsigned int)~v115) >> 31)
        + __PAIR64__(v121, x140_low4)
        + ((v159 & ~v130 | v161) >> 31)) >> 32;
  v31 = (x171_low4.lo + v58.hi) >> 32;
  v32 = v31 & v24;
  v33 = v31 | v24;
  v34 = x169_low4_0.lo
      + x171_low4.hi
      + ((HIDWORD(x171_low4.lo) & HIDWORD(v58.hi) | (HIDWORD(x171_low4.lo) | HIDWORD(v58.hi)) & (unsigned int)~v31) >> 31);
  v35 = v130;
  v166 = HIDWORD(v34) & v130;
  v162 = HIDWORD(v34) | v130;
  v131 = (x169_low4_0.hi
        + ((HIDWORD(x169_low4_0.lo) & HIDWORD(x171_low4.hi)
          | (HIDWORD(x169_low4_0.lo) | HIDWORD(x171_low4.hi)) & (unsigned int)~HIDWORD(v34)) >> 31)) >> 32;
  v36 = (v58.lo
       + __PAIR64__(v139, x158_low4)
       + ((HIDWORD(x166_low4) & v110
         | (HIDWORD(x166_low4) | v110) & ~(v110 + (unsigned int)__CFADD__((_DWORD)x166_low4, v144) + HIDWORD(x166_low4))) >> 31)) >> 32;
  x183 = LODWORD(x171_low4.lo)
       + LODWORD(v58.hi)
       + x160
       + ((HIDWORD(v58.lo) & v139 | (HIDWORD(v58.lo) | v139) & ~v36) >> 31);
  v37 = (x171_low4.lo
       + v58.hi
       + __PAIR64__(v24, x160)
       + ((HIDWORD(v58.lo) & v139 | (HIDWORD(v58.lo) | v139) & ~v36) >> 31)) >> 32;
  v38 = v34 + __PAIR64__(v35, x162_low4) + ((v33 & ~v37 | v32) >> 31);
  v39 = x169_low4_0.hi
      + ((HIDWORD(x169_low4_0.lo) & HIDWORD(x171_low4.hi)
        | (HIDWORD(x169_low4_0.lo) | HIDWORD(x171_low4.hi)) & (unsigned int)~HIDWORD(v34)) >> 31)
      + __PAIR64__(v126, x164_low4)
      + ((v162 & ~HIDWORD(v38) | (unsigned int)v166) >> 31);
  v40 = ((v113 & v121 | (v113 | v121) & ~v126) >> 31)
      + (unsigned __int64)((v131 & v126 | (v131 | v126) & ~HIDWORD(v39)) >> 31);
  v140 = ((v58.lo
         + __PAIR64__(v139, x158_low4)
         + ((HIDWORD(x166_low4) & v110
           | (HIDWORD(x166_low4) | v110)
           & ~(v110 + (unsigned int)__CFADD__((_DWORD)x166_low4, v144) + HIDWORD(x166_low4))) >> 31)
         + 4294967295u) >> 32)
       - 1;
  v41 = (x183 >= (v140 & (unsigned int)~v36) >> 31)
      + ((__PAIR64__(v37, x183) - ((v140 & (unsigned int)~v36) >> 31)) >> 32)
      + 1;
  v42 = (v38 - ((v41 & v37 | ~v37) >> 31) + 1) >> 32;
  v132 = (v39 - ((v42 & HIDWORD(v38) | (unsigned int)~HIDWORD(v38)) >> 31) - 4294967295u) >> 32;
  v43 = (((v40 - ((v132 & (unsigned int)~HIDWORD(v39)) >> 31)) >> 32) & (unsigned int)~HIDWORD(v40)) >> 31;
  v44 = v43 == 0;
  v45 = -v43;
  v46 = -!v44;
  LODWORD((*out1)[0]) = v45
                      & (LODWORD(v58.lo)
                       + x158_low4
                       + ((HIDWORD(x166_low4) & v110
                         | (HIDWORD(x166_low4) | v110)
                         & ~(v110 + (unsigned int)__CFADD__((_DWORD)x166_low4, v144) + HIDWORD(x166_low4))) >> 31))
                      | (LODWORD(v58.lo)
                       + x158_low4
                       + ((HIDWORD(x166_low4) & v110
                         | (HIDWORD(x166_low4) | v110)
                         & ~(v110 + (unsigned int)__CFADD__((_DWORD)x166_low4, v144) + HIDWORD(x166_low4))) >> 31)
                       - 1)
                      & ~v45;
  HIDWORD((*out1)[0]) = v46 & v36 | (!v44 ? 0 : v140);
  LODWORD((*out1)[1]) = v45 & x183 | (x183 - ((v140 & (unsigned int)~v36) >> 31)) & ~v45;
  HIDWORD((*out1)[1]) = v46 & v37 | (!v44 ? 0 : v41);
  LODWORD((*out1)[2]) = v45 & v38 | (v38 - ((v41 & v37 | ~v37) >> 31) + 1) & ~v45;
  HIDWORD((*out1)[2]) = (!v44 ? 0 : v42) | v46 & HIDWORD(v38);
  LODWORD((*out1)[3]) = v45
                      & (LODWORD(x169_low4_0.hi)
                       + ((HIDWORD(x169_low4_0.lo) & HIDWORD(x171_low4.hi)
                         | (HIDWORD(x169_low4_0.lo) | HIDWORD(x171_low4.hi)) & (unsigned int)~HIDWORD(v34)) >> 31)
                       + x164_low4
                       + ((v162 & ~HIDWORD(v38) | (unsigned int)v166) >> 31))
                      | (v39 - ((v42 & HIDWORD(v38) | (unsigned int)~HIDWORD(v38)) >> 31) + 1) & ~v45;
  HIDWORD((*out1)[3]) = (!v44 ? 0 : v132) | v46 & HIDWORD(v39);
}
