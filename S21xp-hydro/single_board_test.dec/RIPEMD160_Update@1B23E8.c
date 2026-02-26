int __fastcall RIPEMD160_Update(int a1, char *src, size_t n)
{
  size_t v3; // r4
  size_t v6; // r3
  int v7; // r1
  int v8; // r0
  size_t v9; // r2
  int v10; // r7
  int v11; // r8
  int v13; // r2
  size_t v14; // r7

  v3 = n;
  if ( !n )
  {
    return 1;
  }

  v6 = *(_DWORD *)(a1 + 20);
  v7 = *(_DWORD *)(a1 + 24);
  v8 = *(_DWORD *)(a1 + 92);
  v9 = v6 + 8 * n;
  *(_DWORD *)(a1 + 20) = v9;
  if ( v6 > v9 )
  {
    ++v7;
  }

  *(_DWORD *)(a1 + 24) = v7 + (v3 >> 29);
  if ( v8 )
  {
    v10 = a1 + 28;
    if ( v3 <= 63 && v3 + v8 <= 63 )
    {
      memcpy((void *)(v10 + v8), src, v3);
      *(_DWORD *)(a1 + 92) += v3;
      return 1;
    }

    v11 = 64 - v8;
    memcpy((void *)(v10 + v8), src, 64 - v8);
    v3 -= v11;
    ripemd160_block_data_order((_DWORD *)a1, (unsigned __int8 *)(a1 + 28), 1);
    *(_DWORD *)(a1 + 92) = 0;
    src += v11;
    memset((void *)(a1 + 28), 0, 64u);
  }

  if ( v3 >> 6 )
  {
    v13 = v3 >> 6;
    v14 = v3 >> 6 << 6;
    v3 -= v14;
    ripemd160_block_data_order((_DWORD *)a1, (unsigned __int8 *)src, v13);
    src += v14;
    if ( !v3 )
    {
      return 1;
    }
  }

  else if ( !v3 )
  {
    return 1;
  }

  *(_DWORD *)(a1 + 92) = v3;
  memcpy((void *)(a1 + 28), src, v3);
  return 1;
}
