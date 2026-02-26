int __fastcall ERR_release_err_state_table(int a1)
{
  int v2; // r3

  v2 = err_fns;
  if ( !err_fns )
  {
    CRYPTO_lock(9, 1, (int)"err.c", 295);
    if ( !err_fns )
    {
      err_fns = (int)&err_defaults;
    }

    CRYPTO_lock(10, 1, (int)"err.c", 298);
    v2 = err_fns;
  }

  return (*(int (__fastcall **)(int))(v2 + 24))(a1);
}
