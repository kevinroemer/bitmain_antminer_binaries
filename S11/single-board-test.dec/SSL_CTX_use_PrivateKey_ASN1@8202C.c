int __fastcall SSL_CTX_use_PrivateKey_ASN1(int a1, int a2, int a3)
{
  int *v4; // r4
  int v5; // r6
  int v7; // [sp+Ch] [bp-4h] BYREF

  v7 = a3;
  v4 = (int *)d2i_PrivateKey(a1, 0, &v7);
  if ( v4 )
  {
    v5 = ssl_cert_inst((_DWORD *)(a2 + 176));
    if ( v5 )
    {
      v5 = ssl_set_pkey(*(_DWORD **)(a2 + 176), v4);
    }
    else
    {
      ERR_put_error(20, 174, 65, "ssl_rsa.c", 594);
    }

    EVP_PKEY_free(v4);
  }
  else
  {
    v5 = 0;
    ERR_put_error(20, 175, 13, "ssl_rsa.c", 651);
  }

  return v5;
}
