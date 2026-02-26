// crypto/internal/nistec/fiat.p224Square
void __gostk crypto_internal_nistec_fiat_p224Square(
        crypto_internal_nistec_fiat_p224MontgomeryDomainFieldElement *out1,
        crypto_internal_nistec_fiat_p224MontgomeryDomainFieldElement *arg1)
{
  int v2; // r10
  int v3; // r1
  int v4; // r0
  uint64 v5; // krE0_8
  uint64 v6; // krE8_8
  uint64 v7; // krF0_8
  unsigned int v8; // r9
  uint64 v9; // krF8_8
  unsigned int v10; // r7
  uint64 v11; // kr120_8
  unsigned int v12; // r0
  unsigned __int64 v13; // kr128_8
  uint64 v14; // r4
  uint64 v15; // kr138_8
  uint64 v16; // kr140_8
  uint64 v17; // kr148_8
  unsigned int v18; // r6
  unsigned int v19; // r9
  unsigned int v20; // r6
  uint64 v21; // kr178_8
  unsigned int v22; // r0
  uint64 v23; // r4
  uint64 v24; // kr190_8
  uint64 v25; // kr198_8
  uint64 v26; // kr1A0_8
  unsigned int v27; // r6
  unsigned int v28; // r9
  unsigned int v29; // r6
  int v30; // r2
  unsigned int v31; // r7
  int v32; // r8
  uint64 v33; // kr1D8_8
  unsigned int v34; // r12
  int v35; // r3
  unsigned int v36; // r2
  unsigned __int64 v37; // r4
  uint64 v38; // kr1F0_8
  unsigned __int64 v39; // kr1F8_8
  int v40; // r0
  int v41; // r7
  int v42; // r1
  bool v43; // cf
  int v44; // r1
  int v45; // lr
  retval_A9E20 v46; // [sp+14h] [bp-344h]
  retval_A9E20 v47; // [sp+14h] [bp-344h]
  retval_A9E20 v48; // [sp+14h] [bp-344h]
  retval_A9E20 v49; // [sp+14h] [bp-344h]
  retval_A9E20 v50; // [sp+14h] [bp-344h]
  retval_A9E20 v51; // [sp+14h] [bp-344h]
  retval_A9E20 v52; // [sp+14h] [bp-344h]
  retval_A9E20 v53; // [sp+14h] [bp-344h]
  retval_A9E20 v54; // [sp+14h] [bp-344h]
  retval_A9E20 v55; // [sp+14h] [bp-344h]
  retval_A9E20 v56; // [sp+14h] [bp-344h]
  retval_A9E20 v57; // [sp+14h] [bp-344h]
  uint64 x99_low4; // [sp+24h] [bp-334h]
  unsigned int x91_low4; // [sp+60h] [bp-2F8h]
  uint64 x9_low4; // [sp+64h] [bp-2F4h]
  unsigned int x89_low4; // [sp+6Ch] [bp-2ECh]
  unsigned int x87_low4; // [sp+70h] [bp-2E8h]
  unsigned int x85_low4; // [sp+74h] [bp-2E4h]
  unsigned int x80; // [sp+78h] [bp-2E0h]
  uint64 x8_low4; // [sp+7Ch] [bp-2DCh]
  uint64 x7_low4; // [sp+B4h] [bp-2A4h]
  uint64 x68_low4; // [sp+BCh] [bp-29Ch]
  unsigned int x66_low4; // [sp+C4h] [bp-294h]
  unsigned int x64; // [sp+C8h] [bp-290h]
  unsigned int x62_low4; // [sp+CCh] [bp-28Ch]
  uint64 x6_low4; // [sp+D0h] [bp-288h]
  unsigned int x55_low4; // [sp+DCh] [bp-27Ch]
  unsigned int x53_low4; // [sp+E0h] [bp-278h]
  uint64 x50_low4; // [sp+E4h] [bp-274h]
  uint64 x5_low4; // [sp+ECh] [bp-26Ch]
  unsigned int x41_low4; // [sp+128h] [bp-230h]
  uint64 x; // [sp+12Ch] [bp-22Ch]
  unsigned int x39_low4; // [sp+134h] [bp-224h]
  uint64 x20_low4; // [sp+190h] [bp-1C8h]
  uint64 x2_low4; // [sp+198h] [bp-1C0h]
  unsigned int x183; // [sp+1B4h] [bp-1A4h]
  unsigned int x169_low4; // [sp+1D8h] [bp-180h]
  uint64 x166_low4; // [sp+1ECh] [bp-16Ch]
  unsigned int x164_low4; // [sp+1F4h] [bp-164h]
  unsigned int x162_low4; // [sp+1F8h] [bp-160h]
  unsigned int x160; // [sp+1FCh] [bp-15Ch]
  unsigned int x158_low4; // [sp+200h] [bp-158h]
  unsigned int x153_low4; // [sp+208h] [bp-150h]
  unsigned int x151_low4; // [sp+20Ch] [bp-14Ch]
  unsigned int x15_low4; // [sp+210h] [bp-148h]
  uint64 x148_low4; // [sp+214h] [bp-144h]
  unsigned int x140_low4; // [sp+250h] [bp-108h]
  unsigned int x138_low4; // [sp+254h] [bp-104h]
  unsigned int x136_low4; // [sp+258h] [bp-100h]
  unsigned int x134_low4; // [sp+25Ch] [bp-FCh]
  uint64 x120_low4; // [sp+284h] [bp-D4h]
  uint64 x12_low4; // [sp+28Ch] [bp-CCh]
  uint64 x119_low4; // [sp+294h] [bp-C4h]
  uint64 x117_low4; // [sp+29Ch] [bp-BCh]
  unsigned int x113; // [sp+2A8h] [bp-B0h]
  unsigned int x111_low4; // [sp+2ACh] [bp-ACh]
  uint64 x11_low4; // [sp+2B0h] [bp-A8h]
  unsigned int x104_low4; // [sp+2BCh] [bp-9Ch]
  unsigned int x102_low4; // [sp+2C0h] [bp-98h]
  uint64 x10_low4; // [sp+2C4h] [bp-94h]
  uint64 x1_low4; // [sp+2CCh] [bp-8Ch]
  int v107; // [sp+2D4h] [bp-84h]
  int v108; // [sp+2D4h] [bp-84h]
  int v109; // [sp+2E8h] [bp-70h]
  int v110; // [sp+2E8h] [bp-70h]
  int v111; // [sp+2E8h] [bp-70h]
  int v112; // [sp+2ECh] [bp-6Ch]
  int v113; // [sp+2ECh] [bp-6Ch]
  int v114; // [sp+2F0h] [bp-68h]
  int v115; // [sp+2F0h] [bp-68h]
  int v116; // [sp+2F0h] [bp-68h]
  int v117; // [sp+2F4h] [bp-64h]
  unsigned int v118; // [sp+2F8h] [bp-60h]
  unsigned int v119; // [sp+2F8h] [bp-60h]
  int v120; // [sp+2FCh] [bp-5Ch]
  unsigned int v121; // [sp+2FCh] [bp-5Ch]
  unsigned int v122; // [sp+2FCh] [bp-5Ch]
  unsigned int v123; // [sp+2FCh] [bp-5Ch]
  unsigned int v124; // [sp+2FCh] [bp-5Ch]
  unsigned int v125; // [sp+300h] [bp-58h]
  unsigned int v126; // [sp+300h] [bp-58h]
  int v127; // [sp+300h] [bp-58h]
  unsigned int v128; // [sp+300h] [bp-58h]
  int v129; // [sp+300h] [bp-58h]
  int v130; // [sp+300h] [bp-58h]
  int v131; // [sp+304h] [bp-54h]
  unsigned int v132; // [sp+304h] [bp-54h]
  int v133; // [sp+304h] [bp-54h]
  unsigned int v134; // [sp+304h] [bp-54h]
  int v135; // [sp+304h] [bp-54h]
  unsigned int v136; // [sp+304h] [bp-54h]
  unsigned int v137; // [sp+304h] [bp-54h]
  int v138; // [sp+304h] [bp-54h]
  int v139; // [sp+31Ch] [bp-3Ch]
  int v140; // [sp+320h] [bp-38h]
  int v141; // [sp+320h] [bp-38h]
  int v142; // [sp+324h] [bp-34h]
  int v143; // [sp+328h] [bp-30h]
  int v144; // [sp+328h] [bp-30h]
  int v145; // [sp+328h] [bp-30h]
  int v146; // [sp+32Ch] [bp-2Ch]
  int v147; // [sp+32Ch] [bp-2Ch]
  int v148; // [sp+32Ch] [bp-2Ch]
  unsigned int v149; // [sp+32Ch] [bp-2Ch]
  int v150; // [sp+32Ch] [bp-2Ch]
  int v151; // [sp+330h] [bp-28h]
  int v152; // [sp+330h] [bp-28h]
  unsigned int v153; // [sp+330h] [bp-28h]
  int v154; // [sp+330h] [bp-28h]
  int v155; // [sp+334h] [bp-24h]
  int v156; // [sp+334h] [bp-24h]
  int v157; // [sp+338h] [bp-20h]
  int v158; // [sp+33Ch] [bp-1Ch]
  int v159; // [sp+340h] [bp-18h]
  int v160; // [sp+340h] [bp-18h]
  int v161; // [sp+340h] [bp-18h]
  int v162; // [sp+340h] [bp-18h]
  int v163; // [sp+344h] [bp-14h]
  int v164; // [sp+344h] [bp-14h]
  unsigned int v165; // [sp+344h] [bp-14h]
  int v166; // [sp+344h] [bp-14h]
  unsigned int v167; // [sp+344h] [bp-14h]
  int v168; // [sp+344h] [bp-14h]
  int v169; // [sp+348h] [bp-10h]
  int v170; // [sp+348h] [bp-10h]
  int v171; // [sp+348h] [bp-10h]
  int v172; // [sp+348h] [bp-10h]
  int v173; // [sp+34Ch] [bp-Ch]
  unsigned int v174; // [sp+34Ch] [bp-Ch]
  unsigned int v175; // [sp+350h] [bp-8h]
  int v176; // [sp+350h] [bp-8h]
  unsigned int v177; // [sp+354h] [bp-4h]
  int v178; // [sp+354h] [bp-4h]
  retval_A9E20 x97_low4; // 0:^30.16
  retval_A9E20 x95_low4; // 0:^40.16
  retval_A9E20 x93_low4; // 0:^50.16
  retval_A9E20 x75_low4; // 0:^84.16
  retval_A9E20 x73_low4; // 0:^94.16
  retval_A9E20 x71_low4; // 0:^A4.16
  retval_A9E20 x48_low4; // 0:^F8.16
  retval_A9E20 x46_low4; // 0:^108.16
  retval_A9E20 x44_low4; // 0:^118.16
  retval_A9E20 x27_low4; // 0:^140.16
  retval_A9E20 x25_low4; // 0:^150.16
  retval_A9E20 x23_low4; // 0:^160.16
  retval_A9E20 x171_low4; // 0:^1C8.16
  retval_A9E20 x169_low4_0; // 0:^1DC.16
  retval_A9E20 x146_low4; // 0:^220.16
  retval_A9E20 x144_low4; // 0:^230.16
  retval_A9E20 x142_low4; // 0:^240.16
  retval_A9E20 x124_low4; // 0:^264.16
  retval_A9E20 x122_low4; // 0:^274.16

  v3 = *(_DWORD *)(v2 + 8);
  x1_low4 = (*arg1)[1];
  x2_low4 = (*arg1)[2];
  x = (*arg1)[0];
  v177 = (*arg1)[3];
  v175 = HIDWORD((*arg1)[3]);
  v46 = math_bits_Mul64((*arg1)[0], __PAIR64__(v175, v177));
  x6_low4 = v46.hi;
  x5_low4 = v46.lo;
  v47 = math_bits_Mul64(x, (*arg1)[2]);
  x8_low4 = v47.hi;
  x7_low4 = v47.lo;
  v48 = math_bits_Mul64(x, (*arg1)[1]);
  x10_low4 = v48.hi;
  x9_low4 = v48.lo;
  v49 = math_bits_Mul64(x, (*arg1)[0]);
  x11_low4 = v49.lo;
  x12_low4 = v49.hi;
  v173 = HIDWORD(v49.hi) & HIDWORD(x9_low4);
  v169 = HIDWORD(v49.hi) | HIDWORD(x9_low4);
  x20_low4 = math_bits_Mul64(v49.lo, -1uLL).lo;
  x23_low4 = math_bits_Mul64(x20_low4, 4294967295u);
  x25_low4 = math_bits_Mul64(x20_low4, -1uLL);
  v50 = math_bits_Mul64(x20_low4, -4294967296uLL);
  x27_low4 = v50;
  v155 = HIDWORD(v50.hi) & HIDWORD(x25_low4.lo);
  v151 = HIDWORD(v50.hi) | HIDWORD(x25_low4.lo);
  x44_low4 = math_bits_Mul64(x1_low4, (*arg1)[3]);
  x46_low4 = math_bits_Mul64(x1_low4, (*arg1)[2]);
  x48_low4 = math_bits_Mul64(x1_low4, (*arg1)[1]);
  v51 = math_bits_Mul64(x1_low4, (*arg1)[0]);
  x50_low4 = v51.hi;
  x15_low4 = x10_low4 + x7_low4 + ((v173 | v169 & (unsigned int)~((x12_low4 + x9_low4) >> 32)) >> 31);
  v131 = (x10_low4 + x7_low4 + ((v173 | v169 & (unsigned int)~((x12_low4 + x9_low4) >> 32)) >> 31)) >> 32;
  x169_low4 = x8_low4
            + x5_low4
            + ((HIDWORD(x10_low4) & HIDWORD(x7_low4) | (HIDWORD(x10_low4) | HIDWORD(x7_low4)) & (unsigned int)~v131) >> 31);
  v4 = (x8_low4
      + x5_low4
      + ((HIDWORD(x10_low4) & HIDWORD(x7_low4) | (HIDWORD(x10_low4) | HIDWORD(x7_low4)) & (unsigned int)~v131) >> 31)) >> 32;
  v5 = x6_low4
     + ((HIDWORD(x8_low4) & HIDWORD(x5_low4) | (HIDWORD(x8_low4) | HIDWORD(x5_low4)) & (unsigned int)~v4) >> 31);
  v170 = ((x27_low4.hi + x25_low4.lo) >> 32) & v131;
  v163 = ((x27_low4.hi + x25_low4.lo) >> 32) | v131;
  v6 = x25_low4.hi + x23_low4.lo + ((v155 | v151 & (unsigned int)~((x27_low4.hi + x25_low4.lo) >> 32)) >> 31);
  v120 = (x23_low4.hi
        + ((HIDWORD(x25_low4.hi) & HIDWORD(x23_low4.lo)
          | (HIDWORD(x25_low4.hi) | HIDWORD(x23_low4.lo)) & (unsigned int)~HIDWORD(v6)) >> 31)) >> 32;
  v157 = HIDWORD(v5) & v120;
  v156 = HIDWORD(v5) | v120;
  v7 = x27_low4.lo
     + x12_low4
     + x9_low4
     + ((HIDWORD(x20_low4) & HIDWORD(x11_low4)
       | (HIDWORD(x20_low4) | HIDWORD(x11_low4)) & (unsigned int)~((x11_low4 + x20_low4) >> 32)) >> 31);
  v152 = HIDWORD(v7) & HIDWORD(v51.lo);
  v146 = HIDWORD(v7) | HIDWORD(v51.lo);
  v8 = LODWORD(x27_low4.hi) + LODWORD(x25_low4.lo) + x15_low4;
  v132 = (__PAIR64__(
            v131
          + __CFADD__(LODWORD(x27_low4.hi) + LODWORD(x25_low4.lo), x15_low4)
          + ((x27_low4.hi + x25_low4.lo) >> 32),
            v8)
        + ((HIDWORD(x27_low4.lo) & ((x12_low4 + x9_low4) >> 32)
          | (HIDWORD(x27_low4.lo) | ((x12_low4 + x9_low4) >> 32)) & (unsigned int)~HIDWORD(v7)) >> 31)) >> 32;
  x39_low4 = v6 + x169_low4 + ((v170 | v163 & ~v132) >> 31);
  v125 = (__PAIR64__(v4 + (unsigned int)__CFADD__((_DWORD)v6, x169_low4) + HIDWORD(v6), (unsigned int)v6 + x169_low4)
        + ((v170 | v163 & ~v132) >> 31)) >> 32;
  v9 = x23_low4.hi
     + ((HIDWORD(x25_low4.hi) & HIDWORD(x23_low4.lo)
       | (HIDWORD(x25_low4.hi) | HIDWORD(x23_low4.lo)) & (unsigned int)~HIDWORD(v6)) >> 31)
     + v5;
  x41_low4 = v9 + ((HIDWORD(v6) & v4 | (HIDWORD(v6) | v4) & ~v125) >> 31);
  v121 = (v9 + ((HIDWORD(v6) & v4 | (HIDWORD(v6) | v4) & ~v125) >> 31)) >> 32;
  v174 = v157 | v156 & ~v121;
  v164 = v132 & ((v51.hi + x48_low4.lo) >> 32);
  v159 = v132 | ((v51.hi + x48_low4.lo) >> 32);
  x53_low4 = LODWORD(x48_low4.hi)
           + LODWORD(x46_low4.lo)
           + ((HIDWORD(v51.hi) & HIDWORD(x48_low4.lo)
             | (HIDWORD(v51.hi) | HIDWORD(x48_low4.lo)) & (unsigned int)~((v51.hi + x48_low4.lo) >> 32)) >> 31);
  v117 = (x48_low4.hi
        + x46_low4.lo
        + ((HIDWORD(v51.hi) & HIDWORD(x48_low4.lo)
          | (HIDWORD(v51.hi) | HIDWORD(x48_low4.lo)) & (unsigned int)~((v51.hi + x48_low4.lo) >> 32)) >> 31)) >> 32;
  v10 = HIDWORD(x48_low4.hi) & HIDWORD(x46_low4.lo) | (HIDWORD(x48_low4.hi) | HIDWORD(x46_low4.lo)) & ~v117;
  x55_low4 = LODWORD(x46_low4.hi) + LODWORD(x44_low4.lo) + (v10 >> 31);
  v114 = (x46_low4.hi + x44_low4.lo + (v10 >> 31)) >> 32;
  v142 = v7 + LODWORD(v51.lo);
  v109 = (v7 + v51.lo) >> 32;
  x68_low4 = math_bits_Mul64(v7 + v51.lo, -1uLL).lo;
  x71_low4 = math_bits_Mul64(x68_low4, 4294967295u);
  x73_low4 = math_bits_Mul64(x68_low4, -1uLL);
  v52 = math_bits_Mul64(x68_low4, -4294967296uLL);
  x75_low4 = v52;
  v153 = v152 | v146 & ~v109;
  v147 = HIDWORD(v52.hi) & HIDWORD(x73_low4.lo);
  v140 = HIDWORD(v52.hi) | HIDWORD(x73_low4.lo);
  x93_low4 = math_bits_Mul64(x2_low4, (*arg1)[3]);
  x95_low4 = math_bits_Mul64(x2_low4, (*arg1)[2]);
  x97_low4 = math_bits_Mul64(x2_low4, (*arg1)[1]);
  v53 = math_bits_Mul64(x2_low4, (*arg1)[0]);
  x99_low4 = v53.hi;
  v11 = x50_low4
      + x48_low4.lo
      + __PAIR64__(
          v132,
          v8
        + ((HIDWORD(x27_low4.lo) & ((x12_low4 + x9_low4) >> 32)
          | (HIDWORD(x27_low4.lo) | ((x12_low4 + x9_low4) >> 32)) & (unsigned int)~HIDWORD(v7)) >> 31))
      + (v153 >> 31);
  x62_low4 = x39_low4 + x53_low4 + ((v164 | v159 & (unsigned int)~HIDWORD(v11)) >> 31);
  v133 = (__PAIR64__(v125 + __CFADD__(x39_low4, x53_low4) + v117, x39_low4 + x53_low4)
        + ((v164 | v159 & (unsigned int)~HIDWORD(v11)) >> 31)) >> 32;
  x64 = x41_low4 + x55_low4 + (((v117 | v125) & ~v133 | v117 & v125) >> 31);
  v13 = __PAIR64__(v121 + __CFADD__(x41_low4, x55_low4) + v114, x41_low4 + x55_low4)
      + (((v117 | v125) & ~v133 | v117 & v125) >> 31);
  v12 = HIDWORD(v13);
  x66_low4 = LODWORD(x44_low4.hi)
           + ((HIDWORD(x46_low4.hi) & HIDWORD(x44_low4.lo)
             | (HIDWORD(x46_low4.hi) | HIDWORD(x44_low4.lo)) & (unsigned int)~v114) >> 31)
           + (v174 >> 31)
           + (((v114 | v121) & ~HIDWORD(v13) | v114 & v121) >> 31);
  v14 = x44_low4.hi
      + ((HIDWORD(x46_low4.hi) & HIDWORD(x44_low4.lo)
        | (HIDWORD(x46_low4.hi) | HIDWORD(x44_low4.lo)) & (unsigned int)~v114) >> 31)
      + (v174 >> 31)
      + (((v114 | v121) & ~HIDWORD(v13) | v114 & v121) >> 31);
  v165 = ((x75_low4.hi + x73_low4.lo) >> 32) & v133;
  v160 = ((x75_low4.hi + x73_low4.lo) >> 32) | v133;
  v15 = x73_low4.hi + x71_low4.lo + ((v147 | v140 & (unsigned int)~((x75_low4.hi + x73_low4.lo) >> 32)) >> 31);
  x80 = LODWORD(x71_low4.hi)
      + ((HIDWORD(x73_low4.hi) & HIDWORD(x71_low4.lo)
        | (HIDWORD(x73_low4.hi) | HIDWORD(x71_low4.lo)) & (unsigned int)~HIDWORD(v15)) >> 31);
  v16 = x71_low4.hi
      + ((HIDWORD(x73_low4.hi) & HIDWORD(x71_low4.lo)
        | (HIDWORD(x73_low4.hi) | HIDWORD(x71_low4.lo)) & (unsigned int)~HIDWORD(v15)) >> 31);
  v17 = v11
      + x75_low4.lo
      + ((v109 & HIDWORD(x68_low4)
        | (v109 | HIDWORD(x68_low4)) & ~(HIDWORD(x68_low4) + (unsigned int)__CFADD__((_DWORD)x68_low4, v142) + v109)) >> 31);
  v18 = HIDWORD(v11) & HIDWORD(x75_low4.lo) | (HIDWORD(v11) | HIDWORD(x75_low4.lo)) & ~HIDWORD(v17);
  v148 = HIDWORD(v17) & HIDWORD(v53.lo);
  v143 = HIDWORD(v17) | HIDWORD(v53.lo);
  v19 = LODWORD(x75_low4.hi) + LODWORD(x73_low4.lo) + x62_low4;
  x85_low4 = v19 + (v18 >> 31);
  v134 = (__PAIR64__(
            v133
          + __CFADD__(LODWORD(x75_low4.hi) + LODWORD(x73_low4.lo), x62_low4)
          + ((x75_low4.hi + x73_low4.lo) >> 32),
            v19)
        + (v18 >> 31)) >> 32;
  x87_low4 = x64 + v15 + ((v160 & ~v134 | v165) >> 31);
  v122 = (__PAIR64__(HIDWORD(v13), x64) + v15 + ((v160 & ~v134 | v165) >> 31)) >> 32;
  x89_low4 = x80 + x66_low4 + (((HIDWORD(v15) | v12) & ~v122 | HIDWORD(v15) & v12) >> 31);
  v126 = (__PAIR64__(HIDWORD(v16) + (unsigned int)__CFADD__(x80, x66_low4) + HIDWORD(v14), x80 + x66_low4)
        + (((HIDWORD(v15) | v12) & ~v122 | HIDWORD(v15) & v12) >> 31)) >> 32;
  x91_low4 = ((((x44_low4.hi
               + ((HIDWORD(x46_low4.hi) & HIDWORD(x44_low4.lo)
                 | (HIDWORD(x46_low4.hi) | HIDWORD(x44_low4.lo)) & (unsigned int)~v114) >> 31)) >> 32)
             & (unsigned int)~HIDWORD(v14)) >> 31)
           + ((HIDWORD(v14) & HIDWORD(v16) | (HIDWORD(v14) | HIDWORD(v16)) & ~v126) >> 31);
  v118 = (((((x44_low4.hi
            + ((HIDWORD(x46_low4.hi) & HIDWORD(x44_low4.lo)
              | (HIDWORD(x46_low4.hi) | HIDWORD(x44_low4.lo)) & (unsigned int)~v114) >> 31)) >> 32)
          & (unsigned int)~HIDWORD(v14)) >> 31)
        + ((HIDWORD(v14) & HIDWORD(v16) | (HIDWORD(v14) | HIDWORD(v16)) & ~v126) >> 31)) >> 32;
  v171 = ((v53.hi + x97_low4.lo) >> 32) & v134;
  v166 = ((v53.hi + x97_low4.lo) >> 32) | v134;
  x102_low4 = LODWORD(x97_low4.hi)
            + LODWORD(x95_low4.lo)
            + ((HIDWORD(v53.hi) & HIDWORD(x97_low4.lo)
              | (HIDWORD(v53.hi) | HIDWORD(x97_low4.lo)) & (unsigned int)~((v53.hi + x97_low4.lo) >> 32)) >> 31);
  v115 = (x97_low4.hi
        + x95_low4.lo
        + ((HIDWORD(v53.hi) & HIDWORD(x97_low4.lo)
          | (HIDWORD(v53.hi) | HIDWORD(x97_low4.lo)) & (unsigned int)~((v53.hi + x97_low4.lo) >> 32)) >> 31)) >> 32;
  v20 = HIDWORD(x97_low4.hi) & HIDWORD(x95_low4.lo) | (HIDWORD(x97_low4.hi) | HIDWORD(x95_low4.lo)) & ~v115;
  x104_low4 = LODWORD(x93_low4.lo) + LODWORD(x95_low4.hi) + (v20 >> 31);
  v112 = (x93_low4.lo + x95_low4.hi + (v20 >> 31)) >> 32;
  v110 = (x93_low4.hi
        + ((HIDWORD(x95_low4.hi) & HIDWORD(x93_low4.lo)
          | (HIDWORD(x95_low4.hi) | HIDWORD(x93_low4.lo)) & (unsigned int)~v112) >> 31)) >> 32;
  v141 = v17 + LODWORD(v53.lo);
  v107 = (v17 + v53.lo) >> 32;
  x117_low4 = math_bits_Mul64(v17 + v53.lo, -1uLL).lo;
  v54 = math_bits_Mul64(x117_low4, 4294967295u);
  x120_low4 = v54.hi;
  x119_low4 = v54.lo;
  x122_low4 = math_bits_Mul64(x117_low4, -1uLL);
  v55 = math_bits_Mul64(x117_low4, -4294967296uLL);
  x124_low4 = v55;
  v149 = v148 | v143 & ~v107;
  v144 = HIDWORD(v55.hi) & HIDWORD(x122_low4.lo);
  v139 = HIDWORD(v55.hi) | HIDWORD(x122_low4.lo);
  x142_low4 = math_bits_Mul64(__PAIR64__(v175, v177), (*arg1)[3]);
  x144_low4 = math_bits_Mul64(__PAIR64__(v175, v177), (*arg1)[2]);
  x146_low4 = math_bits_Mul64(__PAIR64__(v175, v177), (*arg1)[1]);
  v56 = math_bits_Mul64(__PAIR64__(v175, v177), (*arg1)[0]);
  x148_low4 = v56.hi;
  v21 = x99_low4 + x97_low4.lo + __PAIR64__(v134, x85_low4) + (v149 >> 31);
  x111_low4 = x102_low4 + x87_low4 + ((v171 | v166 & (unsigned int)~HIDWORD(v21)) >> 31);
  v135 = (__PAIR64__(v122 + __CFADD__(x102_low4, x87_low4) + v115, x102_low4 + x87_low4)
        + ((v171 | v166 & (unsigned int)~HIDWORD(v21)) >> 31)) >> 32;
  x113 = x89_low4 + x104_low4 + (((v115 | v122) & ~v135 | v115 & v122) >> 31);
  v22 = (__PAIR64__(v126 + __CFADD__(x89_low4, x104_low4) + v112, x89_low4 + x104_low4)
       + (((v115 | v122) & ~v135 | v115 & v122) >> 31)) >> 32;
  v23 = x93_low4.hi
      + ((HIDWORD(x95_low4.hi) & HIDWORD(x93_low4.lo)
        | (HIDWORD(x95_low4.hi) | HIDWORD(x93_low4.lo)) & (unsigned int)~v112) >> 31)
      + __PAIR64__(v118, x91_low4)
      + (((v112 | v126) & ~v22 | v112 & v126) >> 31);
  v167 = ((x124_low4.hi + x122_low4.lo) >> 32) & v135;
  v161 = ((x124_low4.hi + x122_low4.lo) >> 32) | v135;
  v24 = x122_low4.hi + x119_low4 + ((v144 | v139 & (unsigned int)~((x124_low4.hi + x122_low4.lo) >> 32)) >> 31);
  v25 = x120_low4
      + ((HIDWORD(x122_low4.hi) & HIDWORD(x119_low4)
        | (HIDWORD(x122_low4.hi) | HIDWORD(x119_low4)) & (unsigned int)~HIDWORD(v24)) >> 31);
  v26 = x124_low4.lo
      + v21
      + ((HIDWORD(x117_low4) & v107
        | (HIDWORD(x117_low4) | v107) & ~(v107 + (unsigned int)__CFADD__((_DWORD)x117_low4, v141) + HIDWORD(x117_low4))) >> 31);
  v27 = HIDWORD(x124_low4.lo) & HIDWORD(v21) | (HIDWORD(x124_low4.lo) | HIDWORD(v21)) & ~HIDWORD(v26);
  v150 = HIDWORD(v26) & HIDWORD(v56.lo);
  v145 = HIDWORD(v26) | HIDWORD(v56.lo);
  v28 = LODWORD(x124_low4.hi) + LODWORD(x122_low4.lo) + x111_low4;
  x134_low4 = v28 + (v27 >> 31);
  v136 = (__PAIR64__(
            v135
          + __CFADD__(LODWORD(x124_low4.hi) + LODWORD(x122_low4.lo), x111_low4)
          + ((x124_low4.hi + x122_low4.lo) >> 32),
            v28)
        + (v27 >> 31)) >> 32;
  x136_low4 = v24 + x113 + ((v161 & ~v136 | v167) >> 31);
  v123 = (__PAIR64__(v22 + __CFADD__((_DWORD)v24, x113) + HIDWORD(v24), (unsigned int)v24 + x113)
        + ((v161 & ~v136 | v167) >> 31)) >> 32;
  x138_low4 = v25 + v23 + (((HIDWORD(v24) | v22) & ~v123 | HIDWORD(v24) & v22) >> 31);
  v127 = (v25 + v23 + (((HIDWORD(v24) | v22) & ~v123 | HIDWORD(v24) & v22) >> 31)) >> 32;
  x140_low4 = ((v110 & v118 | (v110 | v118) & ~HIDWORD(v23)) >> 31)
            + ((HIDWORD(v25) & HIDWORD(v23) | (HIDWORD(v25) | HIDWORD(v23)) & (unsigned int)~v127) >> 31);
  v119 = (((v110 & v118 | (v110 | v118) & ~HIDWORD(v23)) >> 31)
        + (unsigned __int64)((HIDWORD(v25) & HIDWORD(v23) | (HIDWORD(v25) | HIDWORD(v23)) & (unsigned int)~v127) >> 31)) >> 32;
  LODWORD(v23) = HIDWORD(v56.hi) & HIDWORD(x146_low4.lo)
               | (HIDWORD(v56.hi) | HIDWORD(x146_low4.lo)) & ~((v56.hi + x146_low4.lo) >> 32);
  v178 = ((v56.hi + x146_low4.lo) >> 32) & v136;
  v176 = ((v56.hi + x146_low4.lo) >> 32) | v136;
  x151_low4 = LODWORD(x146_low4.hi) + LODWORD(x144_low4.lo) + ((unsigned int)v23 >> 31);
  v116 = (x146_low4.hi + x144_low4.lo + ((unsigned int)v23 >> 31)) >> 32;
  v29 = HIDWORD(x146_low4.hi) & HIDWORD(x144_low4.lo) | (HIDWORD(x146_low4.hi) | HIDWORD(x144_low4.lo)) & ~v116;
  x153_low4 = LODWORD(x144_low4.hi) + LODWORD(x142_low4.lo) + (v29 >> 31);
  v113 = (x144_low4.hi + x142_low4.lo + (v29 >> 31)) >> 32;
  v162 = v113 & v127;
  v158 = v113 | v127;
  v111 = (x142_low4.hi
        + ((HIDWORD(x144_low4.hi) & HIDWORD(x142_low4.lo)
          | (HIDWORD(x144_low4.hi) | HIDWORD(x142_low4.lo)) & (unsigned int)~v113) >> 31)) >> 32;
  v154 = LODWORD(v56.lo) + v26;
  v108 = (v56.lo + v26) >> 32;
  x166_low4 = math_bits_Mul64(v56.lo + v26, -1uLL).lo;
  x169_low4_0 = math_bits_Mul64(x166_low4, 4294967295u);
  x171_low4 = math_bits_Mul64(x166_low4, -1uLL);
  v57 = math_bits_Mul64(x166_low4, -4294967296uLL);
  LODWORD(v23) = v150 | v145 & ~v108;
  x158_low4 = x148_low4 + LODWORD(x146_low4.lo) + x134_low4 + ((unsigned int)v23 >> 31);
  v137 = (x148_low4 + x146_low4.lo + __PAIR64__(v136, x134_low4) + ((unsigned int)v23 >> 31)) >> 32;
  HIDWORD(v23) = v178 | v176 & ~v137;
  x160 = x151_low4 + x136_low4 + (HIDWORD(v23) >> 31);
  LODWORD(v23) = (__PAIR64__(v123 + __CFADD__(x151_low4, x136_low4) + v116, x151_low4 + x136_low4) + (HIDWORD(v23) >> 31)) >> 32;
  x162_low4 = x138_low4 + x153_low4 + (((v116 | v123) & ~(_DWORD)v23 | v116 & v123) >> 31);
  v128 = (__PAIR64__(v127 + (unsigned int)__CFADD__(x138_low4, x153_low4) + v113, x138_low4 + x153_low4)
        + (((v116 | v123) & ~(_DWORD)v23 | v116 & v123) >> 31)) >> 32;
  x164_low4 = LODWORD(x142_low4.hi)
            + ((HIDWORD(x144_low4.hi) & HIDWORD(x142_low4.lo)
              | (HIDWORD(x144_low4.hi) | HIDWORD(x142_low4.lo)) & (unsigned int)~v113) >> 31)
            + x140_low4
            + ((v158 & ~v128 | v162) >> 31);
  v124 = (x142_low4.hi
        + ((HIDWORD(x144_low4.hi) & HIDWORD(x142_low4.lo)
          | (HIDWORD(x144_low4.hi) | HIDWORD(x142_low4.lo)) & (unsigned int)~v113) >> 31)
        + __PAIR64__(v119, x140_low4)
        + ((v158 & ~v128 | v162) >> 31)) >> 32;
  v30 = (x171_low4.lo + v57.hi) >> 32;
  v31 = v30 & v23;
  v32 = v30 | v23;
  v33 = x171_low4.hi
      + x169_low4_0.lo
      + ((HIDWORD(x171_low4.lo) & HIDWORD(v57.hi) | (HIDWORD(x171_low4.lo) | HIDWORD(v57.hi)) & (unsigned int)~v30) >> 31);
  v34 = v128;
  v172 = HIDWORD(v33) & v128;
  v168 = HIDWORD(v33) | v128;
  v129 = (x169_low4_0.hi
        + ((HIDWORD(x169_low4_0.lo) & HIDWORD(x171_low4.hi)
          | (HIDWORD(x169_low4_0.lo) | HIDWORD(x171_low4.hi)) & (unsigned int)~HIDWORD(v33)) >> 31)) >> 32;
  v35 = (v57.lo
       + __PAIR64__(v137, x158_low4)
       + ((HIDWORD(x166_low4) & v108
         | (HIDWORD(x166_low4) | v108) & ~(v108 + (unsigned int)__CFADD__((_DWORD)x166_low4, v154) + HIDWORD(x166_low4))) >> 31)) >> 32;
  x183 = LODWORD(x171_low4.lo)
       + LODWORD(v57.hi)
       + x160
       + ((HIDWORD(v57.lo) & v137 | (HIDWORD(v57.lo) | v137) & ~v35) >> 31);
  v36 = (x171_low4.lo
       + v57.hi
       + __PAIR64__(v23, x160)
       + ((HIDWORD(v57.lo) & v137 | (HIDWORD(v57.lo) | v137) & ~v35) >> 31)) >> 32;
  v37 = v33 + __PAIR64__(v34, x162_low4) + ((v32 & ~v36 | v31) >> 31);
  v38 = x169_low4_0.hi
      + ((HIDWORD(x169_low4_0.lo) & HIDWORD(x171_low4.hi)
        | (HIDWORD(x169_low4_0.lo) | HIDWORD(x171_low4.hi)) & (unsigned int)~HIDWORD(v33)) >> 31)
      + __PAIR64__(v124, x164_low4)
      + ((v168 & ~HIDWORD(v37) | (unsigned int)v172) >> 31);
  v39 = ((v111 & v119 | (v111 | v119) & ~v124) >> 31)
      + (unsigned __int64)((v129 & v124 | (v129 | v124) & ~HIDWORD(v38)) >> 31);
  v138 = ((v57.lo
         + __PAIR64__(v137, x158_low4)
         + ((HIDWORD(x166_low4) & v108
           | (HIDWORD(x166_low4) | v108)
           & ~(v108 + (unsigned int)__CFADD__((_DWORD)x166_low4, v154) + HIDWORD(x166_low4))) >> 31)
         + 4294967295u) >> 32)
       - 1;
  v40 = (x183 >= (v138 & (unsigned int)~v35) >> 31)
      + ((__PAIR64__(v36, x183) - ((v138 & (unsigned int)~v35) >> 31)) >> 32)
      + 1;
  v41 = (v37 - ((v40 & v36 | ~v36) >> 31) + 1) >> 32;
  v130 = (v38 - ((v41 & HIDWORD(v37) | (unsigned int)~HIDWORD(v37)) >> 31) - 4294967295u) >> 32;
  v42 = (((v39 - ((v130 & (unsigned int)~HIDWORD(v38)) >> 31)) >> 32) & (unsigned int)~HIDWORD(v39)) >> 31;
  v43 = v42 == 0;
  v44 = -v42;
  v45 = -!v43;
  LODWORD((*out1)[0]) = v44
                      & (LODWORD(v57.lo)
                       + x158_low4
                       + ((HIDWORD(x166_low4) & v108
                         | (HIDWORD(x166_low4) | v108)
                         & ~(v108 + (unsigned int)__CFADD__((_DWORD)x166_low4, v154) + HIDWORD(x166_low4))) >> 31))
                      | (LODWORD(v57.lo)
                       + x158_low4
                       + ((HIDWORD(x166_low4) & v108
                         | (HIDWORD(x166_low4) | v108)
                         & ~(v108 + (unsigned int)__CFADD__((_DWORD)x166_low4, v154) + HIDWORD(x166_low4))) >> 31)
                       - 1)
                      & ~v44;
  HIDWORD((*out1)[0]) = v45 & v35 | (!v43 ? 0 : v138);
  LODWORD((*out1)[1]) = v44 & x183 | (x183 - ((v138 & (unsigned int)~v35) >> 31)) & ~v44;
  HIDWORD((*out1)[1]) = v45 & v36 | (!v43 ? 0 : v40);
  LODWORD((*out1)[2]) = v44 & v37 | (v37 - ((v40 & v36 | ~v36) >> 31) + 1) & ~v44;
  HIDWORD((*out1)[2]) = (!v43 ? 0 : v41) | v45 & HIDWORD(v37);
  LODWORD((*out1)[3]) = v44
                      & (LODWORD(x169_low4_0.hi)
                       + ((HIDWORD(x169_low4_0.lo) & HIDWORD(x171_low4.hi)
                         | (HIDWORD(x169_low4_0.lo) | HIDWORD(x171_low4.hi)) & (unsigned int)~HIDWORD(v33)) >> 31)
                       + x164_low4
                       + ((v168 & ~HIDWORD(v37) | (unsigned int)v172) >> 31))
                      | (v38 - ((v41 & HIDWORD(v37) | (unsigned int)~HIDWORD(v37)) >> 31) + 1) & ~v44;
  HIDWORD((*out1)[3]) = (!v43 ? 0 : v130) | v45 & HIDWORD(v38);
}
