int __fastcall SSL_use_RSAPrivateKey(int a1, int a2)
{
  int v2; // r4
  int *v4; // r5

  v2 = a2;
  if ( a2 )
  {
    if ( ssl_cert_inst((_DWORD *)(a1 + 152)) )
    {
      v4 = (int *)EVP_PKEY_new();
      if ( v4 )
      {
        RSA_up_ref(v2);
        EVP_PKEY_assign(v4, 6, v2);
        v2 = ssl_set_pkey(*(_DWORD **)(a1 + 152), v4);
        EVP_PKEY_free(v4);
      }
      else
      {
        v2 = 0;
        ERR_put_error(20, 204, 6, "ssl_rsa.c", 158);
      }
    }
    else
    {
      v2 = 0;
      ERR_put_error(20, 204, 65, "ssl_rsa.c", 154);
    }
  }
  else
  {
    ERR_put_error(20, 204, 67, "ssl_rsa.c", 150);
  }

  return v2;
}
