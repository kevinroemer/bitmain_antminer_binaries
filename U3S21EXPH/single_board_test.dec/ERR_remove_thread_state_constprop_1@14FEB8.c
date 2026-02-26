int ERR_remove_thread_state_constprop_1()
{
  int v0; // r3
  _BYTE v2[400]; // [sp+0h] [bp-190h] BYREF

  CRYPTO_THREADID_current(v2);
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

  return (*(int (__fastcall **)(_BYTE *))(v0 + 36))(v2);
}
