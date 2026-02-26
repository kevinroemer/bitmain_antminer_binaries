// crypto/internal/nistec/fiat.p224ToMontgomery
void __gostk crypto_internal_nistec_fiat_p224ToMontgomery(
        crypto_internal_nistec_fiat_p224MontgomeryDomainFieldElement *out1,
        crypto_internal_nistec_fiat_p224NonMontgomeryDomainFieldElement *arg1)
{
  int v2; // r10
  int v3; // r1
  int v4; // r0
  uint64 v5; // krE0_8
  uint64 v6; // krE8_8
  uint64 v7; // krF0_8
  unsigned int v8; // r7
  uint64 v9; // kr118_8
  unsigned __int64 v10; // kr120_8
  uint64 v11; // kr128_8
  uint64 v12; // kr130_8
  unsigned int v13; // r7
  uint64 v14; // kr138_8
  unsigned int v15; // r7
  uint64 v16; // kr150_8
  unsigned __int64 v17; // kr158_8
  uint64 v18; // kr160_8
  uint64 v19; // kr168_8
  unsigned int v20; // r7
  uint64 v21; // krC0_8
  unsigned int v22; // r7
  unsigned int v23; // r4
  unsigned int v24; // r5
  int v25; // r4
  unsigned int v26; // r3
  int v27; // r2
  int v28; // r7
  int v29; // r8
  uint64 v30; // kr190_8
  uint64 v31; // kr198_8
  int v32; // r2
  unsigned __int64 v33; // kr1A8_8
  int v34; // r0
  __int64 v35; // kr1C8_8
  int v36; // r7
  int v37; // r5
  retval_A9E20 v38; // [sp+14h] [bp-304h]
  retval_A9E20 v39; // [sp+14h] [bp-304h]
  retval_A9E20 v40; // [sp+14h] [bp-304h]
  retval_A9E20 v41; // [sp+14h] [bp-304h]
  retval_A9E20 v42; // [sp+14h] [bp-304h]
  retval_A9E20 v43; // [sp+14h] [bp-304h]
  retval_A9E20 v44; // [sp+14h] [bp-304h]
  retval_A9E20 v45; // [sp+14h] [bp-304h]
  retval_A9E20 v46; // [sp+14h] [bp-304h]
  retval_A9E20 v47; // [sp+14h] [bp-304h]
  retval_A9E20 v48; // [sp+14h] [bp-304h]
  retval_A9E20 v49; // [sp+14h] [bp-304h]
  retval_A9E20 v50; // [sp+14h] [bp-304h]
  unsigned int x99_low4; // [sp+24h] [bp-2F4h]
  unsigned int x93_low4; // [sp+28h] [bp-2F0h]
  unsigned int x91_low4; // [sp+2Ch] [bp-2ECh]
  uint64 x9_low4; // [sp+30h] [bp-2E8h]
  uint64 x88_low4; // [sp+38h] [bp-2E0h]
  uint64 x8_low4; // [sp+74h] [bp-2A4h]
  unsigned int x79_low4; // [sp+7Ch] [bp-29Ch]
  unsigned int x77_low4; // [sp+80h] [bp-298h]
  uint64 x7_low4; // [sp+84h] [bp-294h]
  uint64 x61_low4; // [sp+BCh] [bp-25Ch]
  uint64 x6_low4; // [sp+C4h] [bp-254h]
  unsigned int x59; // [sp+CCh] [bp-24Ch]
  unsigned int x57_low4; // [sp+D0h] [bp-248h]
  unsigned int x51_low4; // [sp+D4h] [bp-244h]
  uint64 x5_low4; // [sp+D8h] [bp-240h]
  unsigned int x49_low4; // [sp+E0h] [bp-238h]
  uint64 x46_low4; // [sp+E4h] [bp-234h]
  uint64 x40_low4; // [sp+110h] [bp-208h]
  uint64 x; // [sp+118h] [bp-200h]
  uint64 x39_low4; // [sp+120h] [bp-1F8h]
  unsigned int x37_low4; // [sp+128h] [bp-1F0h]
  uint64 x3_low4; // [sp+130h] [bp-1E8h]
  uint64 x2_low4; // [sp+168h] [bp-1B0h]
  uint64 x19_low4; // [sp+170h] [bp-1A8h]
  unsigned int x168_low4; // [sp+1A0h] [bp-178h]
  unsigned int x161; // [sp+1ACh] [bp-16Ch]
  uint64 x150_low4; // [sp+1B8h] [bp-160h]
  unsigned int x15_low4; // [sp+1C0h] [bp-158h]
  uint64 x149_low4; // [sp+1C4h] [bp-154h]
  uint64 x145_low4; // [sp+1DCh] [bp-13Ch]
  unsigned int x139_low4; // [sp+1E8h] [bp-130h]
  unsigned int x133_low4; // [sp+1F0h] [bp-128h]
  uint64 x130_low4; // [sp+1F4h] [bp-124h]
  unsigned int x121_low4; // [sp+230h] [bp-E8h]
  uint64 x12_low4; // [sp+234h] [bp-E4h]
  unsigned int x119_low4; // [sp+23Ch] [bp-DCh]
  uint64 x110_low4; // [sp+240h] [bp-D8h]
  uint64 x11_low4; // [sp+248h] [bp-D0h]
  uint64 x109_low4; // [sp+250h] [bp-C8h]
  uint64 x103_low4; // [sp+278h] [bp-A0h]
  unsigned int x101; // [sp+280h] [bp-98h]
  uint64 x10_low4; // [sp+284h] [bp-94h]
  uint64 x1_low4; // [sp+28Ch] [bp-8Ch]
  unsigned int v94; // [sp+294h] [bp-84h]
  int v95; // [sp+2B0h] [bp-68h]
  int v96; // [sp+2B0h] [bp-68h]
  int v97; // [sp+2B0h] [bp-68h]
  int v98; // [sp+2B8h] [bp-60h]
  int v99; // [sp+2B8h] [bp-60h]
  int v100; // [sp+2B8h] [bp-60h]
  int v101; // [sp+2BCh] [bp-5Ch]
  int v102; // [sp+2BCh] [bp-5Ch]
  int v103; // [sp+2BCh] [bp-5Ch]
  unsigned int v104; // [sp+2C4h] [bp-54h]
  unsigned int v105; // [sp+2C4h] [bp-54h]
  unsigned int v106; // [sp+2C4h] [bp-54h]
  int v107; // [sp+2C8h] [bp-50h]
  int v108; // [sp+2C8h] [bp-50h]
  unsigned int v109; // [sp+2C8h] [bp-50h]
  unsigned int v110; // [sp+2C8h] [bp-50h]
  unsigned int v111; // [sp+2CCh] [bp-4Ch]
  unsigned int v112; // [sp+2CCh] [bp-4Ch]
  unsigned int v113; // [sp+2CCh] [bp-4Ch]
  unsigned int v114; // [sp+2CCh] [bp-4Ch]
  unsigned int v115; // [sp+2CCh] [bp-4Ch]
  unsigned int v116; // [sp+2CCh] [bp-4Ch]
  unsigned int v117; // [sp+2CCh] [bp-4Ch]
  int v118; // [sp+2CCh] [bp-4Ch]
  int v119; // [sp+2E8h] [bp-30h]
  int v120; // [sp+2E8h] [bp-30h]
  int v121; // [sp+2ECh] [bp-2Ch]
  int v122; // [sp+2ECh] [bp-2Ch]
  int v123; // [sp+2ECh] [bp-2Ch]
  int v124; // [sp+2F4h] [bp-24h]
  int v125; // [sp+2F8h] [bp-20h]
  int v126; // [sp+2F8h] [bp-20h]
  int v127; // [sp+2F8h] [bp-20h]
  int v128; // [sp+2F8h] [bp-20h]
  int v129; // [sp+2F8h] [bp-20h]
  int v130; // [sp+2F8h] [bp-20h]
  int v131; // [sp+2FCh] [bp-1Ch]
  int v132; // [sp+2FCh] [bp-1Ch]
  unsigned int v133; // [sp+2FCh] [bp-1Ch]
  int v134; // [sp+2FCh] [bp-1Ch]
  unsigned int v135; // [sp+2FCh] [bp-1Ch]
  int v136; // [sp+2FCh] [bp-1Ch]
  unsigned int v137; // [sp+300h] [bp-18h]
  unsigned int v138; // [sp+300h] [bp-18h]
  int v139; // [sp+300h] [bp-18h]
  int v140; // [sp+30Ch] [bp-Ch]
  int v141; // [sp+30Ch] [bp-Ch]
  int v142; // [sp+30Ch] [bp-Ch]
  int v143; // [sp+30Ch] [bp-Ch]
  int v144; // [sp+30Ch] [bp-Ch]
  int v145; // [sp+30Ch] [bp-Ch]
  unsigned int v146; // [sp+30Ch] [bp-Ch]
  int v147; // [sp+310h] [bp-8h]
  int v148; // [sp+310h] [bp-8h]
  int v149; // [sp+310h] [bp-8h]
  int v150; // [sp+310h] [bp-8h]
  unsigned int v151; // [sp+310h] [bp-8h]
  int v152; // [sp+310h] [bp-8h]
  int v153; // [sp+310h] [bp-8h]
  int v154; // [sp+314h] [bp-4h]
  retval_A9E20 x86_low4; // 0:^44.16
  retval_A9E20 x84_low4; // 0:^54.16
  retval_A9E20 x82_low4; // 0:^64.16
  retval_A9E20 x68_low4; // 0:^8C.16
  retval_A9E20 x66_low4; // 0:^9C.16
  retval_A9E20 x64_low4; // 0:^AC.16
  retval_A9E20 x44_low4; // 0:^F0.16
  retval_A9E20 x42_low4; // 0:^100.16
  retval_A9E20 x26_low4; // 0:^138.16
  retval_A9E20 x24_low4; // 0:^148.16
  retval_A9E20 x22_low4; // 0:^158.16
  retval_A9E20 x148_low4; // 0:^1CC.16
  retval_A9E20 x128_low4; // 0:^200.16
  retval_A9E20 x126_low4; // 0:^210.16
  retval_A9E20 x124_low4; // 0:^220.16
  retval_A9E20 x108_low4; // 0:^258.16
  retval_A9E20 x106_low4; // 0:^268.16

  v3 = *(_DWORD *)(v2 + 8);
  x1_low4 = (*arg1)[1];
  x2_low4 = (*arg1)[2];
  x3_low4 = (*arg1)[3];
  x = (*arg1)[0];
  v38 = math_bits_Mul64((*arg1)[0], 4294967295u);
  x6_low4 = v38.hi;
  x5_low4 = v38.lo;
  v39 = math_bits_Mul64(x, -8589934592uLL);
  x8_low4 = v39.hi;
  x7_low4 = v39.lo;
  v40 = math_bits_Mul64(x, -4294967296uLL);
  x10_low4 = v40.hi;
  x9_low4 = v40.lo;
  v41 = math_bits_Mul64(x, -4294967295uLL);
  x11_low4 = v41.lo;
  x12_low4 = v41.hi;
  v154 = HIDWORD(v41.hi) & HIDWORD(x9_low4);
  v147 = HIDWORD(v41.hi) | HIDWORD(x9_low4);
  x19_low4 = math_bits_Mul64(v41.lo, -1uLL).lo;
  x22_low4 = math_bits_Mul64(x19_low4, 4294967295u);
  x24_low4 = math_bits_Mul64(x19_low4, -1uLL);
  v42 = math_bits_Mul64(x19_low4, -4294967296uLL);
  x26_low4 = v42;
  v131 = HIDWORD(v42.hi) & HIDWORD(x24_low4.lo);
  v125 = HIDWORD(v42.hi) | HIDWORD(x24_low4.lo);
  v43 = math_bits_Mul64(x1_low4, 4294967295u);
  x40_low4 = v43.hi;
  x39_low4 = v43.lo;
  x42_low4 = math_bits_Mul64(x1_low4, -8589934592uLL);
  x44_low4 = math_bits_Mul64(x1_low4, -4294967296uLL);
  v44 = math_bits_Mul64(x1_low4, -4294967295uLL);
  x46_low4 = v44.hi;
  x15_low4 = x10_low4 + x7_low4 + ((v154 | v147 & (unsigned int)~((x12_low4 + x9_low4) >> 32)) >> 31);
  v111 = (x10_low4 + x7_low4 + ((v154 | v147 & (unsigned int)~((x12_low4 + x9_low4) >> 32)) >> 31)) >> 32;
  x168_low4 = x8_low4
            + x5_low4
            + ((HIDWORD(x10_low4) & HIDWORD(x7_low4) | (HIDWORD(x10_low4) | HIDWORD(x7_low4)) & ~v111) >> 31);
  v4 = (x8_low4
      + x5_low4
      + ((HIDWORD(x10_low4) & HIDWORD(x7_low4) | (HIDWORD(x10_low4) | HIDWORD(x7_low4)) & ~v111) >> 31)) >> 32;
  v148 = ((x26_low4.hi + x24_low4.lo) >> 32) & v111;
  v140 = ((x26_low4.hi + x24_low4.lo) >> 32) | v111;
  v5 = x24_low4.hi + x22_low4.lo + ((v131 | v125 & (unsigned int)~((x26_low4.hi + x24_low4.lo) >> 32)) >> 31);
  v137 = LODWORD(x22_low4.hi)
       + ((HIDWORD(x24_low4.hi) & HIDWORD(x22_low4.lo)
         | (HIDWORD(x24_low4.hi) | HIDWORD(x22_low4.lo)) & (unsigned int)~HIDWORD(v5)) >> 31);
  v6 = x26_low4.lo
     + x12_low4
     + x9_low4
     + ((HIDWORD(x19_low4) & HIDWORD(x11_low4)
       | (HIDWORD(x19_low4) | HIDWORD(x11_low4)) & (unsigned int)~((x11_low4 + x19_low4) >> 32)) >> 31);
  v132 = HIDWORD(v6) & HIDWORD(v44.lo);
  v126 = HIDWORD(v6) | HIDWORD(v44.lo);
  v112 = (x26_low4.hi
        + x24_low4.lo
        + __PAIR64__(v111, x15_low4)
        + ((HIDWORD(x26_low4.lo) & ((x12_low4 + x9_low4) >> 32)
          | (HIDWORD(x26_low4.lo) | ((x12_low4 + x9_low4) >> 32)) & (unsigned int)~HIDWORD(v6)) >> 31)) >> 32;
  x37_low4 = v5 + x168_low4 + ((v148 | v140 & ~v112) >> 31);
  v104 = (__PAIR64__(v4 + (unsigned int)__CFADD__((_DWORD)v5, x168_low4) + HIDWORD(v5), (unsigned int)v5 + x168_low4)
        + ((v148 | v140 & ~v112) >> 31)) >> 32;
  v7 = x6_low4
     + ((HIDWORD(x8_low4) & HIDWORD(x5_low4) | (HIDWORD(x8_low4) | HIDWORD(x5_low4)) & (unsigned int)~v4) >> 31)
     + ((HIDWORD(v5) & v4 | (HIDWORD(v5) | v4) & ~v104) >> 31);
  v107 = (v7
        + x22_low4.hi
        + ((HIDWORD(x24_low4.hi) & HIDWORD(x22_low4.lo)
          | (HIDWORD(x24_low4.hi) | HIDWORD(x22_low4.lo)) & (unsigned int)~HIDWORD(v5)) >> 31)) >> 32;
  v149 = v112 & ((v44.hi + x44_low4.lo) >> 32);
  v141 = v112 | ((v44.hi + x44_low4.lo) >> 32);
  x49_low4 = LODWORD(x44_low4.hi)
           + LODWORD(x42_low4.lo)
           + ((HIDWORD(v44.hi) & HIDWORD(x44_low4.lo)
             | (HIDWORD(v44.hi) | HIDWORD(x44_low4.lo)) & (unsigned int)~((v44.hi + x44_low4.lo) >> 32)) >> 31);
  v101 = (x44_low4.hi
        + x42_low4.lo
        + ((HIDWORD(v44.hi) & HIDWORD(x44_low4.lo)
          | (HIDWORD(v44.hi) | HIDWORD(x44_low4.lo)) & (unsigned int)~((v44.hi + x44_low4.lo) >> 32)) >> 31)) >> 32;
  v8 = HIDWORD(x44_low4.hi) & HIDWORD(x42_low4.lo) | (HIDWORD(x44_low4.hi) | HIDWORD(x42_low4.lo)) & ~v101;
  x51_low4 = LODWORD(x42_low4.hi) + x39_low4 + (v8 >> 31);
  v98 = (x42_low4.hi + x39_low4 + (v8 >> 31)) >> 32;
  v121 = v6 + LODWORD(v44.lo);
  v95 = (v6 + v44.lo) >> 32;
  x61_low4 = math_bits_Mul64(v6 + v44.lo, -1uLL).lo;
  x64_low4 = math_bits_Mul64(x61_low4, 4294967295u);
  x66_low4 = math_bits_Mul64(x61_low4, -1uLL);
  v45 = math_bits_Mul64(x61_low4, -4294967296uLL);
  x68_low4 = v45;
  v133 = v132 | v126 & ~v95;
  v127 = HIDWORD(v45.hi) & HIDWORD(x66_low4.lo);
  v119 = HIDWORD(v45.hi) | HIDWORD(x66_low4.lo);
  x82_low4 = math_bits_Mul64(x2_low4, 4294967295u);
  x84_low4 = math_bits_Mul64(x2_low4, -8589934592uLL);
  x86_low4 = math_bits_Mul64(x2_low4, -4294967296uLL);
  v46 = math_bits_Mul64(x2_low4, -4294967295uLL);
  x88_low4 = v46.hi;
  v9 = x46_low4
     + x44_low4.lo
     + __PAIR64__(
         v112,
         LODWORD(x26_low4.hi)
       + LODWORD(x24_low4.lo)
       + x15_low4
       + ((HIDWORD(x26_low4.lo) & ((x12_low4 + x9_low4) >> 32)
         | (HIDWORD(x26_low4.lo) | ((x12_low4 + x9_low4) >> 32)) & (unsigned int)~HIDWORD(v6)) >> 31))
     + (v133 >> 31);
  x57_low4 = x37_low4 + x49_low4 + ((v149 | v141 & (unsigned int)~HIDWORD(v9)) >> 31);
  v113 = (__PAIR64__(v104 + __CFADD__(x37_low4, x49_low4) + v101, x37_low4 + x49_low4)
        + ((v149 | v141 & (unsigned int)~HIDWORD(v9)) >> 31)) >> 32;
  x59 = x51_low4 + v7 + v137 + (((v101 | v104) & ~v113 | v101 & v104) >> 31);
  v10 = __PAIR64__(v98 + (unsigned int)__CFADD__(x51_low4, v7 + v137) + v107, x51_low4 + v7 + v137)
      + (((v101 | v104) & ~v113 | v101 & v104) >> 31);
  v150 = ((x66_low4.lo + x68_low4.hi) >> 32) & v113;
  v142 = ((x66_low4.lo + x68_low4.hi) >> 32) | v113;
  v11 = x66_low4.hi + x64_low4.lo + ((v127 | v119 & (unsigned int)~((x66_low4.lo + x68_low4.hi) >> 32)) >> 31);
  v138 = LODWORD(x64_low4.hi)
       + ((HIDWORD(x66_low4.hi) & HIDWORD(x64_low4.lo)
         | (HIDWORD(x66_low4.hi) | HIDWORD(x64_low4.lo)) & (unsigned int)~HIDWORD(v11)) >> 31);
  v12 = v9
      + x68_low4.lo
      + ((v95 & HIDWORD(x61_low4)
        | (v95 | HIDWORD(x61_low4)) & ~(HIDWORD(x61_low4) + (unsigned int)__CFADD__((_DWORD)x61_low4, v121) + v95)) >> 31);
  v13 = HIDWORD(v9) & HIDWORD(x68_low4.lo) | (HIDWORD(v9) | HIDWORD(x68_low4.lo)) & ~HIDWORD(v12);
  v134 = HIDWORD(v46.lo) & HIDWORD(v12);
  v128 = HIDWORD(v46.lo) | HIDWORD(v12);
  x77_low4 = LODWORD(x66_low4.lo) + LODWORD(x68_low4.hi) + x57_low4 + (v13 >> 31);
  v114 = (x66_low4.lo + x68_low4.hi + __PAIR64__(v113, x57_low4) + (v13 >> 31)) >> 32;
  x79_low4 = v11 + x59 + ((v150 | v142 & ~v114) >> 31);
  v105 = (v11 + __PAIR64__(HIDWORD(v10), x59) + ((v150 | v142 & ~v114) >> 31)) >> 32;
  v14 = x40_low4
      + ((HIDWORD(x42_low4.hi) & HIDWORD(x39_low4) | (HIDWORD(x42_low4.hi) | HIDWORD(x39_low4)) & (unsigned int)~v98) >> 31)
      + ((v107 & v98 | (v107 | v98) & (unsigned int)~HIDWORD(v10)) >> 31)
      + (((HIDWORD(v11) | HIDWORD(v10)) & ~v105 | HIDWORD(v11) & HIDWORD(v10)) >> 31);
  v108 = (x64_low4.hi
        + ((HIDWORD(x66_low4.hi) & HIDWORD(x64_low4.lo)
          | (HIDWORD(x66_low4.hi) | HIDWORD(x64_low4.lo)) & (unsigned int)~HIDWORD(v11)) >> 31)
        + v14) >> 32;
  v151 = ((x86_low4.lo + v46.hi) >> 32) & v114;
  v143 = ((x86_low4.lo + v46.hi) >> 32) | v114;
  x91_low4 = LODWORD(x86_low4.hi)
           + LODWORD(x84_low4.lo)
           + ((HIDWORD(x86_low4.lo) & HIDWORD(v46.hi)
             | (HIDWORD(x86_low4.lo) | HIDWORD(v46.hi)) & (unsigned int)~((x86_low4.lo + v46.hi) >> 32)) >> 31);
  v102 = (x86_low4.hi
        + x84_low4.lo
        + ((HIDWORD(x86_low4.lo) & HIDWORD(v46.hi)
          | (HIDWORD(x86_low4.lo) | HIDWORD(v46.hi)) & (unsigned int)~((x86_low4.lo + v46.hi) >> 32)) >> 31)) >> 32;
  v15 = HIDWORD(x86_low4.hi) & HIDWORD(x84_low4.lo) | (HIDWORD(x86_low4.hi) | HIDWORD(x84_low4.lo)) & ~v102;
  x93_low4 = LODWORD(x84_low4.hi) + LODWORD(x82_low4.lo) + (v15 >> 31);
  v99 = (x84_low4.hi + x82_low4.lo + (v15 >> 31)) >> 32;
  v122 = v12 + LODWORD(v46.lo);
  v96 = (v12 + v46.lo) >> 32;
  x103_low4 = math_bits_Mul64(v12 + v46.lo, -1uLL).lo;
  x106_low4 = math_bits_Mul64(x103_low4, 4294967295u);
  x108_low4 = math_bits_Mul64(x103_low4, -1uLL);
  v47 = math_bits_Mul64(x103_low4, -4294967296uLL);
  x110_low4 = v47.hi;
  x109_low4 = v47.lo;
  v135 = v134 | v128 & ~v96;
  v129 = HIDWORD(x108_low4.lo) & HIDWORD(v47.hi);
  v120 = HIDWORD(x108_low4.lo) | HIDWORD(v47.hi);
  x124_low4 = math_bits_Mul64(x3_low4, 4294967295u);
  x126_low4 = math_bits_Mul64(x3_low4, -8589934592uLL);
  x128_low4 = math_bits_Mul64(x3_low4, -4294967296uLL);
  v48 = math_bits_Mul64(x3_low4, -4294967295uLL);
  x130_low4 = v48.hi;
  v16 = x86_low4.lo + x88_low4 + __PAIR64__(v114, x77_low4) + (v135 >> 31);
  x99_low4 = x91_low4 + x79_low4 + ((v143 & ~HIDWORD(v16) | v151) >> 31);
  v115 = (__PAIR64__(v105 + __CFADD__(x91_low4, x79_low4) + v102, x91_low4 + x79_low4)
        + ((v143 & ~HIDWORD(v16) | v151) >> 31)) >> 32;
  x101 = x93_low4 + v138 + v14 + (((v102 | v105) & ~v115 | v102 & v105) >> 31);
  v17 = __PAIR64__(v99 + (unsigned int)__CFADD__(x93_low4, v138 + v14) + v108, x93_low4 + v138 + v14)
      + (((v102 | v105) & ~v115 | v102 & v105) >> 31);
  v152 = ((x108_low4.lo + x110_low4) >> 32) & v115;
  v144 = ((x108_low4.lo + x110_low4) >> 32) | v115;
  v18 = x106_low4.lo + x108_low4.hi + ((v129 | v120 & (unsigned int)~((x108_low4.lo + x110_low4) >> 32)) >> 31);
  v19 = x109_low4
      + v16
      + ((HIDWORD(x103_low4) & v96
        | (HIDWORD(x103_low4) | v96) & ~(v96 + (unsigned int)__CFADD__((_DWORD)x103_low4, v122) + HIDWORD(x103_low4))) >> 31);
  v20 = HIDWORD(x109_low4) & HIDWORD(v16) | (HIDWORD(x109_low4) | HIDWORD(v16)) & ~HIDWORD(v19);
  v136 = HIDWORD(v48.lo) & HIDWORD(v19);
  v130 = HIDWORD(v48.lo) | HIDWORD(v19);
  x119_low4 = LODWORD(x108_low4.lo) + x110_low4 + x99_low4 + (v20 >> 31);
  v116 = (x108_low4.lo + x110_low4 + __PAIR64__(v115, x99_low4) + (v20 >> 31)) >> 32;
  x121_low4 = v18 + x101 + ((v152 | v144 & ~v116) >> 31);
  v106 = (v18 + __PAIR64__(HIDWORD(v17), x101) + ((v152 | v144 & ~v116) >> 31)) >> 32;
  v21 = x106_low4.hi
      + ((HIDWORD(x106_low4.lo) & HIDWORD(x108_low4.hi)
        | (HIDWORD(x106_low4.lo) | HIDWORD(x108_low4.hi)) & (unsigned int)~HIDWORD(v18)) >> 31)
      + x82_low4.hi
      + ((HIDWORD(x84_low4.hi) & HIDWORD(x82_low4.lo)
        | (HIDWORD(x84_low4.hi) | HIDWORD(x82_low4.lo)) & (unsigned int)~v99) >> 31)
      + ((v108 & v99 | (v108 | v99) & (unsigned int)~HIDWORD(v17)) >> 31)
      + (((HIDWORD(v18) | HIDWORD(v17)) & ~v106 | HIDWORD(v18) & HIDWORD(v17)) >> 31);
  v109 = HIDWORD(v21);
  v94 = v21;
  v153 = ((x128_low4.lo + v48.hi) >> 32) & v116;
  v145 = ((x128_low4.lo + v48.hi) >> 32) | v116;
  x133_low4 = LODWORD(x126_low4.lo)
            + LODWORD(x128_low4.hi)
            + ((HIDWORD(x128_low4.lo) & HIDWORD(v48.hi)
              | (HIDWORD(x128_low4.lo) | HIDWORD(v48.hi)) & (unsigned int)~((x128_low4.lo + v48.hi) >> 32)) >> 31);
  v103 = (x126_low4.lo
        + x128_low4.hi
        + ((HIDWORD(x128_low4.lo) & HIDWORD(v48.hi)
          | (HIDWORD(x128_low4.lo) | HIDWORD(v48.hi)) & (unsigned int)~((x128_low4.lo + v48.hi) >> 32)) >> 31)) >> 32;
  v22 = HIDWORD(x126_low4.lo) & HIDWORD(x128_low4.hi) | (HIDWORD(x126_low4.lo) | HIDWORD(x128_low4.hi)) & ~v103;
  v100 = (x124_low4.lo + x126_low4.hi + (v22 >> 31)) >> 32;
  v139 = v109 & v100;
  v124 = v109 | v100;
  v123 = LODWORD(v48.lo) + v19;
  v97 = (v48.lo + v19) >> 32;
  x145_low4 = math_bits_Mul64(v48.lo + v19, -1uLL).lo;
  x148_low4 = math_bits_Mul64(x145_low4, 4294967295u);
  v49 = math_bits_Mul64(x145_low4, -1uLL);
  x150_low4 = v49.hi;
  x149_low4 = v49.lo;
  v50 = math_bits_Mul64(x145_low4, -4294967296uLL);
  v23 = v136 | v130 & ~v97;
  x139_low4 = LODWORD(x128_low4.lo) + x130_low4 + x119_low4 + (v23 >> 31);
  v117 = (x128_low4.lo + x130_low4 + __PAIR64__(v116, x119_low4) + (v23 >> 31)) >> 32;
  v24 = v145 & ~v117 | v153;
  v25 = (__PAIR64__(v106 + __CFADD__(x133_low4, x121_low4) + v103, x133_low4 + x121_low4) + (v24 >> 31)) >> 32;
  v26 = LODWORD(x124_low4.lo) + LODWORD(x126_low4.hi) + (v22 >> 31) + v94 + (((v103 | v106) & ~v25 | v103 & v106) >> 31);
  v110 = (x124_low4.lo
        + x126_low4.hi
        + (v22 >> 31)
        + __PAIR64__(v109, v94)
        + (((v103 | v106) & ~v25 | v103 & v106) >> 31)) >> 32;
  v146 = LODWORD(x124_low4.hi)
       + ((HIDWORD(x124_low4.lo) & HIDWORD(x126_low4.hi)
         | (HIDWORD(x124_low4.lo) | HIDWORD(x126_low4.hi)) & (unsigned int)~v100) >> 31)
       + ((v139 | v124 & ~v110) >> 31);
  v27 = (x149_low4 + v50.hi) >> 32;
  v28 = v27 & v25;
  v29 = v27 | v25;
  v30 = x148_low4.lo
      + x150_low4
      + ((HIDWORD(x149_low4) & HIDWORD(v50.hi) | (HIDWORD(x149_low4) | HIDWORD(v50.hi)) & (unsigned int)~v27) >> 31);
  v31 = v50.lo
      + __PAIR64__(v117, x139_low4)
      + ((HIDWORD(x145_low4) & v97
        | (HIDWORD(x145_low4) | v97) & ~(v97 + (unsigned int)__CFADD__((_DWORD)x145_low4, v123) + HIDWORD(x145_low4))) >> 31);
  x161 = x149_low4
       + LODWORD(v50.hi)
       + x133_low4
       + x121_low4
       + (v24 >> 31)
       + ((HIDWORD(v50.lo) & v117 | (HIDWORD(v50.lo) | v117) & ~HIDWORD(v31)) >> 31);
  v32 = (x149_low4
       + v50.hi
       + __PAIR64__(v106 + __CFADD__(x133_low4, x121_low4) + v103, x133_low4 + x121_low4)
       + (v24 >> 31)
       + ((HIDWORD(v50.lo) & v117 | (HIDWORD(v50.lo) | v117) & ~HIDWORD(v31)) >> 31)) >> 32;
  v33 = v30 + __PAIR64__(v110, v26) + ((v28 | v29 & (unsigned int)~v32) >> 31);
  v34 = (x161 >= (((v31 - 1) >> 32) & (unsigned int)~HIDWORD(v31)) >> 31)
      + ((x149_low4
        + v50.hi
        + __PAIR64__(v106 + __CFADD__(x133_low4, x121_low4) + v103, x133_low4 + x121_low4)
        + (v24 >> 31)
        + ((HIDWORD(v50.lo) & v117 | (HIDWORD(v50.lo) | v117) & ~HIDWORD(v31)) >> 31)
        - ((((v31 - 1) >> 32) & (unsigned int)~HIDWORD(v31)) >> 31)) >> 32)
      + 1;
  v35 = v33 - ((v34 & v32 | (unsigned int)~v32) >> 31) + 1;
  v118 = (x148_low4.hi
        + ((HIDWORD(x148_low4.lo) & HIDWORD(x150_low4)
          | (HIDWORD(x148_low4.lo) | HIDWORD(x150_low4)) & (unsigned int)~HIDWORD(v30)) >> 31)
        + x124_low4.hi
        + ((HIDWORD(x124_low4.lo) & HIDWORD(x126_low4.hi)
          | (HIDWORD(x124_low4.lo) | HIDWORD(x126_low4.hi)) & (unsigned int)~v100) >> 31)
        + ((v139 | v124 & ~v110) >> 31)
        + (((HIDWORD(v30) | v110) & ~HIDWORD(v33) | HIDWORD(v30) & v110) >> 31)
        - ((HIDWORD(v35) & HIDWORD(v33) | (unsigned int)~HIDWORD(v33)) >> 31)
        - 4294967295u) >> 32;
  v36 = -((v118
         & (unsigned int)~((x148_low4.hi
                          + ((HIDWORD(x148_low4.lo) & HIDWORD(x150_low4)
                            | (HIDWORD(x148_low4.lo) | HIDWORD(x150_low4)) & (unsigned int)~HIDWORD(v30)) >> 31)
                          + x124_low4.hi
                          + ((HIDWORD(x124_low4.lo) & HIDWORD(x126_low4.hi)
                            | (HIDWORD(x124_low4.lo) | HIDWORD(x126_low4.hi)) & (unsigned int)~v100) >> 31)
                          + ((v139 | v124 & ~v110) >> 31)
                          + (((HIDWORD(v30) | v110) & ~HIDWORD(v33) | HIDWORD(v30) & v110) >> 31)) >> 32)) >> 31 != 0);
  v37 = (unsigned __int64)-(__int64)((v118
                                    & (unsigned int)~((x148_low4.hi
                                                     + ((HIDWORD(x148_low4.lo) & HIDWORD(x150_low4)
                                                       | (HIDWORD(x148_low4.lo) | HIDWORD(x150_low4))
                                                       & (unsigned int)~HIDWORD(v30)) >> 31)
                                                     + x124_low4.hi
                                                     + ((HIDWORD(x124_low4.lo) & HIDWORD(x126_low4.hi)
                                                       | (HIDWORD(x124_low4.lo) | HIDWORD(x126_low4.hi))
                                                       & (unsigned int)~v100) >> 31)
                                                     + ((v139 | v124 & ~v110) >> 31)
                                                     + (((HIDWORD(v30) | v110) & ~HIDWORD(v33) | HIDWORD(v30) & v110) >> 31)) >> 32)) >> 31) >> 32;
  LODWORD((*out1)[0]) = v36 & v31 | (v31 - 1) & ~v36;
  HIDWORD((*out1)[0]) = v37 & HIDWORD(v31) | ((v31 - 1) >> 32) & ~v37;
  LODWORD((*out1)[1]) = v36 & x161 | (x161 - ((((v31 - 1) >> 32) & (unsigned int)~HIDWORD(v31)) >> 31)) & ~v36;
  HIDWORD((*out1)[1]) = v37 & v32 | v34 & ~v37;
  LODWORD((*out1)[2]) = v36 & v33 | (v33 - ((v34 & v32 | (unsigned int)~v32) >> 31) + 1) & ~v36;
  HIDWORD((*out1)[2]) = v37 & HIDWORD(v33) | HIDWORD(v35) & ~v37;
  LODWORD((*out1)[3]) = v36
                      & (LODWORD(x148_low4.hi)
                       + ((HIDWORD(x148_low4.lo) & HIDWORD(x150_low4)
                         | (HIDWORD(x148_low4.lo) | HIDWORD(x150_low4)) & (unsigned int)~HIDWORD(v30)) >> 31)
                       + v146
                       + (((HIDWORD(v30) | v110) & ~HIDWORD(v33) | HIDWORD(v30) & v110) >> 31))
                      | (LODWORD(x148_low4.hi)
                       + ((HIDWORD(x148_low4.lo) & HIDWORD(x150_low4)
                         | (HIDWORD(x148_low4.lo) | HIDWORD(x150_low4)) & (unsigned int)~HIDWORD(v30)) >> 31)
                       + v146
                       + (((HIDWORD(v30) | v110) & ~HIDWORD(v33) | HIDWORD(v30) & v110) >> 31)
                       - ((HIDWORD(v35) & HIDWORD(v33) | (unsigned int)~HIDWORD(v33)) >> 31)
                       + 1)
                      & ~v36;
  HIDWORD((*out1)[3]) = v37
                      & ((x148_low4.hi
                        + ((HIDWORD(x148_low4.lo) & HIDWORD(x150_low4)
                          | (HIDWORD(x148_low4.lo) | HIDWORD(x150_low4)) & (unsigned int)~HIDWORD(v30)) >> 31)
                        + x124_low4.hi
                        + ((HIDWORD(x124_low4.lo) & HIDWORD(x126_low4.hi)
                          | (HIDWORD(x124_low4.lo) | HIDWORD(x126_low4.hi)) & (unsigned int)~v100) >> 31)
                        + ((v139 | v124 & ~v110) >> 31)
                        + (((HIDWORD(v30) | v110) & ~HIDWORD(v33) | HIDWORD(v30) & v110) >> 31)) >> 32)
                      | v118 & ~v37;
}
