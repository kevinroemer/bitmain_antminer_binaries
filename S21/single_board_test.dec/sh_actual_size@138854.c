unsigned int __fastcall sh_actual_size(unsigned int a1)
{
  unsigned int v2; // r0
  int i; // r1
  unsigned int v4; // r0

  if ( dword_A27FCC > a1 || a1 >= dword_A27FCC + dword_A27FD0 )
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

  if ( ((((unsigned int)dword_A27FD0 >> i) - 1) & (a1 - dword_A27FCC)) != 0 )
  {
    OPENSSL_die(aAssertionFaile_47, "crypto/mem_sec.c", 316);
  }

  v4 = (1 << i) + (a1 - dword_A27FCC) / ((unsigned int)dword_A27FD0 >> i);
  if ( !v4 || v4 >= dword_A27FE8 )
  {
    OPENSSL_die("assertion failed: bit > 0 && bit < sh.bittable_size", "crypto/mem_sec.c", 318);
  }

  if ( (*(unsigned __int8 *)(dword_A27FE0 + (v4 >> 3)) & (1 << (v4 & 7))) == 0 )
  {
    OPENSSL_die("assertion failed: sh_testbit(ptr, list, sh.bittable)", "crypto/mem_sec.c", 649);
  }

  return (unsigned int)dword_A27FD0 >> i;
}
