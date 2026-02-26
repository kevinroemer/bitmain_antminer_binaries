int __fastcall lh_delete(int *a1, int a2)
{
  int (__fastcall *v2)(int); // r3
  unsigned int v5; // r9
  unsigned int v6; // r1
  unsigned int v7; // r1
  int (__fastcall *v8)(int, int); // r8
  _DWORD *v9; // r4
  int **v10; // r6
  int v11; // r3
  int v12; // r0
  int *v13; // r3
  int *v14; // r0
  int v15; // r6
  unsigned int v16; // r4
  int v17; // r0
  int v19; // r3
  int v20; // r1
  int v21; // r0
  int v22; // r7
  _BYTE *v23; // r0
  int v24; // r3
  int v25; // r1
  int v26; // r2
  unsigned int v27; // r2
  unsigned int v28; // r1
  int v29; // r3
  int v30; // r12
  int v31; // r1

  v2 = (int (__fastcall *)(int))a1[2];
  a1[23] = 0;
  v5 = v2(a2);
  v6 = a1[6];
  ++a1[14];
  v7 = v5 % v6;
  if ( v7 < a1[5] )
  {
    v7 = v5 % a1[4];
  }

  v8 = (int (__fastcall *)(int, int))a1[1];
  v9 = *(_DWORD **)(*a1 + 4 * v7);
  v10 = (int **)(*a1 + 4 * v7);
  if ( !v9 )
  {
    goto LABEL_xF7CA;
  }

  while ( 1 )
  {
    v11 = v9[2];
    ++a1[22];
    if ( v5 == v11 )
    {
      v12 = *v9;
      ++a1[15];
      if ( !v8(v12, a2) )
      {
        break;
      }
    }

    v10 = (int **)(v9 + 1);
    v9 = (_DWORD *)v9[1];
    if ( !v9 )
    {
      goto LABEL_xF7CA;
    }
  }

  v13 = *v10;
  if ( !*v10 )
  {
LABEL_xF7CA:
    v15 = 0;
    ++a1[19];
    return v15;
  }

  v14 = *v10;
  *v10 = (int *)v13[1];
  v15 = *v13;
  CRYPTO_free(v14);
  v16 = a1[3];
  v17 = a1[9] - 1;
  ++a1[18];
  a1[9] = v17;
  if ( v16 <= 16 || a1[8] < (v17 << 8) / v16 )
  {
    return v15;
  }

  v19 = a1[5];
  v20 = a1[6];
  v21 = v19 + v20 - 1;
  v22 = *(_DWORD *)(*a1 + 4 * v21);
  *(_DWORD *)(*a1 + 4 * v21) = 0;
  if ( v19 )
  {
    v23 = (_BYTE *)*a1;
    v24 = v19 - 1;
    a1[5] = v24;
  }
  else
  {
    v23 = CRYPTO_realloc(*a1, 4 * v20, (int)"lhash.c", 363);
    if ( !v23 )
    {
      ++a1[23];
      return v15;
    }

    v27 = a1[6];
    v28 = a1[4];
    v29 = a1[13];
    *a1 = (int)v23;
    v27 >>= 1;
    v16 = a1[3];
    v30 = v28 >> 1;
    v31 = v29 + 1;
    v24 = v27 - 1;
    a1[6] = v27;
    a1[5] = v27 - 1;
    a1[4] = v30;
    a1[13] = v31;
  }

  v25 = a1[12];
  v26 = *(_DWORD *)&v23[4 * v24];
  a1[3] = v16 - 1;
  a1[12] = v25 + 1;
  if ( !v26 )
  {
    *(_DWORD *)&v23[4 * v24] = v22;
    return v15;
  }

  while ( *(_DWORD *)(v26 + 4) )
  {
    v26 = *(_DWORD *)(v26 + 4);
  }

  *(_DWORD *)(v26 + 4) = v22;
  return v15;
}
