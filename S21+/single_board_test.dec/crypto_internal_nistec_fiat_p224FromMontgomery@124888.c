// crypto/internal/nistec/fiat.p224FromMontgomery
void __gostk crypto_internal_nistec_fiat_p224FromMontgomery(
        crypto_internal_nistec_fiat_p224NonMontgomeryDomainFieldElement *out1,
        crypto_internal_nistec_fiat_p224MontgomeryDomainFieldElement *arg1)
{
  int v2; // r10
  int v3; // r1
  uint64 v4; // kr68_8
  uint64 v5; // kr70_8
  uint64 v6; // kr78_8
  unsigned __int64 v7; // kr88_8
  unsigned __int64 v8; // kr90_8
  __int64 v9; // r6
  int v10; // r12
  uint64 v11; // krA0_8
  unsigned int v12; // r6
  unsigned int v13; // r6
  unsigned int v14; // r3
  uint64 v15; // r0
  unsigned int v16; // t2
  unsigned int v17; // kr28_4
  unsigned __int64 v18; // krC0_8
  unsigned __int64 v19; // krC8_8
  int v20; // r9
  uint64 v21; // krD8_8
  unsigned int v22; // r8
  unsigned int v23; // r3
  uint64 v24; // r0
  unsigned int v25; // kr40_4
  unsigned __int64 v26; // krF8_8
  unsigned int v27; // r4
  uint64 v28; // kr100_8
  uint64 v29; // kr108_8
  unsigned int v30; // r8
  uint64 v31; // kr110_8
  uint64 v32; // r0
  uint64 v33; // r0
  unsigned __int64 v34; // kr118_8
  unsigned int v35; // r5
  int v36; // r9
  __int64 v37; // kr130_8
  int v38; // r5
  retval_A9E20 v39; // [sp+14h] [bp-18Ch]
  retval_A9E20 v40; // [sp+14h] [bp-18Ch]
  retval_A9E20 v41; // [sp+14h] [bp-18Ch]
  retval_A9E20 v42; // [sp+14h] [bp-18Ch]
  retval_A9E20 v43; // [sp+14h] [bp-18Ch]
  retval_A9E20 v44; // [sp+14h] [bp-18Ch]
  unsigned int v45; // [sp+2Ch] [bp-174h]
  unsigned int v46; // [sp+30h] [bp-170h]
  unsigned int v47; // [sp+34h] [bp-16Ch]
  unsigned int v48; // [sp+38h] [bp-168h]
  unsigned int x96; // [sp+3Ch] [bp-164h]
  uint64 x80_low4; // [sp+64h] [bp-13Ch]
  unsigned int x72_low4; // [sp+7Ch] [bp-124h]
  unsigned int x70_low4; // [sp+80h] [bp-120h]
  uint64 x7_low4; // [sp+84h] [bp-11Ch]
  unsigned int x68; // [sp+8Ch] [bp-114h]
  uint64 x6_low4; // [sp+94h] [bp-10Ch]
  uint64 x54_low4; // [sp+BCh] [bp-E4h]
  uint64 x5_low4; // [sp+CCh] [bp-D4h]
  unsigned int x46_low4; // [sp+D4h] [bp-CCh]
  unsigned int x44_low4; // [sp+D8h] [bp-C8h]
  unsigned int x42; // [sp+DCh] [bp-C4h]
  uint64 x4_low4; // [sp+E0h] [bp-C0h]
  uint64 x28_low4; // [sp+10Ch] [bp-94h]
  unsigned int x20_low4; // [sp+11Ch] [bp-84h]
  uint64 x2_low4; // [sp+120h] [bp-80h]
  unsigned int x18_low4; // [sp+128h] [bp-78h]
  unsigned int x103; // [sp+154h] [bp-4Ch]
  int x100; // [sp+158h] [bp-48h]
  uint64 x100_4; // [sp+15Ch] [bp-44h]
  unsigned int v69; // [sp+168h] [bp-38h]
  int v70; // [sp+16Ch] [bp-34h]
  int v71; // [sp+17Ch] [bp-24h]
  int v72; // [sp+17Ch] [bp-24h]
  int v73; // [sp+180h] [bp-20h]
  int v74; // [sp+180h] [bp-20h]
  int v75; // [sp+184h] [bp-1Ch]
  unsigned int v76; // [sp+188h] [bp-18h]
  int v77; // [sp+188h] [bp-18h]
  int v78; // [sp+18Ch] [bp-14h]
  unsigned int v79; // [sp+190h] [bp-10h]
  unsigned int v80; // [sp+190h] [bp-10h]
  unsigned int v81; // [sp+194h] [bp-Ch]
  unsigned int v82; // [sp+194h] [bp-Ch]
  unsigned int v83; // [sp+194h] [bp-Ch]
  int v84; // [sp+194h] [bp-Ch]
  int v85; // [sp+198h] [bp-8h]
  int v86; // [sp+198h] [bp-8h]
  unsigned int v87; // [sp+19Ch] [bp-4h]
  unsigned int v88; // [sp+19Ch] [bp-4h]
  retval_A9E20 x85_low4; // 0:^44.16
  retval_A9E20 x83_low4; // 0:^54.16
  retval_A9E20 x59_low4; // 0:^9C.16
  retval_A9E20 x57_low4; // 0:^AC.16
  retval_A9E20 x33_low4; // 0:^EC.16
  retval_A9E20 x31_low4; // 0:^FC.16

  v3 = *(_DWORD *)(v2 + 8);
  x100_4 = (*arg1)[0];
  x2_low4 = math_bits_Mul64((*arg1)[0], -1uLL).lo;
  v39 = math_bits_Mul64(x2_low4, 4294967295u);
  x5_low4 = v39.hi;
  x4_low4 = v39.lo;
  v40 = math_bits_Mul64(x2_low4, -1uLL);
  x7_low4 = v40.hi;
  x6_low4 = v40.lo;
  v41 = math_bits_Mul64(x2_low4, -4294967296uLL);
  v48 = HIDWORD((*arg1)[1]);
  v45 = (*arg1)[1];
  v4 = x7_low4
     + x4_low4
     + ((HIDWORD(v41.hi) & HIDWORD(x6_low4)
       | (HIDWORD(v41.hi) | HIDWORD(x6_low4)) & (unsigned int)~((v41.hi + x6_low4) >> 32)) >> 31);
  v5 = x5_low4
     + ((HIDWORD(x7_low4) & HIDWORD(x4_low4) | (HIDWORD(x7_low4) | HIDWORD(x4_low4)) & (unsigned int)~HIDWORD(v4)) >> 31);
  v6 = v41.lo
     + ((HIDWORD(x100_4) & HIDWORD(x2_low4)
       | (HIDWORD(x100_4) | HIDWORD(x2_low4)) & (unsigned int)~((x100_4 + x2_low4) >> 32)) >> 31);
  x18_low4 = LODWORD(v41.hi) + x6_low4 + ((HIDWORD(v41.lo) & (unsigned int)~HIDWORD(v6)) >> 31);
  v81 = (v41.hi + x6_low4 + ((HIDWORD(v41.lo) & (unsigned int)~HIDWORD(v6)) >> 31)) >> 32;
  x20_low4 = v4 + ((((v41.hi + x6_low4) >> 32) & ~v81) >> 31);
  v79 = (v4 + ((((v41.hi + x6_low4) >> 32) & ~v81) >> 31)) >> 32;
  x28_low4 = math_bits_Mul64(__PAIR64__(v48, v45) + v6, -1uLL).lo;
  x31_low4 = math_bits_Mul64(x28_low4, 4294967295u);
  x33_low4 = math_bits_Mul64(x28_low4, -1uLL);
  v42 = math_bits_Mul64(x28_low4, -4294967296uLL);
  v47 = HIDWORD((*arg1)[2]);
  v7 = __PAIR64__(v81, x18_low4)
     + ((v48 & HIDWORD(v6) | (v48 | HIDWORD(v6)) & (unsigned int)~((__PAIR64__(v48, v45) + v6) >> 32)) >> 31);
  v8 = __PAIR64__(v79, x20_low4) + ((v81 & ~HIDWORD(v7)) >> 31);
  v70 = v5 + ((HIDWORD(v4) & ~v79) >> 31) + ((v79 & ~HIDWORD(v8)) >> 31);
  HIDWORD(v9) = (v5 + ((HIDWORD(v4) & ~v79) >> 31) + ((v79 & ~HIDWORD(v8)) >> 31)) >> 32;
  v78 = HIDWORD(v8) & ((v42.hi + x33_low4.lo) >> 32);
  v10 = HIDWORD(v8) | ((v42.hi + x33_low4.lo) >> 32);
  v11 = x33_low4.hi
      + x31_low4.lo
      + ((HIDWORD(v42.hi) & HIDWORD(x33_low4.lo)
        | (HIDWORD(v42.hi) | HIDWORD(x33_low4.lo)) & (unsigned int)~((v42.hi + x33_low4.lo) >> 32)) >> 31);
  v12 = HIDWORD(x33_low4.hi) & HIDWORD(x31_low4.lo) | (HIDWORD(x33_low4.hi) | HIDWORD(x31_low4.lo)) & ~HIDWORD(v11);
  v85 = LODWORD(x31_low4.hi) + (v12 >> 31);
  v80 = (x31_low4.hi + (v12 >> 31)) >> 32;
  v13 = ((__PAIR64__(v48, v45) + v6) >> 32) & HIDWORD(x28_low4)
      | (((__PAIR64__(v48, v45) + v6) >> 32) | HIDWORD(x28_low4)) & ~((__PAIR64__(v48, v45) + v6 + x28_low4) >> 32);
  x42 = v7 + LODWORD(v42.lo) + (v13 >> 31);
  v14 = (v7 + v42.lo + (v13 >> 31)) >> 32;
  v75 = v47 & v14;
  v71 = v47 | v14;
  v15 = v42.hi + x33_low4.lo + v8;
  x44_low4 = v15 + ((HIDWORD(v7) & HIDWORD(v42.lo) | (HIDWORD(v7) | HIDWORD(v42.lo)) & ~v14) >> 31);
  v82 = (v15 + ((HIDWORD(v7) & HIDWORD(v42.lo) | (HIDWORD(v7) | HIDWORD(v42.lo)) & ~v14) >> 31)) >> 32;
  LODWORD(v9) = v70;
  x46_low4 = v70 + v11 + ((v78 | v10 & ~v82) >> 31);
  v76 = (v9 + v11 + ((v78 | v10 & ~v82) >> 31)) >> 32;
  v16 = ((HIDWORD(v11) | HIDWORD(v9)) & ~v76 | HIDWORD(v11) & HIDWORD(v9)) >> 31;
  v17 = (*arg1)[2];
  v73 = (__PAIR64__(v14, v17) + __PAIR64__(v47, x42)) >> 32;
  x54_low4 = math_bits_Mul64(__PAIR64__(v14, v17) + __PAIR64__(v47, x42), -1uLL).lo;
  x57_low4 = math_bits_Mul64(x54_low4, 4294967295u);
  x59_low4 = math_bits_Mul64(x54_low4, -1uLL);
  v43 = math_bits_Mul64(x54_low4, -4294967296uLL);
  v46 = HIDWORD((*arg1)[3]);
  v18 = __PAIR64__(v82, x44_low4) + ((v75 | v71 & (unsigned int)~v73) >> 31);
  v19 = __PAIR64__(v76, x46_low4) + ((v82 & ~HIDWORD(v18)) >> 31);
  v69 = v85 + v16 + ((v76 & ~HIDWORD(v19)) >> 31);
  LODWORD(v9) = (__PAIR64__(v80, v85) + v16 + ((v76 & ~HIDWORD(v19)) >> 31)) >> 32;
  v87 = ((x59_low4.lo + v43.hi) >> 32) & HIDWORD(v19);
  v20 = ((x59_low4.lo + v43.hi) >> 32) | HIDWORD(v19);
  v21 = x59_low4.hi
      + x57_low4.lo
      + ((HIDWORD(x59_low4.lo) & HIDWORD(v43.hi)
        | (HIDWORD(x59_low4.lo) | HIDWORD(v43.hi)) & (unsigned int)~((x59_low4.lo + v43.hi) >> 32)) >> 31);
  v22 = HIDWORD(x59_low4.hi) & HIDWORD(x57_low4.lo) | (HIDWORD(x59_low4.hi) | HIDWORD(x57_low4.lo)) & ~HIDWORD(v21);
  x68 = v18
      + LODWORD(v43.lo)
      + ((v73 & HIDWORD(x54_low4)
        | (v73 | HIDWORD(x54_low4)) & ~(HIDWORD(x54_low4) + (unsigned int)__CFADD__(v17 + x42, (_DWORD)x54_low4) + v73)) >> 31);
  v23 = (v18
       + v43.lo
       + ((v73 & HIDWORD(x54_low4)
         | (v73 | HIDWORD(x54_low4)) & ~(HIDWORD(x54_low4) + (unsigned int)__CFADD__(v17 + x42, (_DWORD)x54_low4) + v73)) >> 31)) >> 32;
  v86 = v46 & v23;
  v72 = v46 | v23;
  v24 = x59_low4.lo + v43.hi + v19;
  x70_low4 = v24 + ((HIDWORD(v18) & HIDWORD(v43.lo) | (HIDWORD(v18) | HIDWORD(v43.lo)) & ~v23) >> 31);
  v83 = (v24 + ((HIDWORD(v18) & HIDWORD(v43.lo) | (HIDWORD(v18) | HIDWORD(v43.lo)) & ~v23) >> 31)) >> 32;
  x72_low4 = v21 + v69 + ((v20 & ~v83 | v87) >> 31);
  v77 = (v21 + __PAIR64__(v9, v69) + ((v20 & ~v83 | v87) >> 31)) >> 32;
  v88 = LODWORD(x57_low4.hi)
      + (v22 >> 31)
      + (((HIDWORD(v21) | (unsigned int)v9) & ~v77 | HIDWORD(v21) & (unsigned int)v9) >> 31);
  v25 = (*arg1)[3];
  v74 = ((*arg1)[3]
       + v18
       + v43.lo
       + ((v73 & HIDWORD(x54_low4)
         | (v73 | HIDWORD(x54_low4)) & ~(HIDWORD(x54_low4) + (unsigned int)__CFADD__(v17 + x42, (_DWORD)x54_low4) + v73)) >> 31)) >> 32;
  x80_low4 = math_bits_Mul64(__PAIR64__(v23, v25) + __PAIR64__(v46, x68), -1uLL).lo;
  x83_low4 = math_bits_Mul64(x80_low4, 4294967295u);
  x85_low4 = math_bits_Mul64(x80_low4, -1uLL);
  v44 = math_bits_Mul64(x80_low4, -4294967296uLL);
  v26 = __PAIR64__(v83, x70_low4) + ((v86 | v72 & (unsigned int)~v74) >> 31);
  v27 = __CFADD__(x72_low4, (v83 & ~HIDWORD(v26)) >> 31) + v77;
  v28 = x57_low4.hi
      + (v22 >> 31)
      + (((HIDWORD(v21) | (unsigned int)v9) & ~v77 | HIDWORD(v21) & (unsigned int)v9) >> 31)
      + ((v77 & ~v27) >> 31);
  v29 = x85_low4.hi
      + x83_low4.lo
      + ((HIDWORD(v44.hi) & HIDWORD(x85_low4.lo)
        | (HIDWORD(v44.hi) | HIDWORD(x85_low4.lo)) & (unsigned int)~((v44.hi + x85_low4.lo) >> 32)) >> 31);
  v30 = HIDWORD(x85_low4.hi) & HIDWORD(x83_low4.lo) | (HIDWORD(x85_low4.hi) | HIDWORD(x83_low4.lo)) & ~HIDWORD(v29);
  v31 = v26
      + v44.lo
      + ((v74 & HIDWORD(x80_low4)
        | (v74 | HIDWORD(x80_low4)) & ~(HIDWORD(x80_low4) + (unsigned int)__CFADD__(v25 + x68, (_DWORD)x80_low4) + v74)) >> 31);
  v32 = v44.hi + x85_low4.lo + __PAIR64__(v27, x72_low4 + ((v83 & ~HIDWORD(v26)) >> 31));
  x96 = v32 + ((HIDWORD(v26) & HIDWORD(v44.lo) | (HIDWORD(v26) | HIDWORD(v44.lo)) & (unsigned int)~HIDWORD(v31)) >> 31);
  v33 = v32 + ((HIDWORD(v26) & HIDWORD(v44.lo) | (HIDWORD(v26) | HIDWORD(v44.lo)) & (unsigned int)~HIDWORD(v31)) >> 31);
  v34 = v29
      + __PAIR64__(HIDWORD(v28), v88 + ((v77 & ~v27) >> 31))
      + (((((v44.hi + x85_low4.lo) >> 32) | v27) & (unsigned int)~HIDWORD(v33) | ((v44.hi + x85_low4.lo) >> 32) & v27) >> 31);
  v35 = (HIDWORD(v29) | HIDWORD(v28)) & ~HIDWORD(v34) | HIDWORD(v29) & HIDWORD(v28);
  v36 = (x83_low4.hi + (v30 >> 31) + (v35 >> 31)) >> 32;
  x100 = LODWORD(x83_low4.hi) + (v30 >> 31) + (v35 >> 31);
  x103 = v33 - ((((v31 - 1) >> 32) & (unsigned int)~HIDWORD(v31)) >> 31);
  LODWORD(v33) = ((unsigned int)v33 >= (((v31 - 1) >> 32) & (unsigned int)~HIDWORD(v31)) >> 31)
               + ((v33 - ((((v31 - 1) >> 32) & (unsigned int)~HIDWORD(v31)) >> 31)) >> 32)
               + 1;
  v37 = v34 - (((unsigned int)v33 & HIDWORD(v33) | ~HIDWORD(v33)) >> 31) + 1;
  v84 = (x83_low4.hi
       + (v30 >> 31)
       + (v35 >> 31)
       - ((HIDWORD(v37) & HIDWORD(v34) | (unsigned int)~HIDWORD(v34)) >> 31)
       - 4294967295u) >> 32;
  HIDWORD(v9) = -((v84 & (unsigned int)~v36) >> 31 != 0);
  v38 = (unsigned __int64)-(__int64)((v84 & (unsigned int)~v36) >> 31) >> 32;
  LODWORD((*out1)[0]) = HIDWORD(v9) & v31 | (v31 - 1) & ~HIDWORD(v9);
  HIDWORD((*out1)[0]) = v38 & HIDWORD(v31) | ((v31 - 1) >> 32) & ~v38;
  LODWORD((*out1)[1]) = HIDWORD(v9) & x96 | x103 & ~HIDWORD(v9);
  HIDWORD((*out1)[1]) = v38 & HIDWORD(v33) | v33 & ~v38;
  LODWORD((*out1)[2]) = HIDWORD(v9) & v34
                      | (v34 - (((unsigned int)v33 & HIDWORD(v33) | ~HIDWORD(v33)) >> 31) + 1) & ~HIDWORD(v9);
  HIDWORD((*out1)[2]) = v38 & HIDWORD(v34) | HIDWORD(v37) & ~v38;
  LODWORD((*out1)[3]) = HIDWORD(v9) & x100
                      | (x100 - ((HIDWORD(v37) & HIDWORD(v34) | (unsigned int)~HIDWORD(v34)) >> 31) + 1) & ~HIDWORD(v9);
  HIDWORD((*out1)[3]) = v38 & v36 | v84 & ~v38;
}
