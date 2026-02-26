int CRYPTO_mem_ctrl_constprop_2()
{
  int v0; // r5
  _DWORD v2[3]; // [sp+0h] [bp-Ch] BYREF

  v0 = mh_mode;
  CRYPTO_lock(9, 20, (int)"mem_dbg.c", 212);
  if ( (mh_mode & 1) != 0 )
  {
    CRYPTO_THREADID_current(v2);
    if ( !num_disable || CRYPTO_THREADID_cmp(disabling_threadid, v2) )
    {
      CRYPTO_lock(10, 20, (int)"mem_dbg.c", 244);
      CRYPTO_lock(9, 27, (int)"mem_dbg.c", 251);
      CRYPTO_lock(9, 20, (int)"mem_dbg.c", 252);
      mh_mode &= ~2u;
      CRYPTO_THREADID_cpy(disabling_threadid, v2);
    }

    ++num_disable;
  }

  CRYPTO_lock(10, 20, (int)"mem_dbg.c", 274);
  return v0;
}
