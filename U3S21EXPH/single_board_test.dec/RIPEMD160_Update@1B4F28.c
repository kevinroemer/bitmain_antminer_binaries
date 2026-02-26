int __fastcall RIPEMD160_Update(int a1, char *a2, size_t a3)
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

  v3 = a3;
  if ( !a3 )
  {
    return 1;
  }

  v6 = *(_DWORD *)(a1 + 20);
  v7 = *(_DWORD *)(a1 + 24);
  v8 = *(_DWORD *)(a1 + 92);
  v9 = v6 + 8 * a3;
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
      sub_4B2D8((void *)(v10 + v8), a2, v3);
      *(_DWORD *)(a1 + 92) += v3;
      return 1;
    }

    v11 = 64 - v8;
    sub_4B2D8((void *)(v10 + v8), a2, 64 - v8);
    v3 -= v11;
    ripemd160_block_data_order((_DWORD *)a1, (unsigned __int8 *)(a1 + 28), 1);
    *(_DWORD *)(a1 + 92) = 0;
    a2 += v11;
    memset((void *)(a1 + 28), 0, 64u);
  }

  if ( v3 >> 6 )
  {
    v13 = v3 >> 6;
    v14 = v3 >> 6 << 6;
    v3 -= v14;
    ripemd160_block_data_order((_DWORD *)a1, (unsigned __int8 *)a2, v13);
    a2 += v14;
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
  sub_4B2D8((void *)(a1 + 28), a2, v3);
  return 1;
}
