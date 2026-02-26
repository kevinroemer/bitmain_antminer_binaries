unsigned int __fastcall CRYPTO_secure_actual_size(unsigned int a1)
{
  unsigned int v2; // r0
  int i; // r1
  unsigned int v4; // r5
  unsigned int v5; // r0

  CRYPTO_THREAD_write_lock(sec_malloc_lock);
  if ( a1 < dword_A27FCC || a1 >= dword_A27FCC + dword_A27FD0 )
  {
    OPENSSL_die("assertion failed: WITHIN_ARENA(ptr)", "crypto/mem_sec.c", 645);
  }

  v2 = (a1 + dword_A27FD0 - dword_A27FCC) / dword_A27FDC;
  for ( i = dword_A27FD8 - 1; v2; --i )
  {
    if ( ((*(unsigned __int8 *)(dword_A27FE0 + (v2 >> 3)) >> (v2 & 7)) & 1) != 0 )
    {
      break;
    }

    if ( (v2 & 1) != 0 )
    {
      OPENSSL_die("assertion failed: (bit & 1) == 0", "crypto/mem_sec.c", 304);
    }

    v2 >>= 1;
  }

  if ( (dword_A27FD8 <= i) | ((unsigned int)i >> 31) )
  {
    OPENSSL_die("assertion failed: list >= 0 && list < sh.freelist_size", "crypto/mem_sec.c", 315);
  }

  v4 = (unsigned int)dword_A27FD0 >> i;
  if ( ((((unsigned int)dword_A27FD0 >> i) - 1) & (a1 - dword_A27FCC)) != 0 )
  {
    OPENSSL_die(aAssertionFaile_47, "crypto/mem_sec.c", 316);
  }

  v5 = (1 << i) + (a1 - dword_A27FCC) / v4;
  if ( !v5 || v5 >= dword_A27FE8 )
  {
    OPENSSL_die("assertion failed: bit > 0 && bit < sh.bittable_size", "crypto/mem_sec.c", 318);
  }

  if ( (*(unsigned __int8 *)(dword_A27FE0 + (v5 >> 3)) & (1 << (v5 & 7))) == 0 )
  {
    OPENSSL_die("assertion failed: sh_testbit(ptr, list, sh.bittable)", "crypto/mem_sec.c", 649);
  }

  CRYPTO_THREAD_unlock(sec_malloc_lock);
  return v4;
}
