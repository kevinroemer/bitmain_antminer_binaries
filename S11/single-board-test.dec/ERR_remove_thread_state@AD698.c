int __fastcall ERR_remove_thread_state(_DWORD *a1)
{
  int v1; // r3
  _DWORD v3[101]; // [sp+0h] [bp-194h] BYREF

  if ( a1 )
  {
    CRYPTO_THREADID_cpy(v3, a1);
    v1 = err_fns;
    if ( err_fns )
    {
      return (*(int (__fastcall **)(_DWORD *))(v1 + 36))(v3);
    }
  }
  else
  {
    CRYPTO_THREADID_current(v3);
    v1 = err_fns;
    if ( err_fns )
    {
      return (*(int (__fastcall **)(_DWORD *))(v1 + 36))(v3);
    }
  }

  CRYPTO_lock(9, 1, (int)"err.c", 295);
  if ( !err_fns )
  {
    err_fns = (int)&err_defaults;
  }

  CRYPTO_lock(10, 1, (int)"err.c", 298);
  v1 = err_fns;
  return (*(int (__fastcall **)(_DWORD *))(v1 + 36))(v3);
}
