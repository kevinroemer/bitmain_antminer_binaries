// crypto/internal/nistec/fiat.p521Add
void __gostk crypto_internal_nistec_fiat_p521Add(
        crypto_internal_nistec_fiat_p521MontgomeryDomainFieldElement *out1,
        crypto_internal_nistec_fiat_p521MontgomeryDomainFieldElement *arg1,
        crypto_internal_nistec_fiat_p521MontgomeryDomainFieldElement *arg2)
{
  int v3; // r10
  int v4; // r1
  __int64 v5; // r0
  int v6; // r4
  int v7; // r6
  int v8; // r8
  unsigned int v9; // r12
  __int64 v10; // r6
  int v11; // r5
  uint64 v12; // r0
  uint64 v13; // kr38_8
  __int64 v14; // r6
  __int64 v15; // kr40_8
  unsigned __int64 v16; // r6
  unsigned int v17; // r8
  unsigned __int64 v18; // kr48_8
  uint64 v19; // kr50_8
  uint64 v20; // kr58_8
  uint64 v21; // kr68_8
  __int64 v22; // kr70_8
  int v23; // r4
  unsigned __int64 v24; // kr78_8
  __int64 v25; // kr80_8
  int v26; // r9
  unsigned int v27; // [sp+8h] [bp-19Ch]
  int v28; // [sp+Ch] [bp-198h]
  int v29; // [sp+10h] [bp-194h]
  int v30; // [sp+14h] [bp-190h]
  int v31; // [sp+18h] [bp-18Ch]
  int v32; // [sp+28h] [bp-17Ch]
  unsigned int v33; // [sp+2Ch] [bp-178h]
  int v34; // [sp+30h] [bp-174h]
  int v35; // [sp+34h] [bp-170h]
  int v36; // [sp+38h] [bp-16Ch]
  int v37; // [sp+3Ch] [bp-168h]
  unsigned int x9_low4; // [sp+40h] [bp-164h]
  unsigned int x7_low4; // [sp+44h] [bp-160h]
  unsigned int x5_low4; // [sp+48h] [bp-15Ch]
  unsigned int x11_low4; // [sp+E4h] [bp-C0h]
  unsigned int v42; // [sp+ECh] [bp-B8h]
  int v43; // [sp+F0h] [bp-B4h]
  int v44; // [sp+F4h] [bp-B0h]
  int v45; // [sp+F8h] [bp-ACh]
  int v46; // [sp+FCh] [bp-A8h]
  unsigned int v47; // [sp+10Ch] [bp-98h]
  int v48; // [sp+110h] [bp-94h]
  int v49; // [sp+114h] [bp-90h]
  int v50; // [sp+118h] [bp-8Ch]
  int v51; // [sp+11Ch] [bp-88h]
  int v52; // [sp+124h] [bp-80h]
  int v53; // [sp+12Ch] [bp-78h]
  int v54; // [sp+130h] [bp-74h]
  int v55; // [sp+134h] [bp-70h]
  int v56; // [sp+140h] [bp-64h]
  int v57; // [sp+144h] [bp-60h]
  unsigned int v58; // [sp+148h] [bp-5Ch]
  unsigned int v59; // [sp+14Ch] [bp-58h]
  int v60; // [sp+18Ch] [bp-18h]
  unsigned int v61; // [sp+18Ch] [bp-18h]
  int v62; // [sp+190h] [bp-14h]
  int v63; // [sp+194h] [bp-10h]
  int v64; // [sp+198h] [bp-Ch]
  int v65; // [sp+19Ch] [bp-8h]
  int v66; // [sp+1A0h] [bp-4h]

  v4 = *(_DWORD *)(v3 + 8);
  HIDWORD(v5) = HIDWORD((*arg1)[0]);
  v6 = HIDWORD((*arg2)[0]);
  v7 = HIDWORD((*arg1)[1]);
  v8 = HIDWORD((*arg2)[1]);
  v9 = HIDWORD((*arg1)[2]);
  HIDWORD(v10) = HIDWORD((*arg2)[2]);
  v51 = HIDWORD((*arg1)[3]);
  v46 = (*arg1)[3];
  v37 = HIDWORD((*arg2)[3]);
  v31 = (*arg2)[3];
  v50 = HIDWORD((*arg1)[4]);
  v45 = (*arg1)[4];
  v36 = HIDWORD((*arg2)[4]);
  v30 = (*arg2)[4];
  v49 = HIDWORD((*arg1)[5]);
  v44 = (*arg1)[5];
  v35 = HIDWORD((*arg2)[5]);
  v29 = (*arg2)[5];
  v48 = HIDWORD((*arg1)[6]);
  v43 = (*arg1)[6];
  v34 = HIDWORD((*arg2)[6]);
  v28 = (*arg2)[6];
  v47 = HIDWORD((*arg1)[7]);
  v42 = (*arg1)[7];
  v33 = HIDWORD((*arg2)[7]);
  v27 = (*arg2)[7];
  v11 = HIDWORD((*arg1)[8]);
  v32 = HIDWORD((*arg2)[8]);
  v66 = v6 & HIDWORD(v5);
  v65 = v6 | HIDWORD(v5);
  v64 = v8 & v7;
  v63 = v8 | v7;
  v62 = HIDWORD(v10) & v9;
  v60 = HIDWORD(v10) | v9;
  LODWORD(v5) = (*arg1)[0];
  v12 = (*arg2)[0] + v5;
  v13 = (*arg2)[1] + (*arg1)[1] + ((v66 | v65 & (unsigned int)~HIDWORD(v12)) >> 31);
  LODWORD(v10) = (*arg1)[2];
  v14 = __PAIR64__(v9, (*arg2)[2]) + v10;
  x5_low4 = v14 + ((v64 | v63 & (unsigned int)~HIDWORD(v13)) >> 31);
  v15 = v14 + ((v64 | v63 & (unsigned int)~HIDWORD(v13)) >> 31);
  HIDWORD(v14) = v62 | v60 & ~HIDWORD(v15);
  x7_low4 = v31 + v46 + (HIDWORD(v14) >> 31);
  v59 = (__PAIR64__(v51 + (unsigned int)__CFADD__(v31, v46) + v37, v31 + v46) + (HIDWORD(v14) >> 31)) >> 32;
  x9_low4 = v30 + v45 + ((v37 & v51 | (v37 | v51) & ~v59) >> 31);
  v58 = (__PAIR64__(v50 + (unsigned int)__CFADD__(v30, v45) + v36, v30 + v45) + ((v37 & v51 | (v37 | v51) & ~v59) >> 31)) >> 32;
  x11_low4 = v44 + v29 + ((v36 & v50 | (v36 | v50) & ~v58) >> 31);
  v61 = ~((__PAIR64__(v35 + (unsigned int)__CFADD__(v44, v29) + v49, v44 + v29)
         + ((v36 & v50 | (v36 | v50) & ~v58) >> 31)) >> 32);
  v16 = __PAIR64__(v34 + (unsigned int)__CFADD__(v43, v28) + v48, v43 + v28) + ((v35 & v49 | (v35 | v49) & v61) >> 31);
  v17 = v34 & v48 | (v34 | v48) & ~HIDWORD(v16);
  v18 = __PAIR64__(v47, v42) + __PAIR64__(v33, v27) + (v17 >> 31);
  v19 = (*arg1)[8] + (*arg2)[8];
  v20 = v19 + ((v33 & v47 | (v33 | v47) & ~HIDWORD(v18)) >> 31);
  v21 = v13 - ((((v12 + 1) >> 32) & HIDWORD(v12) | (unsigned int)~HIDWORD(v12)) >> 31);
  v55 = (v21 + 1) >> 32;
  v22 = v15 - ((v55 & HIDWORD(v13) | (unsigned int)~HIDWORD(v13)) >> 31);
  v54 = (unsigned __int64)(v22 + 1) >> 32;
  v53 = (__PAIR64__(v59, x7_low4) - ((v54 & HIDWORD(v15) | (unsigned int)~HIDWORD(v15)) >> 31) + 1) >> 32;
  v23 = (__PAIR64__(v35 + (unsigned int)__CFADD__(v44, v29) + v49, v44 + v29) + ((v36 & v50 | (v36 | v50) & ~v58) >> 31)) >> 32;
  v57 = (__PAIR64__(v35 + (unsigned int)__CFADD__(v44, v29) + v49, v44 + v29)
       + ((v36 & v50 | (v36 | v50) & ~v58) >> 31)
       - ((((__PAIR64__(v50 + (unsigned int)__CFADD__(v30, v45) + v36, v30 + v45)
           + ((v37 & v51 | (v37 | v51) & ~v59) >> 31)
           - ((v53 & v59 | ~v59) >> 31)
           + 1) >> 32)
         & v58
         | ~v58) >> 31)
       + 1) >> 32;
  v24 = v16 - ((v57 & v23 | v61) >> 31);
  v56 = (v24 + 1) >> 32;
  v52 = (v18 - ((v56 & HIDWORD(v16) | (unsigned int)~HIDWORD(v16)) >> 31) + 1) >> 32;
  v25 = v20 - ((v52 & HIDWORD(v18) | (unsigned int)~HIDWORD(v18)) >> 31) - 511;
  v26 = -((v11 & v32 | (v11 | v32) & (unsigned int)~HIDWORD(v20)) >> 31 < (HIDWORD(v25) & (unsigned int)~HIDWORD(v20)) >> 31);
  LODWORD((*out1)[0]) = v26 & v12 | (v12 + 1) & ~v26;
  HIDWORD((*out1)[0]) = v26 & HIDWORD(v12) | ((v12 + 1) >> 32) & ~v26;
  LODWORD((*out1)[1]) = v26 & v13
                      | ((v11 & v32 | (v11 | v32) & (unsigned int)~HIDWORD(v20)) >> 31 >= (HIDWORD(v25)
                                                                                         & (unsigned int)~HIDWORD(v20)) >> 31
                       ? v21 + 1
                       : 0);
  HIDWORD((*out1)[1]) = v26 & HIDWORD(v13)
                      | ((v11 & v32 | (v11 | v32) & (unsigned int)~HIDWORD(v20)) >> 31 >= (HIDWORD(v25)
                                                                                         & (unsigned int)~HIDWORD(v20)) >> 31
                       ? v55
                       : 0);
  LODWORD((*out1)[2]) = v26 & x5_low4
                      | ((v11 & v32 | (v11 | v32) & (unsigned int)~HIDWORD(v20)) >> 31 >= (HIDWORD(v25)
                                                                                         & (unsigned int)~HIDWORD(v20)) >> 31
                       ? v22 + 1
                       : 0);
  HIDWORD((*out1)[2]) = v26 & HIDWORD(v15) | v54 & ~v26;
  LODWORD((*out1)[3]) = v26 & x7_low4
                      | (x7_low4 - ((v54 & HIDWORD(v15) | (unsigned int)~HIDWORD(v15)) >> 31) + 1) & ~v26;
  HIDWORD((*out1)[3]) = v26 & v59 | v53 & ~v26;
  LODWORD((*out1)[4]) = v26 & x9_low4
                      | ((v11 & v32 | (v11 | v32) & (unsigned int)~HIDWORD(v20)) >> 31 >= (HIDWORD(v25)
                                                                                         & (unsigned int)~HIDWORD(v20)) >> 31
                       ? x9_low4 - ((v53 & v59 | ~v59) >> 31) + 1
                       : 0);
  HIDWORD((*out1)[4]) = v26 & v58
                      | ((v11 & v32 | (v11 | v32) & (unsigned int)~HIDWORD(v20)) >> 31 >= (HIDWORD(v25)
                                                                                         & (unsigned int)~HIDWORD(v20)) >> 31
                       ? (__PAIR64__(v50 + (unsigned int)__CFADD__(v30, v45) + v36, v30 + v45)
                        + ((v37 & v51 | (v37 | v51) & ~v59) >> 31)
                        - ((v53 & v59 | ~v59) >> 31)
                        + 1) >> 32
                       : 0);
  LODWORD((*out1)[5]) = v26 & x11_low4
                      | ((v11 & v32 | (v11 | v32) & (unsigned int)~HIDWORD(v20)) >> 31 >= (HIDWORD(v25)
                                                                                         & (unsigned int)~HIDWORD(v20)) >> 31
                       ? x11_low4
                       - ((((__PAIR64__(v50 + (unsigned int)__CFADD__(v30, v45) + v36, v30 + v45)
                           + ((v37 & v51 | (v37 | v51) & ~v59) >> 31)
                           - ((v53 & v59 | ~v59) >> 31)
                           + 1) >> 32)
                         & v58
                         | ~v58) >> 31)
                       + 1
                       : 0);
  HIDWORD((*out1)[5]) = v26 & v23
                      | ((v11 & v32 | (v11 | v32) & (unsigned int)~HIDWORD(v20)) >> 31 >= (HIDWORD(v25)
                                                                                         & (unsigned int)~HIDWORD(v20)) >> 31
                       ? v57
                       : 0);
  LODWORD((*out1)[6]) = v26 & (v43 + v28 + ((v35 & v49 | (v35 | v49) & v61) >> 31)) | (v24 + 1) & ~v26;
  HIDWORD((*out1)[6]) = v26 & HIDWORD(v16) | v56 & ~v26;
  LODWORD((*out1)[7]) = v26 & (v42 + v27 + (v17 >> 31))
                      | (v18 - ((v56 & HIDWORD(v16) | (unsigned int)~HIDWORD(v16)) >> 31) + 1) & ~v26;
  HIDWORD((*out1)[7]) = v26 & HIDWORD(v18) | v52 & ~v26;
  LODWORD((*out1)[8]) = v25 & ~v26 | v26 & (v19 + ((v33 & v47 | (v33 | v47) & ~HIDWORD(v18)) >> 31));
  HIDWORD((*out1)[8]) = v26 & HIDWORD(v20) | HIDWORD(v25) & ~v26;
}
