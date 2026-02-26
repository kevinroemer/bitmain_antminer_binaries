void __fastcall pkey_hmac_cleanup(int a1)
{
  _DWORD *v1; // r4
  unsigned __int8 *v2; // r0
  size_t v3; // r1

  v1 = *(_DWORD **)(a1 + 20);
  HMAC_CTX_cleanup((int)(v1 + 5));
  v2 = (unsigned __int8 *)v1[3];
  if ( v2 )
  {
    v3 = v1[1];
    if ( v3 )
    {
      OPENSSL_cleanse(v2, v3);
      v2 = (unsigned __int8 *)v1[3];
    }

    CRYPTO_free(v2);
    v1[3] = 0;
  }

  CRYPTO_free(v1);
}
