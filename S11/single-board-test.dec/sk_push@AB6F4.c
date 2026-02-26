_BYTE *__fastcall sk_push(int *a1, int a2)
{
  int v3; // r4
  int v5; // r1
  _BYTE *result; // r0
  _BYTE *v7; // r6
  int v8; // r3
  int v9; // r9
  int v10; // r0
  int v11; // r2
  _BOOL4 v12; // r1
  int v13; // r1
  _DWORD *v14; // r3
  int v15; // r12
  int v16; // r4
  _DWORD *v17; // r12
  bool v18; // cc

  v3 = *a1;
  v5 = a1[3];
  result = (_BYTE *)(*a1 + 1);
  if ( v5 > (int)result )
  {
    v7 = (_BYTE *)a1[1];
    goto LABEL_x70A;
  }

  result = CRYPTO_realloc(a1[1], 8 * v5, (int)"stack.c", 187);
  v7 = result;
  if ( result )
  {
    v8 = a1[3];
    v9 = *a1;
    a1[1] = (int)result;
    a1[3] = 2 * v8;
    if ( v3 < v9 && v3 >= 0 )
    {
      v10 = v3 + 6;
      v11 = v9 - 1;
      v12 = v9 - 1 > v3 + 6;
      if ( v3 > 2147483641 )
      {
        v12 = 0;
      }

      if ( v12 )
      {
        v13 = v9;
        v14 = &v7[4 * v9 - 100];
        v15 = v3;
        do
        {
          v16 = v14[25];
          v13 -= 8;
          v11 = v13 - 1;
          __pld(v14);
          v14[26] = v16;
          v14[25] = v14[24];
          v14[24] = v14[23];
          v14[23] = v14[22];
          v14[22] = v14[21];
          v14[21] = v14[20];
          v14[20] = v14[19];
          v14[19] = v14[18];
          v14 -= 8;
        }
        while ( v10 < v13 - 1 );

        v3 = v15;
      }
      else
      {
        v13 = v9;
      }

      v17 = &v7[4 * v13 + 4];
      do
      {
        v18 = v3 <= v11--;
        *v17 = *(v17 - 1);
        --v17;
      }
      while ( v18 );

      result = (_BYTE *)(v9 + 1);
      *(_DWORD *)(a1[1] + 4 * v3) = a2;
      goto LABEL_x70E;
    }

    result = (_BYTE *)(v9 + 1);
    v3 = v9;

LABEL_x70A:
    *(_DWORD *)&v7[4 * v3] = a2;

LABEL_x70E:
    *a1 = (int)result;
    a1[2] = 0;
  }

  return result;
}
