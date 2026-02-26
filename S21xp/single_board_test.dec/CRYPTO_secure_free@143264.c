void __fastcall CRYPTO_secure_free(void *a1)
{
  size_t v2; // r6

  if ( a1 )
  {
    if ( CRYPTO_secure_allocated((unsigned int)a1) )
    {
      CRYPTO_THREAD_write_lock(sec_malloc_lock);
      v2 = sh_actual_size((unsigned int)a1);
      OPENSSL_cleanse(a1, v2);
      secure_mem_used -= v2;
      if ( (unsigned int)a1 < dword_21B88E0 || (unsigned int)a1 >= dword_21B88E4 + dword_21B88E0 )
      {
        OPENSSL_die("assertion failed: WITHIN_ARENA(ptr)", "crypto/mem_sec.c", 607);
      }

      sh_free_part_4((unsigned int *)a1);
      CRYPTO_THREAD_unlock(sec_malloc_lock);
    }
    else
    {
      CRYPTO_free(a1);
    }
  }
}
