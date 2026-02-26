int __fastcall SSL_get_cipher_list(int a1, int a2)
{
  int ciphers; // r0
  int v4; // r1
  int v5; // r2
  int v6; // r5
  int v7; // r0

  if ( !a1 )
  {
    return 0;
  }

  ciphers = SSL_get_ciphers(a1);
  v6 = ciphers;
  if ( ciphers && a2 < OPENSSL_sk_num(ciphers, v4, v5) && (v7 = OPENSSL_sk_value(v6, a2)) != 0 )
  {
    return *(_DWORD *)(v7 + 4);
  }
  else
  {
    return 0;
  }
}
