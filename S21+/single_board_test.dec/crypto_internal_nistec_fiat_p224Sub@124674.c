// crypto/internal/nistec/fiat.p224Sub
void __gostk crypto_internal_nistec_fiat_p224Sub(
        crypto_internal_nistec_fiat_p224MontgomeryDomainFieldElement *out1,
        crypto_internal_nistec_fiat_p224MontgomeryDomainFieldElement *arg1,
        crypto_internal_nistec_fiat_p224MontgomeryDomainFieldElement *arg2)
{
  int v3; // r10
  int v4; // r1
  uint64 v5; // r8
  uint64 v6; // kr00_8
  unsigned int v7; // r1
  int v8; // r4
  uint64 v9; // kr10_8
  unsigned int v10; // r3
  bool v11; // cf
  int v12; // r3
  int v13; // r7
  int v14; // r1
  unsigned int v15; // r0
  int v16; // r0
  unsigned __int64 v17; // kr20_8
  unsigned int x7_low4; // [sp+10h] [bp-34h]
  unsigned int v19; // [sp+20h] [bp-24h]

  v4 = *(_DWORD *)(v3 + 8);
  v5 = (*arg1)[3];
  v6 = (*arg1)[0] - (*arg2)[0];
  v8 = ((*arg1)[1]
      - (*arg2)[1]
      - ((HIDWORD((*arg2)[0]) & ~HIDWORD((*arg1)[0])
        | HIDWORD(v6) & (unsigned int)~(HIDWORD((*arg2)[0]) ^ HIDWORD((*arg1)[0]))) >> 31)) >> 32;
  v7 = LODWORD((*arg1)[1])
     - LODWORD((*arg2)[1])
     - ((HIDWORD((*arg2)[0]) & ~HIDWORD((*arg1)[0])
       | HIDWORD(v6) & (unsigned int)~(HIDWORD((*arg2)[0]) ^ HIDWORD((*arg1)[0]))) >> 31);
  v9 = (*arg1)[2]
     - (*arg2)[2]
     - ((v8 & ~(HIDWORD((*arg2)[1]) ^ HIDWORD((*arg1)[1])) | HIDWORD((*arg2)[1]) & (unsigned int)~HIDWORD((*arg1)[1])) >> 31);
  v19 = (v5
       - (*arg2)[3]
       - ((HIDWORD(v9) & ~(HIDWORD((*arg2)[2]) ^ HIDWORD((*arg1)[2]))
         | HIDWORD((*arg2)[2]) & (unsigned int)~HIDWORD((*arg1)[2])) >> 31)) >> 32;
  x7_low4 = v5
          - LODWORD((*arg2)[3])
          - ((HIDWORD(v9) & ~(HIDWORD((*arg2)[2]) ^ HIDWORD((*arg1)[2]))
            | HIDWORD((*arg2)[2]) & (unsigned int)~HIDWORD((*arg1)[2])) >> 31);
  v10 = (v19 & ~(HIDWORD((*arg2)[3]) ^ HIDWORD(v5)) | HIDWORD((*arg2)[3]) & ~HIDWORD(v5)) >> 31;
  v11 = v10 == 0;
  v12 = -v10;
  LODWORD(v5) = -!v11;
  LODWORD((*out1)[0]) = (v12 & 1) + v6;
  v13 = __CFADD__(v12 & 1, (_DWORD)v6) + HIDWORD(v6);
  HIDWORD((*out1)[0]) = v13;
  LODWORD((*out1)[1]) = v7 + ((HIDWORD(v6) & (unsigned int)~v13) >> 31);
  v14 = __CFADD__(v7, (HIDWORD(v6) & (unsigned int)~v13) >> 31) + v8 + __CFADD__(v12 & 1, (_DWORD)v6) - !v11;
  HIDWORD((*out1)[1]) = v14;
  v15 = v5 & v8 | (v5 | v8) & ~v14;
  LODWORD((*out1)[2]) = v12 + v9 + (v15 >> 31);
  v16 = __CFADD__(v12 + v9, v15 >> 31) + ((__PAIR64__(v5, v12) + v9) >> 32);
  HIDWORD((*out1)[2]) = v16;
  v17 = __PAIR64__(v19, v12) + x7_low4;
  LODWORD((*out1)[3]) = v17 + (((unsigned int)v5 & HIDWORD(v9) | ((unsigned int)v5 | HIDWORD(v9)) & ~v16) >> 31);
  HIDWORD((*out1)[3]) = __CFADD__(
                          (_DWORD)v17,
                          ((unsigned int)v5 & HIDWORD(v9) | ((unsigned int)v5 | HIDWORD(v9)) & ~v16) >> 31)
                      + HIDWORD(v17);
}
