// crypto/internal/nistec/fiat.p384Add
void __gostk crypto_internal_nistec_fiat_p384Add(
        crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement *out1,
        crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement *arg1,
        crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement *arg2)
{
  int v3; // r10
  int v4; // r1
  __int64 v5; // r0
  int v6; // r6
  int v7; // r8
  int v8; // r12
  int v9; // r7
  int v10; // r5
  uint64 v11; // kr18_8
  unsigned int v12; // r4
  unsigned __int64 v13; // kr20_8
  uint64 v14; // kr28_8
  uint64 v15; // r6
  unsigned int v16; // r8
  unsigned __int64 v17; // kr38_8
  uint64 v18; // kr40_8
  uint64 v19; // kr48_8
  unsigned __int64 v20; // kr58_8
  unsigned int v21; // r9
  unsigned __int64 v22; // kr60_8
  int v23; // r12
  int v24; // [sp+Ch] [bp-ECh]
  int v25; // [sp+14h] [bp-E4h]
  int v26; // [sp+1Ch] [bp-DCh]
  int v27; // [sp+20h] [bp-D8h]
  int v28; // [sp+24h] [bp-D4h]
  unsigned int x5_low4; // [sp+2Ch] [bp-CCh]
  int v30; // [sp+90h] [bp-68h]
  int v31; // [sp+98h] [bp-60h]
  int v32; // [sp+A0h] [bp-58h]
  int v33; // [sp+A4h] [bp-54h]
  int v34; // [sp+A8h] [bp-50h]
  int v35; // [sp+ACh] [bp-4Ch]
  int v36; // [sp+B0h] [bp-48h]
  int v37; // [sp+B8h] [bp-40h]
  unsigned int v38; // [sp+BCh] [bp-3Ch]
  int v39; // [sp+BCh] [bp-3Ch]
  int v40; // [sp+C0h] [bp-38h]
  int v41; // [sp+E0h] [bp-18h]
  int v42; // [sp+E4h] [bp-14h]
  int v43; // [sp+F0h] [bp-8h]

  v4 = *(_DWORD *)(v3 + 8);
  HIDWORD(v5) = HIDWORD((*arg1)[0]);
  v6 = HIDWORD((*arg1)[1]);
  v31 = (*arg1)[1];
  v7 = HIDWORD((*arg2)[1]);
  v25 = (*arg2)[1];
  v8 = HIDWORD((*arg1)[2]);
  v9 = HIDWORD((*arg2)[2]);
  v33 = HIDWORD((*arg1)[3]);
  v30 = (*arg1)[3];
  v28 = HIDWORD((*arg2)[3]);
  v24 = (*arg2)[3];
  v32 = HIDWORD((*arg1)[4]);
  v27 = HIDWORD((*arg2)[4]);
  v10 = HIDWORD((*arg1)[5]);
  v26 = HIDWORD((*arg2)[5]);
  v42 = v8 & v9;
  v41 = v9 | v8;
  LODWORD(v5) = (*arg1)[0];
  v11 = (*arg2)[0] + v5;
  v12 = HIDWORD(v5) & HIDWORD((*arg2)[0]) | (HIDWORD((*arg2)[0]) | HIDWORD(v5)) & ~HIDWORD(v11);
  v13 = __PAIR64__(v6 + (unsigned int)__CFADD__(v25, v31) + v7, v25 + v31) + (v12 >> 31);
  v14 = (*arg2)[2] + (*arg1)[2];
  x5_low4 = v14 + ((v6 & v7 | (v7 | v6) & (unsigned int)~HIDWORD(v13)) >> 31);
  v15 = v14 + ((v6 & v7 | (v7 | v6) & (unsigned int)~HIDWORD(v13)) >> 31);
  v38 = HIDWORD(v15);
  v16 = v42 | v41 & ~HIDWORD(v15);
  v43 = ~HIDWORD(v15);
  HIDWORD(v15) = (__PAIR64__(v28 + (unsigned int)__CFADD__(v30, v24) + v33, v30 + v24) + (v16 >> 31)) >> 32;
  v17 = __PAIR64__(
          v27 + (unsigned int)__CFADD__((*arg1)[4], (*arg2)[4]) + v32,
          LODWORD((*arg1)[4]) + LODWORD((*arg2)[4]))
      + ((v33 & v28 | (v33 | v28) & (unsigned int)~HIDWORD(v15)) >> 31);
  v18 = (*arg1)[5] + (*arg2)[5];
  v19 = v18 + ((v32 & v27 | (v32 | v27) & (unsigned int)~HIDWORD(v17)) >> 31);
  v40 = __CFADD__((_DWORD)v11, 1) + HIDWORD(v11) - 1;
  v36 = ((unsigned int)v13 >= (v40 & (unsigned int)~HIDWORD(v11)) >> 31)
      + ((v13 - ((v40 & (unsigned int)~HIDWORD(v11)) >> 31)) >> 32)
      + 1;
  v21 = v38;
  v20 = __PAIR64__(v38, v15) - ((v36 & HIDWORD(v13) | (unsigned int)~HIDWORD(v13)) >> 31);
  v39 = (v20 + 2) >> 32;
  v22 = __PAIR64__(v28 + (unsigned int)__CFADD__(v30, v24) + v33, v30 + v24) + (v16 >> 31) - ((v39 & v21 | v43) >> 31);
  v37 = (v22 + 1) >> 32;
  v35 = (v17 - ((v37 & HIDWORD(v15) | (unsigned int)~HIDWORD(v15)) >> 31) + 1) >> 32;
  v34 = (v19 - ((v35 & HIDWORD(v17) | (unsigned int)~HIDWORD(v17)) >> 31) + 1) >> 32;
  v23 = -((v10 & v26 | (v10 | v26) & (unsigned int)~HIDWORD(v19)) >> 31 < (v34 & HIDWORD(v19)
                                                                         | (unsigned int)~HIDWORD(v19)) >> 31);
  LODWORD((*out1)[0]) = v23 & v11
                      | ((v10 & v26 | (v10 | v26) & (unsigned int)~HIDWORD(v19)) >> 31 >= (v34 & HIDWORD(v19)
                                                                                         | (unsigned int)~HIDWORD(v19)) >> 31
                       ? v11 + 1
                       : 0);
  HIDWORD((*out1)[0]) = v23 & HIDWORD(v11)
                      | ((v10 & v26 | (v10 | v26) & (unsigned int)~HIDWORD(v19)) >> 31 >= (v34 & HIDWORD(v19)
                                                                                         | (unsigned int)~HIDWORD(v19)) >> 31
                       ? v40
                       : 0);
  LODWORD((*out1)[1]) = ((v10 & v26 | (v10 | v26) & (unsigned int)~HIDWORD(v19)) >> 31 >= (v34 & HIDWORD(v19)
                                                                                         | (unsigned int)~HIDWORD(v19)) >> 31
                       ? v13 - ((v40 & (unsigned int)~HIDWORD(v11)) >> 31)
                       : 0)
                      | v23 & (v25 + v31 + (v12 >> 31));
  HIDWORD((*out1)[1]) = v23 & HIDWORD(v13)
                      | ((v10 & v26 | (v10 | v26) & (unsigned int)~HIDWORD(v19)) >> 31 >= (v34 & HIDWORD(v19)
                                                                                         | (unsigned int)~HIDWORD(v19)) >> 31
                       ? v36
                       : 0);
  LODWORD((*out1)[2]) = ((v10 & v26 | (v10 | v26) & (unsigned int)~HIDWORD(v19)) >> 31 >= (v34 & HIDWORD(v19)
                                                                                         | (unsigned int)~HIDWORD(v19)) >> 31
                       ? v20 + 2
                       : 0)
                      | v23 & x5_low4;
  HIDWORD((*out1)[2]) = v23 & v21 | v39 & ~v23;
  LODWORD((*out1)[3]) = v23 & (v30 + v24 + (v16 >> 31)) | (v22 + 1) & ~v23;
  HIDWORD((*out1)[3]) = v23 & HIDWORD(v15)
                      | ((v10 & v26 | (v10 | v26) & (unsigned int)~HIDWORD(v19)) >> 31 >= (v34 & HIDWORD(v19)
                                                                                         | (unsigned int)~HIDWORD(v19)) >> 31
                       ? v37
                       : 0);
  LODWORD((*out1)[4]) = v23 & v17 | (v17 - ((v37 & HIDWORD(v15) | (unsigned int)~HIDWORD(v15)) >> 31) + 1) & ~v23;
  HIDWORD((*out1)[4]) = v23 & HIDWORD(v17) | v35 & ~v23;
  LODWORD((*out1)[5]) = v23 & (v18 + ((v32 & v27 | (v32 | v27) & (unsigned int)~HIDWORD(v17)) >> 31))
                      | (v19 - ((v35 & HIDWORD(v17) | (unsigned int)~HIDWORD(v17)) >> 31) + 1) & ~v23;
  HIDWORD((*out1)[5]) = v23 & HIDWORD(v19) | v34 & ~v23;
}
