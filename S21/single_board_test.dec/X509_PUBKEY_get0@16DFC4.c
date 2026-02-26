int __fastcall X509_PUBKEY_get0(int a1)
{
  int v1; // r4
  int v3; // [sp+Ch] [bp-4h] BYREF

  v3 = 0;
  if ( !a1 || !*(_DWORD *)(a1 + 4) )
  {
    return 0;
  }

  v1 = *(_DWORD *)(a1 + 8);
  if ( !v1 )
  {
    x509_pubkey_decode(&v3, (int **)a1);
    if ( v3 )
    {
      ERR_put_error(11, 119, 68, (int)"crypto/x509/x_pubkey.c", 162);
      EVP_PKEY_free(v3);
      return v1;
    }

    return 0;
  }

  return v1;
}
