int __fastcall SSL_CTX_add_client_custom_ext(int a1, unsigned int a2, int a3, int a4, int a5, int a6, int a7)
{
  _BOOL4 v9; // r3
  int v11; // r10
  int v13; // r7
  unsigned __int16 *v14; // r0
  int v15; // r1
  int v16; // r4
  int v17; // t1
  int v18; // r0
  int v19; // r4
  int v20; // r7
  _DWORD *v21; // r6
  int v22; // r3

  v9 = a4 != 0;
  if ( a3 )
  {
    v9 = 0;
  }

  v11 = *(_DWORD *)(a1 + 176);
  if ( v9 )
  {
    return 0;
  }

  if ( a2 <= 16 )
  {
    if ( a2 >= 10 || !a2 || a2 == 5 )
    {
      return 0;
    }
  }
  else
  {
    if ( a2 == 35 )
    {
      return 0;
    }

    if ( a2 <= 35 )
    {
      if ( a2 == 21 )
      {
        return 0;
      }
    }

    else if ( a2 == 13172 || a2 == 65281 )
    {
      return 0;
    }
  }

  if ( a2 >= 65536 )
  {
    return 0;
  }

  v13 = *(_DWORD *)(v11 + 352);
  v14 = *(unsigned __int16 **)(v11 + 348);
  if ( v13 )
  {
    if ( a2 != *v14 )
    {
      v15 = *(_DWORD *)(v11 + 348);
      v16 = 0;
      while ( ++v16 != v13 )
      {
        v17 = *(unsigned __int16 *)(v15 + 24);
        v15 += 24;
        if ( a2 == v17 )
        {
          return 0;
        }
      }

      goto LABEL_x876;
    }

    return 0;
  }

LABEL_x876:
  v18 = CRYPTO_realloc(v14, 24 * (v13 + 1), "t1_ext.c", 228);
  v19 = v18;
  *(_DWORD *)(v11 + 348) = v18;
  if ( v18 )
  {
    v20 = 24 * *(_DWORD *)(v11 + 352);
    v21 = (_DWORD *)(v18 + v20);
    memset((void *)(v18 + v20), 0, 24u);
    v22 = *(_DWORD *)(v11 + 352);
    *(_WORD *)(v19 + v20) = a2;
    v21[4] = a6;
    v21[1] = a3;
    v21[2] = a4;
    v21[3] = a5;
    v21[5] = a7;
    *(_DWORD *)(v11 + 352) = v22 + 1;
    return 1;
  }
  else
  {
    *(_DWORD *)(v11 + 352) = 0;
    return 0;
  }
}
