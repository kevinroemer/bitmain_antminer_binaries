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

  dword_21B88F0 = a2;
  dword_21B88E4 = a1;
  v6 = 2 * (a1 / a2);
  v7 = (void *)(v6 >> 3);
  dword_21B88FC = v6;
  if ( !(v6 >> 3) )
  {
    goto LABEL_xB5C;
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
  dword_21B88EC = i;
  dword_21B88E8 = (int)CRYPTO_zalloc((void *)(4 * i));
  if ( !dword_21B88E8 )
  {
    OPENSSL_die("assertion failed: sh.freelist != NULL", "crypto/mem_sec.c", 417);
  }

  dword_21B88F4 = (int)CRYPTO_zalloc((void *)((unsigned int)dword_21B88FC >> 3));
  if ( !dword_21B88F4 )
  {
    OPENSSL_die("assertion failed: sh.bittable != NULL", "crypto/mem_sec.c", 422);
  }

  dword_21B88F8 = (int)CRYPTO_zalloc((void *)((unsigned int)dword_21B88FC >> 3));
  if ( !dword_21B88F8 )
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

  dword_21B88DC = v11 + dword_21B88E4;
  v12 = mmap(nullptr, v11 + dword_21B88E4, 3, 34, -1, 0);
  sh = (int)v12;
  if ( v12 != (void *)-1 )
  {
    dword_21B88E0 = (int)v12 + v9;
    sh_setbit((int)v12 + v9, 0, dword_21B88F4);
    sh_add_to_list((unsigned int *)dword_21B88E8, (unsigned int *)dword_21B88E0);
    v13 = mprotect((void *)sh, v9, 0);
    v2 = dword_21B88E4;
    v14 = -v9;
    v15 = v9;
    if ( v13 < 0 )
    {
      v2 = 2;
    }

    v16 = dword_21B88E4 - 1 + 2 * v9;
    if ( v13 >= 0 )
    {
      v2 = 1;
    }

    if ( mprotect((void *)((v16 & v14) + sh), v15, 0) < 0 )
    {
      v2 = 2;
    }

    if ( mlock((const void *)dword_21B88E0, dword_21B88E4) < 0 )
    {
      v2 = 2;
    }

    if ( madvise((void *)dword_21B88E0, dword_21B88E4, 16) < 0 )
    {
      v2 = 2;
    }

    secure_mem_initialized = 1;
    return v2;
  }

  v7 = (void *)dword_21B88E8;

LABEL_xB5C:
  CRYPTO_free(v7);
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
  CRYPTO_THREAD_lock_free(sec_malloc_lock);
  sec_malloc_lock = 0;
  return 0;
}
