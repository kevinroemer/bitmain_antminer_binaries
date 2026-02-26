int __fastcall pkey_gost2001_derive(int a1, int a2, int *a3)
{
  int v6; // r8
  int v7; // r9
  int data; // r0
  int v9; // r6
  int v10; // r4
  int v11; // r0
  int v12; // r6
  int v13; // r0
  int v14; // r1

  v6 = EVP_PKEY_CTX_get0_pkey(a1);
  v7 = EVP_PKEY_CTX_get0_peerkey(a1);
  data = EVP_PKEY_CTX_get_data(a1);
  v9 = *(_DWORD *)(data + 8);
  v10 = data;
  if ( !v9 )
  {
    ERR_GOST_error(121, 128, (int)"gost2001_keyx.c", 85);
    return v9;
  }

  if ( a2 )
  {
    v11 = EVP_PKEY_get0(v7);
    v12 = EC_KEY_get0_public_key(v11);
    v13 = EVP_PKEY_get0(v6);
    v14 = v12;
    v9 = 1;
    *a3 = VKO_compute_key_isra_0(a2, v14, v13, *(char **)(v10 + 8));
    return v9;
  }

  *a3 = 32;
  return 32;
}
