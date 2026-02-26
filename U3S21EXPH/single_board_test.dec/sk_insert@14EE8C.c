int __fastcall sk_insert(int *a1, int a2, int a3)
{
  int v6; // r1
  int v7; // r2
  int v8; // r3
  int result; // r0
  _BYTE *v10; // r12
  int v11; // r4
  _BOOL4 v12; // r7
  _DWORD *v13; // r3
  int v14; // r2
  int v15; // r7
  int v16; // r2
  int v17; // r7
  int v18; // r2
  _DWORD *v19; // r12
  bool v20; // cc
  _BYTE *v21; // r0
  int v22; // r2

  if ( !a1 )
  {
    return 0;
  }

  v6 = *a1;
  v7 = a1[3];
  result = *a1 + 1;
  v8 = result;
  if ( v7 > result )
  {
    v10 = (_BYTE *)a1[1];
    goto LABEL_xEAA;
  }

  v21 = CRYPTO_realloc(a1[1], 8 * v7, (int)"stack.c", 187);
  v10 = v21;
  if ( !v21 )
  {
    return 0;
  }

  v22 = a1[3];
  v6 = *a1;
  a1[1] = (int)v21;
  v8 = v6 + 1;
  result = v6 + 1;
  a1[3] = 2 * v22;

LABEL_xEAA:
  if ( a3 >= v6 || a3 < 0 )
  {
    *(_DWORD *)&v10[4 * v6] = a2;
  }
  else
  {
    v11 = v6 - 1;
    v12 = v6 - 1 > a3 + 6;
    if ( a3 > 2147483641 )
    {
      v12 = 0;
    }

    if ( v12 )
    {
      v13 = &v10[4 * v6 - 100];
      do
      {
        v14 = v13[25];
        v6 -= 8;
        v15 = v13[23];
        v11 = v6 - 1;
        __pld(v13);
        v13[26] = v14;
        v16 = v13[24];
        v13[24] = v15;
        v17 = v13[18];
        v13[25] = v16;
        v13[23] = v13[22];
        v13[22] = v13[21];
        v13[21] = v13[20];
        v18 = v13[19];
        v13[19] = v17;
        v13[20] = v18;
        v13 -= 8;
      }
      while ( a3 + 6 < v6 - 1 );

      v8 = v6 + 1;
    }

    v19 = &v10[4 * v8];
    do
    {
      v20 = a3 <= v11--;
      *v19 = *(v19 - 1);
      --v19;
    }
    while ( v20 );

    *(_DWORD *)(a1[1] + 4 * a3) = a2;
  }

  *a1 = result;
  a1[2] = 0;
  return result;
}
