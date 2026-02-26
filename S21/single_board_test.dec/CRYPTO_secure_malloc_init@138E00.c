int __fastcall CRYPTO_secure_malloc_init(unsigned int a1, int a2)
{
  int v2; // r5
  unsigned int v6; // r3
  void *v7; // r0
  int i; // r4
  size_t v9; // r6
  int v10; // r0
  int v11; // lr
  void *v12; // r0
  int v13; // r0
  int v14; // lr
  size_t v15; // r1
  int v16; // r6

  if ( secure_mem_initialized )
  {
    return 0;
  }

  sec_malloc_lock = CRYPTO_THREAD_lock_new(a1);
  if ( !sec_malloc_lock )
  {
    return 0;
  }

  memset(&sh, 0, 40u);
  if ( !a1 )
  {
    OPENSSL_die("assertion failed: size > 0", "crypto/mem_sec.c", 392);
  }

  if ( ((a1 - 1) & a1) != 0 )
  {
    OPENSSL_die("assertion failed: (size & (size - 1)) == 0", "crypto/mem_sec.c", 393);
  }

  if ( a2 <= 0 )
  {
    OPENSSL_die("assertion failed: minsize > 0", "crypto/mem_sec.c", 394);
  }

  if ( ((a2 - 1) & a2) != 0 )
  {
    OPENSSL_die("assertion failed: (minsize & (minsize - 1)) == 0", "crypto/mem_sec.c", 395);
  }

  for ( ; a2 <= 7; a2 *= 2 )
  {
    ;
  }

  dword_A27FDC = a2;
  dword_A27FD0 = a1;
  v6 = 2 * (a1 / a2);
  v7 = (void *)(v6 >> 3);
  dword_A27FE8 = v6;
  if ( !(v6 >> 3) )
  {
    goto LABEL_x8F84;
  }

  for ( i = 0; ; ++i )
  {
    v6 >>= 1;
    if ( !v6 )
    {
      break;
    }
  }

  v9 = (size_t)&sh;
  dword_A27FD8 = i;
  dword_A27FD4 = (int)CRYPTO_zalloc((void *)(4 * i));
  if ( !dword_A27FD4 )
  {
    OPENSSL_die("assertion failed: sh.freelist != NULL", "crypto/mem_sec.c", 417);
  }

  dword_A27FE0 = (int)CRYPTO_zalloc((void *)((unsigned int)dword_A27FE8 >> 3));
  if ( !dword_A27FE0 )
  {
    OPENSSL_die("assertion failed: sh.bittable != NULL", "crypto/mem_sec.c", 422);
  }

  dword_A27FE4 = (int)CRYPTO_zalloc((void *)((unsigned int)dword_A27FE8 >> 3));
  if ( !dword_A27FE4 )
  {
    OPENSSL_die("assertion failed: sh.bitmalloc != NULL", "crypto/mem_sec.c", 427);
  }

  v10 = sysconf(30);
  if ( v10 <= 0 )
  {
    v11 = 8192;
  }
  else
  {
    v9 = v10;
    v11 = 2 * v10;
  }

  if ( v10 <= 0 )
  {
    v9 = 4096;
  }

  dword_A27FC8 = v11 + dword_A27FD0;
  v12 = mmap(nullptr, v11 + dword_A27FD0, 3, 34, -1, 0);
  sh = (int)v12;
  if ( v12 != (void *)-1 )
  {
    dword_A27FCC = (int)v12 + v9;
    sh_setbit((int)v12 + v9, 0, dword_A27FE0);
    sh_add_to_list((unsigned int *)dword_A27FD4, (unsigned int *)dword_A27FCC);
    v13 = mprotect((void *)sh, v9, 0);
    v2 = dword_A27FD0;
    v14 = -v9;
    v15 = v9;
    if ( v13 < 0 )
    {
      v2 = 2;
    }

    v16 = dword_A27FD0 - 1 + 2 * v9;
    if ( v13 >= 0 )
    {
      v2 = 1;
    }

    if ( mprotect((void *)((v16 & v14) + sh), v15, 0) < 0 )
    {
      v2 = 2;
    }

    if ( mlock((const void *)dword_A27FCC, dword_A27FD0) < 0 )
    {
      v2 = 2;
    }

    if ( madvise((void *)dword_A27FCC, dword_A27FD0, 16) < 0 )
    {
      v2 = 2;
    }

    secure_mem_initialized = 1;
    return v2;
  }

  v7 = (void *)dword_A27FD4;

LABEL_x8F84:
  CRYPTO_free(v7);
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
  CRYPTO_THREAD_lock_free(sec_malloc_lock);
  sec_malloc_lock = 0;
  return 0;
}
