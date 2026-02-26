void __fastcall RAND_DRBG_free(_DWORD *a1)
{
  size_t v1; // r6
  int v2; // r3
  int savedregs; // [sp+0h] [bp+0h]
  int savedregs_4a; // [sp+4h] [bp+4h]
  int savedregs_4; // [sp+4h] [bp+4h]
  int savedregs_8; // [sp+8h] [bp+8h]

  if ( a1 )
  {
    v2 = a1[60];
    if ( v2 )
    {
      (*(void (**)(void))(v2 + 12))();
    }

    rand_pool_free(a1[7]);
    CRYPTO_THREAD_lock_free(*a1);
    CRYPTO_free_ex_data(15u, (int)a1, a1 + 24);
    if ( a1[2] )
    {
      savedregs = savedregs_4;
      savedregs_4a = savedregs_8;
      if ( CRYPTO_secure_allocated((unsigned int)a1) )
      {
        CRYPTO_THREAD_write_lock(sec_malloc_lock);
        v1 = sh_actual_size((unsigned int)a1);
        OPENSSL_cleanse(a1, v1);
        secure_mem_used -= v1;
        if ( (unsigned int)a1 < dword_21B88E0 || (unsigned int)a1 >= dword_21B88E4 + dword_21B88E0 )
        {
          OPENSSL_die("assertion failed: WITHIN_ARENA(ptr)", "crypto/mem_sec.c", 607);
        }

        sh_free_part_4(a1);
        CRYPTO_THREAD_unlock(sec_malloc_lock);
      }
      else
      {
        OPENSSL_cleanse(a1, 260u);
        CRYPTO_free(a1);
      }
    }
    else
    {
      CRYPTO_clear_free(a1, 260u, (size_t)"crypto/rand/drbg_lib.c");
    }
  }
}
