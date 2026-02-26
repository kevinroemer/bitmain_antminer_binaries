int __fastcall ERR_set_implementation(int a1)
{
  int v2; // r4

  CRYPTO_lock(9, 1, (int)"err.c", 313);
  if ( err_fns )
  {
    v2 = 0;
  }
  else
  {
    err_fns = a1;
    v2 = 1;
  }

  CRYPTO_lock(10, 1, (int)"err.c", 322);
  return v2;
}
