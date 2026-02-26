_DWORD *__fastcall BN_lebin2bn(int a1, int a2, _DWORD *a3)
{
  _DWORD *v5; // r7
  int v6; // r10
  int v7; // r4
  int v8; // r3
  int v10; // r5
  int v11; // r6
  int v12; // r8
  int v13; // r1
  int v14; // r3
  int v15; // t1

  v5 = a3;
  v6 = 0;
  if ( !a3 )
  {
    v6 = BN_new();
    v5 = (_DWORD *)v6;
    if ( !v6 )
    {
      return nullptr;
    }
  }

  v7 = a1 + a2;
  if ( a2 > 0 && !*(_BYTE *)(v7 - 1) )
  {
    v8 = v7 - 1;
    while ( 1 )
    {
      --a2;
      v7 = v8;
      if ( !a2 )
      {
        goto LABEL_xC810;
      }

      if ( *(_BYTE *)--v8 )
      {
        goto LABEL_xC7AE;
      }
    }
  }

  if ( !a2 )
  {
LABEL_xC810:
    v12 = (int)v5;
    v5[1] = 0;
    return (_DWORD *)v12;
  }

LABEL_xC7AE:
  v10 = (a2 - 1) & 7;
  v11 = ((unsigned int)(a2 - 1) >> 3) + 1;
  v12 = bn_wexpand((int)v5, v11);
  if ( !v12 )
  {
    BN_free(v6);
    return (_DWORD *)v12;
  }

  v13 = v7 - a2;
  v14 = 0;
  v5[1] = v11;
  v5[3] = 0;
  do
  {
    while ( 1 )
    {
      v15 = *(unsigned __int8 *)--v7;
      v14 = v15 | (v14 << 8);
      if ( !v10 )
      {
        break;
      }

      --v10;
      if ( v7 == v13 )
      {
        goto LABEL_xC7FC;
      }
    }

    --v11;
    *(_DWORD *)(*v5 + 4 * v11) = v14;
    v14 = 0;
    v10 = 7;
  }
  while ( v7 != v13 );

LABEL_xC7FC:
  bn_correct_top(v5);
  return v5;
}
