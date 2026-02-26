int ERR_get_string_table()
{
  int (__fastcall **v0)(_DWORD); // r3

  v0 = (int (__fastcall **)(_DWORD))err_fns;
  if ( !err_fns )
  {
    CRYPTO_lock(9, 1, (int)"err.c", 295);
    if ( !err_fns )
    {
      err_fns = (int)&err_defaults;
    }

    CRYPTO_lock(10, 1, (int)"err.c", 298);
    v0 = (int (__fastcall **)(_DWORD))err_fns;
  }

  return (*v0)(0);
}
