// crypto/internal/nistec/fiat.p256Add
void __gostk crypto_internal_nistec_fiat_p256Add(
        crypto_internal_nistec_fiat_p256MontgomeryDomainFieldElement *out1,
        crypto_internal_nistec_fiat_p256MontgomeryDomainFieldElement *arg1,
        crypto_internal_nistec_fiat_p256MontgomeryDomainFieldElement *arg2)
{
  int v3; // r10
  int v4; // r1
  int v5; // r6
  int v6; // r8
  unsigned int v7; // r12
  __int64 v8; // r6
  int v9; // r0
  uint64 v10; // kr08_8
  uint64 v11; // kr10_8
  unsigned __int64 v12; // kr18_8
  uint64 v13; // r8
  uint64 v14; // kr20_8
  uint64 v15; // kr28_8
  unsigned __int64 v16; // kr30_8
  uint64 v17; // kr38_8
  int v18; // [sp+48h] [bp-34h]
  int v19; // [sp+4Ch] [bp-30h]
  int v20; // [sp+6Ch] [bp-10h]
  int v21; // [sp+70h] [bp-Ch]

  v4 = *(_DWORD *)(v3 + 8);
  v5 = HIDWORD((*arg1)[1]);
  v6 = HIDWORD((*arg2)[1]);
  v7 = HIDWORD((*arg1)[2]);
  HIDWORD(v8) = HIDWORD((*arg2)[2]);
  v9 = HIDWORD((*arg2)[3]);
  v21 = v5 & v6;
  v20 = v5 | v6;
  v10 = (*arg2)[0] + (*arg1)[0];
  v11 = (*arg2)[1]
      + (*arg1)[1]
      + ((HIDWORD((*arg2)[0]) & HIDWORD((*arg1)[0])
        | (HIDWORD((*arg2)[0]) | HIDWORD((*arg1)[0])) & (unsigned int)~HIDWORD(v10)) >> 31);
  LODWORD(v8) = (*arg1)[2];
  v12 = v8 + __PAIR64__(v7, (*arg2)[2]) + ((v21 | v20 & (unsigned int)~HIDWORD(v11)) >> 31);
  v13 = (*arg1)[3];
  v14 = v13 + (*arg2)[3];
  v15 = v14 + ((v7 & HIDWORD(v8) | (v7 | HIDWORD(v8)) & ~HIDWORD(v12)) >> 31);
  v16 = v11 - ((((v10 + 1) >> 32) & HIDWORD(v10) | (unsigned int)~HIDWORD(v10)) >> 31) - 4294967295u;
  v19 = v12 - ((HIDWORD(v16) & (unsigned int)~HIDWORD(v11)) >> 31);
  v17 = v15 - ((v19 & (unsigned int)~HIDWORD(v12)) >> 31);
  v18 = (v17 + 4294967295u) >> 32;
  LODWORD(v13) = -((v9 & HIDWORD(v13) | (v9 | HIDWORD(v13)) & (unsigned int)~HIDWORD(v15)) >> 31 < (v18 & HIDWORD(v15)
                                                                                                  | (unsigned int)~HIDWORD(v15)) >> 31);
  LODWORD((*out1)[0]) = v13 & v10 | (v10 + 1) & ~(_DWORD)v13;
  HIDWORD((*out1)[0]) = v13 & HIDWORD(v10)
                      | ((v9 & HIDWORD(v13) | (v9 | HIDWORD(v13)) & (unsigned int)~HIDWORD(v15)) >> 31 >= (v18 & HIDWORD(v15) | (unsigned int)~HIDWORD(v15)) >> 31
                       ? (v10 + 1) >> 32
                       : 0);
  LODWORD((*out1)[1]) = (v11 - ((((v10 + 1) >> 32) & HIDWORD(v10) | (unsigned int)~HIDWORD(v10)) >> 31) + 1)
                      & ~(_DWORD)v13
                      | v13 & v11;
  HIDWORD((*out1)[1]) = v13 & HIDWORD(v11) | HIDWORD(v16) & ~(_DWORD)v13;
  LODWORD((*out1)[2]) = v19 & ~(_DWORD)v13 | v13 & v12;
  HIDWORD((*out1)[2]) = v13 & HIDWORD(v12) | v19 & ~(_DWORD)v13;
  LODWORD((*out1)[3]) = (v17 - 1) & ~(_DWORD)v13
                      | v13 & (v14 + ((v7 & HIDWORD(v8) | (v7 | HIDWORD(v8)) & ~HIDWORD(v12)) >> 31));
  HIDWORD((*out1)[3]) = v13 & HIDWORD(v15) | v18 & ~(_DWORD)v13;
}
