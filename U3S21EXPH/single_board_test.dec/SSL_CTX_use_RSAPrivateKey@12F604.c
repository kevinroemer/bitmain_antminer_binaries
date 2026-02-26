int __fastcall SSL_CTX_use_RSAPrivateKey(int a1, int a2)
{
  int v2; // r4
  int *v4; // r5

  v2 = a2;
  if ( a2 )
  {
    if ( ssl_cert_inst((_DWORD *)(a1 + 176)) )
    {
      v4 = (int *)EVP_PKEY_new();
      if ( v4 )
      {
        RSA_up_ref(v2);
        EVP_PKEY_assign(v4, 6, v2);
        v2 = ssl_set_pkey(*(_DWORD **)(a1 + 176), v4);
        EVP_PKEY_free(v4);
      }
      else
      {
        v2 = 0;
        ERR_put_error(20, 177, 6, "ssl_rsa.c", 514);
      }
    }
    else
    {
      v2 = 0;
      ERR_put_error(20, 177, 65, "ssl_rsa.c", 510);
    }
  }
  else
  {
    ERR_put_error(20, 177, 67, "ssl_rsa.c", 506);
  }

  return v2;
}
