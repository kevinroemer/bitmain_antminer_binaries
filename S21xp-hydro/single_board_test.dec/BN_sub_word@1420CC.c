int __fastcall BN_sub_word(int a1, int a2)
{
  unsigned int v3; // r4
  int v4; // r2
  int v5; // r5
  unsigned int *v6; // r1
  unsigned int v7; // r3
  int *v8; // r2
  unsigned int v9; // t1
  unsigned int v10; // r3
  int v11; // r7

  v3 = a2;
  if ( !a2 )
  {
    return 1;
  }

  v4 = *(_DWORD *)(a1 + 4);
  if ( v4 )
  {
    v5 = *(_DWORD *)(a1 + 12);
    if ( v5 )
    {
      *(_DWORD *)(a1 + 12) = 0;
      v11 = BN_add_word(a1, a2);
      *(_DWORD *)(a1 + 12) = 1;
      return v11;
    }

    v6 = *(unsigned int **)a1;
    v7 = **(_DWORD **)a1;
    if ( v4 == 1 )
    {
      if ( v3 > v7 )
      {
        v11 = *(_DWORD *)(a1 + 4);
        *v6 = v3 - v7;
        *(_DWORD *)(a1 + 12) = 1;
        return v11;
      }
    }

    else if ( v3 > v7 )
    {
      v8 = (int *)(v6 + 1);
      do
      {
        ++v5;
        *v6 = v7 - v3;
        v6 = (unsigned int *)v8;
        v9 = *v8++;
        v7 = v9;
        v3 = 1;
      }
      while ( !v9 );
    }

    v10 = v7 - v3;
    *v6 = v10;
    if ( !v10 && *(_DWORD *)(a1 + 4) - 1 == v5 )
    {
      v11 = 1;
      *(_DWORD *)(a1 + 4) = v5;
      return v11;
    }

    return 1;
  }

  v11 = BN_set_word(a1, a2);
  if ( v11 )
  {
    BN_set_negative(a1, 1);
  }

  return v11;
}
