// crypto/internal/edwards25519.fiatScalarToMontgomery
void __gostk crypto_internal_edwards25519_fiatScalarToMontgomery(
        crypto_internal_edwards25519_fiatScalarMontgomeryDomainFieldElement *out1,
        crypto_internal_edwards25519_fiatScalarNonMontgomeryDomainFieldElement *arg1)
{
  int v2; // r10
  int v3; // r1
  uint64 v4; // krB0_8
  unsigned int v5; // r4
  int v6; // lr
  uint64 v7; // r0
  bool v8; // cf
  unsigned int v9; // r4
  unsigned __int64 v10; // krC8_8
  unsigned int v11; // r7
  int v12; // r9
  unsigned __int64 v13; // krF0_8
  unsigned int v14; // r4
  int v15; // lr
  uint64 v16; // r0
  unsigned int v17; // r4
  unsigned int v18; // r7
  uint64 v19; // kr108_8
  unsigned int v20; // r7
  uint64 v21; // kr110_8
  unsigned int v22; // r9
  int v23; // r7
  int v24; // r8
  unsigned int v25; // r12
  unsigned int v26; // r4
  int v27; // lr
  uint64 v28; // r0
  unsigned int v29; // r4
  unsigned int v30; // r7
  uint64 v31; // kr158_8
  uint64 v32; // kr160_8
  unsigned int v33; // r7
  uint64 v34; // kr168_8
  unsigned int v35; // r4
  unsigned int v36; // r9
  unsigned __int64 v37; // kr188_8
  int v38; // r2
  uint64 v39; // kr190_8
  uint64 v40; // r0
  unsigned __int64 v41; // r2
  uint64 v42; // kr198_8
  int v43; // r12
  uint64 v44; // kr1A8_8
  __int64 v45; // kr1B8_8
  uint64 v46; // kr1C0_8
  int v47; // lr
  int v48; // r9
  retval_A9E20 v49; // [sp+14h] [bp-2E8h]
  retval_A9E20 v50; // [sp+14h] [bp-2E8h]
  retval_A9E20 v51; // [sp+14h] [bp-2E8h]
  retval_A9E20 v52; // [sp+14h] [bp-2E8h]
  retval_A9E20 v53; // [sp+14h] [bp-2E8h]
  retval_A9E20 v54; // [sp+14h] [bp-2E8h]
  retval_A9E20 v55; // [sp+14h] [bp-2E8h]
  retval_A9E20 v56; // [sp+14h] [bp-2E8h]
  retval_A9E20 v57; // [sp+14h] [bp-2E8h]
  retval_A9E20 v58; // [sp+14h] [bp-2E8h]
  retval_A9E20 v59; // [sp+14h] [bp-2E8h]
  retval_A9E20 v60; // [sp+14h] [bp-2E8h]
  retval_A9E20 v61; // [sp+14h] [bp-2E8h]
  retval_A9E20 v62; // [sp+14h] [bp-2E8h]
  uint64 x99_low4; // [sp+24h] [bp-2D8h]
  unsigned int x97_low4; // [sp+2Ch] [bp-2D0h]
  uint64 x9_low4; // [sp+30h] [bp-2CCh]
  unsigned int x89_low4; // [sp+38h] [bp-2C4h]
  unsigned int x87_low4; // [sp+3Ch] [bp-2C0h]
  uint64 x84_low4; // [sp+40h] [bp-2BCh]
  uint64 x80_low4; // [sp+5Ch] [bp-2A0h]
  uint64 x8_low4; // [sp+64h] [bp-298h]
  uint64 x79_low4; // [sp+6Ch] [bp-290h]
  unsigned int x75_low4; // [sp+84h] [bp-278h]
  unsigned int x73_low4; // [sp+88h] [bp-274h]
  uint64 x7_low4; // [sp+8Ch] [bp-270h]
  uint64 x6_low4; // [sp+C4h] [bp-238h]
  uint64 x59_low4; // [sp+CCh] [bp-230h]
  unsigned int x57_low4; // [sp+D4h] [bp-228h]
  uint64 x5_low4; // [sp+D8h] [bp-224h]
  unsigned int x47_low4; // [sp+E4h] [bp-218h]
  uint64 x44_low4; // [sp+E8h] [bp-214h]
  uint64 x40_low4; // [sp+104h] [bp-1F8h]
  uint64 x; // [sp+10Ch] [bp-1F0h]
  uint64 x39_low4; // [sp+114h] [bp-1E8h]
  unsigned int x35_low4; // [sp+12Ch] [bp-1D0h]
  unsigned int x33_low4; // [sp+130h] [bp-1CCh]
  uint64 x3_low4; // [sp+134h] [bp-1C8h]
  uint64 x2_low4; // [sp+16Ch] [bp-190h]
  uint64 x19_low4; // [sp+174h] [bp-188h]
  uint64 x139_low4; // [sp+1D0h] [bp-12Ch]
  unsigned int x137_low4; // [sp+1D8h] [bp-124h]
  unsigned int x135; // [sp+1DCh] [bp-120h]
  unsigned int x133; // [sp+1E0h] [bp-11Ch]
  unsigned int x127_low4; // [sp+1E8h] [bp-114h]
  uint64 x120_low4; // [sp+208h] [bp-F4h]
  uint64 x12_low4; // [sp+210h] [bp-ECh]
  uint64 x119_low4; // [sp+218h] [bp-E4h]
  unsigned int x115_low4; // [sp+230h] [bp-CCh]
  unsigned int x113_low4; // [sp+234h] [bp-C8h]
  uint64 x11_low4; // [sp+238h] [bp-C4h]
  uint64 x10_low4; // [sp+270h] [bp-8Ch]
  uint64 x1_low4; // [sp+278h] [bp-84h]
  int v102; // [sp+29Ch] [bp-60h]
  int v103; // [sp+2A4h] [bp-58h]
  int v104; // [sp+2A4h] [bp-58h]
  int v105; // [sp+2A4h] [bp-58h]
  int v106; // [sp+2A8h] [bp-54h]
  int v107; // [sp+2A8h] [bp-54h]
  int v108; // [sp+2A8h] [bp-54h]
  int v109; // [sp+2ACh] [bp-50h]
  unsigned int v110; // [sp+2B0h] [bp-4Ch]
  unsigned int v111; // [sp+2B0h] [bp-4Ch]
  int v112; // [sp+2B0h] [bp-4Ch]
  int v113; // [sp+2B0h] [bp-4Ch]
  int v114; // [sp+2B4h] [bp-48h]
  unsigned int v115; // [sp+2B4h] [bp-48h]
  unsigned int v116; // [sp+2B4h] [bp-48h]
  unsigned int v117; // [sp+2B4h] [bp-48h]
  int v118; // [sp+2B4h] [bp-48h]
  unsigned int v119; // [sp+2B4h] [bp-48h]
  unsigned int v120; // [sp+2B4h] [bp-48h]
  unsigned int v121; // [sp+2B8h] [bp-44h]
  unsigned int v122; // [sp+2B8h] [bp-44h]
  unsigned int v123; // [sp+2B8h] [bp-44h]
  unsigned int v124; // [sp+2B8h] [bp-44h]
  int v125; // [sp+2B8h] [bp-44h]
  int v126; // [sp+2C4h] [bp-38h]
  int v127; // [sp+2C4h] [bp-38h]
  int v128; // [sp+2C8h] [bp-34h]
  int v129; // [sp+2C8h] [bp-34h]
  int v130; // [sp+2CCh] [bp-30h]
  int v131; // [sp+2CCh] [bp-30h]
  int v132; // [sp+2D0h] [bp-2Ch]
  int v133; // [sp+2D4h] [bp-28h]
  int v134; // [sp+2D8h] [bp-24h]
  int v135; // [sp+2DCh] [bp-20h]
  int v136; // [sp+2E0h] [bp-1Ch]
  int v137; // [sp+2E0h] [bp-1Ch]
  int v138; // [sp+2E0h] [bp-1Ch]
  int v139; // [sp+2E0h] [bp-1Ch]
  int v140; // [sp+2E0h] [bp-1Ch]
  int v141; // [sp+2E0h] [bp-1Ch]
  int v142; // [sp+2E4h] [bp-18h]
  unsigned int v143; // [sp+2E4h] [bp-18h]
  int v144; // [sp+2E4h] [bp-18h]
  unsigned int v145; // [sp+2E4h] [bp-18h]
  int v146; // [sp+2E4h] [bp-18h]
  int v147; // [sp+2E8h] [bp-14h]
  int v148; // [sp+2ECh] [bp-10h]
  unsigned int v149; // [sp+2F0h] [bp-Ch]
  int v150; // [sp+2F0h] [bp-Ch]
  unsigned int v151; // [sp+2F0h] [bp-Ch]
  int v152; // [sp+2F0h] [bp-Ch]
  unsigned int v153; // [sp+2F0h] [bp-Ch]
  unsigned int v154; // [sp+2F0h] [bp-Ch]
  int v155; // [sp+2F4h] [bp-8h]
  int v156; // [sp+2F4h] [bp-8h]
  int v157; // [sp+2F4h] [bp-8h]
  int v158; // [sp+2F4h] [bp-8h]
  int v159; // [sp+2F4h] [bp-8h]
  int v160; // [sp+2F8h] [bp-4h]
  int v161; // [sp+2F8h] [bp-4h]
  int v162; // [sp+2F8h] [bp-4h]
  int v163; // [sp+2F8h] [bp-4h]
  int v164; // [sp+2F8h] [bp-4h]
  retval_A9E20 x82_low4; // 0:^4C.16
  retval_A9E20 x78_low4; // 0:^74.16
  retval_A9E20 x66_low4; // 0:^94.16
  retval_A9E20 x64_low4; // 0:^A4.16
  retval_A9E20 x62_low4; // 0:^B4.16
  retval_A9E20 x42_low4; // 0:^F4.16
  retval_A9E20 x38_low4; // 0:^11C.16
  retval_A9E20 x26_low4; // 0:^13C.16
  retval_A9E20 x24_low4; // 0:^14C.16
  retval_A9E20 x22_low4; // 0:^15C.16
  retval_A9E20 x144_low4; // 0:^1B0.16
  retval_A9E20 x142_low4; // 0:^1C0.16
  retval_A9E20 x122_low4; // 0:^1F8.16
  retval_A9E20 x118_low4; // 0:^220.16
  retval_A9E20 x106_low4; // 0:^240.16
  retval_A9E20 x104_low4; // 0:^250.16
  retval_A9E20 x102_low4; // 0:^260.16

  v3 = *(_DWORD *)(v2 + 8);
  x1_low4 = (*arg1)[1];
  x2_low4 = (*arg1)[2];
  x3_low4 = (*arg1)[3];
  x = (*arg1)[0];
  v49 = math_bits_Mul64((*arg1)[0], 259310039853996605uLL);
  x6_low4 = v49.hi;
  x5_low4 = v49.lo;
  v50 = math_bits_Mul64(x, -3536324261210374555uLL);
  x8_low4 = v50.hi;
  x7_low4 = v50.lo;
  v51 = math_bits_Mul64(x, -3454793458319518905uLL);
  x10_low4 = v51.hi;
  x9_low4 = v51.lo;
  v52 = math_bits_Mul64(x, -6627590133822779647uLL);
  x11_low4 = v52.lo;
  x12_low4 = v52.hi;
  v160 = HIDWORD(v52.hi) & HIDWORD(x9_low4);
  v155 = HIDWORD(v52.hi) | HIDWORD(x9_low4);
  x19_low4 = math_bits_Mul64(v52.lo, -3263669768735654373uLL).lo;
  x22_low4 = math_bits_Mul64(x19_low4, 1152921504606846976uLL);
  x24_low4 = math_bits_Mul64(x19_low4, 1503914060200516822uLL);
  v53 = math_bits_Mul64(x19_low4, 6346243789798364141uLL);
  x26_low4 = v53;
  v136 = HIDWORD(v53.hi) & HIDWORD(x24_low4.lo);
  v135 = HIDWORD(v53.hi) | HIDWORD(x24_low4.lo);
  v134 = HIDWORD(v53.lo) & HIDWORD(x11_low4);
  v133 = HIDWORD(v53.lo) | HIDWORD(x11_low4);
  x38_low4 = math_bits_Mul64(x1_low4, 259310039853996605uLL);
  v54 = math_bits_Mul64(x1_low4, -3536324261210374555uLL);
  x40_low4 = v54.hi;
  x39_low4 = v54.lo;
  x42_low4 = math_bits_Mul64(x1_low4, -3454793458319518905uLL);
  v55 = math_bits_Mul64(x1_low4, -6627590133822779647uLL);
  x44_low4 = v55.hi;
  v4 = x10_low4 + x7_low4 + ((v160 | v155 & (unsigned int)~((x12_low4 + x9_low4) >> 32)) >> 31);
  v114 = (x8_low4
        + x5_low4
        + ((HIDWORD(x10_low4) & HIDWORD(x7_low4) | (HIDWORD(x10_low4) | HIDWORD(x7_low4)) & (unsigned int)~HIDWORD(v4)) >> 31)) >> 32;
  v161 = HIDWORD(x22_low4.lo) & v114;
  v156 = HIDWORD(x22_low4.lo) | v114;
  v149 = x6_low4
       + ((HIDWORD(x8_low4) & HIDWORD(x5_low4) | (HIDWORD(x8_low4) | HIDWORD(x5_low4)) & (unsigned int)~v114) >> 31);
  v110 = (x6_low4
        + ((HIDWORD(x8_low4) & HIDWORD(x5_low4) | (HIDWORD(x8_low4) | HIDWORD(x5_low4)) & (unsigned int)~v114) >> 31)) >> 32;
  v6 = (x24_low4.hi + ((v136 | v135 & (unsigned int)~((x26_low4.hi + x24_low4.lo) >> 32)) >> 31)) >> 32;
  v5 = LODWORD(x24_low4.hi) + ((v136 | v135 & (unsigned int)~((x26_low4.hi + x24_low4.lo) >> 32)) >> 31);
  v7 = x26_low4.hi
     + x24_low4.lo
     + x12_low4
     + x9_low4
     + ((v134 | v133 & (unsigned int)~((x11_low4 + x26_low4.lo) >> 32)) >> 31);
  v142 = HIDWORD(v7) & HIDWORD(v55.lo);
  v137 = HIDWORD(v7) | HIDWORD(v55.lo);
  v8 = __CFADD__(v5, (_DWORD)v4);
  v9 = v5 + v4;
  x33_low4 = v9
           + ((((x26_low4.hi + x24_low4.lo) >> 32) & ((x12_low4 + x9_low4) >> 32)
             | (((x26_low4.hi + x24_low4.lo) >> 32) | ((x12_low4 + x9_low4) >> 32)) & (unsigned int)~HIDWORD(v7)) >> 31);
  v121 = (__PAIR64__(HIDWORD(v4) + (unsigned int)v8 + v6, v9)
        + ((((x26_low4.hi + x24_low4.lo) >> 32) & ((x12_low4 + x9_low4) >> 32)
          | (((x26_low4.hi + x24_low4.lo) >> 32) | ((x12_low4 + x9_low4) >> 32)) & (unsigned int)~HIDWORD(v7)) >> 31)) >> 32;
  x35_low4 = LODWORD(x22_low4.lo)
           + x8_low4
           + x5_low4
           + ((HIDWORD(x10_low4) & HIDWORD(x7_low4) | (HIDWORD(x10_low4) | HIDWORD(x7_low4))
                                                    & (unsigned int)~HIDWORD(v4)) >> 31)
           + ((v6 & HIDWORD(v4) | (v6 | HIDWORD(v4)) & ~v121) >> 31);
  v115 = (x22_low4.lo
        + x8_low4
        + x5_low4
        + ((HIDWORD(x10_low4) & HIDWORD(x7_low4) | (HIDWORD(x10_low4) | HIDWORD(x7_low4)) & (unsigned int)~HIDWORD(v4)) >> 31)
        + ((v6 & HIDWORD(v4) | (v6 | HIDWORD(v4)) & ~v121) >> 31)) >> 32;
  v10 = __PAIR64__(v110, v149) + ((v161 | v156 & ~v115) >> 31) + x22_low4.hi;
  v150 = ((v55.hi + x42_low4.lo) >> 32) | v121;
  x47_low4 = LODWORD(x42_low4.hi)
           + x39_low4
           + ((HIDWORD(v55.hi) & HIDWORD(x42_low4.lo)
             | (HIDWORD(v55.hi) | HIDWORD(x42_low4.lo)) & (unsigned int)~((v55.hi + x42_low4.lo) >> 32)) >> 31);
  v106 = (x42_low4.hi
        + x39_low4
        + ((HIDWORD(v55.hi) & HIDWORD(x42_low4.lo)
          | (HIDWORD(v55.hi) | HIDWORD(x42_low4.lo)) & (unsigned int)~((v55.hi + x42_low4.lo) >> 32)) >> 31)) >> 32;
  v11 = HIDWORD(x42_low4.hi) & HIDWORD(x39_low4) | (HIDWORD(x42_low4.hi) | HIDWORD(x39_low4)) & ~v106;
  v103 = (x40_low4 + x38_low4.lo + (v11 >> 31)) >> 32;
  v132 = v7 + LODWORD(v55.lo);
  v102 = (v7 + v55.lo) >> 32;
  x59_low4 = math_bits_Mul64(v7 + v55.lo, -3263669768735654373uLL).lo;
  x62_low4 = math_bits_Mul64(x59_low4, 1152921504606846976uLL);
  x64_low4 = math_bits_Mul64(x59_low4, 1503914060200516822uLL);
  v56 = math_bits_Mul64(x59_low4, 6346243789798364141uLL);
  x66_low4 = v56;
  v143 = v142 | v137 & ~v102;
  v138 = HIDWORD(v56.hi) & HIDWORD(x64_low4.lo);
  v130 = HIDWORD(v56.hi) | HIDWORD(x64_low4.lo);
  v128 = v102 & HIDWORD(v56.lo);
  v126 = v102 | HIDWORD(v56.lo);
  x78_low4 = math_bits_Mul64(x2_low4, 259310039853996605uLL);
  v57 = math_bits_Mul64(x2_low4, -3536324261210374555uLL);
  x80_low4 = v57.hi;
  x79_low4 = v57.lo;
  x82_low4 = math_bits_Mul64(x2_low4, -3454793458319518905uLL);
  v58 = math_bits_Mul64(x2_low4, -6627590133822779647uLL);
  x84_low4 = v58.hi;
  v12 = (x44_low4 + x42_low4.lo + __PAIR64__(v121, x33_low4) + (v143 >> 31)) >> 32;
  v13 = __PAIR64__(v115 + __CFADD__(x35_low4, x47_low4) + v106, x35_low4 + x47_low4)
      + ((v150 & ~v12 | ((x44_low4 + x42_low4.lo) >> 32) & v121) >> 31);
  x57_low4 = v10 + x40_low4 + LODWORD(x38_low4.lo) + (v11 >> 31) + (((v106 | v115) & ~HIDWORD(v13) | v106 & v115) >> 31);
  v116 = (v10 + x40_low4 + x38_low4.lo + (v11 >> 31) + (((v106 | v115) & ~HIDWORD(v13) | v106 & v115) >> 31)) >> 32;
  v162 = v116 & HIDWORD(x62_low4.lo);
  v157 = v116 | HIDWORD(x62_low4.lo);
  v151 = LODWORD(x38_low4.hi)
       + ((HIDWORD(x40_low4) & HIDWORD(x38_low4.lo) | (HIDWORD(x40_low4) | HIDWORD(x38_low4.lo)) & (unsigned int)~v103) >> 31)
       + ((HIDWORD(v10) & v103 | (HIDWORD(v10) | v103) & ~v116) >> 31);
  v111 = (x38_low4.hi
        + ((HIDWORD(x40_low4) & HIDWORD(x38_low4.lo) | (HIDWORD(x40_low4) | HIDWORD(x38_low4.lo)) & (unsigned int)~v103) >> 31)
        + ((HIDWORD(v10) & v103 | (HIDWORD(v10) | v103) & ~v116) >> 31)) >> 32;
  v15 = (x64_low4.hi + ((v138 | v130 & (unsigned int)~((x66_low4.hi + x64_low4.lo) >> 32)) >> 31)) >> 32;
  v14 = LODWORD(x64_low4.hi) + ((v138 | v130 & (unsigned int)~((x66_low4.hi + x64_low4.lo) >> 32)) >> 31);
  v16 = x66_low4.hi
      + x64_low4.lo
      + x44_low4
      + x42_low4.lo
      + __PAIR64__(v121, x33_low4)
      + (v143 >> 31)
      + ((v128 | v126 & ~(v102 + (unsigned int)__CFADD__(x66_low4.lo, v132) + HIDWORD(x66_low4.lo))) >> 31);
  v144 = HIDWORD(v58.lo) & HIDWORD(v16);
  v139 = HIDWORD(v58.lo) | HIDWORD(v16);
  v8 = __CFADD__(v14, (_DWORD)v13);
  v17 = v14 + v13;
  x73_low4 = v17
           + ((v12 & ((x66_low4.hi + x64_low4.lo) >> 32)
             | (v12 | ((x66_low4.hi + x64_low4.lo) >> 32)) & (unsigned int)~HIDWORD(v16)) >> 31);
  v122 = (__PAIR64__(HIDWORD(v13) + (unsigned int)v8 + v15, v17)
        + ((v12 & ((x66_low4.hi + x64_low4.lo) >> 32)
          | (v12 | ((x66_low4.hi + x64_low4.lo) >> 32)) & (unsigned int)~HIDWORD(v16)) >> 31)) >> 32;
  v18 = v15 & HIDWORD(v13) | (v15 | HIDWORD(v13)) & ~v122;
  x75_low4 = LODWORD(x62_low4.lo) + x57_low4 + (v18 >> 31);
  v117 = (x62_low4.lo + __PAIR64__(v116, x57_low4) + (v18 >> 31)) >> 32;
  v19 = x62_low4.hi + __PAIR64__(v111, v151) + ((v162 | v157 & ~v117) >> 31);
  v152 = ((x82_low4.lo + v58.hi) >> 32) | v122;
  x87_low4 = x79_low4
           + LODWORD(x82_low4.hi)
           + ((HIDWORD(x82_low4.lo) & HIDWORD(v58.hi)
             | (HIDWORD(x82_low4.lo) | HIDWORD(v58.hi)) & (unsigned int)~((x82_low4.lo + v58.hi) >> 32)) >> 31);
  v107 = (x79_low4
        + x82_low4.hi
        + ((HIDWORD(x82_low4.lo) & HIDWORD(v58.hi)
          | (HIDWORD(x82_low4.lo) | HIDWORD(v58.hi)) & (unsigned int)~((x82_low4.lo + v58.hi) >> 32)) >> 31)) >> 32;
  v20 = HIDWORD(x79_low4) & HIDWORD(x82_low4.hi) | (HIDWORD(x79_low4) | HIDWORD(x82_low4.hi)) & ~v107;
  v148 = v107 & v117;
  v147 = v107 | v117;
  x89_low4 = x80_low4 + LODWORD(x78_low4.lo) + (v20 >> 31);
  v104 = (x80_low4 + x78_low4.lo + (v20 >> 31)) >> 32;
  v21 = v58.lo + v16;
  x99_low4 = math_bits_Mul64(v58.lo + v16, -3263669768735654373uLL).lo;
  x102_low4 = math_bits_Mul64(x99_low4, 1152921504606846976uLL);
  x104_low4 = math_bits_Mul64(x99_low4, 1503914060200516822uLL);
  v59 = math_bits_Mul64(x99_low4, 6346243789798364141uLL);
  x106_low4 = v59;
  v145 = v144 | v139 & ~HIDWORD(v21);
  v140 = HIDWORD(x104_low4.lo) & HIDWORD(v59.hi);
  v131 = HIDWORD(x104_low4.lo) | HIDWORD(v59.hi);
  v129 = HIDWORD(v21) & HIDWORD(v59.lo);
  v127 = HIDWORD(v21) | HIDWORD(v59.lo);
  x118_low4 = math_bits_Mul64(x3_low4, 259310039853996605uLL);
  v60 = math_bits_Mul64(x3_low4, -3536324261210374555uLL);
  x120_low4 = v60.hi;
  x119_low4 = v60.lo;
  x122_low4 = math_bits_Mul64(x3_low4, -3454793458319518905uLL);
  v61 = math_bits_Mul64(x3_low4, -6627590133822779647uLL);
  v22 = (x82_low4.lo + x84_low4 + __PAIR64__(v122, x73_low4) + (v145 >> 31)) >> 32;
  v24 = (__PAIR64__(v117 + __CFADD__(x87_low4, x75_low4) + v107, x87_low4 + x75_low4)
       + ((v152 & ~v22 | ((x82_low4.lo + x84_low4) >> 32) & v122) >> 31)) >> 32;
  v23 = x87_low4 + x75_low4 + ((v152 & ~v22 | ((x82_low4.lo + x84_low4) >> 32) & v122) >> 31);
  x97_low4 = v19 + x89_low4 + (((v107 | v117) & ~v24 | v107 & v117) >> 31);
  v118 = (__PAIR64__(v104 + (unsigned int)__CFADD__((_DWORD)v19, x89_low4) + HIDWORD(v19), (unsigned int)v19 + x89_low4)
        + (((v107 | v117) & ~v24 | v107 & v117) >> 31)) >> 32;
  v163 = v118 & HIDWORD(x102_low4.lo);
  v158 = v118 | HIDWORD(x102_low4.lo);
  v153 = LODWORD(x78_low4.hi)
       + ((HIDWORD(x80_low4) & HIDWORD(x78_low4.lo) | (HIDWORD(x80_low4) | HIDWORD(x78_low4.lo)) & (unsigned int)~v104) >> 31)
       + ((HIDWORD(v19) & v104 | (HIDWORD(v19) | v104) & (unsigned int)~v118) >> 31);
  v25 = (x78_low4.hi
       + ((HIDWORD(x80_low4) & HIDWORD(x78_low4.lo) | (HIDWORD(x80_low4) | HIDWORD(x78_low4.lo)) & (unsigned int)~v104) >> 31)
       + ((HIDWORD(v19) & v104 | (HIDWORD(v19) | v104) & (unsigned int)~v118) >> 31)) >> 32;
  v27 = (x104_low4.hi + ((v140 | v131 & (unsigned int)~((x104_low4.lo + x106_low4.hi) >> 32)) >> 31)) >> 32;
  v26 = LODWORD(x104_low4.hi) + ((v140 | v131 & (unsigned int)~((x104_low4.lo + x106_low4.hi) >> 32)) >> 31);
  v28 = x104_low4.lo
      + x106_low4.hi
      + x82_low4.lo
      + x84_low4
      + __PAIR64__(v122, x73_low4)
      + (v145 >> 31)
      + ((v129 | v127 & (unsigned int)~((x106_low4.lo + v21) >> 32)) >> 31);
  v146 = HIDWORD(v61.lo) & HIDWORD(v28);
  v141 = HIDWORD(v61.lo) | HIDWORD(v28);
  v8 = __CFADD__(v26, v23);
  v29 = v26 + v23;
  x113_low4 = v29
            + (((((x104_low4.lo + x106_low4.hi) >> 32) | v22) & (unsigned int)~HIDWORD(v28)
              | ((x104_low4.lo + x106_low4.hi) >> 32) & v22) >> 31);
  v123 = (__PAIR64__(v24 + (unsigned int)v8 + v27, v29)
        + (((((x104_low4.lo + x106_low4.hi) >> 32) | v22) & (unsigned int)~HIDWORD(v28)
          | ((x104_low4.lo + x106_low4.hi) >> 32) & v22) >> 31)) >> 32;
  v30 = v27 & v24 | (v27 | v24) & ~v123;
  x115_low4 = LODWORD(x102_low4.lo) + x97_low4 + (v30 >> 31);
  v119 = (x102_low4.lo
        + __PAIR64__(v104 + (unsigned int)__CFADD__((_DWORD)v19, x89_low4) + HIDWORD(v19), (unsigned int)v19 + x89_low4)
        + ((v147 & ~v24 | (unsigned int)v148) >> 31)
        + (v30 >> 31)) >> 32;
  v31 = x102_low4.hi + __PAIR64__(v25, v153) + ((v163 | v158 & ~v119) >> 31);
  v112 = HIDWORD(v31);
  v32 = v61.hi + x122_low4.lo;
  v109 = (v61.hi + x122_low4.lo) >> 32;
  x127_low4 = x119_low4
            + LODWORD(x122_low4.hi)
            + ((HIDWORD(v61.hi) & HIDWORD(x122_low4.lo) | (HIDWORD(v61.hi) | HIDWORD(x122_low4.lo))
                                                        & (unsigned int)~v109) >> 31);
  v108 = (x119_low4
        + x122_low4.hi
        + ((HIDWORD(v61.hi) & HIDWORD(x122_low4.lo) | (HIDWORD(v61.hi) | HIDWORD(x122_low4.lo)) & (unsigned int)~v109) >> 31)) >> 32;
  v33 = HIDWORD(x119_low4) & HIDWORD(x122_low4.hi) | (HIDWORD(x119_low4) | HIDWORD(x122_low4.hi)) & ~v108;
  v105 = (x118_low4.lo + x120_low4 + (v33 >> 31)) >> 32;
  v34 = v61.lo + v28;
  x139_low4 = math_bits_Mul64(v61.lo + v28, -3263669768735654373uLL).lo;
  x142_low4 = math_bits_Mul64(x139_low4, 1152921504606846976uLL);
  x144_low4 = math_bits_Mul64(x139_low4, 1503914060200516822uLL);
  v62 = math_bits_Mul64(x139_low4, 6346243789798364141uLL);
  v35 = v146 | v141 & ~HIDWORD(v34);
  x133 = v32 + x113_low4 + (v35 >> 31);
  v36 = (__PAIR64__(v123 + __CFADD__((_DWORD)v32, x113_low4) + v109, (unsigned int)v32 + x113_low4) + (v35 >> 31)) >> 32;
  x135 = x127_low4 + x115_low4 + (((v109 | v123) & ~v36 | v109 & v123) >> 31);
  v37 = __PAIR64__(v119 + __CFADD__(x127_low4, x115_low4) + v108, x127_low4 + x115_low4)
      + (((v109 | v123) & ~v36 | v109 & v123) >> 31);
  x137_low4 = v31
            + LODWORD(x118_low4.lo)
            + x120_low4
            + (v33 >> 31)
            + (((v108 | v119) & ~HIDWORD(v37) | v108 & v119) >> 31);
  v124 = (v31 + x118_low4.lo + x120_low4 + (v33 >> 31) + (((v108 | v119) & ~HIDWORD(v37) | v108 & v119) >> 31)) >> 32;
  v164 = v124 & HIDWORD(x142_low4.lo);
  v159 = v124 | HIDWORD(x142_low4.lo);
  v154 = LODWORD(x118_low4.hi)
       + ((HIDWORD(x120_low4) & HIDWORD(x118_low4.lo)
         | (HIDWORD(x120_low4) | HIDWORD(x118_low4.lo)) & (unsigned int)~v105) >> 31)
       + ((v112 & v105 | (v112 | v105) & ~v124) >> 31);
  v120 = (x118_low4.hi
        + ((HIDWORD(x120_low4) & HIDWORD(x118_low4.lo)
          | (HIDWORD(x120_low4) | HIDWORD(x118_low4.lo)) & (unsigned int)~v105) >> 31)
        + ((v112 & v105 | (v112 | v105) & ~v124) >> 31)) >> 32;
  v38 = (x144_low4.lo + v62.hi) >> 32;
  v39 = x144_low4.hi
      + ((HIDWORD(x144_low4.lo) & HIDWORD(v62.hi) | (HIDWORD(x144_low4.lo) | HIDWORD(v62.hi)) & (unsigned int)~v38) >> 31);
  v40 = x144_low4.lo
      + v62.hi
      + __PAIR64__(v36, x133)
      + ((HIDWORD(v34) & HIDWORD(v62.lo) | (HIDWORD(v34) | HIDWORD(v62.lo)) & (unsigned int)~((v62.lo + v34) >> 32)) >> 31);
  v41 = v39 + __PAIR64__(HIDWORD(v37), x135) + (((v38 | v36) & ~HIDWORD(v40) | v38 & v36) >> 31);
  v42 = x142_low4.lo
      + __PAIR64__(v124, x137_low4)
      + ((HIDWORD(v39) & HIDWORD(v37) | (HIDWORD(v39) | HIDWORD(v37)) & (unsigned int)~HIDWORD(v41)) >> 31);
  v43 = (x142_low4.hi
       + x118_low4.hi
       + ((HIDWORD(x120_low4) & HIDWORD(x118_low4.lo)
         | (HIDWORD(x120_low4) | HIDWORD(x118_low4.lo)) & (unsigned int)~v105) >> 31)
       + ((v112 & v105 | (v112 | v105) & ~v124) >> 31)
       + ((v124 & HIDWORD(x142_low4.lo) | (v124 | HIDWORD(x142_low4.lo)) & ~HIDWORD(v42)) >> 31)) >> 32;
  v44 = v40 + 2735352851u;
  LODWORD(v40) = ((v40 + 2735352851u) >> 32) - 1477600027;
  v45 = v41
      - ((~HIDWORD(v40) & 0x5812631A | (unsigned int)v40 & ~(HIDWORD(v40) ^ 0x5812631A)) >> 31)
      - 1503914060200516822LL;
  v125 = v42 - ((~HIDWORD(v41) & 0x14DEF9DE | HIDWORD(v45) & ~(HIDWORD(v41) ^ 0x14DEF9DEu)) >> 31);
  v46 = x142_low4.hi
      + __PAIR64__(v120, v154)
      + ((v164 | v159 & (unsigned int)~HIDWORD(v42)) >> 31)
      - ((v125 & (unsigned int)~HIDWORD(v42)) >> 31);
  v113 = (LODWORD(x142_low4.hi) + v154 + ((v164 | v159 & (unsigned int)~HIDWORD(v42)) >> 31) >= (v125
                                                                                               & (unsigned int)~HIDWORD(v42)) >> 31)
       + HIDWORD(v46)
       - 268435456;
  v47 = -((~v43 & 0x10000000 | v113 & ~(v43 ^ 0x10000000u)) >> 31 != 0);
  v48 = (unsigned __int64)-(__int64)((~v43 & 0x10000000 | v113 & ~(v43 ^ 0x10000000u)) >> 31) >> 32;
  LODWORD((*out1)[0]) = v47
                      & (LODWORD(x144_low4.lo)
                       + LODWORD(v62.hi)
                       + x133
                       + ((HIDWORD(v34) & HIDWORD(v62.lo)
                         | (HIDWORD(v34) | HIDWORD(v62.lo)) & (unsigned int)~((v62.lo + v34) >> 32)) >> 31))
                      | v44 & ~v47;
  HIDWORD((*out1)[0]) = v48 & HIDWORD(v40) | v40 & ~v48;
  LODWORD((*out1)[1]) = v47 & v41
                      | (v41
                       - ((~HIDWORD(v40) & 0x5812631A | (unsigned int)v40 & ~(HIDWORD(v40) ^ 0x5812631A)) >> 31)
                       + 1560830762)
                      & ~v47;
  HIDWORD((*out1)[1]) = v48 & HIDWORD(v41) | HIDWORD(v45) & ~v48;
  LODWORD((*out1)[2]) = v47 & v42 | v125 & ~v47;
  HIDWORD((*out1)[2]) = v48 & HIDWORD(v42) | v125 & ~v48;
  LODWORD((*out1)[3]) = v47 & (LODWORD(x142_low4.hi) + v154 + ((v164 | v159 & (unsigned int)~HIDWORD(v42)) >> 31))
                      | ((~v43 & 0x10000000 | v113 & ~(v43 ^ 0x10000000u)) >> 31 == 0 ? v46 : 0);
  HIDWORD((*out1)[3]) = v48 & v43 | v113 & ~v48;
}
