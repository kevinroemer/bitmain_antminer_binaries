int __fastcall int_thread_get_item(int a1)
{
  int v2; // r3
  int v3; // r6
  _DWORD *v5; // [sp+4h] [bp-4h] BYREF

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

  v5 = (_DWORD *)(*(int (__fastcall **)(_DWORD))(v2 + 20))(0);
  if ( !v5 )
  {
    return 0;
  }

  CRYPTO_lock(5, 1, (int)"err.c", 499);
  v3 = lh_retrieve(v5, a1);
  CRYPTO_lock(6, 1, (int)"err.c", 501);
  (*(void (__fastcall **)(_DWORD **))(err_fns + 24))(&v5);
  return v3;
}
