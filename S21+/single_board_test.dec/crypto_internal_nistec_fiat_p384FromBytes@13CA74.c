// crypto/internal/nistec/fiat.p384FromBytes
void __gostk crypto_internal_nistec_fiat_p384FromBytes(uint64 (*out1)[6], uint8 (*arg1)[48])
{
  int v2; // r10
  int v3; // r1
  unsigned int v4; // r9
  unsigned int v5; // r7
  unsigned int v6; // r12
  unsigned int v7; // r2
  unsigned int v8; // r5
  int v9; // r3
  unsigned __int64 v10; // r0
  bool v11; // cf
  unsigned __int64 v12; // r0
  unsigned __int64 v13; // r0
  unsigned __int64 v14; // r0
  unsigned __int64 v15; // r0
  unsigned __int64 v16; // r0
  unsigned __int64 v17; // r0
  unsigned __int64 v18; // r0
  unsigned __int64 v19; // r0
  unsigned __int64 v20; // r0
  unsigned __int64 v21; // r0
  unsigned __int64 v22; // r0
  int v23; // [sp+Ch] [bp-A4h]
  int v24; // [sp+14h] [bp-9Ch]
  int v25; // [sp+18h] [bp-98h]
  int v26; // [sp+1Ch] [bp-94h]
  int v27; // [sp+20h] [bp-90h]
  int v28; // [sp+24h] [bp-8Ch]
  int v29; // [sp+28h] [bp-88h]
  int v30; // [sp+2Ch] [bp-84h]
  int v31; // [sp+34h] [bp-7Ch]
  int v32; // [sp+38h] [bp-78h]
  int v33; // [sp+3Ch] [bp-74h]
  int v34; // [sp+40h] [bp-70h]
  int v35; // [sp+44h] [bp-6Ch]
  int v36; // [sp+48h] [bp-68h]
  int v37; // [sp+4Ch] [bp-64h]
  int v38; // [sp+54h] [bp-5Ch]
  int v39; // [sp+58h] [bp-58h]
  int v40; // [sp+5Ch] [bp-54h]
  int v41; // [sp+60h] [bp-50h]
  int v42; // [sp+64h] [bp-4Ch]
  int v43; // [sp+68h] [bp-48h]
  int v44; // [sp+6Ch] [bp-44h]
  int v45; // [sp+74h] [bp-3Ch]
  int v46; // [sp+78h] [bp-38h]
  int v47; // [sp+7Ch] [bp-34h]
  int v48; // [sp+80h] [bp-30h]
  int v49; // [sp+84h] [bp-2Ch]
  int v50; // [sp+88h] [bp-28h]
  int v51; // [sp+8Ch] [bp-24h]
  int v52; // [sp+94h] [bp-1Ch]
  int v53; // [sp+98h] [bp-18h]
  int v54; // [sp+9Ch] [bp-14h]
  int v55; // [sp+A0h] [bp-10h]
  int v56; // [sp+A4h] [bp-Ch]
  int v57; // [sp+A8h] [bp-8h]
  int v58; // [sp+ACh] [bp-4h]

  v3 = *(_DWORD *)(v2 + 8);
  v58 = (*arg1)[47];
  v57 = (*arg1)[46];
  v56 = (*arg1)[45];
  v55 = (*arg1)[44];
  v54 = (*arg1)[43];
  v53 = (*arg1)[42];
  v52 = (*arg1)[41];
  v4 = (*arg1)[40];
  v51 = (*arg1)[39];
  v50 = (*arg1)[38];
  v49 = (*arg1)[37];
  v48 = (*arg1)[36];
  v47 = (*arg1)[35];
  v46 = (*arg1)[34];
  v45 = (*arg1)[33];
  v5 = (*arg1)[32];
  v44 = (*arg1)[31];
  v43 = (*arg1)[30];
  v42 = (*arg1)[29];
  v41 = (*arg1)[28];
  v40 = (*arg1)[27];
  v39 = (*arg1)[26];
  v38 = (*arg1)[25];
  v6 = (*arg1)[24];
  v37 = (*arg1)[23];
  v36 = (*arg1)[22];
  v35 = (*arg1)[21];
  v34 = (*arg1)[20];
  v33 = (*arg1)[19];
  v32 = (*arg1)[18];
  v31 = (*arg1)[17];
  v7 = (*arg1)[16];
  v30 = (*arg1)[15];
  v29 = (*arg1)[14];
  v28 = (*arg1)[13];
  v27 = (*arg1)[12];
  v26 = (*arg1)[11];
  v25 = (*arg1)[10];
  v24 = (*arg1)[9];
  v8 = (*arg1)[8];
  v23 = (*arg1)[7];
  v9 = (*arg1)[3];
  v10 = (*arg1)[0] + (unsigned __int64)((*arg1)[1] << 8) + ((*arg1)[2] << 16);
  v11 = __CFADD__((_DWORD)v10, v9 << 24);
  v12 = v10 + __PAIR64__(v11 + (unsigned int)(*arg1)[4], v9 << 24);
  HIDWORD(v12) += ((*arg1)[6] << 16) + v11 + ((*arg1)[5] << 8) + v11;
  LODWORD((*out1)[0]) = v12;
  HIDWORD((*out1)[0]) = (v23 << 24) + v11 + HIDWORD(v12);
  v13 = v8 + (unsigned __int64)(unsigned int)(v24 << 8) + (unsigned int)(v25 << 16);
  v11 = __CFADD__((_DWORD)v13, v26 << 24);
  v14 = v13 + (unsigned int)(v26 << 24);
  LODWORD((*out1)[1]) = v14;
  HIDWORD((*out1)[1]) = (v30 << 24) + v11 + (v29 << 16) + v11 + (v28 << 8) + v11 + HIDWORD(v14) + v11 + v27;
  v15 = v7 + (unsigned __int64)(unsigned int)(v31 << 8) + (unsigned int)(v32 << 16);
  v11 = __CFADD__((_DWORD)v15, v33 << 24);
  v16 = v15 + (unsigned int)(v33 << 24);
  LODWORD((*out1)[2]) = v16;
  HIDWORD((*out1)[2]) = (v37 << 24) + v11 + (v36 << 16) + v11 + (v35 << 8) + v11 + HIDWORD(v16) + v11 + v34;
  v17 = v6 + (unsigned __int64)(unsigned int)(v38 << 8) + (unsigned int)(v39 << 16);
  v11 = __CFADD__((_DWORD)v17, v40 << 24);
  v18 = v17 + (unsigned int)(v40 << 24);
  LODWORD((*out1)[3]) = v18;
  HIDWORD((*out1)[3]) = (v44 << 24) + v11 + (v43 << 16) + v11 + (v42 << 8) + v11 + HIDWORD(v18) + v11 + v41;
  v19 = v5 + (unsigned __int64)(unsigned int)(v45 << 8) + (unsigned int)(v46 << 16);
  v11 = __CFADD__((_DWORD)v19, v47 << 24);
  v20 = v19 + (unsigned int)(v47 << 24);
  LODWORD((*out1)[4]) = v20;
  HIDWORD((*out1)[4]) = (v51 << 24) + v11 + (v50 << 16) + v11 + (v49 << 8) + v11 + HIDWORD(v20) + v11 + v48;
  v21 = v4 + (unsigned __int64)(unsigned int)(v52 << 8) + (unsigned int)(v53 << 16);
  v11 = __CFADD__((_DWORD)v21, v54 << 24);
  v22 = v21 + (unsigned int)(v54 << 24);
  LODWORD((*out1)[5]) = v22;
  HIDWORD((*out1)[5]) = (v58 << 24) + v11 + (v57 << 16) + v11 + (v56 << 8) + v11 + HIDWORD(v22) + v11 + v55;
}
