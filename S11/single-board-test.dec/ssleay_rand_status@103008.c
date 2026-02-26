bool ssleay_rand_status()
{
  int v0; // r5
  int v1; // r0
  double v2; // d6
  int v4; // r5
  _DWORD v5[2]; // [sp+0h] [bp-8h] BYREF

  CRYPTO_THREADID_current(v5);
  if ( !crypto_lock_rand
    || (CRYPTO_lock(5, 19, (int)"md_rand.c", 559),
        v4 = CRYPTO_THREADID_cmp(locking_threadid, v5),
        v1 = CRYPTO_lock(6, 19, (int)"md_rand.c", 561),
        v4) )
  {
    CRYPTO_lock(9, 18, (int)"md_rand.c", 566);
    CRYPTO_lock(9, 19, (int)"md_rand.c", 571);
    CRYPTO_THREADID_cpy(locking_threadid, v5);
    v0 = 0;
    v1 = CRYPTO_lock(10, 19, (int)"md_rand.c", 573);
    crypto_lock_rand = 1;
  }
  else
  {
    v0 = 1;
  }

  if ( !initialized_0 )
  {
    RAND_poll(v1);
    initialized_0 = 1;
  }

  v2 = entropy;
  if ( !v0 )
  {
    crypto_lock_rand = 0;
    CRYPTO_lock(10, 18, (int)"md_rand.c", 588);
  }

  return v2 >= 32.0;
}
