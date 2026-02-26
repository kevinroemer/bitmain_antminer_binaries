int __fastcall VKO_compute_key_isra_0(int a1, int a2, int a3, char *a4)
{
  int *v6; // r0
  _BYTE *v7; // r6
  int *v8; // r4
  unsigned __int8 v9; // lr
  unsigned __int8 v10; // r2
  char v11; // r9
  unsigned __int8 v12; // r1
  unsigned __int8 v13; // r10
  unsigned __int8 v14; // r3
  void **v15; // r7
  _DWORD *v16; // r10
  int *v17; // r11
  int *v18; // r8
  int *v19; // r9
  int v20; // r0
  int v21; // r0
  int v22; // r0
  _BYTE *v23; // r2
  char *v24; // r3
  char v25; // t1
  int v28; // [sp+10h] [bp-104h]
  unsigned __int8 v29[7]; // [sp+18h] [bp-FCh] BYREF
  char v30; // [sp+1Fh] [bp-F5h] BYREF
  _BYTE v31[32]; // [sp+20h] [bp-F4h] BYREF
  _BYTE v32[31]; // [sp+40h] [bp-D4h] BYREF
  char v33; // [sp+5Fh] [bp-B5h] BYREF
  _BYTE v34[64]; // [sp+60h] [bp-B4h] BYREF
  _BYTE v35[112]; // [sp+A0h] [bp-74h] BYREF

  v28 = EC_KEY_get0_private_key(a3);
  v6 = (int *)EC_KEY_get0_group(a3);
  v7 = EC_POINT_new(v6);
  v8 = BN_CTX_new();
  v9 = a4[1];
  v10 = a4[3];
  v11 = *a4;
  v12 = a4[2];
  v29[0] = a4[7];
  v13 = a4[5];
  v14 = a4[4];
  LOBYTE(a4) = a4[6];
  v29[6] = v9;
  v29[3] = v14;
  v29[4] = v10;
  v30 = v11;
  v29[5] = v12;
  v29[2] = v13;
  v29[1] = (unsigned __int8)a4;
  BN_CTX_start((int)v8);
  v15 = (void **)getbnfrombuf(v29, 8);
  v16 = BN_CTX_get(v8);
  v17 = BN_CTX_get(v8);
  v18 = BN_CTX_get(v8);
  v19 = BN_CTX_get(v8);
  v20 = EC_KEY_get0_group(a3);
  EC_GROUP_get_order(v20, (int)v17);
  BN_mod_mul((int)v16, v28, (int)v15, v17, v8);
  v21 = EC_KEY_get0_group(a3);
  EC_POINT_mul(v21, (int)v7, 0, a2, (int)v16);
  v22 = EC_KEY_get0_group(a3);
  EC_POINT_get_affine_coordinates_GFp(v22, v7);
  store_bignum(v19, v31, 32);
  store_bignum(v18, v32, 32);
  v23 = v35;
  v24 = &v30;
  do
  {
    v25 = *++v24;
    *--v23 = v25;
  }
  while ( v24 != &v33 );

  init_gost_hash_ctx(v35, &GostR3411_94_CryptoProParamSet, v23, v24, v8, v8);
  start_hash(v35);
  hash_block((int)v35, (int)v34, 64u);
  finish_hash(v35);
  done_gost_hash_ctx(v35);
  BN_free(v15);
  BN_CTX_end(v8);
  BN_CTX_free((void **)v8);
  EC_POINT_free(v7);
  return 32;
}
