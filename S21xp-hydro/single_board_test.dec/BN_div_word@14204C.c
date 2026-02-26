int __fastcall BN_div_word(int a1, unsigned int a2, _UNKNOWN **a3)
{
  int result; // r0
  int v6; // r0
  char v7; // r8
  int v8; // r3
  int v9; // r7
  char *v10; // r3
  unsigned int v11; // r9
  int v12; // r6
  unsigned int v13; // r0
  int v14; // r5
  int v15; // r0
  int v16; // r1
  int v17; // r3

  if ( !a2 )
  {
    return -1;
  }

  result = *(_DWORD *)(a1 + 4);
  if ( result )
  {
    v6 = BN_num_bits_word(a2, a2, a3);
    v7 = 32 - v6;
    if ( !BN_lshift((char **)a1, (int *)a1, 32 - v6) )
    {
      return -1;
    }

    v8 = *(_DWORD *)(a1 + 4);
    v9 = v8 - 1;
    if ( v8 - 1 < 0 )
    {
      result = 0;
    }
    else
    {
      v10 = *(char **)a1;
      v11 = a2 << v7;
      v12 = 4 * v9;
      v13 = 0;
      do
      {
        v14 = *(_DWORD *)&v10[v12];
        --v9;
        v15 = bn_div_words(v13, v14, v11);
        v10 = *(char **)a1;
        v16 = v15;
        v13 = v14 - v11 * v15;
        *(_DWORD *)(*(_DWORD *)a1 + v12) = v16;
        v12 -= 4;
      }
      while ( v9 != -1 );

      v8 = *(_DWORD *)(a1 + 4);
      result = v13 >> v7;
    }

    if ( v8 > 0 )
    {
      v17 = v8 - 1;
      if ( !*(_DWORD *)(*(_DWORD *)a1 + 4 * v17) )
      {
        *(_DWORD *)(a1 + 4) = v17;
      }
    }
  }

  return result;
}
