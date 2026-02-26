int __fastcall eckey_pub_decode(_DWORD *a1, int a2)
{
  int v4; // [sp+8h] [bp-1Ch] BYREF
  int *v5; // [sp+Ch] [bp-18h] BYREF
  int v6; // [sp+10h] [bp-14h] BYREF
  int v7; // [sp+14h] [bp-10h] BYREF
  _DWORD *v8; // [sp+18h] [bp-Ch] BYREF
  _DWORD *v9; // [sp+1Ch] [bp-8h] BYREF

  v4 = 0;
  v8 = nullptr;
  if ( X509_PUBKEY_get0_param(nullptr, &v4, &v7, &v9, a2) )
  {
    X509_ALGOR_get0(nullptr, &v6, &v5, v9);
    v8 = eckey_type2param(v6, v5);
    if ( !v8 )
    {
      ERR_put_error(16, 215, 16, (int)"ec_ameth.c", 199);
      return 0;
    }

    if ( o2i_ECPublicKey(&v8, &v4, v7) )
    {
      EVP_PKEY_assign(a1, 408, (int)v8);
      return 1;
    }

    ERR_put_error(16, 215, 142, (int)"ec_ameth.c", 205);
    if ( v8 )
    {
      EC_KEY_free((int)v8);
      return 0;
    }
  }

  return 0;
}
