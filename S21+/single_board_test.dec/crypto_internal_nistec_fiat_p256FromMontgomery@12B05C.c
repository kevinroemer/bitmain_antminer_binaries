// crypto/internal/nistec/fiat.p256FromMontgomery
void __gostk crypto_internal_nistec_fiat_p256FromMontgomery(
        crypto_internal_nistec_fiat_p256NonMontgomeryDomainFieldElement *out1,
        crypto_internal_nistec_fiat_p256MontgomeryDomainFieldElement *arg1)
{
  int v2; // r10
  int v3; // r1
  int v4; // r5
  uint64 v5; // r6
  uint64 v6; // r0
  uint64 v7; // kr40_8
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
  unsigned __int64 v21; // kr78_8
  uint64 v22; // kr80_8
  int v23; // r8
  unsigned __int64 v24; // r0
  uint64 v25; // r2
  uint64 v26; // kr90_8
  int v27; // r8
  unsigned __int64 v28; // krA0_8
  uint64 v29; // krA8_8
  int v30; // r9
  retval_A9E20 v31; // [sp+14h] [bp-138h]
  retval_A9E20 v32; // [sp+14h] [bp-138h]
  retval_A9E20 v33; // [sp+14h] [bp-138h]
  retval_A9E20 v34; // [sp+14h] [bp-138h]
  retval_A9E20 v35; // [sp+14h] [bp-138h]
  retval_A9E20 v36; // [sp+14h] [bp-138h]
  unsigned int v37; // [sp+24h] [bp-128h]
  unsigned int v38; // [sp+28h] [bp-124h]
  unsigned int v39; // [sp+34h] [bp-118h]
  unsigned int v40; // [sp+38h] [bp-114h]
  unsigned int x56; // [sp+90h] [bp-BCh]
  unsigned int x52_low4; // [sp+94h] [bp-B8h]
  unsigned int x50_low4; // [sp+98h] [bp-B4h]
  uint64 x5_low4; // [sp+9Ch] [bp-B0h]
  uint64 x4_low4; // [sp+B8h] [bp-94h]
  unsigned int x36; // [sp+D0h] [bp-7Ch]
  unsigned int x30_low4; // [sp+D8h] [bp-74h]
  uint64 x3_low4; // [sp+DCh] [bp-70h]
  unsigned int x28_low4; // [sp+E4h] [bp-68h]
  uint64 x2_low4; // [sp+E8h] [bp-64h]
  uint64 x; // [sp+110h] [bp-3Ch]
  unsigned int v52; // [sp+11Ch] [bp-30h]
  unsigned int v53; // [sp+120h] [bp-2Ch]
  unsigned int v54; // [sp+120h] [bp-2Ch]
  unsigned int v55; // [sp+124h] [bp-28h]
  int v56; // [sp+134h] [bp-18h]
  int v57; // [sp+134h] [bp-18h]
  int v58; // [sp+134h] [bp-18h]
  unsigned int v59; // [sp+138h] [bp-14h]
  unsigned int v60; // [sp+138h] [bp-14h]
  unsigned int v61; // [sp+13Ch] [bp-10h]
  unsigned int v62; // [sp+13Ch] [bp-10h]
  int v63; // [sp+13Ch] [bp-10h]
  int v64; // [sp+13Ch] [bp-10h]
  unsigned int v65; // [sp+140h] [bp-Ch]
  unsigned int v66; // [sp+140h] [bp-Ch]
  int v67; // [sp+144h] [bp-8h]
  int v68; // [sp+144h] [bp-8h]
  int v69; // [sp+144h] [bp-8h]
  int v70; // [sp+148h] [bp-4h]
  int v71; // [sp+148h] [bp-4h]
  int v72; // [sp+148h] [bp-4h]
  retval_A9E20 x63_low4; // 0:^6C.16
  retval_A9E20 x61_low4; // 0:^7C.16
  retval_A9E20 x41_low4; // 0:^A8.16
  retval_A9E20 x39_low4; // 0:^C0.16
  retval_A9E20 x19_low4; // 0:^F0.16
  retval_A9E20 x17_low4; // 0:^100.16

  v3 = *(_DWORD *)(v2 + 8);
  x = (*arg1)[0];
  v31 = math_bits_Mul64((*arg1)[0], -4294967295uLL);
  x3_low4 = v31.hi;
  x2_low4 = v31.lo;
  v32 = math_bits_Mul64(x, 4294967295u);
  x5_low4 = v32.hi;
  x4_low4 = v32.lo;
  v33 = math_bits_Mul64(x, -1uLL);
  v4 = HIDWORD((*arg1)[1]);
  v5 = x5_low4
     + ((HIDWORD(v33.hi) & HIDWORD(x4_low4)
       | (HIDWORD(v33.hi) | HIDWORD(x4_low4)) & (unsigned int)~((v33.hi + x4_low4) >> 32)) >> 31);
  v6 = v33.hi
     + x4_low4
     + ((HIDWORD(x) & HIDWORD(v33.lo) | (HIDWORD(x) | HIDWORD(v33.lo)) & (unsigned int)~((x + v33.lo) >> 32)) >> 31);
  v70 = v4 & HIDWORD(v6);
  v67 = v4 | HIDWORD(v6);
  v65 = v5 + ((((v33.hi + x4_low4) >> 32) & (unsigned int)~HIDWORD(v6)) >> 31);
  v61 = (v5 + ((((v33.hi + x4_low4) >> 32) & (unsigned int)~HIDWORD(v6)) >> 31)) >> 32;
  v7 = (*arg1)[1] + v6;
  x17_low4 = math_bits_Mul64(v7, -4294967295uLL);
  x19_low4 = math_bits_Mul64(v7, 4294967295u);
  v34 = math_bits_Mul64(v7, -1uLL);
  v40 = HIDWORD((*arg1)[2]);
  v38 = (*arg1)[2];
  v8 = __PAIR64__(v61, v65) + ((v70 | v67 & (unsigned int)~HIDWORD(v7)) >> 31);
  v9 = HIDWORD(v34.hi) & HIDWORD(x19_low4.lo)
     | (HIDWORD(v34.hi) | HIDWORD(x19_low4.lo)) & ~((v34.hi + x19_low4.lo) >> 32);
  v10 = (x19_low4.hi + (v9 >> 31)) >> 32;
  v11 = v34.hi
      + x19_low4.lo
      + v8
      + ((HIDWORD(v7) & HIDWORD(v34.lo) | (HIDWORD(v7) | HIDWORD(v34.lo)) & (unsigned int)~((v34.lo + v7) >> 32)) >> 31);
  v71 = v40 & HIDWORD(v11);
  v68 = v40 | HIDWORD(v11);
  x28_low4 = LODWORD(x19_low4.hi)
           + (v9 >> 31)
           + x2_low4
           + ((HIDWORD(v8) & ((v34.hi + x19_low4.lo) >> 32)
             | (HIDWORD(v8) | ((v34.hi + x19_low4.lo) >> 32)) & (unsigned int)~HIDWORD(v11)) >> 31);
  v62 = (x19_low4.hi
       + (v9 >> 31)
       + x2_low4
       + ((HIDWORD(v8) & ((v34.hi + x19_low4.lo) >> 32)
         | (HIDWORD(v8) | ((v34.hi + x19_low4.lo) >> 32)) & (unsigned int)~HIDWORD(v11)) >> 31)) >> 32;
  x30_low4 = LODWORD(x17_low4.lo) + x3_low4 + ((HIDWORD(x2_low4) & v10 | (HIDWORD(x2_low4) | v10) & ~v62) >> 31);
  v56 = (x17_low4.lo + x3_low4 + ((HIDWORD(x2_low4) & v10 | (HIDWORD(x2_low4) | v10) & ~v62) >> 31)) >> 32;
  v59 = v38 + v11;
  v53 = (__PAIR64__(v40, v38) + v11) >> 32;
  x39_low4 = math_bits_Mul64(__PAIR64__(v40, v38) + v11, -4294967295uLL);
  x41_low4 = math_bits_Mul64(__PAIR64__(v53, v59), 4294967295u);
  v35 = math_bits_Mul64(__PAIR64__(v53, v59), -1uLL);
  v39 = HIDWORD((*arg1)[3]);
  v37 = (*arg1)[3];
  HIDWORD(v12) = (__PAIR64__(v62, x28_low4) + ((v71 | v68 & ~v53) >> 31)) >> 32;
  x36 = x30_low4 + ((v62 & ~HIDWORD(v12)) >> 31);
  LODWORD(v8) = __CFADD__(x30_low4, (v62 & ~HIDWORD(v12)) >> 31) + v56;
  v52 = LODWORD(x17_low4.hi)
      + (((HIDWORD(x17_low4.lo) | HIDWORD(x3_low4)) & ~v56 | (unsigned int)(HIDWORD(x17_low4.lo) & HIDWORD(x3_low4))) >> 31)
      + ((v56 & (unsigned int)~(_DWORD)v8) >> 31);
  v13 = (x17_low4.hi
       + (((HIDWORD(x17_low4.lo) | HIDWORD(x3_low4)) & ~v56 | (unsigned int)(HIDWORD(x17_low4.lo) & HIDWORD(x3_low4))) >> 31)
       + ((v56 & (unsigned int)~(_DWORD)v8) >> 31)) >> 32;
  v15 = (x41_low4.hi
       + ((HIDWORD(v35.hi) & HIDWORD(x41_low4.lo)
         | (HIDWORD(v35.hi) | HIDWORD(x41_low4.lo)) & (unsigned int)~((x41_low4.lo + v35.hi) >> 32)) >> 31)) >> 32;
  v14 = LODWORD(x41_low4.hi)
      + ((HIDWORD(v35.hi) & HIDWORD(x41_low4.lo)
        | (HIDWORD(v35.hi) | HIDWORD(x41_low4.lo)) & (unsigned int)~((x41_low4.lo + v35.hi) >> 32)) >> 31);
  LODWORD(v12) = x28_low4 + ((v71 | v68 & ~v53) >> 31);
  v16 = x41_low4.lo
      + v35.hi
      + v12
      + ((v53 & HIDWORD(v35.lo) | (v53 | HIDWORD(v35.lo)) & ~(HIDWORD(v35.lo) + __CFADD__(v59, v35.lo) + v53)) >> 31);
  v17 = HIDWORD(v12) & ((x41_low4.lo + v35.hi) >> 32) | (HIDWORD(v12) | ((x41_low4.lo + v35.hi) >> 32)) & ~HIDWORD(v16);
  v72 = v39 & HIDWORD(v16);
  v69 = v39 | HIDWORD(v16);
  v18 = __CFADD__(v14, x36);
  v19 = v14 + x36;
  x50_low4 = v19 + (v17 >> 31);
  v57 = (__PAIR64__((unsigned int)v8 + v18 + v15, v19) + (v17 >> 31)) >> 32;
  x52_low4 = v52 + LODWORD(x39_low4.lo) + (((v15 | (unsigned int)v8) & ~v57 | v15 & (unsigned int)v8) >> 31);
  v63 = (__PAIR64__(v13, v52) + x39_low4.lo + (((v15 | (unsigned int)v8) & ~v57 | v15 & (unsigned int)v8) >> 31)) >> 32;
  v66 = LODWORD(x39_low4.hi) + ((v13 & HIDWORD(x39_low4.lo) | (v13 | HIDWORD(x39_low4.lo)) & ~v63) >> 31);
  v55 = (x39_low4.hi + ((v13 & HIDWORD(x39_low4.lo) | (v13 | HIDWORD(x39_low4.lo)) & ~v63) >> 31)) >> 32;
  v60 = v37 + v16;
  v54 = (__PAIR64__(v39, v37) + v16) >> 32;
  x61_low4 = math_bits_Mul64(__PAIR64__(v39, v37) + v16, -4294967295uLL);
  x63_low4 = math_bits_Mul64(__PAIR64__(v54, v60), 4294967295u);
  v36 = math_bits_Mul64(__PAIR64__(v54, v60), -1uLL);
  LODWORD(v12) = v72 | v69 & ~v54;
  x56 = x50_low4 + ((unsigned int)v12 >> 31);
  LODWORD(v12) = __CFADD__(x50_low4, (unsigned int)v12 >> 31) + v57;
  v20 = __CFADD__(x52_low4, (v57 & (unsigned int)~(_DWORD)v12) >> 31) + v63;
  v21 = __PAIR64__(v55, v66) + ((v63 & ~v20) >> 31);
  v22 = v36.hi + x63_low4.lo;
  v23 = (x63_low4.hi
       + ((HIDWORD(v36.hi) & HIDWORD(x63_low4.lo)
         | (HIDWORD(v36.hi) | HIDWORD(x63_low4.lo)) & (unsigned int)~((v36.hi + x63_low4.lo) >> 32)) >> 31)) >> 32;
  v24 = __PAIR64__(HIDWORD(v22) + __CFADD__((_DWORD)v22, x56) + (unsigned int)v12, (unsigned int)v22 + x56)
      + ((v54 & HIDWORD(v36.lo) | (v54 | HIDWORD(v36.lo)) & ~(HIDWORD(v36.lo) + __CFADD__(v60, v36.lo) + v54)) >> 31);
  v25 = x63_low4.hi
      + ((HIDWORD(v36.hi) & HIDWORD(x63_low4.lo)
        | (HIDWORD(v36.hi) | HIDWORD(x63_low4.lo)) & (unsigned int)~((v36.hi + x63_low4.lo) >> 32)) >> 31)
      + __PAIR64__(v20, x52_low4 + ((v57 & (unsigned int)~(_DWORD)v12) >> 31))
      + (((unsigned int)v12 & HIDWORD(v22) | ((unsigned int)v12 | HIDWORD(v22)) & ~HIDWORD(v24)) >> 31);
  v26 = x61_low4.lo + v21 + (((v23 | v20) & ~HIDWORD(v25) | v23 & v20) >> 31);
  v27 = (x61_low4.hi
       + ((HIDWORD(v21) & HIDWORD(x61_low4.lo) | (HIDWORD(v21) | HIDWORD(x61_low4.lo)) & (unsigned int)~HIDWORD(v26)) >> 31)) >> 32;
  v28 = v25 - ((((v24 + 1) >> 32) & HIDWORD(v24) | (unsigned int)~HIDWORD(v24)) >> 31) - 4294967295u;
  v64 = v26 - ((HIDWORD(v28) & (unsigned int)~HIDWORD(v25)) >> 31);
  v29 = x61_low4.hi
      + ((HIDWORD(v21) & HIDWORD(x61_low4.lo) | (HIDWORD(v21) | HIDWORD(x61_low4.lo)) & (unsigned int)~HIDWORD(v26)) >> 31)
      - ((v64 & (unsigned int)~HIDWORD(v26)) >> 31);
  v58 = (v29 + 4294967295u) >> 32;
  v30 = -((v58 & v27 | (unsigned int)~v27) >> 31 != 0);
  HIDWORD(v8) = (unsigned __int64)-(__int64)((v58 & v27 | (unsigned int)~v27) >> 31) >> 32;
  LODWORD((*out1)[0]) = v30 & v24 | (v24 + 1) & ~v30;
  HIDWORD((*out1)[0]) = HIDWORD(v8) & HIDWORD(v24) | ((v24 + 1) >> 32) & ~HIDWORD(v8);
  LODWORD((*out1)[1]) = v30 & v25
                      | (v25 - ((((v24 + 1) >> 32) & HIDWORD(v24) | (unsigned int)~HIDWORD(v24)) >> 31) + 1) & ~v30;
  HIDWORD((*out1)[1]) = HIDWORD(v8) & HIDWORD(v25) | HIDWORD(v28) & ~HIDWORD(v8);
  LODWORD((*out1)[2]) = v64 & ~v30 | v30 & v26;
  HIDWORD((*out1)[2]) = HIDWORD(v8) & HIDWORD(v26) | v64 & ~HIDWORD(v8);
  LODWORD((*out1)[3]) = ((v58 & v27 | (unsigned int)~v27) >> 31 == 0 ? v29 - 1 : 0)
                      | v30
                      & (LODWORD(x61_low4.hi)
                       + ((HIDWORD(v21) & HIDWORD(x61_low4.lo)
                         | (HIDWORD(v21) | HIDWORD(x61_low4.lo)) & (unsigned int)~HIDWORD(v26)) >> 31));
  HIDWORD((*out1)[3]) = HIDWORD(v8) & v27 | v58 & ~HIDWORD(v8);
}
