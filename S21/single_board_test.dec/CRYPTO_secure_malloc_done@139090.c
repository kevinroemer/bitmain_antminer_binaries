int CRYPTO_secure_malloc_done()
{
  if ( secure_mem_used )
  {
    return 0;
  }

  CRYPTO_free((void *)dword_A27FD4);
  CRYPTO_free((void *)dword_A27FE0);
  CRYPTO_free((void *)dword_A27FE4);
  if ( sh != -1 )
  {
    if ( dword_A27FC8 )
    {
      munmap((void *)sh, dword_A27FC8);
    }
  }

  memset(&sh, 0, 40u);
  secure_mem_initialized = 0;
  CRYPTO_THREAD_lock_free(sec_malloc_lock);
  sec_malloc_lock = 0;
  return 1;
}
