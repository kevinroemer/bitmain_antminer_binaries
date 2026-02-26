int __fastcall pkey_gost_init(int a1)
{
  _DWORD *v2; // r4
  int *v3; // r0
  int *v4; // r5
  _DWORD *v5; // r0
  int v7; // r0
  int v8; // r0
  int v9; // r0

  v2 = (_DWORD *)EVP_PKEY_CTX_get0_pkey(a1);
  v3 = (int *)CRYPTO_malloc(16, (int)"gost_pmeth.c", 26);
  v4 = v3;
  if ( !v3 )
  {
    return 0;
  }

  memset(v3, 0, 16u);
  if ( v2 && EVP_PKEY_get0((int)v2) )
  {
    v5 = EVP_PKEY_base_id(v2);
    if ( v5 == (_DWORD *)811 )
    {
      v7 = EVP_PKEY_get0((int)v2);
      v8 = EC_KEY_get0_group(v7);
      *v4 = EC_GROUP_get_curve_name(v8);
    }
    else
    {
      if ( v5 != (_DWORD *)812 )
      {
        return 0;
      }

      v9 = EVP_PKEY_get0((int)v2);
      *v4 = gost94_nid_by_params(v9);
    }
  }

  EVP_PKEY_CTX_set_data(a1, (int)v4);
  return 1;
}
