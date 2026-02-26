// crypto/internal/nistec/fiat.p521Sub
void __gostk crypto_internal_nistec_fiat_p521Sub(
        crypto_internal_nistec_fiat_p521MontgomeryDomainFieldElement *out1,
        crypto_internal_nistec_fiat_p521MontgomeryDomainFieldElement *arg1,
        crypto_internal_nistec_fiat_p521MontgomeryDomainFieldElement *arg2)
{
  int v3; // r10
  int v4; // r1
  int v5; // r6
  int v6; // r8
  int v7; // r12
  int v8; // r7
  uint64 v9; // kr08_8
  uint64 v10; // kr10_8
  uint64 v11; // r6
  uint64 v12; // kr20_8
  uint64 v13; // kr28_8
  uint64 v14; // kr30_8
  uint64 v15; // kr38_8
  uint64 v16; // kr40_8
  unsigned int v17; // r9
  bool v18; // cf
  int v19; // r9
  int v20; // r12
  int v21; // r1
  unsigned int v22; // r1
  int v23; // r1
  int v24; // r1
  int v25; // r1
  int v26; // r1
  int v27; // r1
  unsigned int v28; // t2
  unsigned __int64 v29; // kr50_8
  int v30; // r0
  unsigned __int64 v31; // kr58_8
  unsigned int x5_low4; // [sp+4Ch] [bp-B0h]
  unsigned int x17_low4_0; // [sp+54h] [bp-A8h]
  unsigned int v34; // [sp+9Ch] [bp-60h]
  int v35; // [sp+E4h] [bp-18h]
  int v36; // [sp+E8h] [bp-14h]
  int v37; // [sp+ECh] [bp-10h]
  int v38; // [sp+F0h] [bp-Ch]

  v4 = *(_DWORD *)(v3 + 8);
  v5 = HIDWORD((*arg1)[1]);
  v6 = HIDWORD((*arg2)[1]);
  v7 = HIDWORD((*arg1)[2]);
  v8 = HIDWORD((*arg2)[2]);
  v38 = v6 & ~v5;
  v37 = v6 ^ v5;
  v36 = v8 & ~v7;
  v35 = v8 ^ v7;
  v9 = (*arg1)[0] - (*arg2)[0];
  v10 = (*arg1)[1]
      - (*arg2)[1]
      - ((HIDWORD((*arg2)[0]) & ~HIDWORD((*arg1)[0])
        | HIDWORD(v9) & (unsigned int)~(HIDWORD((*arg2)[0]) ^ HIDWORD((*arg1)[0]))) >> 31);
  v11 = (*arg1)[2] - (*arg2)[2];
  x5_low4 = v11 - ((v38 | HIDWORD(v10) & (unsigned int)~v37) >> 31);
  LODWORD(v11) = (v11 - ((v38 | HIDWORD(v10) & (unsigned int)~v37) >> 31)) >> 32;
  v12 = (*arg1)[3] - (*arg2)[3] - ((v36 | (unsigned int)v11 & ~v35) >> 31);
  v13 = (*arg1)[4]
      - (*arg2)[4]
      - ((HIDWORD(v12) & ~(HIDWORD((*arg2)[3]) ^ HIDWORD((*arg1)[3]))
        | HIDWORD((*arg2)[3]) & (unsigned int)~HIDWORD((*arg1)[3])) >> 31);
  v14 = (*arg1)[5]
      - (*arg2)[5]
      - ((HIDWORD(v13) & ~(HIDWORD((*arg2)[4]) ^ HIDWORD((*arg1)[4]))
        | HIDWORD((*arg2)[4]) & (unsigned int)~HIDWORD((*arg1)[4])) >> 31);
  v15 = (*arg1)[6]
      - (*arg2)[6]
      - ((HIDWORD(v14) & ~(HIDWORD((*arg2)[5]) ^ HIDWORD((*arg1)[5]))
        | HIDWORD((*arg2)[5]) & (unsigned int)~HIDWORD((*arg1)[5])) >> 31);
  v16 = (*arg1)[7]
      - (*arg2)[7]
      - ((HIDWORD(v15) & ~(HIDWORD((*arg1)[6]) ^ HIDWORD((*arg2)[6]))
        | HIDWORD((*arg2)[6]) & (unsigned int)~HIDWORD((*arg1)[6])) >> 31);
  v34 = ((*arg1)[8]
       - (*arg2)[8]
       - ((HIDWORD(v16) & ~(HIDWORD((*arg1)[7]) ^ HIDWORD((*arg2)[7]))
         | HIDWORD((*arg2)[7]) & (unsigned int)~HIDWORD((*arg1)[7])) >> 31)) >> 32;
  x17_low4_0 = LODWORD((*arg1)[8])
             - LODWORD((*arg2)[8])
             - ((HIDWORD(v16) & ~(HIDWORD((*arg1)[7]) ^ HIDWORD((*arg2)[7]))
               | HIDWORD((*arg2)[7]) & (unsigned int)~HIDWORD((*arg1)[7])) >> 31);
  v17 = (v34 & ~(HIDWORD((*arg1)[8]) ^ HIDWORD((*arg2)[8])) | HIDWORD((*arg2)[8]) & ~HIDWORD((*arg1)[8])) >> 31;
  v18 = v17 == 0;
  v19 = -v17;
  v20 = -!v18;
  LODWORD((*out1)[0]) = v19 + v9;
  v21 = HIDWORD(v9) + __CFADD__(v19, (_DWORD)v9) - !v18;
  HIDWORD((*out1)[0]) = v21;
  v22 = v20 & HIDWORD(v9) | (v20 | HIDWORD(v9)) & ~v21;
  LODWORD((*out1)[1]) = v19 + v10 + (v22 >> 31);
  v23 = __CFADD__(v19 + v10, v22 >> 31) + HIDWORD(v10) + __CFADD__(v19, (_DWORD)v10) - !v18;
  HIDWORD((*out1)[1]) = v23;
  LODWORD((*out1)[2]) = v19 + x5_low4 + ((v20 & HIDWORD(v10) | (v20 | HIDWORD(v10)) & (unsigned int)~v23) >> 31);
  v24 = __CFADD__(v19 + x5_low4, (v20 & HIDWORD(v10) | (v20 | HIDWORD(v10)) & (unsigned int)~v23) >> 31)
      + ((__PAIR64__(v20, v19) + __PAIR64__(v11, x5_low4)) >> 32);
  HIDWORD((*out1)[2]) = v24;
  LODWORD((*out1)[3]) = v19 + v12 + ((v20 & (unsigned int)v11 | (v20 | (unsigned int)v11) & ~v24) >> 31);
  v25 = __CFADD__(v19 + v12, (v20 & (unsigned int)v11 | (v20 | (unsigned int)v11) & ~v24) >> 31)
      + HIDWORD(v12)
      + __CFADD__(v19, (_DWORD)v12)
      - !v18;
  HIDWORD((*out1)[3]) = v25;
  LODWORD((*out1)[4]) = v19 + v13 + ((v20 & HIDWORD(v12) | (v20 | HIDWORD(v12)) & (unsigned int)~v25) >> 31);
  v26 = __CFADD__(v19 + v13, (v20 & HIDWORD(v12) | (v20 | HIDWORD(v12)) & (unsigned int)~v25) >> 31)
      + HIDWORD(v13)
      + __CFADD__(v19, (_DWORD)v13)
      - !v18;
  HIDWORD((*out1)[4]) = v26;
  LODWORD((*out1)[5]) = v19 + v14 + ((v20 & HIDWORD(v13) | (v20 | HIDWORD(v13)) & (unsigned int)~v26) >> 31);
  v27 = __CFADD__(v19 + v14, (v20 & HIDWORD(v13) | (v20 | HIDWORD(v13)) & (unsigned int)~v26) >> 31)
      + HIDWORD(v14)
      + __CFADD__(v19, (_DWORD)v14)
      - !v18;
  HIDWORD((*out1)[5]) = v27;
  v28 = (v20 & HIDWORD(v14) | (v20 | HIDWORD(v14)) & (unsigned int)~v27) >> 31;
  LODWORD((*out1)[6]) = v19 + v15 + v28;
  v29 = __PAIR64__(HIDWORD(v15) + __CFADD__(v19, (_DWORD)v15) - (unsigned int)!v18, v19 + (int)v15) + v28;
  HIDWORD((*out1)[6]) = HIDWORD(v29);
  LODWORD((*out1)[7]) = v19 + v16 + ((v20 & HIDWORD(v15) | (v20 | HIDWORD(v15)) & (unsigned int)~HIDWORD(v29)) >> 31);
  v30 = __CFADD__(v19 + v16, (v20 & HIDWORD(v15) | (v20 | HIDWORD(v15)) & (unsigned int)~HIDWORD(v29)) >> 31)
      + HIDWORD(v16)
      + __CFADD__(v19, (_DWORD)v16)
      - !v18;
  HIDWORD((*out1)[7]) = v30;
  v31 = __PAIR64__(v34, v19 & 0x1FF) + x17_low4_0;
  LODWORD((*out1)[8]) = v31 + ((v20 & HIDWORD(v16) | (v20 | HIDWORD(v16)) & (unsigned int)~v30) >> 31);
  HIDWORD((*out1)[8]) = __CFADD__((_DWORD)v31, (v20 & HIDWORD(v16) | (v20 | HIDWORD(v16)) & (unsigned int)~v30) >> 31)
                      + HIDWORD(v31);
}
