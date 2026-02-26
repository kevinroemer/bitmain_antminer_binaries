// crypto/internal/edwards25519.fiatScalarFromMontgomery
void __gostk crypto_internal_edwards25519_fiatScalarFromMontgomery(
        crypto_internal_edwards25519_fiatScalarNonMontgomeryDomainFieldElement *out1,
        crypto_internal_edwards25519_fiatScalarMontgomeryDomainFieldElement *arg1)
{
  int v2; // r10
  int v3; // r1
  int v4; // r5
  uint64 v5; // r6
  uint64 v6; // r0
  uint64 x; // kr48_8
  unsigned __int64 v8; // r6
  unsigned int v9; // r4
  int v10; // lr
  uint64 v11; // r0
  __int64 v12; // r4
  unsigned int v13; // lr
  unsigned int v14; // r3
  int v15; // r12
  uint64 v16; // r0
  unsigned int v17; // r2
  bool v18; // cf
  unsigned int v19; // r3
  unsigned int v20; // r9
  unsigned __int64 v21; // krB0_8
  uint64 v22; // krB8_8
  int v23; // r8
  unsigned __int64 v24; // r0
  uint64 v25; // r2
  uint64 v26; // krC8_8
  unsigned int v27; // r12
  unsigned __int64 v28; // krD0_8
  __int64 v29; // r4
  uint64 v30; // krD8_8
  int v31; // r12
  int v32; // r12
  int v33; // r8
  retval_A9E20 v34; // [sp+14h] [bp-158h]
  retval_A9E20 v35; // [sp+14h] [bp-158h]
  retval_A9E20 v36; // [sp+14h] [bp-158h]
  retval_A9E20 v37; // [sp+14h] [bp-158h]
  retval_A9E20 v38; // [sp+14h] [bp-158h]
  retval_A9E20 v39; // [sp+14h] [bp-158h]
  unsigned int v40; // [sp+24h] [bp-148h]
  unsigned int v41; // [sp+28h] [bp-144h]
  unsigned int v42; // [sp+34h] [bp-138h]
  unsigned int v43; // [sp+38h] [bp-134h]
  unsigned int x84_low4; // [sp+60h] [bp-10Ch]
  uint64 x7_low4; // [sp+7Ch] [bp-F0h]
  uint64 x66_low4; // [sp+94h] [bp-D8h]
  unsigned int x62; // [sp+A0h] [bp-CCh]
  uint64 x6_low4; // [sp+A4h] [bp-C8h]
  unsigned int x58_low4; // [sp+ACh] [bp-C0h]
  unsigned int x56_low4; // [sp+B0h] [bp-BCh]
  uint64 x5_low4; // [sp+B4h] [bp-B8h]
  uint64 x42_low4; // [sp+E0h] [bp-8Ch]
  unsigned int x40; // [sp+E8h] [bp-84h]
  uint64 x4_low4; // [sp+ECh] [bp-80h]
  unsigned int x34_low4; // [sp+F8h] [bp-74h]
  unsigned int x32_low4; // [sp+FCh] [bp-70h]
  uint64 x2_low4; // [sp+120h] [bp-4Ch]
  uint64 x18_low4; // [sp+128h] [bp-44h]
  uint64 v59; // [sp+130h] [bp-3Ch]
  unsigned int v60; // [sp+13Ch] [bp-30h]
  int v61; // [sp+140h] [bp-2Ch]
  int v62; // [sp+140h] [bp-2Ch]
  unsigned int v63; // [sp+144h] [bp-28h]
  int v64; // [sp+154h] [bp-18h]
  int v65; // [sp+154h] [bp-18h]
  int v66; // [sp+158h] [bp-14h]
  int v67; // [sp+158h] [bp-14h]
  unsigned int v68; // [sp+15Ch] [bp-10h]
  unsigned int v69; // [sp+15Ch] [bp-10h]
  int v70; // [sp+15Ch] [bp-10h]
  unsigned int v71; // [sp+15Ch] [bp-10h]
  unsigned int v72; // [sp+160h] [bp-Ch]
  unsigned int v73; // [sp+160h] [bp-Ch]
  int v74; // [sp+164h] [bp-8h]
  int v75; // [sp+164h] [bp-8h]
  int v76; // [sp+164h] [bp-8h]
  int v77; // [sp+168h] [bp-4h]
  int v78; // [sp+168h] [bp-4h]
  int v79; // [sp+168h] [bp-4h]
  retval_A9E20 x71_low4; // 0:^6C.16
  retval_A9E20 x69_low4; // 0:^84.16
  retval_A9E20 x47_low4; // 0:^C0.16
  retval_A9E20 x45_low4; // 0:^D0.16
  retval_A9E20 x23_low4; // 0:^100.16
  retval_A9E20 x21_low4; // 0:^110.16

  v3 = *(_DWORD *)(v2 + 8);
  v59 = (*arg1)[0];
  x2_low4 = math_bits_Mul64((*arg1)[0], -3263669768735654373uLL).lo;
  v34 = math_bits_Mul64(x2_low4, 1152921504606846976uLL);
  x5_low4 = v34.hi;
  x4_low4 = v34.lo;
  v35 = math_bits_Mul64(x2_low4, 1503914060200516822uLL);
  x7_low4 = v35.hi;
  x6_low4 = v35.lo;
  v36 = math_bits_Mul64(x2_low4, 6346243789798364141uLL);
  v4 = HIDWORD((*arg1)[1]);
  v5 = x7_low4
     + ((HIDWORD(v36.hi) & HIDWORD(x6_low4)
       | (HIDWORD(v36.hi) | HIDWORD(x6_low4)) & (unsigned int)~((v36.hi + x6_low4) >> 32)) >> 31);
  v6 = v36.hi
     + x6_low4
     + ((HIDWORD(v59) & HIDWORD(v36.lo) | (HIDWORD(v59) | HIDWORD(v36.lo)) & (unsigned int)~((v59 + v36.lo) >> 32)) >> 31);
  v77 = v4 & HIDWORD(v6);
  v74 = v4 | HIDWORD(v6);
  v72 = v5 + ((((v36.hi + x6_low4) >> 32) & (unsigned int)~HIDWORD(v6)) >> 31);
  v68 = (v5 + ((((v36.hi + x6_low4) >> 32) & (unsigned int)~HIDWORD(v6)) >> 31)) >> 32;
  x = (*arg1)[1] + v6;
  x18_low4 = math_bits_Mul64(x, -3263669768735654373uLL).lo;
  x21_low4 = math_bits_Mul64(x18_low4, 1152921504606846976uLL);
  x23_low4 = math_bits_Mul64(x18_low4, 1503914060200516822uLL);
  v37 = math_bits_Mul64(x18_low4, 6346243789798364141uLL);
  v43 = HIDWORD((*arg1)[2]);
  v41 = (*arg1)[2];
  v8 = __PAIR64__(v68, v72) + ((v77 | v74 & (unsigned int)~HIDWORD(x)) >> 31);
  v9 = HIDWORD(v37.hi) & HIDWORD(x23_low4.lo)
     | (HIDWORD(v37.hi) | HIDWORD(x23_low4.lo)) & ~((v37.hi + x23_low4.lo) >> 32);
  v10 = (x23_low4.hi + (v9 >> 31)) >> 32;
  v11 = v37.hi
      + x23_low4.lo
      + v8
      + ((HIDWORD(x) & HIDWORD(v37.lo) | (HIDWORD(x) | HIDWORD(v37.lo)) & (unsigned int)~((x + v37.lo) >> 32)) >> 31);
  v78 = v43 & HIDWORD(v11);
  v75 = v43 | HIDWORD(v11);
  x32_low4 = LODWORD(x23_low4.hi)
           + (v9 >> 31)
           + x4_low4
           + ((HIDWORD(v8) & ((v37.hi + x23_low4.lo) >> 32)
             | (HIDWORD(v8) | ((v37.hi + x23_low4.lo) >> 32)) & (unsigned int)~HIDWORD(v11)) >> 31);
  v69 = (x23_low4.hi
       + (v9 >> 31)
       + x4_low4
       + ((HIDWORD(v8) & ((v37.hi + x23_low4.lo) >> 32)
         | (HIDWORD(v8) | ((v37.hi + x23_low4.lo) >> 32)) & (unsigned int)~HIDWORD(v11)) >> 31)) >> 32;
  x34_low4 = LODWORD(x21_low4.lo) + x5_low4 + ((HIDWORD(x4_low4) & v10 | (HIDWORD(x4_low4) | v10) & ~v69) >> 31);
  v64 = (x21_low4.lo + x5_low4 + ((HIDWORD(x4_low4) & v10 | (HIDWORD(x4_low4) | v10) & ~v69) >> 31)) >> 32;
  v66 = v41 + v11;
  v61 = (__PAIR64__(v43, v41) + v11) >> 32;
  x42_low4 = math_bits_Mul64(__PAIR64__(v43, v41) + v11, -3263669768735654373uLL).lo;
  x45_low4 = math_bits_Mul64(x42_low4, 1152921504606846976uLL);
  x47_low4 = math_bits_Mul64(x42_low4, 1503914060200516822uLL);
  v38 = math_bits_Mul64(x42_low4, 6346243789798364141uLL);
  v42 = HIDWORD((*arg1)[3]);
  v40 = (*arg1)[3];
  HIDWORD(v12) = (__PAIR64__(v69, x32_low4) + ((v78 | v75 & (unsigned int)~v61) >> 31)) >> 32;
  x40 = x34_low4 + ((v69 & ~HIDWORD(v12)) >> 31);
  LODWORD(v8) = __CFADD__(x34_low4, (v69 & ~HIDWORD(v12)) >> 31) + v64;
  v60 = LODWORD(x21_low4.hi)
      + (((HIDWORD(x21_low4.lo) | HIDWORD(x5_low4)) & ~v64 | (unsigned int)(HIDWORD(x21_low4.lo) & HIDWORD(x5_low4))) >> 31)
      + ((v64 & (unsigned int)~(_DWORD)v8) >> 31);
  v13 = (x21_low4.hi
       + (((HIDWORD(x21_low4.lo) | HIDWORD(x5_low4)) & ~v64 | (unsigned int)(HIDWORD(x21_low4.lo) & HIDWORD(x5_low4))) >> 31)
       + ((v64 & (unsigned int)~(_DWORD)v8) >> 31)) >> 32;
  v15 = (x47_low4.hi
       + ((HIDWORD(v38.hi) & HIDWORD(x47_low4.lo)
         | (HIDWORD(v38.hi) | HIDWORD(x47_low4.lo)) & (unsigned int)~((v38.hi + x47_low4.lo) >> 32)) >> 31)) >> 32;
  v14 = LODWORD(x47_low4.hi)
      + ((HIDWORD(v38.hi) & HIDWORD(x47_low4.lo)
        | (HIDWORD(v38.hi) | HIDWORD(x47_low4.lo)) & (unsigned int)~((v38.hi + x47_low4.lo) >> 32)) >> 31);
  LODWORD(v12) = x32_low4 + ((v78 | v75 & (unsigned int)~v61) >> 31);
  v16 = v38.hi
      + x47_low4.lo
      + v12
      + ((v61 & HIDWORD(v38.lo)
        | (v61 | HIDWORD(v38.lo)) & ~(HIDWORD(v38.lo) + (unsigned int)__CFADD__(v66, v38.lo) + v61)) >> 31);
  v17 = HIDWORD(v12) & ((v38.hi + x47_low4.lo) >> 32) | (HIDWORD(v12) | ((v38.hi + x47_low4.lo) >> 32)) & ~HIDWORD(v16);
  v79 = v42 & HIDWORD(v16);
  v76 = v42 | HIDWORD(v16);
  v18 = __CFADD__(v14, x40);
  v19 = v14 + x40;
  x56_low4 = v19 + (v17 >> 31);
  v65 = (__PAIR64__((unsigned int)v8 + v18 + v15, v19) + (v17 >> 31)) >> 32;
  x58_low4 = v60 + LODWORD(x45_low4.lo) + (((v15 | (unsigned int)v8) & ~v65 | v15 & (unsigned int)v8) >> 31);
  v70 = (__PAIR64__(v13, v60) + x45_low4.lo + (((v15 | (unsigned int)v8) & ~v65 | v15 & (unsigned int)v8) >> 31)) >> 32;
  v73 = LODWORD(x45_low4.hi) + ((v13 & HIDWORD(x45_low4.lo) | (HIDWORD(x45_low4.lo) | v13) & ~v70) >> 31);
  v63 = (x45_low4.hi + ((v13 & HIDWORD(x45_low4.lo) | (HIDWORD(x45_low4.lo) | v13) & ~v70) >> 31)) >> 32;
  v67 = v40 + v16;
  v62 = (__PAIR64__(v42, v40) + v16) >> 32;
  x66_low4 = math_bits_Mul64(__PAIR64__(v42, v40) + v16, -3263669768735654373uLL).lo;
  x69_low4 = math_bits_Mul64(x66_low4, 1152921504606846976uLL);
  x71_low4 = math_bits_Mul64(x66_low4, 1503914060200516822uLL);
  v39 = math_bits_Mul64(x66_low4, 6346243789798364141uLL);
  LODWORD(v12) = v79 | v76 & ~v62;
  x62 = x56_low4 + ((unsigned int)v12 >> 31);
  LODWORD(v12) = __CFADD__(x56_low4, (unsigned int)v12 >> 31) + v65;
  v20 = __CFADD__(x58_low4, (v65 & (unsigned int)~(_DWORD)v12) >> 31) + v70;
  v21 = __PAIR64__(v63, v73) + ((v70 & ~v20) >> 31);
  v22 = x71_low4.lo + v39.hi;
  v23 = (x71_low4.hi
       + ((HIDWORD(x71_low4.lo) & HIDWORD(v39.hi)
         | (HIDWORD(x71_low4.lo) | HIDWORD(v39.hi)) & (unsigned int)~HIDWORD(v39.hi)) >> 31)) >> 32;
  v24 = __PAIR64__(HIDWORD(v22) + __CFADD__((_DWORD)v22, x62) + (unsigned int)v12, (unsigned int)v22 + x62)
      + ((v62 & HIDWORD(v39.lo)
        | (v62 | HIDWORD(v39.lo)) & ~(HIDWORD(v39.lo) + (unsigned int)__CFADD__(v67, v39.lo) + v62)) >> 31);
  v25 = x71_low4.hi
      + ((HIDWORD(x71_low4.lo) & HIDWORD(v39.hi)
        | (HIDWORD(x71_low4.lo) | HIDWORD(v39.hi)) & (unsigned int)~HIDWORD(v39.hi)) >> 31)
      + __PAIR64__(v20, x58_low4 + ((v65 & (unsigned int)~(_DWORD)v12) >> 31))
      + (((unsigned int)v12 & HIDWORD(v22) | ((unsigned int)v12 | HIDWORD(v22)) & ~HIDWORD(v24)) >> 31);
  v26 = x69_low4.lo + v21 + (((v23 | v20) & ~HIDWORD(v25) | v23 & v20) >> 31);
  v27 = HIDWORD(v21) & HIDWORD(x69_low4.lo) | (HIDWORD(x69_low4.lo) | HIDWORD(v21)) & ~HIDWORD(v26);
  x84_low4 = LODWORD(x69_low4.hi) + (v27 >> 31);
  v71 = (x69_low4.hi + (v27 >> 31)) >> 32;
  v28 = v24 + 2735352851u;
  LODWORD(v24) = ((v24 + 2735352851u) >> 32) - 1477600027;
  v29 = v25
      - ((~HIDWORD(v24) & 0x5812631A | (unsigned int)v24 & ~(HIDWORD(v24) ^ 0x5812631A)) >> 31)
      - 1503914060200516822LL;
  v30 = v26 - ((~HIDWORD(v25) & 0x14DEF9DE | HIDWORD(v29) & ~(HIDWORD(v25) ^ 0x14DEF9DEu)) >> 31);
  v31 = (~v71 & 0x10000000
       | (unsigned int)((x84_low4 >= (HIDWORD(v30) & (unsigned int)~HIDWORD(v26)) >> 31)
                      + ((x69_low4.hi + (v27 >> 31) - ((HIDWORD(v30) & (unsigned int)~HIDWORD(v26)) >> 31)) >> 32)
                      - 268435456)
       & ~(v71 ^ 0x10000000)) >> 31 != 0;
  v18 = v31 == 0;
  v32 = -v31;
  v33 = -!v18;
  LODWORD((*out1)[0]) = v28 & ~v32
                      | v32
                      & (LODWORD(x71_low4.lo)
                       + LODWORD(v39.hi)
                       + x62
                       + ((v62 & HIDWORD(v39.lo)
                         | (v62 | HIDWORD(v39.lo)) & ~(HIDWORD(v39.lo) + (unsigned int)__CFADD__(v67, v39.lo) + v62)) >> 31));
  HIDWORD((*out1)[0]) = v33 & HIDWORD(v24) | (!v18 ? 0 : v24);
  LODWORD((*out1)[1]) = (v25
                       - ((~HIDWORD(v24) & 0x5812631A | (unsigned int)v24 & ~(HIDWORD(v24) ^ 0x5812631A)) >> 31)
                       + 1560830762)
                      & ~v32
                      | v32 & v25;
  HIDWORD((*out1)[1]) = v33 & HIDWORD(v25) | (!v18 ? 0 : HIDWORD(v29));
  LODWORD((*out1)[2]) = v30 & ~v32 | v32 & v26;
  HIDWORD((*out1)[2]) = v33 & HIDWORD(v26) | (!v18 ? 0 : HIDWORD(v30));
  LODWORD((*out1)[3]) = (x84_low4 - ((HIDWORD(v30) & (unsigned int)~HIDWORD(v26)) >> 31)) & ~v32 | v32 & x84_low4;
  HIDWORD((*out1)[3]) = v33 & v71
                      | ((x84_low4 >= (HIDWORD(v30) & (unsigned int)~HIDWORD(v26)) >> 31)
                       + ((__PAIR64__(v71, x84_low4) - ((HIDWORD(v30) & (unsigned int)~HIDWORD(v26)) >> 31)) >> 32)
                       - 268435456)
                      & (!v18 - 1);
}
