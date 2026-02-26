int __fastcall blake2b_final(int a1, void *a2, unsigned __int8 a3)
{
  _DWORD s[16]; // [sp+14h] [bp+14h] BYREF
  int i; // [sp+54h] [bp+54h]

  memset(s, 0, sizeof(s));
  if ( !a2 || !a3 || a3 > 64u )
  {
    return -1;
  }

  if ( blake2b_is_lastblock(a1) )
  {
    return -1;
  }

  if ( *(_DWORD *)(a1 + 352) > 128u )
  {
    blake2b_increment_counter(a1, 128u);
    blake2b_compress((_QWORD *)a1, a1 + 96);
    *(_DWORD *)(a1 + 352) -= 128;
    memcpy((void *)(a1 + 96), (const void *)(a1 + 224), *(_DWORD *)(a1 + 352));
  }

  blake2b_increment_counter(a1, *(unsigned int *)(a1 + 352));
  blake2b_set_lastblock(a1);
  memset((void *)(a1 + 96 + *(_DWORD *)(a1 + 352)), 0, 256 - *(_DWORD *)(a1 + 352));
  blake2b_compress((_QWORD *)a1, a1 + 96);
  for ( i = 0; i <= 7; ++i )
  {
    store64(&s[2 * i], (int)&s[2 * i], *(_DWORD *)(8 * i + a1), *(_DWORD *)(8 * i + a1 + 4));
  }

  memcpy(a2, s, a3);
  return 0;
}
