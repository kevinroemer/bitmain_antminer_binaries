int *__fastcall int_err_del_item(int a1)
{
  int (__fastcall **v2)(_DWORD); // r3
  int *v3; // r4

  v2 = (int (__fastcall **)(_DWORD))err_fns;
  if ( !err_fns )
  {
    CRYPTO_lock(9, 1, (int)"err.c", 295);
    if ( !err_fns )
    {
      err_fns = (int)&err_defaults;
    }

    CRYPTO_lock(10, 1, (int)"err.c", 298);
    v2 = (int (__fastcall **)(_DWORD))err_fns;
  }

  v3 = (int *)(*v2)(0);
  if ( v3 )
  {
    CRYPTO_lock(9, 1, (int)"err.c", 427);
    v3 = (int *)lh_delete(v3, a1);
    CRYPTO_lock(10, 1, (int)"err.c", 429);
  }

  return v3;
}
