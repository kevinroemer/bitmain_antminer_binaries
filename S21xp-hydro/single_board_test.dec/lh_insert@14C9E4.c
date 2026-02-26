_DWORD *__fastcall lh_insert(int a1, _DWORD *a2)
{
  int v3; // r0
  unsigned int v5; // r6
  unsigned int v6; // r6
  unsigned int v7; // r1
  unsigned int v8; // r1
  int (__fastcall *v9)(int, _DWORD *); // r8
  _DWORD *v10; // r4
  _DWORD ***v11; // r9
  int v12; // r3
  int v13; // r0
  _DWORD **v14; // r3
  int v15; // r2
  _DWORD *result; // r0
  int v17; // r8
  unsigned int v18; // r11
  int v19; // r2
  int *v20; // r10
  int *v21; // r6
  unsigned int v22; // r9
  int i; // r4
  int v24; // r1
  unsigned int v25; // r6
  _BYTE *v26; // r8
  unsigned int v27; // r0
  _BOOL4 v28; // r3
  _DWORD *v29; // r3
  int v30; // r4
  unsigned int v31; // r2
  bool v32; // cc
  _BYTE *v33; // r3
  int v34; // r3
  int v35; // r1
  int v36; // r2
  int v37; // r3

  v3 = *(_DWORD *)(a1 + 36);
  v5 = *(_DWORD *)(a1 + 12);
  *(_DWORD *)(a1 + 92) = 0;
  if ( *(_DWORD *)(a1 + 28) <= (v3 << 8) / v5 )
  {
    v17 = *(_DWORD *)(a1 + 20);
    v18 = *(_DWORD *)(a1 + 24);
    v19 = *(_DWORD *)a1;
    ++*(_DWORD *)(a1 + 40);
    v20 = (int *)(v19 + 4 * (v18 + v17));
    *(_DWORD *)(a1 + 12) = v5 + 1;
    v21 = (int *)(v19 + 4 * v17);
    v22 = *(_DWORD *)(a1 + 16);
    *(_DWORD *)(a1 + 20) = v17 + 1;
    *v20 = 0;
    for ( i = *v21; *v21; i = *v21 )
    {
      v24 = *(_DWORD *)(i + 8) % v22;
      if ( v17 == v24 )
      {
        v21 = (int *)(i + 4);
      }
      else
      {
        v19 = *(_DWORD *)(i + 4);
      }

      if ( v17 != v24 )
      {
        *v21 = v19;
        v19 = *v20;
        *(_DWORD *)(i + 4) = *v20;
        *v20 = i;
      }
    }

    if ( v17 + 1 >= v18 )
    {
      v25 = 2 * v22;
      v26 = CRYPTO_realloc(*(_DWORD *)a1, 8 * v22, (int)"lhash.c", 336);
      if ( v26 )
      {
        v27 = *(_DWORD *)(a1 + 16);
        if ( v25 > v27 )
        {
          v28 = v27 + 1 < v25 - 7;
          if ( v25 <= 6 )
          {
            v28 = 0;
          }

          if ( v28 )
          {
            v29 = &v26[4 * v27];
            v30 = *(_DWORD *)(a1 + 16);
            do
            {
              v31 = v30 + 8;
              v32 = v25 - 7 > v30 + 9;
              __pld(v29 + 34);
              *v29 = 0;
              v30 += 8;
              v29[1] = 0;
              v29[2] = 0;
              v29[3] = 0;
              v29[4] = 0;
              v29[5] = 0;
              v29[6] = 0;
              v29[7] = 0;
              v29 += 8;
            }
            while ( v32 );
          }
          else
          {
            v31 = *(_DWORD *)(a1 + 16);
          }

          v33 = &v26[4 * v31 - 4];
          do
          {
            ++v31;
            *((_DWORD *)v33 + 1) = 0;
            v33 += 4;
          }
          while ( v25 > v31 );
        }

        v34 = *(_DWORD *)(a1 + 44);
        *(_DWORD *)(a1 + 24) = v27;
        *(_DWORD *)(a1 + 16) = v25;
        *(_DWORD *)a1 = v26;
        *(_DWORD *)(a1 + 44) = v34 + 1;
        *(_DWORD *)(a1 + 20) = 0;
      }
      else
      {
        v37 = *(_DWORD *)(a1 + 92);
        *(_DWORD *)(a1 + 20) = 0;
        *(_DWORD *)(a1 + 92) = v37 + 1;
      }
    }
  }

  v6 = (*(int (__fastcall **)(_DWORD *))(a1 + 8))(a2);
  v7 = *(_DWORD *)(a1 + 24);
  ++*(_DWORD *)(a1 + 56);
  v8 = v6 % v7;
  if ( v8 < *(_DWORD *)(a1 + 20) )
  {
    v8 = v6 % *(_DWORD *)(a1 + 16);
  }

  v9 = *(int (__fastcall **)(int, _DWORD *))(a1 + 4);
  v10 = *(_DWORD **)(*(_DWORD *)a1 + 4 * v8);
  v11 = (_DWORD ***)(*(_DWORD *)a1 + 4 * v8);
  if ( !v10 )
  {
    goto LABEL_xB66;
  }

  while ( 1 )
  {
    v12 = v10[2];
    ++*(_DWORD *)(a1 + 88);
    if ( v6 == v12 )
    {
      v13 = *v10;
      ++*(_DWORD *)(a1 + 60);
      if ( !v9(v13, a2) )
      {
        break;
      }
    }

    v11 = (_DWORD ***)(v10 + 1);
    v10 = (_DWORD *)v10[1];
    if ( !v10 )
    {
      goto LABEL_xB66;
    }
  }

  v14 = *v11;
  if ( *v11 )
  {
    v15 = *(_DWORD *)(a1 + 68);
    result = *v14;
    *v14 = a2;
    *(_DWORD *)(a1 + 68) = v15 + 1;
  }
  else
  {
LABEL_xB66:
    result = CRYPTO_malloc(12, (int)"lhash.c", 191);
    if ( result )
    {
      v35 = *(_DWORD *)(a1 + 64);
      v36 = *(_DWORD *)(a1 + 36);
      *result = a2;
      result[2] = v6;
      result[1] = 0;
      *v11 = (_DWORD **)result;
      *(_DWORD *)(a1 + 64) = v35 + 1;
      *(_DWORD *)(a1 + 36) = v36 + 1;
      return nullptr;
    }
    else
    {
      ++*(_DWORD *)(a1 + 92);
    }
  }

  return result;
}
