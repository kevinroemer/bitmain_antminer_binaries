bool __fastcall CRYPTO_secure_allocated(unsigned int a1)
{
  _BOOL4 v3; // r4

  if ( !secure_mem_initialized )
  {
    return 0;
  }

  CRYPTO_THREAD_write_lock(sec_malloc_lock);
  v3 = a1 >= dword_21B88E0 && a1 < dword_21B88E4 + dword_21B88E0;
  CRYPTO_THREAD_unlock(sec_malloc_lock);
  return v3;
}
