// crypto/internal/nistec.(*P521Point).SetGenerator
crypto_internal_nistec_P521Point *__gostk crypto_internal_nistec__ptr_P521Point_SetGenerator(
        crypto_internal_nistec_P521Point *p)
{
  int v1; // r10
  int v2; // r1
  char *v3; // r1
  _ptr_crypto_internal_nistec_fiat_P521Element z; // r2
  _slice_uint8 v; // [sp+8h] [bp-5Ch]
  _slice_uint8 va; // [sp+8h] [bp-5Ch]
  char v7; // [sp+22h] [bp-42h] BYREF
  char v8; // [sp+23h] [bp-41h]
  char v9; // [sp+24h] [bp-40h]
  char v10; // [sp+25h] [bp-3Fh]
  char v11; // [sp+26h] [bp-3Eh]
  char v12; // [sp+27h] [bp-3Dh]
  char v13; // [sp+28h] [bp-3Ch]
  char v14; // [sp+29h] [bp-3Bh]
  char v15; // [sp+2Ah] [bp-3Ah]
  char v16; // [sp+2Bh] [bp-39h]
  char v17; // [sp+2Ch] [bp-38h]
  char v18; // [sp+2Dh] [bp-37h]
  char v19; // [sp+2Eh] [bp-36h]
  char v20; // [sp+2Fh] [bp-35h]
  char v21; // [sp+30h] [bp-34h]
  char v22; // [sp+31h] [bp-33h]
  char v23; // [sp+32h] [bp-32h]
  char v24; // [sp+33h] [bp-31h]
  char v25; // [sp+34h] [bp-30h]
  char v26; // [sp+35h] [bp-2Fh]
  char v27; // [sp+36h] [bp-2Eh]
  char v28; // [sp+37h] [bp-2Dh]
  char v29; // [sp+38h] [bp-2Ch]
  char v30; // [sp+39h] [bp-2Bh]
  char v31; // [sp+3Ah] [bp-2Ah]
  char v32; // [sp+3Bh] [bp-29h]
  char v33; // [sp+3Ch] [bp-28h]
  char v34; // [sp+3Dh] [bp-27h]
  char v35; // [sp+3Eh] [bp-26h]
  char v36; // [sp+3Fh] [bp-25h]
  char v37; // [sp+40h] [bp-24h]
  char v38; // [sp+41h] [bp-23h]
  char v39; // [sp+42h] [bp-22h]
  char v40; // [sp+43h] [bp-21h]
  char v41; // [sp+44h] [bp-20h]
  char v42; // [sp+45h] [bp-1Fh]
  char v43; // [sp+46h] [bp-1Eh]
  char v44; // [sp+47h] [bp-1Dh]
  char v45; // [sp+48h] [bp-1Ch]
  char v46; // [sp+49h] [bp-1Bh]
  char v47; // [sp+4Ah] [bp-1Ah]
  char v48; // [sp+4Bh] [bp-19h]
  char v49; // [sp+4Ch] [bp-18h]
  char v50; // [sp+4Dh] [bp-17h]
  char v51; // [sp+4Eh] [bp-16h]
  char v52; // [sp+4Fh] [bp-15h]
  char v53; // [sp+50h] [bp-14h]
  char v54; // [sp+51h] [bp-13h]
  char v55; // [sp+52h] [bp-12h]
  char v56; // [sp+53h] [bp-11h]
  char v57; // [sp+54h] [bp-10h]
  char v58; // [sp+55h] [bp-Fh]
  char v59; // [sp+56h] [bp-Eh]
  char v60; // [sp+57h] [bp-Dh]
  char v61; // [sp+58h] [bp-Ch]
  char v62; // [sp+59h] [bp-Bh]
  char v63; // [sp+5Ah] [bp-Ah]
  char v64; // [sp+5Bh] [bp-9h]
  char v65; // [sp+5Ch] [bp-8h]
  char v66; // [sp+5Dh] [bp-7h]
  char v67; // [sp+5Eh] [bp-6h]
  char v68; // [sp+5Fh] [bp-5h]
  char v69; // [sp+60h] [bp-4h]
  char v70; // [sp+61h] [bp-3h]
  char v71; // [sp+62h] [bp-2h]
  char v72; // [sp+63h] [bp-1h] BYREF

  v2 = *(_DWORD *)(v1 + 8);
  v3 = &v7;
  do
  {
    *v3++ = 0;
  }
  while ( (int)v3 <= (int)&v72 );

  v8 = -58;
  v9 = -123;
  v10 = -114;
  v11 = 6;
  v12 = -73;
  v13 = 4;
  v14 = 4;
  v15 = -23;
  v16 = -51;
  v17 = -98;
  v18 = 62;
  v19 = -53;
  v20 = 102;
  v21 = 35;
  v22 = -107;
  v23 = -76;
  v24 = 66;
  v25 = -100;
  v26 = 100;
  v27 = -127;
  v28 = 57;
  v29 = 5;
  v30 = 63;
  v31 = -75;
  v32 = 33;
  v33 = -8;
  v34 = 40;
  v35 = -81;
  v36 = 96;
  v37 = 107;
  v38 = 77;
  v39 = 61;
  v40 = -70;
  v41 = -95;
  v42 = 75;
  v43 = 94;
  v44 = 119;
  v45 = -17;
  v46 = -25;
  v47 = 89;
  v48 = 40;
  v49 = -2;
  v50 = 29;
  v51 = -63;
  v52 = 39;
  v53 = -94;
  v54 = -1;
  v55 = -88;
  v56 = -34;
  v57 = 51;
  v58 = 72;
  v59 = -77;
  v60 = -63;
  v61 = -123;
  v62 = 106;
  v63 = 66;
  v64 = -101;
  v65 = -7;
  v66 = 126;
  v67 = 126;
  v68 = 49;
  v69 = -62;
  v70 = -27;
  v71 = -67;
  v72 = 102;
  v.array = (uint8 *)&v7;
  *(_QWORD *)&v.len = 283467841602LL;
  crypto_internal_nistec_fiat__ptr_P521Element_SetBytes(p->x, v);
  v7 = 1;
  v8 = 24;
  v9 = 57;
  v10 = 41;
  v11 = 106;
  v12 = 120;
  v13 = -102;
  v14 = 59;
  v15 = -64;
  v16 = 4;
  v17 = 92;
  v18 = -118;
  v19 = 95;
  v20 = -76;
  v21 = 44;
  v22 = 125;
  v23 = 27;
  v24 = -39;
  v25 = -104;
  v26 = -11;
  v27 = 68;
  v28 = 73;
  v29 = 87;
  v30 = -101;
  v31 = 68;
  v32 = 104;
  v33 = 23;
  v34 = -81;
  v35 = -67;
  v36 = 23;
  v37 = 39;
  v38 = 62;
  v39 = 102;
  v40 = 44;
  v41 = -105;
  v42 = -18;
  v43 = 114;
  v44 = -103;
  v45 = 94;
  v46 = -12;
  v47 = 38;
  v48 = 64;
  v49 = -59;
  v50 = 80;
  v51 = -71;
  v52 = 1;
  v53 = 63;
  v54 = -83;
  v55 = 7;
  v56 = 97;
  v57 = 53;
  v58 = 60;
  v59 = 112;
  v60 = -122;
  v61 = -94;
  v62 = 114;
  v63 = -62;
  v64 = 64;
  v65 = -120;
  v66 = -66;
  v67 = -108;
  v68 = 118;
  v69 = -97;
  v70 = -47;
  v71 = 102;
  v72 = 80;
  va.array = (uint8 *)&v7;
  *(_QWORD *)&va.len = 283467841602LL;
  crypto_internal_nistec_fiat__ptr_P521Element_SetBytes(p->y, va);
  z = p->z;
  z->x[0] = 36028797018963968LL;
  z->x[1] = 0;
  z->x[2] = 0;
  z->x[3] = 0;
  z->x[4] = 0;
  z->x[5] = 0;
  z->x[6] = 0;
  z->x[7] = 0;
  z->x[8] = 0;
  return p;
}
