int __fastcall rand_drbg_lock(int *a1)
{
  int v1; // r0

  v1 = *a1;
  if ( v1 )
  {
    return CRYPTO_THREAD_write_lock(v1);
  }
  else
  {
    return 1;
  }
}
