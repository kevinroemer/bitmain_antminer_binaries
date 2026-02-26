// crypto/internal/nistec/fiat.p521FromBytes
void __gostk crypto_internal_nistec_fiat_p521FromBytes(uint64 (*out1)[9], uint8 (*arg1)[66])
{
  int v2; // r10
  int v3; // r1
  int v4; // r3
  unsigned int v5; // r1
  unsigned int v6; // r4
  unsigned int v7; // r6
  unsigned int v8; // r9
  unsigned int v9; // r8
  unsigned int v10; // r7
  unsigned int v11; // r2
  unsigned __int64 v12; // kr50_8
  unsigned __int64 v13; // kr58_8
  int v14; // r5
  unsigned __int64 v15; // kr60_8
  unsigned __int64 v16; // kr68_8
  int v17; // r0
  unsigned __int64 v18; // kr78_8
  int v19; // r0
  unsigned __int64 v20; // kr88_8
  int v21; // r0
  unsigned __int64 v22; // kr98_8
  int v23; // r0
  unsigned __int64 v24; // krA8_8
  int v25; // r0
  unsigned __int64 v26; // krB8_8
  unsigned __int64 v27; // r0
  bool v28; // cf
  unsigned __int64 v29; // r0
  int v30; // [sp+8h] [bp-FCh]
  int v31; // [sp+18h] [bp-ECh]
  int v32; // [sp+20h] [bp-E4h]
  int v33; // [sp+24h] [bp-E0h]
  int v34; // [sp+28h] [bp-DCh]
  int v35; // [sp+2Ch] [bp-D8h]
  int v36; // [sp+30h] [bp-D4h]
  int v37; // [sp+34h] [bp-D0h]
  int v38; // [sp+38h] [bp-CCh]
  int v39; // [sp+40h] [bp-C4h]
  int v40; // [sp+44h] [bp-C0h]
  int v41; // [sp+48h] [bp-BCh]
  int v42; // [sp+4Ch] [bp-B8h]
  int v43; // [sp+50h] [bp-B4h]
  int v44; // [sp+54h] [bp-B0h]
  int v45; // [sp+58h] [bp-ACh]
  int v46; // [sp+60h] [bp-A4h]
  int v47; // [sp+64h] [bp-A0h]
  int v48; // [sp+68h] [bp-9Ch]
  int v49; // [sp+6Ch] [bp-98h]
  int v50; // [sp+70h] [bp-94h]
  int v51; // [sp+74h] [bp-90h]
  int v52; // [sp+78h] [bp-8Ch]
  int v53; // [sp+80h] [bp-84h]
  int v54; // [sp+84h] [bp-80h]
  int v55; // [sp+88h] [bp-7Ch]
  int v56; // [sp+8Ch] [bp-78h]
  int v57; // [sp+90h] [bp-74h]
  int v58; // [sp+94h] [bp-70h]
  int v59; // [sp+98h] [bp-6Ch]
  int v60; // [sp+A0h] [bp-64h]
  int v61; // [sp+A4h] [bp-60h]
  int v62; // [sp+A8h] [bp-5Ch]
  int v63; // [sp+ACh] [bp-58h]
  int v64; // [sp+B0h] [bp-54h]
  int v65; // [sp+B4h] [bp-50h]
  int v66; // [sp+B8h] [bp-4Ch]
  int v67; // [sp+C0h] [bp-44h]
  int v68; // [sp+C4h] [bp-40h]
  int v69; // [sp+C8h] [bp-3Ch]
  int v70; // [sp+CCh] [bp-38h]
  int v71; // [sp+D0h] [bp-34h]
  int v72; // [sp+D4h] [bp-30h]
  int v73; // [sp+D8h] [bp-2Ch]
  int v74; // [sp+E0h] [bp-24h]
  int v75; // [sp+E4h] [bp-20h]
  int v76; // [sp+E8h] [bp-1Ch]
  int v77; // [sp+ECh] [bp-18h]
  int v78; // [sp+F0h] [bp-14h]
  int v79; // [sp+F4h] [bp-10h]
  int v80; // [sp+F8h] [bp-Ch]
  int v81; // [sp+100h] [bp-4h]

  v3 = *(_DWORD *)(v2 + 8);
  v81 = (*arg1)[65];
  v4 = (*arg1)[64];
  v80 = (*arg1)[63];
  v79 = (*arg1)[62];
  v78 = (*arg1)[61];
  v77 = (*arg1)[60];
  v76 = (*arg1)[59];
  v75 = (*arg1)[58];
  v74 = (*arg1)[57];
  v5 = (*arg1)[56];
  v73 = (*arg1)[55];
  v72 = (*arg1)[54];
  v71 = (*arg1)[53];
  v70 = (*arg1)[52];
  v69 = (*arg1)[51];
  v68 = (*arg1)[50];
  v67 = (*arg1)[49];
  v6 = (*arg1)[48];
  v66 = (*arg1)[47];
  v65 = (*arg1)[46];
  v64 = (*arg1)[45];
  v63 = (*arg1)[44];
  v62 = (*arg1)[43];
  v61 = (*arg1)[42];
  v60 = (*arg1)[41];
  v7 = (*arg1)[40];
  v59 = (*arg1)[39];
  v58 = (*arg1)[38];
  v57 = (*arg1)[37];
  v56 = (*arg1)[36];
  v55 = (*arg1)[35];
  v54 = (*arg1)[34];
  v53 = (*arg1)[33];
  v8 = (*arg1)[32];
  v52 = (*arg1)[31];
  v51 = (*arg1)[30];
  v50 = (*arg1)[29];
  v49 = (*arg1)[28];
  v48 = (*arg1)[27];
  v47 = (*arg1)[26];
  v46 = (*arg1)[25];
  v9 = (*arg1)[24];
  v45 = (*arg1)[23];
  v44 = (*arg1)[22];
  v43 = (*arg1)[21];
  v42 = (*arg1)[20];
  v41 = (*arg1)[19];
  v40 = (*arg1)[18];
  v39 = (*arg1)[17];
  v10 = (*arg1)[16];
  v38 = (*arg1)[15];
  v37 = (*arg1)[14];
  v36 = (*arg1)[13];
  v35 = (*arg1)[12];
  v34 = (*arg1)[11];
  v33 = (*arg1)[10];
  v32 = (*arg1)[9];
  v11 = (*arg1)[8];
  v31 = (*arg1)[7];
  v30 = (*arg1)[3];
  v12 = (*arg1)[0] + (unsigned __int64)((*arg1)[1] << 8) + ((*arg1)[2] << 16);
  v13 = v12 + (unsigned int)(v30 << 24);
  v14 = ((*arg1)[6] << 16)
      + __CFADD__((_DWORD)v12, v30 << 24)
      + ((*arg1)[5] << 8)
      + __CFADD__((_DWORD)v12, v30 << 24)
      + HIDWORD(v13)
      + __CFADD__((_DWORD)v12, v30 << 24)
      + (*arg1)[4];
  LODWORD((*out1)[0]) = v13;
  HIDWORD((*out1)[0]) = (v31 << 24) + __CFADD__((_DWORD)v12, v30 << 24) + v14;
  v15 = v11 + (unsigned __int64)(unsigned int)(v32 << 8) + (unsigned int)(v33 << 16);
  v16 = (unsigned int)(v34 << 24) + v15;
  LODWORD((*out1)[1]) = v16;
  HIDWORD((*out1)[1]) = (v38 << 24)
                      + __CFADD__((_DWORD)v15, v34 << 24)
                      + (v37 << 16)
                      + __CFADD__((_DWORD)v15, v34 << 24)
                      + (v36 << 8)
                      + __CFADD__((_DWORD)v15, v34 << 24)
                      + HIDWORD(v16)
                      + __CFADD__((_DWORD)v15, v34 << 24)
                      + v35;
  v17 = v10 + (v39 << 8) + (v40 << 16);
  v18 = (unsigned int)(v41 << 24) + v10 + (unsigned __int64)(unsigned int)(v39 << 8) + (unsigned int)(v40 << 16);
  LODWORD((*out1)[2]) = v18;
  HIDWORD((*out1)[2]) = (v45 << 24)
                      + __CFADD__(v17, v41 << 24)
                      + (v44 << 16)
                      + __CFADD__(v17, v41 << 24)
                      + (v43 << 8)
                      + __CFADD__(v17, v41 << 24)
                      + HIDWORD(v18)
                      + __CFADD__(v17, v41 << 24)
                      + v42;
  v19 = v9 + (v46 << 8) + (v47 << 16);
  v20 = (unsigned int)(v48 << 24) + v9 + (unsigned __int64)(unsigned int)(v46 << 8) + (unsigned int)(v47 << 16);
  LODWORD((*out1)[3]) = v20;
  HIDWORD((*out1)[3]) = (v52 << 24)
                      + __CFADD__(v19, v48 << 24)
                      + (v51 << 16)
                      + __CFADD__(v19, v48 << 24)
                      + (v50 << 8)
                      + __CFADD__(v19, v48 << 24)
                      + HIDWORD(v20)
                      + __CFADD__(v19, v48 << 24)
                      + v49;
  v21 = v8 + (v53 << 8) + (v54 << 16);
  v22 = (unsigned int)(v55 << 24) + v8 + (unsigned __int64)(unsigned int)(v53 << 8) + (unsigned int)(v54 << 16);
  LODWORD((*out1)[4]) = v22;
  HIDWORD((*out1)[4]) = (v59 << 24)
                      + __CFADD__(v21, v55 << 24)
                      + (v58 << 16)
                      + __CFADD__(v21, v55 << 24)
                      + (v57 << 8)
                      + __CFADD__(v21, v55 << 24)
                      + HIDWORD(v22)
                      + __CFADD__(v21, v55 << 24)
                      + v56;
  v23 = v7 + (v60 << 8) + (v61 << 16);
  v24 = (unsigned int)(v62 << 24) + v7 + (unsigned __int64)(unsigned int)(v60 << 8) + (unsigned int)(v61 << 16);
  LODWORD((*out1)[5]) = v24;
  HIDWORD((*out1)[5]) = (v66 << 24)
                      + __CFADD__(v23, v62 << 24)
                      + (v65 << 16)
                      + __CFADD__(v23, v62 << 24)
                      + (v64 << 8)
                      + __CFADD__(v23, v62 << 24)
                      + HIDWORD(v24)
                      + __CFADD__(v23, v62 << 24)
                      + v63;
  v25 = v6 + (v67 << 8) + (v68 << 16);
  v26 = (unsigned int)(v69 << 24) + v6 + (unsigned __int64)(unsigned int)(v67 << 8) + (unsigned int)(v68 << 16);
  LODWORD((*out1)[6]) = v26;
  HIDWORD((*out1)[6]) = (v73 << 24)
                      + __CFADD__(v25, v69 << 24)
                      + (v72 << 16)
                      + __CFADD__(v25, v69 << 24)
                      + (v71 << 8)
                      + __CFADD__(v25, v69 << 24)
                      + HIDWORD(v26)
                      + __CFADD__(v25, v69 << 24)
                      + v70;
  v27 = v5 + (unsigned __int64)(unsigned int)(v74 << 8) + (unsigned int)(v75 << 16);
  v28 = __CFADD__((_DWORD)v27, v76 << 24);
  v29 = v27 + (unsigned int)(v76 << 24);
  LODWORD((*out1)[7]) = v29;
  HIDWORD((*out1)[7]) = (v80 << 24) + v28 + (v79 << 16) + v28 + (v78 << 8) + v28 + HIDWORD(v29) + v28 + v77;
  LODWORD((*out1)[8]) = v4 + (v81 << 8);
  HIDWORD((*out1)[8]) = __CFADD__(v4, v81 << 8);
}
