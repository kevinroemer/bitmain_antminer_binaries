int __fastcall sk_unshift(int *a1, int a2)
{
  int v4; // r2
  int v5; // r1
  int v6; // r12
  int result; // r0
  _BYTE *v8; // r6
  int v9; // r1
  _DWORD *v10; // r3
  unsigned int v11; // r12
  int v12; // r7
  bool v13; // zf
  _DWORD *v14; // r9
  _BYTE *v15; // r0
  int v16; // r3

  if ( !a1 )
  {
    return 0;
  }

  v4 = *a1;
  v5 = a1[3];
  result = *a1 + 1;
  v6 = result;
  if ( v5 <= result )
  {
    v15 = CRYPTO_realloc(a1[1], 8 * v5, (int)"stack.c", 187);
    v8 = v15;
    if ( v15 )
    {
      v16 = a1[3];
      v4 = *a1;
      a1[1] = (int)v15;
      v6 = v4 + 1;
      result = v4 + 1;
      a1[3] = 2 * v16;
      goto LABEL_xB7F0;
    }

    return 0;
  }

  v8 = (_BYTE *)a1[1];

LABEL_xB7F0:
  if ( v4 > 0 )
  {
    if ( v4 > 7 )
    {
      v9 = v4 - 8;
      v10 = &v8[4 * v4 - 100];
      v11 = v4 - ((v4 - 8) & 0xFFFFFFF8) - 8;
      do
      {
        v12 = v10[25];
        v4 = v9;
        v13 = v9 == v11;
        __pld(v10);
        v9 -= 8;
        v10[26] = v12;
        v10[25] = v10[24];
        v10[24] = v10[23];
        v10[23] = v10[22];
        v10[22] = v10[21];
        v10[21] = v10[20];
        v10[20] = v10[19];
        v10[19] = v10[18];
        v10 -= 8;
      }
      while ( !v13 );

      v6 = v11 + 1;
    }

    v14 = &v8[4 * v6];
    do
    {
      --v4;
      *v14 = *(v14 - 1);
      --v14;
    }
    while ( v4 >= 0 );

    *(_DWORD *)a1[1] = a2;
  }
  else
  {
    *(_DWORD *)&v8[4 * v4] = a2;
  }

  *a1 = result;
  a1[2] = 0;
  return result;
}
