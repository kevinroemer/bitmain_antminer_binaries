int CRYPTO_is_mem_check_on()
{
  int v0; // r4
  int v2; // r0
  _BYTE v3[8]; // [sp+0h] [bp-8h] BYREF

  if ( (mh_mode & 1) == 0 )
  {
    return 0;
  }

  CRYPTO_THREADID_current(v3);
  CRYPTO_lock(5, 20, (int)"mem_dbg.c", 285);
  if ( (mh_mode & 2) != 0 )
  {
    v0 = 1;
  }
  else
  {
    v2 = CRYPTO_THREADID_cmp(disabling_threadid, v3);
    v0 = v2;
    if ( v2 )
    {
      v0 = 1;
    }
  }

  CRYPTO_lock(6, 20, (int)"mem_dbg.c", 290);
  return v0;
}
