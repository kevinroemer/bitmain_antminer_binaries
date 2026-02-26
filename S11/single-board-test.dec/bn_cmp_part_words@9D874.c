int __fastcall bn_cmp_part_words(int a1, int a2, int a3, int a4)
{
  int v4; // r4
  int v5; // t1
  unsigned int v6; // r4
  unsigned int v7; // r3
  bool v8; // cc
  int v10; // r4
  int v11; // t1
  unsigned int v12; // r4
  unsigned int v13; // r3
  int v14; // r4
  unsigned int v15; // r6
  unsigned int v16; // r5
  int v17; // r2
  int v18; // r3
  int v19; // r0
  int v20; // r1
  bool v21; // cf
  int v22; // r5

  if ( a4 < 0 )
  {
    v10 = a2 + 4 * (a3 - a4);
    while ( 1 )
    {
      v11 = *(_DWORD *)(v10 - 4);
      v10 -= 4;
      if ( v11 )
      {
        return -1;
      }

      if ( !++a4 )
      {
        v12 = *(_DWORD *)(a1 + 4 * (a3 - 1));
        v13 = *(_DWORD *)(a2 + 4 * (a3 - 1));
        v8 = v12 > v13;
        if ( v12 != v13 )
        {
          goto LABEL_x89A;
        }

        goto LABEL_x8C8;
      }
    }
  }

  if ( a4 )
  {
    v4 = a1 + 4 * (a3 + a4);
    do
    {
      v5 = *(_DWORD *)(v4 - 4);
      v4 -= 4;
      if ( v5 )
      {
        return 1;
      }
    }
    while ( --a4 );
  }

  v6 = *(_DWORD *)(a1 + 4 * (a3 - 1));
  v7 = *(_DWORD *)(a2 + 4 * (a3 - 1));
  v8 = v6 > v7;
  if ( v6 != v7 )
  {
LABEL_x89A:
    if ( v8 )
    {
      return 1;
    }

    return -1;
  }

LABEL_x8C8:
  v14 = a3 - 2;
  if ( a3 - 2 >= 0 )
  {
    v15 = *(_DWORD *)(a1 + 4 * v14);
    v16 = *(_DWORD *)(a2 + 4 * v14);
    if ( v15 != v16 )
    {
LABEL_x906:
      v8 = v15 > v16;
      goto LABEL_x89A;
    }

    v17 = 4 * a3;
    v18 = 0;
    v19 = a1 + v17;
    v20 = a2 + v17;
    while ( 1 )
    {
      v21 = v14-- != 0;
      v22 = v19 + v18;
      v18 -= 4;
      if ( !v21 )
      {
        break;
      }

      v15 = *(_DWORD *)(v22 - 12);
      v16 = *(_DWORD *)(v20 + v18 - 8);
      if ( v15 != v16 )
      {
        goto LABEL_x906;
      }
    }
  }

  return 0;
}
