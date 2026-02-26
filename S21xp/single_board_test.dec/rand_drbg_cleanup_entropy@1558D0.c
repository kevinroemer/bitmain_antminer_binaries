void __fastcall rand_drbg_cleanup_entropy(int a1, void *a2, size_t a3)
{
  size_t v5; // r6

  if ( !*(_DWORD *)(a1 + 24) )
  {
    if ( *(_DWORD *)(a1 + 8) )
    {
      if ( a2 )
      {
        if ( CRYPTO_secure_allocated((unsigned int)a2) )
        {
          CRYPTO_THREAD_write_lock(sec_malloc_lock);
          v5 = sh_actual_size((unsigned int)a2);
          OPENSSL_cleanse(a2, v5);
          secure_mem_used -= v5;
          if ( (unsigned int)a2 < dword_21B88E0 || (unsigned int)a2 >= dword_21B88E4 + dword_21B88E0 )
          {
            OPENSSL_die("assertion failed: WITHIN_ARENA(ptr)", "crypto/mem_sec.c", 607);
          }

          sh_free_part_4((unsigned int *)a2);
          CRYPTO_THREAD_unlock(sec_malloc_lock);
        }
        else
        {
          OPENSSL_cleanse(a2, a3);
          CRYPTO_free(a2);
        }
      }
    }
    else
    {
      CRYPTO_clear_free(a2, a3, (size_t)"crypto/rand/rand_lib.c");
    }
  }
}
