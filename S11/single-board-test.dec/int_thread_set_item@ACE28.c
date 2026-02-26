_DWORD *__fastcall int_thread_set_item(_DWORD *a1)
{
  int v2; // r3
  _DWORD *v3; // r6
  int v5; // [sp+4h] [bp-4h] BYREF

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

  v5 = (*(int (__fastcall **)(int))(v2 + 20))(1);
  if ( !v5 )
  {
    return nullptr;
  }

  CRYPTO_lock(9, 1, (int)"err.c", 517);
  v3 = lh_insert(v5, a1);
  CRYPTO_lock(10, 1, (int)"err.c", 519);
  (*(void (__fastcall **)(int *))(err_fns + 24))(&v5);
  return v3;
}
