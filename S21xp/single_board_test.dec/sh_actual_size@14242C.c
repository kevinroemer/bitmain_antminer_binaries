unsigned int __fastcall sh_actual_size(unsigned int a1)
{
  unsigned int v2; // r0
  int i; // r1
  unsigned int v4; // r0

  if ( dword_21B88E0 > a1 || a1 >= dword_21B88E0 + dword_21B88E4 )
  {
    OPENSSL_die("assertion failed: WITHIN_ARENA(ptr)", "crypto/mem_sec.c", 645);
  }

  v2 = (a1 + dword_21B88E4 - dword_21B88E0) / dword_21B88F0;
  for ( i = dword_21B88EC - 1; v2; --i )
  {
    if ( ((*(unsigned __int8 *)(dword_21B88F4 + (v2 >> 3)) >> (v2 & 7)) & 1) != 0 )
    {
      break;
    }

    if ( (v2 & 1) != 0 )
    {
      OPENSSL_die("assertion failed: (bit & 1) == 0", "crypto/mem_sec.c", 304);
    }

    v2 >>= 1;
  }

  if ( (dword_21B88EC <= i) | ((unsigned int)i >> 31) )
  {
    OPENSSL_die("assertion failed: list >= 0 && list < sh.freelist_size", "crypto/mem_sec.c", 315);
  }

  if ( ((((unsigned int)dword_21B88E4 >> i) - 1) & (a1 - dword_21B88E0)) != 0 )
  {
    OPENSSL_die(aAssertionFaile_47, "crypto/mem_sec.c", 316);
  }

  v4 = (1 << i) + (a1 - dword_21B88E0) / ((unsigned int)dword_21B88E4 >> i);
  if ( !v4 || v4 >= dword_21B88FC )
  {
    OPENSSL_die("assertion failed: bit > 0 && bit < sh.bittable_size", "crypto/mem_sec.c", 318);
  }

  if ( (*(unsigned __int8 *)(dword_21B88F4 + (v4 >> 3)) & (1 << (v4 & 7))) == 0 )
  {
    OPENSSL_die("assertion failed: sh_testbit(ptr, list, sh.bittable)", "crypto/mem_sec.c", 649);
  }

  return (unsigned int)dword_21B88E4 >> i;
}
