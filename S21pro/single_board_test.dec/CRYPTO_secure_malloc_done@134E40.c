int CRYPTO_secure_malloc_done()
{
  if ( secure_mem_used )
  {
    return 0;
  }

  CRYPTO_free((void *)dword_B25648);
  CRYPTO_free((void *)dword_B25654);
  CRYPTO_free((void *)dword_B25658);
  if ( sh != -1 )
  {
    if ( dword_B2563C )
    {
      munmap((void *)sh, dword_B2563C);
    }
  }

  memset(&sh, 0, 40u);
  secure_mem_initialized = 0;
  CRYPTO_THREAD_lock_free(sec_malloc_lock);
  sec_malloc_lock = 0;
  return 1;
}
