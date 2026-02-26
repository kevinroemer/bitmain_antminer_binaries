int __fastcall BN_uadd(_DWORD *a1, int a2, int a3)
{
  unsigned int **v3; // r6
  int v4; // r4
  unsigned int **v5; // r8
  int v7; // r5
  unsigned int *v8; // r10
  int v9; // r3
  _DWORD *v10; // r9
  int v11; // r6
  int v12; // r5
  unsigned int *v13; // r4
  int v14; // r0
  unsigned int *v15; // r12
  int v16; // r3
  unsigned int *v17; // r2
  unsigned int *v18; // r3
  int v19; // t1
  bool v20; // zf
  int v21; // r1
  unsigned int *v22; // r2
  unsigned int *v23; // r3
  unsigned int v24; // r0
  unsigned int v25; // r0
  unsigned int *v26; // r3
  unsigned int v27; // t1
  int result; // r0

  v3 = (unsigned int **)a2;
  v4 = *(_DWORD *)(a2 + 4);
  v5 = (unsigned int **)a3;
  v7 = *(_DWORD *)(a3 + 4);
  if ( v4 < v7 )
  {
    v3 = (unsigned int **)a3;
    v4 = *(_DWORD *)(a3 + 4);
    v5 = (unsigned int **)a2;
    v7 = *(_DWORD *)(a2 + 4);
  }

  if ( a1[2] > v4 || (result = bn_expand2((int)a1, v4 + 1)) != 0 )
  {
    v8 = *v3;
    v9 = v7;
    v10 = (_DWORD *)*a1;
    v11 = v4 - v7;
    v12 = v7;
    a1[1] = v4;
    v13 = &v10[v12];
    v14 = bn_add_words(v10, v8, *v5, v9);
    v15 = &v8[v12];
    if ( v14 )
    {
      if ( !v11 )
      {
LABEL_x494:
        *v13 = 1;
        ++a1[1];

LABEL_x47A:
        a1[3] = 0;
        return 1;
      }

      --v11;
      ++v15;
      ++v13;
      v16 = v8[v12] + 1;
      v10[v12] = v16;
      if ( !v16 )
      {
        v17 = v15;
        v18 = v13;
        do
        {
          v13 = v18;
          if ( !v11 )
          {
            goto LABEL_x494;
          }

          v19 = *v17++;
          --v11;
          v15 = v17;
          *v18++ = v19 + 1;
          v13 = v18;
        }
        while ( v19 == -1 );
      }
    }

    v20 = v13 == v15;
    if ( v13 != v15 )
    {
      v20 = v11 == 0;
    }

    if ( !v20 )
    {
      v21 = v11 - 1;
      if ( v11 > 8 )
      {
        v22 = v13 + 8;
        v23 = v15 + 8;
        do
        {
          v24 = *(v23 - 8);
          v21 -= 8;
          __pld(v23 + 21);
          v15 = v23;
          v13 = v22;
          *(v22 - 8) = v24;
          *(v22 - 7) = *(v23 - 7);
          *(v22 - 6) = *(v23 - 6);
          *(v22 - 5) = *(v23 - 5);
          *(v22 - 4) = *(v23 - 4);
          *(v22 - 3) = *(v23 - 3);
          *(v22 - 2) = *(v23 - 2);
          v25 = *(v23 - 1);
          v23 += 8;
          *(v22 - 1) = v25;
          v22 += 8;
        }
        while ( v21 > 7 );
      }

      v26 = v15 - 1;
      do
      {
        v27 = v26[1];
        ++v26;
        --v21;
        *v13++ = v27;
      }
      while ( v21 != -1 );
    }

    goto LABEL_x47A;
  }

  return result;
}
