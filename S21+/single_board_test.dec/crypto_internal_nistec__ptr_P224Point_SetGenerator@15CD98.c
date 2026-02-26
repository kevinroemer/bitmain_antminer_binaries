// crypto/internal/nistec.(*P224Point).SetGenerator
crypto_internal_nistec_P224Point *__gostk crypto_internal_nistec__ptr_P224Point_SetGenerator(
        crypto_internal_nistec_P224Point *p)
{
  int v1; // r10
  int v2; // r1
  _ptr_crypto_internal_nistec_fiat_P224Element z; // r1
  _slice_uint8 v; // [sp+8h] [bp-34h]
  _slice_uint8 va; // [sp+8h] [bp-34h]
  char v6; // [sp+20h] [bp-1Ch] BYREF
  char v7; // [sp+21h] [bp-1Bh]
  char v8; // [sp+22h] [bp-1Ah]
  char v9; // [sp+23h] [bp-19h]
  char v10; // [sp+24h] [bp-18h]
  char v11; // [sp+25h] [bp-17h]
  char v12; // [sp+26h] [bp-16h]
  char v13; // [sp+27h] [bp-15h]
  char v14; // [sp+28h] [bp-14h]
  char v15; // [sp+29h] [bp-13h]
  char v16; // [sp+2Ah] [bp-12h]
  char v17; // [sp+2Bh] [bp-11h]
  char v18; // [sp+2Ch] [bp-10h]
  char v19; // [sp+2Dh] [bp-Fh]
  char v20; // [sp+2Eh] [bp-Eh]
  char v21; // [sp+2Fh] [bp-Dh]
  char v22; // [sp+30h] [bp-Ch]
  char v23; // [sp+31h] [bp-Bh]
  char v24; // [sp+32h] [bp-Ah]
  char v25; // [sp+33h] [bp-9h]
  char v26; // [sp+34h] [bp-8h]
  char v27; // [sp+35h] [bp-7h]
  char v28; // [sp+36h] [bp-6h]
  char v29; // [sp+37h] [bp-5h]
  char v30; // [sp+38h] [bp-4h]
  char v31; // [sp+39h] [bp-3h]
  char v32; // [sp+3Ah] [bp-2h]
  char v33; // [sp+3Bh] [bp-1h]

  v2 = *(_DWORD *)(v1 + 8);
  v6 = -73;
  v7 = 14;
  v8 = 12;
  v9 = -67;
  v10 = 107;
  v11 = -76;
  v12 = -65;
  v13 = 127;
  v14 = 50;
  v15 = 19;
  v16 = -112;
  v17 = -71;
  v18 = 74;
  v19 = 3;
  v20 = -63;
  v21 = -45;
  v22 = 86;
  v23 = -62;
  v24 = 17;
  v25 = 34;
  v26 = 52;
  v27 = 50;
  v28 = -128;
  v29 = -42;
  v30 = 17;
  v31 = 92;
  v32 = 29;
  v33 = 33;
  v.array = (uint8 *)&v6;
  *(_QWORD *)&v.len = 120259084316LL;
  crypto_internal_nistec_fiat__ptr_P224Element_SetBytes(p->x, v);
  v6 = -67;
  v7 = 55;
  v8 = 99;
  v9 = -120;
  v10 = -75;
  v11 = -9;
  v12 = 35;
  v13 = -5;
  v14 = 76;
  v15 = 34;
  v16 = -33;
  v17 = -26;
  v18 = -51;
  v19 = 67;
  v20 = 117;
  v21 = -96;
  v22 = 90;
  v23 = 7;
  v24 = 71;
  v25 = 100;
  v26 = 68;
  v27 = -43;
  v28 = -127;
  v29 = -103;
  v30 = -123;
  v31 = 0;
  v32 = 126;
  v33 = 52;
  va.array = (uint8 *)&v6;
  *(_QWORD *)&va.len = 120259084316LL;
  crypto_internal_nistec_fiat__ptr_P224Element_SetBytes(p->y, va);
  z = p->z;
  z->x[0] = -4294967296LL;
  z->x[1] = -1;
  z->x[2] = 0;
  z->x[3] = 0;
  return p;
}
