int __fastcall BN_add_word(int *a1, int a2)
{
  unsigned int v3; // r5
  int v4; // r3
  int v5; // r4
  unsigned int v6; // r2
  int v7; // r3
  int v8; // r2
  int result; // r0

  v3 = a2;
  if ( !a2 )
  {
    return 1;
  }

  v4 = a1[1];
  if ( !v4 )
  {
    return BN_set_word((int)a1, a2);
  }

  v5 = a1[3];
  if ( v5 )
  {
    a1[3] = 0;
    result = BN_sub_word((int)a1, a2);
    if ( a1[1] )
    {
      a1[3] = a1[3] == 0;
    }

    return result;
  }

  while ( v4 > v5 )
  {
    v6 = v3 + *(_DWORD *)(*a1 + 4 * v5);
    *(_DWORD *)(*a1 + 4 * v5) = v6;
    v3 = v3 > v6;
    ++v5;
    if ( !v3 )
    {
      return 1;
    }

    v4 = a1[1];
  }

  if ( v5 != v4 )
  {
    return 1;
  }

  if ( a1[2] > v5 )
  {
    v7 = v5;

LABEL_xCD8:
    v8 = *a1;
    a1[1] = v7 + 1;
    *(_DWORD *)(v8 + 4 * v5) = v3;
    return 1;
  }

  result = bn_expand2((int)a1, v5 + 1);
  if ( result )
  {
    v7 = a1[1];
    goto LABEL_xCD8;
  }

  return result;
}
