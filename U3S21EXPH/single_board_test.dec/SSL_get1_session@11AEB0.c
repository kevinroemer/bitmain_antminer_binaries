int __fastcall SSL_get1_session(int a1)
{
  int v2; // r4

  CRYPTO_lock(9, 14, "ssl_sess.c", 165);
  v2 = *(_DWORD *)(a1 + 192);
  if ( v2 )
  {
    ++*(_DWORD *)(v2 + 164);
  }

  CRYPTO_lock(10, 14, "ssl_sess.c", 169);
  return v2;
}
