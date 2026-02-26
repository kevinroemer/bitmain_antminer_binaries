int __fastcall sh_free_part_4(unsigned int *a1)
{
  unsigned int v2; // r0
  int i; // lr
  char v4; // r10
  unsigned int v5; // r0
  int v6; // r4
  unsigned int v7; // r6

  v2 = ((unsigned int)a1 + dword_21B88E4 - dword_21B88E0) / dword_21B88F0;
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

  v4 = i;
  if ( (i >= dword_21B88EC) | ((unsigned int)i >> 31) )
  {
    OPENSSL_die("assertion failed: list >= 0 && list < sh.freelist_size", "crypto/mem_sec.c", 315);
  }

  if ( ((((unsigned int)dword_21B88E4 >> i) - 1) & ((unsigned int)a1 - dword_21B88E0)) != 0 )
  {
    OPENSSL_die(aAssertionFaile_47, "crypto/mem_sec.c", 316);
  }

  v5 = (1 << i) + ((unsigned int)a1 - dword_21B88E0) / ((unsigned int)dword_21B88E4 >> i);
  if ( !v5 || v5 >= dword_21B88FC )
  {
    OPENSSL_die("assertion failed: bit > 0 && bit < sh.bittable_size", "crypto/mem_sec.c", 318);
  }

  if ( (*(unsigned __int8 *)(dword_21B88F4 + (v5 >> 3)) & (1 << (v5 & 7))) == 0 )
  {
    OPENSSL_die("assertion failed: sh_testbit(ptr, list, sh.bittable)", "crypto/mem_sec.c", 612);
  }

  v6 = 4 * i;
  sh_clearbit((int)a1, i, dword_21B88F8);
  sh_add_to_list((unsigned int *)(dword_21B88E8 + v6), a1);
  v7 = (((unsigned int)a1 - dword_21B88E0) / ((unsigned int)dword_21B88E4 >> v4) + (1 << v4)) ^ 1;
  *(_BYTE *)(dword_21B88F4 + (v7 >> 3));
  return v7 & 7;
}
