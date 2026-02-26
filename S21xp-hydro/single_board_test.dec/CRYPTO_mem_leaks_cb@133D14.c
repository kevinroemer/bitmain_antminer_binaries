int __fastcall CRYPTO_mem_leaks_cb(int result)
{
  int v1; // [sp+4h] [bp-4h] BYREF

  v1 = result;
  if ( mh )
  {
    CRYPTO_lock(9, 27, (int)"mem_dbg.c", 826);
    lh_doall_arg(mh, cb_leak_LHASH_DOALL_ARG, &v1);
    return CRYPTO_lock(10, 27, (int)"mem_dbg.c", 829);
  }

  return result;
}
