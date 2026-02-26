int ERR_get_err_state_table()
{
  int v0; // r3

  v0 = err_fns;
  if ( !err_fns )
  {
    CRYPTO_lock(9, 1, (int)"err.c", 295);
    if ( !err_fns )
    {
      err_fns = (int)&err_defaults;
    }

    CRYPTO_lock(10, 1, (int)"err.c", 298);
    v0 = err_fns;
  }

  return (*(int (__fastcall **)(_DWORD))(v0 + 20))(0);
}
