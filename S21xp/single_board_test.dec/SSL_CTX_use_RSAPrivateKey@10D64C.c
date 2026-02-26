int __fastcall SSL_CTX_use_RSAPrivateKey(int a1, int a2)
{
  int v4; // r5
  int v5; // r3
  int v6; // r4

  if ( a2 )
  {
    v4 = EVP_PKEY_new();
    if ( v4 )
    {
      RSA_up_ref(a2);
      if ( EVP_PKEY_assign(v4, 6, a2, v5) <= 0 )
      {
        RSA_free(a2);
        EVP_PKEY_free(v4);
        return 0;
      }
      else
      {
        v6 = ssl_set_pkey(*(_DWORD **)(a1 + 192), v4);
        EVP_PKEY_free(v4);
        return v6;
      }
    }
    else
    {
      ERR_put_error(20, 177, 6, "ssl/ssl_rsa.c", 425);
      return 0;
    }
  }
  else
  {
    ERR_put_error(20, 177, 67, "ssl/ssl_rsa.c", 421);
    return 0;
  }
}
