int __fastcall SSL_use_certificate_ASN1(int a1, int a2)
{
  int v3; // r4
  int v4; // r6
  int v6; // [sp+Ch] [bp-4h] BYREF

  v6 = a2;
  v3 = d2i_X509(0, &v6);
  if ( v3 )
  {
    v4 = ssl_cert_inst((_DWORD *)(a1 + 152));
    if ( v4 )
    {
      v4 = ssl_set_cert(*(_DWORD **)(a1 + 152), v3);
    }
    else
    {
      ERR_put_error(20, 198, 65, "ssl_rsa.c", 76);
    }

    X509_free(v3);
  }
  else
  {
    v4 = 0;
    ERR_put_error(20, 199, 13, "ssl_rsa.c", 134);
  }

  return v4;
}
