int CRYPTO_secure_malloc_done()
{
  if ( secure_mem_used )
  {
    return 0;
  }

  CRYPTO_free((void *)dword_21B88E8);
  CRYPTO_free((void *)dword_21B88F4);
  CRYPTO_free((void *)dword_21B88F8);
  if ( sh != -1 )
  {
    if ( dword_21B88DC )
    {
      munmap((void *)sh, dword_21B88DC);
    }
  }

  memset(&sh, 0, 40u);
  secure_mem_initialized = 0;
  CRYPTO_THREAD_lock_free(sec_malloc_lock);
  sec_malloc_lock = 0;
  return 1;
}
