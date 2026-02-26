// crypto/internal/nistec/fiat.p256Sub
void __gostk crypto_internal_nistec_fiat_p256Sub(
        crypto_internal_nistec_fiat_p256MontgomeryDomainFieldElement *out1,
        crypto_internal_nistec_fiat_p256MontgomeryDomainFieldElement *arg1,
        crypto_internal_nistec_fiat_p256MontgomeryDomainFieldElement *arg2)
{
  int v3; // r10
  int v4; // r1
  uint64 v5; // r8
  uint64 v6; // kr00_8
  unsigned int v7; // r2
  unsigned int v8; // r4
  uint64 v9; // kr10_8
  uint64 v10; // kr18_8
  unsigned int v11; // r3
  bool v12; // cf
  int v13; // r3
  int v14; // r1
  unsigned int v15; // r0
  unsigned __int64 v16; // kr20_8
  int v17; // r0
  int v18; // r0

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
     - ((v8 & ~(HIDWORD((*arg2)[1]) ^ HIDWORD((*arg1)[1])) | HIDWORD((*arg2)[1]) & ~HIDWORD((*arg1)[1])) >> 31);
  v10 = v5
      - (*arg2)[3]
      - ((HIDWORD(v9) & ~(HIDWORD((*arg2)[2]) ^ HIDWORD((*arg1)[2]))
        | HIDWORD((*arg2)[2]) & (unsigned int)~HIDWORD((*arg1)[2])) >> 31);
  v11 = (HIDWORD(v10) & ~(HIDWORD((*arg2)[3]) ^ HIDWORD(v5)) | HIDWORD((*arg2)[3]) & (unsigned int)~HIDWORD(v5)) >> 31;
  v12 = v11 == 0;
  v13 = -v11;
  LODWORD((*out1)[0]) = v13 + v6;
  v14 = HIDWORD(v6) + __CFADD__(v13, (_DWORD)v6) - !v12;
  HIDWORD((*out1)[0]) = v14;
  v15 = (!v12 ? HIDWORD(v6) : 0) | (!v12 ? -1 : HIDWORD(v6)) & ~v14;
  v16 = __PAIR64__(v8, v13) + v7;
  LODWORD((*out1)[1]) = v16 + (v15 >> 31);
  v17 = __CFADD__((_DWORD)v16, v15 >> 31) + HIDWORD(v16);
  HIDWORD((*out1)[1]) = v17;
  LODWORD((*out1)[2]) = v9 + ((v8 & ~v17) >> 31);
  v18 = __CFADD__((_DWORD)v9, (v8 & ~v17) >> 31) + HIDWORD(v9);
  HIDWORD((*out1)[2]) = v18;
  LODWORD((*out1)[3]) = (v13 & 1) + v10 + ((HIDWORD(v9) & (unsigned int)~v18) >> 31);
  HIDWORD((*out1)[3]) = __CFADD__((v13 & 1) + v10, (HIDWORD(v9) & (unsigned int)~v18) >> 31)
                      + HIDWORD(v10)
                      + __CFADD__(v13 & 1, (_DWORD)v10)
                      - !v12;
}
