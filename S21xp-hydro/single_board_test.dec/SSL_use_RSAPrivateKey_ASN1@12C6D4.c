int __fastcall SSL_use_RSAPrivateKey_ASN1(int a1, int a2)
{
  int v3; // r4
  int *v4; // r5
  int v5; // r6
  int v7; // [sp+Ch] [bp-4h] BYREF

  v7 = a2;
  v3 = d2i_RSAPrivateKey(0, &v7);
  if ( v3 )
  {
    if ( ssl_cert_inst((_DWORD *)(a1 + 152)) )
    {
      v4 = (int *)EVP_PKEY_new();
      if ( v4 )
      {
        RSA_up_ref(v3);
        EVP_PKEY_assign(v4, 6, v3);
        v5 = ssl_set_pkey(*(_DWORD **)(a1 + 152), v4);
        EVP_PKEY_free(v4);
      }
      else
      {
        v5 = 0;
        ERR_put_error(20, 204, 6, "ssl_rsa.c", 158);
      }
    }
    else
    {
      v5 = 0;
      ERR_put_error(20, 204, 65, "ssl_rsa.c", 154);
    }

    RSA_free(v3);
  }
  else
  {
    v5 = 0;
    ERR_put_error(20, 205, 13, "ssl_rsa.c", 280);
  }

  return v5;
}
