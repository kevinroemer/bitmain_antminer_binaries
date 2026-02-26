int __fastcall bn_cmp_words(int a1, int a2, int a3)
{
  unsigned int v3; // r4
  unsigned int v4; // r3
  int v6; // r4
  unsigned int v7; // r6
  unsigned int v8; // r5
  int v9; // r2
  int v10; // r3
  int v11; // r0
  int v12; // r1
  bool v13; // cf
  int v14; // r5

  v3 = *(_DWORD *)(a1 + 4 * (a3 - 1));
  v4 = *(_DWORD *)(a2 + 4 * (a3 - 1));
  if ( v3 != v4 )
  {
    if ( v3 <= v4 )
    {
      return -1;
    }

    return 1;
  }

  v6 = a3 - 2;
  if ( a3 - 2 >= 0 )
  {
    v7 = *(_DWORD *)(a1 + 4 * v6);
    v8 = *(_DWORD *)(a2 + 4 * v6);
    if ( v7 != v8 )
    {
LABEL_x76A:
      if ( v7 <= v8 )
      {
        return -1;
      }

      return 1;
    }

    v9 = 4 * a3;
    v10 = 0;
    v11 = a1 + v9;
    v12 = a2 + v9;
    while ( 1 )
    {
      v13 = v6-- != 0;
      v14 = v11 + v10;
      v10 -= 4;
      if ( !v13 )
      {
        break;
      }

      v7 = *(_DWORD *)(v14 - 12);
      v8 = *(_DWORD *)(v12 + v10 - 8);
      if ( v7 != v8 )
      {
        goto LABEL_x76A;
      }
    }
  }

  return 0;
}
