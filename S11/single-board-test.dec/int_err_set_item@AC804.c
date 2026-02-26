_DWORD *__fastcall int_err_set_item(_DWORD *a1)
{
  int (__fastcall **v2)(int); // r3
  _DWORD *v3; // r4

  v2 = (int (__fastcall **)(int))err_fns;
  if ( !err_fns )
  {
    CRYPTO_lock(9, 1, (int)"err.c", 295);
    if ( !err_fns )
    {
      err_fns = (int)&err_defaults;
    }

    CRYPTO_lock(10, 1, (int)"err.c", 298);
    v2 = (int (__fastcall **)(int))err_fns;
  }

  v3 = (_DWORD *)(*v2)(1);
  if ( v3 )
  {
    CRYPTO_lock(9, 1, (int)"err.c", 410);
    v3 = lh_insert((int)v3, a1);
    CRYPTO_lock(10, 1, (int)"err.c", 412);
  }

  return v3;
}
