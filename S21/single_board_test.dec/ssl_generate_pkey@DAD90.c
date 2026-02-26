int __fastcall ssl_generate_pkey(int result)
{
  int v1; // r5
  int v2; // [sp+4h] [bp-8h] BYREF

  v2 = 0;
  if ( result )
  {
    v1 = EVP_PKEY_CTX_new(result, 0);
    if ( v1 )
    {
      if ( EVP_PKEY_keygen_init() > 0 && EVP_PKEY_keygen(v1, &v2) <= 0 )
      {
        EVP_PKEY_free(v2);
        v2 = 0;
      }
    }

    EVP_PKEY_CTX_free(v1);
    return v2;
  }

  return result;
}
