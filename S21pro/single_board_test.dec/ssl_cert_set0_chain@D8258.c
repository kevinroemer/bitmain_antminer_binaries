int __fastcall ssl_cert_set0_chain(int a1, int a2, int a3)
{
  int v3; // r8
  int v4; // r4
  int v8; // r0
  int v9; // r0
  bool v10; // cc
  int v11; // r1

  if ( a1 )
  {
    v3 = **(_DWORD **)(a1 + 1028);
    if ( v3 )
    {
      goto LABEL_x276;
    }

    return v3;
  }

  v3 = **(_DWORD **)(a2 + 192);
  if ( !v3 )
  {
    return v3;
  }

LABEL_x276:
  v4 = 0;
  do
  {
    v10 = v4 < OPENSSL_sk_num(a3, a2, a3);
    v11 = v4++;
    if ( !v10 )
    {
      OPENSSL_sk_pop_free(*(_DWORD *)(v3 + 8), X509_free);
      *(_DWORD *)(v3 + 8) = a3;
      return 1;
    }

    v8 = OPENSSL_sk_value(a3, v11);
    v9 = ssl_security_cert(a1, a2, v8, 0, 0);
  }
  while ( v9 == 1 );

  ERR_put_error(20, 340, v9, "ssl/ssl_cert.c", 261);
  return 0;
}
