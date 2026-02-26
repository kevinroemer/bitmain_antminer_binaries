// crypto/internal/nistec/fiat.p224Add
void __gostk crypto_internal_nistec_fiat_p224Add(
        crypto_internal_nistec_fiat_p224MontgomeryDomainFieldElement *out1,
        crypto_internal_nistec_fiat_p224MontgomeryDomainFieldElement *arg1,
        crypto_internal_nistec_fiat_p224MontgomeryDomainFieldElement *arg2)
{
  int v3; // r10
  int v4; // r1
  int v5; // r1
  int v6; // r4
  unsigned int v7; // r6
  unsigned int v8; // r8
  __int64 v9; // r8
  unsigned int v10; // r0
  uint64 v11; // kr10_8
  unsigned __int64 v12; // kr18_8
  uint64 v13; // r6
  uint64 v14; // kr20_8
  unsigned __int64 v15; // kr28_8
  unsigned __int64 v16; // kr30_8
  unsigned int v17; // [sp+Ch] [bp-6Ch]
  unsigned int v18; // [sp+48h] [bp-30h]
  int v19; // [sp+4Ch] [bp-2Ch]
  int v20; // [sp+50h] [bp-28h]
  int v21; // [sp+54h] [bp-24h]
  int v22; // [sp+68h] [bp-10h]
  int v23; // [sp+6Ch] [bp-Ch]

  v4 = *(_DWORD *)(v3 + 8);
  v5 = HIDWORD((*arg1)[0]);
  v6 = HIDWORD((*arg2)[0]);
  v7 = HIDWORD((*arg1)[1]);
  v18 = (*arg1)[1];
  v8 = HIDWORD((*arg2)[1]);
  v17 = (*arg2)[1];
  HIDWORD(v9) = HIDWORD((*arg1)[3]);
  v10 = HIDWORD((*arg2)[3]);
  v23 = v8 & v7;
  v22 = v8 | v7;
  v11 = (*arg2)[0] + (*arg1)[0];
  v12 = __PAIR64__(v8, v17) + __PAIR64__(v7, v18) + ((v6 & v5 | (v6 | v5) & (unsigned int)~HIDWORD(v11)) >> 31);
  v13 = (*arg2)[2];
  v14 = (*arg1)[2] + v13 + ((v23 | v22 & (unsigned int)~HIDWORD(v12)) >> 31);
  LODWORD(v9) = (*arg2)[3];
  v15 = __PAIR64__(v10, (*arg1)[3])
      + v9
      + ((HIDWORD((*arg1)[2]) & HIDWORD(v13) | (HIDWORD(v13) | HIDWORD((*arg1)[2])) & (unsigned int)~HIDWORD(v14)) >> 31);
  v16 = v12 - ((((v11 - 1) >> 32) & (unsigned int)~HIDWORD(v11)) >> 31);
  v21 = ((unsigned int)v12 >= (((v11 - 1) >> 32) & (unsigned int)~HIDWORD(v11)) >> 31) + HIDWORD(v16) + 1;
  v20 = (v14 - ((v21 & HIDWORD(v12) | (unsigned int)~HIDWORD(v12)) >> 31) + 1) >> 32;
  v19 = (v15 - ((v20 & HIDWORD(v14) | (unsigned int)~HIDWORD(v14)) >> 31) - 4294967295u) >> 32;
  LODWORD(v9) = -((HIDWORD(v9) & v10 | (v10 | HIDWORD(v9)) & ~HIDWORD(v15)) >> 31 < (v19 & (unsigned int)~HIDWORD(v15)) >> 31);
  LODWORD((*out1)[0]) = v9 & v11
                      | ((HIDWORD(v9) & v10 | (v10 | HIDWORD(v9)) & ~HIDWORD(v15)) >> 31 >= (v19
                                                                                           & (unsigned int)~HIDWORD(v15)) >> 31
                       ? v11 - 1
                       : 0);
  HIDWORD((*out1)[0]) = v9 & HIDWORD(v11)
                      | ((HIDWORD(v9) & v10 | (v10 | HIDWORD(v9)) & ~HIDWORD(v15)) >> 31 >= (v19
                                                                                           & (unsigned int)~HIDWORD(v15)) >> 31
                       ? (v11 - 1) >> 32
                       : 0);
  LODWORD((*out1)[1]) = ((HIDWORD(v9) & v10 | (v10 | HIDWORD(v9)) & ~HIDWORD(v15)) >> 31 >= (v19
                                                                                           & (unsigned int)~HIDWORD(v15)) >> 31
                       ? v16
                       : 0)
                      | v9 & (v17 + v18 + ((v6 & v5 | (v6 | v5) & (unsigned int)~HIDWORD(v11)) >> 31));
  HIDWORD((*out1)[1]) = v9 & HIDWORD(v12)
                      | ((HIDWORD(v9) & v10 | (v10 | HIDWORD(v9)) & ~HIDWORD(v15)) >> 31 >= (v19
                                                                                           & (unsigned int)~HIDWORD(v15)) >> 31
                       ? v21
                       : 0);
  LODWORD((*out1)[2]) = v9 & v14
                      | ((HIDWORD(v9) & v10 | (v10 | HIDWORD(v9)) & ~HIDWORD(v15)) >> 31 >= (v19
                                                                                           & (unsigned int)~HIDWORD(v15)) >> 31
                       ? v14 - ((v21 & HIDWORD(v12) | (unsigned int)~HIDWORD(v12)) >> 31) + 1
                       : 0);
  HIDWORD((*out1)[2]) = v9 & HIDWORD(v14)
                      | ((HIDWORD(v9) & v10 | (v10 | HIDWORD(v9)) & ~HIDWORD(v15)) >> 31 >= (v19
                                                                                           & (unsigned int)~HIDWORD(v15)) >> 31
                       ? v20
                       : 0);
  LODWORD((*out1)[3]) = v9 & v15
                      | ((HIDWORD(v9) & v10 | (v10 | HIDWORD(v9)) & ~HIDWORD(v15)) >> 31 >= (v19
                                                                                           & (unsigned int)~HIDWORD(v15)) >> 31
                       ? v15 - ((v20 & HIDWORD(v14) | (unsigned int)~HIDWORD(v14)) >> 31) + 1
                       : 0);
  HIDWORD((*out1)[3]) = v9 & HIDWORD(v15) | v19 & ~(_DWORD)v9;
}
