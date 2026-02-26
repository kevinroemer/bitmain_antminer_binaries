// crypto/internal/nistec.(*P256Point).SetGenerator
crypto_internal_nistec_P256Point *__gostk crypto_internal_nistec__ptr_P256Point_SetGenerator(
        crypto_internal_nistec_P256Point *p)
{
  int v1; // r10
  int v2; // r1
  _ptr_crypto_internal_nistec_fiat_P256Element z; // r1
  _slice_uint8 v; // [sp+8h] [bp-38h]
  _slice_uint8 va; // [sp+8h] [bp-38h]
  char v6; // [sp+20h] [bp-20h] BYREF
  char v7; // [sp+21h] [bp-1Fh]
  char v8; // [sp+22h] [bp-1Eh]
  char v9; // [sp+23h] [bp-1Dh]
  char v10; // [sp+24h] [bp-1Ch]
  char v11; // [sp+25h] [bp-1Bh]
  char v12; // [sp+26h] [bp-1Ah]
  char v13; // [sp+27h] [bp-19h]
  char v14; // [sp+28h] [bp-18h]
  char v15; // [sp+29h] [bp-17h]
  char v16; // [sp+2Ah] [bp-16h]
  char v17; // [sp+2Bh] [bp-15h]
  char v18; // [sp+2Ch] [bp-14h]
  char v19; // [sp+2Dh] [bp-13h]
  char v20; // [sp+2Eh] [bp-12h]
  char v21; // [sp+2Fh] [bp-11h]
  char v22; // [sp+30h] [bp-10h]
  char v23; // [sp+31h] [bp-Fh]
  char v24; // [sp+32h] [bp-Eh]
  char v25; // [sp+33h] [bp-Dh]
  char v26; // [sp+34h] [bp-Ch]
  char v27; // [sp+35h] [bp-Bh]
  char v28; // [sp+36h] [bp-Ah]
  char v29; // [sp+37h] [bp-9h]
  char v30; // [sp+38h] [bp-8h]
  char v31; // [sp+39h] [bp-7h]
  char v32; // [sp+3Ah] [bp-6h]
  char v33; // [sp+3Bh] [bp-5h]
  char v34; // [sp+3Ch] [bp-4h]
  char v35; // [sp+3Dh] [bp-3h]
  char v36; // [sp+3Eh] [bp-2h]
  char v37; // [sp+3Fh] [bp-1h]

  v2 = *(_DWORD *)(v1 + 8);
  v6 = 107;
  v7 = 23;
  v8 = -47;
  v9 = -14;
  v10 = -31;
  v11 = 44;
  v12 = 66;
  v13 = 71;
  v14 = -8;
  v15 = -68;
  v16 = -26;
  v17 = -27;
  v18 = 99;
  v19 = -92;
  v20 = 64;
  v21 = -14;
  v22 = 119;
  v23 = 3;
  v24 = 125;
  v25 = -127;
  v26 = 45;
  v27 = -21;
  v28 = 51;
  v29 = -96;
  v30 = -12;
  v31 = -95;
  v32 = 57;
  v33 = 69;
  v34 = -40;
  v35 = -104;
  v36 = -62;
  v37 = -106;
  v.array = (uint8 *)&v6;
  *(_QWORD *)&v.len = 137438953504LL;
  crypto_internal_nistec_fiat__ptr_P256Element_SetBytes(p->x, v);
  v6 = 79;
  v7 = -29;
  v8 = 66;
  v9 = -30;
  v10 = -2;
  v11 = 26;
  v12 = 127;
  v13 = -101;
  v14 = -114;
  v15 = -25;
  v16 = -21;
  v17 = 74;
  v18 = 124;
  v19 = 15;
  v20 = -98;
  v21 = 22;
  v22 = 43;
  v23 = -50;
  v24 = 51;
  v25 = 87;
  v26 = 107;
  v27 = 49;
  v28 = 94;
  v29 = -50;
  v30 = -53;
  v31 = -74;
  v32 = 64;
  v33 = 104;
  v34 = 55;
  v35 = -65;
  v36 = 81;
  v37 = -11;
  va.array = (uint8 *)&v6;
  *(_QWORD *)&va.len = 137438953504LL;
  crypto_internal_nistec_fiat__ptr_P256Element_SetBytes(p->y, va);
  z = p->z;
  z->x[0] = 1;
  z->x[1] = -4294967296LL;
  z->x[2] = -1;
  z->x[3] = 4294967294LL;
  return p;
}
