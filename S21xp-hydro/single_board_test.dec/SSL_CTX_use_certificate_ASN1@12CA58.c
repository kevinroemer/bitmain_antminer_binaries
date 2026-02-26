int __fastcall SSL_CTX_use_certificate_ASN1(int a1, int a2, int a3)
{
  int v4; // r4
  int v5; // r6
  int v7; // [sp+Ch] [bp-4h] BYREF

  v7 = a3;
  v4 = d2i_X509(0, &v7, a2);
  if ( v4 )
  {
    v5 = ssl_cert_inst((_DWORD *)(a1 + 176));
    if ( v5 )
    {
      v5 = ssl_set_cert(*(_DWORD **)(a1 + 176), v4);
    }
    else
    {
      ERR_put_error(20, 171, 65, "ssl_rsa.c", 374);
    }

    X509_free(v4);
  }
  else
  {
    v5 = 0;
    ERR_put_error(20, 172, 13, "ssl_rsa.c", 490);
  }

  return v5;
}
