_DWORD *__fastcall int_err_get_item(int a1)
{
  int (__fastcall **v2)(_DWORD); // r3
  _DWORD *v3; // r4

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

  v3 = (_DWORD *)(*v2)(0);
  if ( v3 )
  {
    CRYPTO_lock(5, 1, (int)"err.c", 393);
    v3 = (_DWORD *)lh_retrieve(v3, a1);
    CRYPTO_lock(6, 1, (int)"err.c", 395);
  }

  return v3;
}
