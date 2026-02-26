int __fastcall sh_free_part_4(unsigned int *a1)
{
  unsigned int v2; // r0
  int i; // lr
  char v4; // r10
  unsigned int v5; // r0
  int v6; // r4
  unsigned int v7; // r6

  v2 = ((unsigned int)a1 + dword_B25644 - dword_B25640) / dword_B25650;
  for ( i = dword_B2564C - 1; v2; --i )
  {
    if ( ((*(unsigned __int8 *)(dword_B25654 + (v2 >> 3)) >> (v2 & 7)) & 1) != 0 )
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
  if ( (i >= dword_B2564C) | ((unsigned int)i >> 31) )
  {
    OPENSSL_die("assertion failed: list >= 0 && list < sh.freelist_size", "crypto/mem_sec.c", 315);
  }

  if ( ((((unsigned int)dword_B25644 >> i) - 1) & ((unsigned int)a1 - dword_B25640)) != 0 )
  {
    OPENSSL_die(aAssertionFaile_47, "crypto/mem_sec.c", 316);
  }

  v5 = (1 << i) + ((unsigned int)a1 - dword_B25640) / ((unsigned int)dword_B25644 >> i);
  if ( !v5 || v5 >= dword_B2565C )
  {
    OPENSSL_die("assertion failed: bit > 0 && bit < sh.bittable_size", "crypto/mem_sec.c", 318);
  }

  if ( (*(unsigned __int8 *)(dword_B25654 + (v5 >> 3)) & (1 << (v5 & 7))) == 0 )
  {
    OPENSSL_die("assertion failed: sh_testbit(ptr, list, sh.bittable)", "crypto/mem_sec.c", 612);
  }

  v6 = 4 * i;
  sh_clearbit((int)a1, i, dword_B25658);
  sh_add_to_list((unsigned int *)(dword_B25648 + v6), a1);
  v7 = (((unsigned int)a1 - dword_B25640) / ((unsigned int)dword_B25644 >> v4) + (1 << v4)) ^ 1;
  *(_BYTE *)(dword_B25654 + (v7 >> 3));
  return v7 & 7;
}
