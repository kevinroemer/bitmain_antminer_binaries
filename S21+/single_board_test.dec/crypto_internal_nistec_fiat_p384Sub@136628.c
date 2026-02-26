// crypto/internal/nistec/fiat.p384Sub
void __gostk crypto_internal_nistec_fiat_p384Sub(
        crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement *out1,
        crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement *arg1,
        crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement *arg2)
{
  int v3; // r10
  int v4; // r1
  int v5; // r1
  int v6; // r4
  unsigned int v7; // r6
  int v8; // r8
  int v9; // r12
  int v10; // r7
  uint64 v11; // r0
  unsigned int v12; // r4
  uint64 v13; // kr10_8
  uint64 v14; // r6
  unsigned __int64 v15; // kr18_8
  uint64 v16; // kr20_8
  uint64 v17; // kr28_8
  unsigned int v18; // r9
  bool v19; // cf
  int v20; // r9
  int v21; // r12
  unsigned int v22; // kr04_4
  int v23; // r2
  unsigned int v24; // [sp+10h] [bp-88h]
  unsigned int v25; // [sp+28h] [bp-70h]
  unsigned int x7_low4; // [sp+30h] [bp-68h]
  unsigned int x5_low4; // [sp+34h] [bp-64h]
  unsigned int v28; // [sp+44h] [bp-54h]
  unsigned int v29; // [sp+58h] [bp-40h]
  int v30; // [sp+64h] [bp-34h]
  int v31; // [sp+80h] [bp-18h]
  int v32; // [sp+84h] [bp-14h]
  int v33; // [sp+8Ch] [bp-Ch]
  int v34; // [sp+90h] [bp-8h]
  int v35; // [sp+94h] [bp-4h]

  v4 = *(_DWORD *)(v3 + 8);
  v5 = HIDWORD((*arg1)[0]);
  v6 = HIDWORD((*arg2)[0]);
  v7 = HIDWORD((*arg1)[1]);
  v8 = HIDWORD((*arg2)[1]);
  v9 = HIDWORD((*arg1)[2]);
  v10 = HIDWORD((*arg2)[2]);
  v29 = HIDWORD((*arg1)[3]);
  v28 = (*arg1)[3];
  v25 = HIDWORD((*arg2)[3]);
  v24 = (*arg2)[3];
  v35 = v6 & ~v5;
  v34 = v6 ^ v5;
  v33 = v8 & ~v7;
  v32 = v10 & ~v9;
  v31 = v10 ^ v9;
  v11 = (*arg1)[0] - (*arg2)[0];
  v30 = HIDWORD(v11);
  v12 = ((*arg1)[1] - (*arg2)[1] - ((HIDWORD(v11) & ~v34 | (unsigned int)v35) >> 31)) >> 32;
  HIDWORD(v11) = LODWORD((*arg1)[1]) - LODWORD((*arg2)[1]) - ((HIDWORD(v11) & ~v34 | (unsigned int)v35) >> 31);
  v13 = (*arg1)[2] - (*arg2)[2];
  x5_low4 = v13 - ((v33 | v12 & ~(v8 ^ v7)) >> 31);
  v14 = v13 - ((v33 | v12 & ~(v8 ^ v7)) >> 31);
  x7_low4 = v28 - v24 - ((HIDWORD(v14) & ~v31 | (unsigned int)v32) >> 31);
  v15 = __PAIR64__(v29, v28) - __PAIR64__(v25, v24) - ((HIDWORD(v14) & ~v31 | (unsigned int)v32) >> 31);
  v16 = (*arg1)[4] - (*arg2)[4] - ((HIDWORD(v15) & ~(v25 ^ v29) | v25 & ~v29) >> 31);
  v17 = (*arg1)[5]
      - (*arg2)[5]
      - ((HIDWORD(v16) & ~(HIDWORD((*arg1)[4]) ^ HIDWORD((*arg2)[4]))
        | HIDWORD((*arg2)[4]) & (unsigned int)~HIDWORD((*arg1)[4])) >> 31);
  v18 = (HIDWORD(v17) & ~(HIDWORD((*arg1)[5]) ^ HIDWORD((*arg2)[5]))
       | HIDWORD((*arg2)[5]) & (unsigned int)~HIDWORD((*arg1)[5])) >> 31;
  v19 = v18 == 0;
  v20 = -v18;
  v21 = -!v19;
  v22 = (*arg1)[0] - (*arg2)[0];
  LODWORD((*out1)[0]) = v20 + v11;
  v23 = __CFADD__(v20, (_DWORD)v11) + v30;
  HIDWORD((*out1)[0]) = v23;
  LODWORD(v11) = v30 & ~v23;
  LODWORD((*out1)[1]) = HIDWORD(v11) + ((unsigned int)v11 >> 31);
  LODWORD(v11) = __CFADD__(HIDWORD(v11), (unsigned int)v11 >> 31)
               + ((__PAIR64__(v21, v20) + __PAIR64__(v12, v22)) >> 32);
  HIDWORD((*out1)[1]) = v11;
  LODWORD((*out1)[2]) = (v20 & 0xFFFFFFFE) + x5_low4 + ((v21 & v12 | (v21 | v12) & ~(_DWORD)v11) >> 31);
  LODWORD(v11) = __CFADD__((v20 & 0xFFFFFFFE) + x5_low4, (v21 & v12 | (v21 | v12) & ~(_DWORD)v11) >> 31)
               + ((__PAIR64__(v21, v20 & 0xFFFFFFFE) + __PAIR64__(HIDWORD(v14), x5_low4)) >> 32);
  HIDWORD((*out1)[2]) = v11;
  LODWORD((*out1)[3]) = v20 + x7_low4 + ((v21 & HIDWORD(v14) | (v21 | HIDWORD(v14)) & (unsigned int)~(_DWORD)v11) >> 31);
  LODWORD(v11) = __CFADD__(
                   v20 + x7_low4,
                   (v21 & HIDWORD(v14) | (v21 | HIDWORD(v14)) & (unsigned int)~(_DWORD)v11) >> 31)
               + ((__PAIR64__(v21, v20) + v15) >> 32);
  HIDWORD((*out1)[3]) = v11;
  LODWORD((*out1)[4]) = v20 + v16 + ((v21 & HIDWORD(v15) | (v21 | HIDWORD(v15)) & (unsigned int)~(_DWORD)v11) >> 31);
  LODWORD(v11) = __CFADD__(v20 + v16, (v21 & HIDWORD(v15) | (v21 | HIDWORD(v15)) & (unsigned int)~(_DWORD)v11) >> 31)
               + HIDWORD(v16)
               + __CFADD__(v20, (_DWORD)v16)
               - !v19;
  HIDWORD((*out1)[4]) = v11;
  LODWORD((*out1)[5]) = v20 + v17 + ((v21 & HIDWORD(v16) | (v21 | HIDWORD(v16)) & (unsigned int)~(_DWORD)v11) >> 31);
  HIDWORD((*out1)[5]) = __CFADD__(
                          v20 + v17,
                          (v21 & HIDWORD(v16) | (v21 | HIDWORD(v16)) & (unsigned int)~(_DWORD)v11) >> 31)
                      + HIDWORD(v17)
                      + __CFADD__(v20, (_DWORD)v17)
                      - !v19;
}
