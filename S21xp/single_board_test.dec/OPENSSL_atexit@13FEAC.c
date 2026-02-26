int __fastcall OPENSSL_atexit(int a1)
{
  _DWORD *v2; // r4
  int v4; // r2

  v2 = (_DWORD *)CRYPTO_malloc(8, "crypto/init.c", 807);
  if ( v2 )
  {
    *v2 = a1;
    v4 = stop_handlers;
    stop_handlers = (int)v2;
    v2[1] = v4;
    return 1;
  }
  else
  {
    ERR_put_error(15, 114, 65, (int)"crypto/init.c", 808);
    return 0;
  }
}
