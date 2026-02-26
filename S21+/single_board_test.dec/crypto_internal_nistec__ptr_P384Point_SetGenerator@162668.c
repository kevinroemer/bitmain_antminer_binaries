// crypto/internal/nistec.(*P384Point).SetGenerator
crypto_internal_nistec_P384Point *__gostk crypto_internal_nistec__ptr_P384Point_SetGenerator(
        crypto_internal_nistec_P384Point *p)
{
  int v1; // r10
  int v2; // r1
  _ptr_crypto_internal_nistec_fiat_P384Element z; // r1
  _slice_uint8 v; // [sp+8h] [bp-48h]
  _slice_uint8 va; // [sp+8h] [bp-48h]
  char v6; // [sp+20h] [bp-30h] BYREF
  char v7; // [sp+21h] [bp-2Fh]
  char v8; // [sp+22h] [bp-2Eh]
  char v9; // [sp+23h] [bp-2Dh]
  char v10; // [sp+24h] [bp-2Ch]
  char v11; // [sp+25h] [bp-2Bh]
  char v12; // [sp+26h] [bp-2Ah]
  char v13; // [sp+27h] [bp-29h]
  char v14; // [sp+28h] [bp-28h]
  char v15; // [sp+29h] [bp-27h]
  char v16; // [sp+2Ah] [bp-26h]
  char v17; // [sp+2Bh] [bp-25h]
  char v18; // [sp+2Ch] [bp-24h]
  char v19; // [sp+2Dh] [bp-23h]
  char v20; // [sp+2Eh] [bp-22h]
  char v21; // [sp+2Fh] [bp-21h]
  char v22; // [sp+30h] [bp-20h]
  char v23; // [sp+31h] [bp-1Fh]
  char v24; // [sp+32h] [bp-1Eh]
  char v25; // [sp+33h] [bp-1Dh]
  char v26; // [sp+34h] [bp-1Ch]
  char v27; // [sp+35h] [bp-1Bh]
  char v28; // [sp+36h] [bp-1Ah]
  char v29; // [sp+37h] [bp-19h]
  char v30; // [sp+38h] [bp-18h]
  char v31; // [sp+39h] [bp-17h]
  char v32; // [sp+3Ah] [bp-16h]
  char v33; // [sp+3Bh] [bp-15h]
  char v34; // [sp+3Ch] [bp-14h]
  char v35; // [sp+3Dh] [bp-13h]
  char v36; // [sp+3Eh] [bp-12h]
  char v37; // [sp+3Fh] [bp-11h]
  char v38; // [sp+40h] [bp-10h]
  char v39; // [sp+41h] [bp-Fh]
  char v40; // [sp+42h] [bp-Eh]
  char v41; // [sp+43h] [bp-Dh]
  char v42; // [sp+44h] [bp-Ch]
  _BYTE v43[10]; // [sp+45h] [bp-Bh] BYREF
  char v44; // [sp+4Fh] [bp-1h]

  v2 = *(_DWORD *)(v1 + 8);
  v6 = -86;
  v7 = -121;
  v8 = -54;
  v9 = 34;
  v10 = -66;
  v11 = -117;
  v12 = 5;
  v13 = 55;
  v14 = -114;
  v15 = -79;
  v16 = -57;
  v17 = 30;
  v18 = -13;
  v19 = 32;
  v20 = -83;
  v21 = 116;
  v22 = 110;
  v23 = 29;
  v24 = 59;
  v25 = 98;
  v26 = -117;
  v27 = -89;
  v28 = -101;
  v29 = -104;
  v30 = 89;
  v31 = -9;
  v32 = 65;
  v33 = -32;
  v34 = -126;
  v35 = 84;
  v36 = 42;
  v37 = 56;
  v38 = 85;
  v39 = 2;
  v40 = -14;
  v41 = 93;
  v42 = -65;
  qmemcpy(v43, "U)l:T^8rv\n", sizeof(v43));
  v44 = -73;
  v.array = (uint8 *)&v6;
  *(_QWORD *)&v.len = 206158430256LL;
  crypto_internal_nistec_fiat__ptr_P384Element_SetBytes(p->x, v);
  v6 = 54;
  v7 = 23;
  v8 = -34;
  v9 = 74;
  v10 = -106;
  v11 = 38;
  v12 = 44;
  v13 = 111;
  v14 = 93;
  v15 = -98;
  v16 = -104;
  v17 = -65;
  v18 = -110;
  v19 = -110;
  v20 = -36;
  v21 = 41;
  v22 = -8;
  v23 = -12;
  v24 = 29;
  v25 = -67;
  v26 = 40;
  v27 = -102;
  v28 = 20;
  v29 = 124;
  v30 = -23;
  v31 = -38;
  v32 = 49;
  v33 = 19;
  v34 = -75;
  v35 = -16;
  v36 = -72;
  v37 = -64;
  v38 = 10;
  v39 = 96;
  v40 = -79;
  v41 = -50;
  v42 = 29;
  v43[0] = 126;
  v43[1] = -127;
  v43[2] = -99;
  v43[3] = 122;
  v43[4] = 67;
  v43[5] = 29;
  v43[6] = 124;
  v43[7] = -112;
  v43[8] = -22;
  v43[9] = 14;
  v44 = 95;
  va.array = (uint8 *)&v6;
  *(_QWORD *)&va.len = 206158430256LL;
  crypto_internal_nistec_fiat__ptr_P384Element_SetBytes(p->y, va);
  z = p->z;
  z->x[0] = -4294967295LL;
  z->x[1] = 4294967295LL;
  z->x[2] = 1;
  z->x[3] = 0;
  z->x[4] = 0;
  z->x[5] = 0;
  return p;
}
