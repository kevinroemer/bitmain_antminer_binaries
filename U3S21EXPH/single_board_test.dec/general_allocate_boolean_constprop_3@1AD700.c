int __fastcall general_allocate_boolean_constprop_3(int a1, int a2, int a3, _BYTE *a4, char *s, int a6, int a7, int a8)
{
  int v12; // r3
  int v13; // r1
  _BYTE *v14; // r4
  int v15; // t1
  int v16; // t1
  _BYTE *v17; // r4
  int v18; // r3
  int v19; // r1
  int result; // r0
  _DWORD *v21; // r0

  v12 = 196;
  if ( !a4 )
  {
    goto LABEL_xD7AC;
  }

  if ( !s )
  {
    v12 = 198;

LABEL_xD7AC:
    ERR_put_error(40, 108, 67, (int)"ui_lib.c", v12);
    return -1;
  }

  v13 = (unsigned __int8)*a4;
  if ( *a4 )
  {
    v14 = a4;
    do
    {
      while ( !strchr(s, v13) )
      {
        v15 = (unsigned __int8)*++v14;
        v13 = v15;
        if ( !v15 )
        {
          goto LABEL_xD74E;
        }
      }

      ERR_put_error(40, 108, 104, (int)"ui_lib.c", 203);
      v16 = (unsigned __int8)*++v14;
      v13 = v16;
    }
    while ( v16 );
  }

LABEL_xD74E:
  if ( !a2 )
  {
    ERR_put_error(40, 109, 67, (int)"ui_lib.c", 143);
    return -1;
  }

  if ( !a8 )
  {
    ERR_put_error(40, 109, 105, (int)"ui_lib.c", 146);
    return -1;
  }

  v17 = CRYPTO_malloc(32, (int)"ui_lib.c", 147);
  if ( !v17 )
  {
    return -1;
  }

  v18 = *(_DWORD *)(a1 + 4);
  *((_DWORD *)v17 + 1) = a2;
  v19 = a6;
  if ( a6 )
  {
    v19 = 1;
  }

  *((_DWORD *)v17 + 3) = a8;
  *((_DWORD *)v17 + 7) = v19;
  *((_DWORD *)v17 + 2) = a7;
  *(_DWORD *)v17 = 3;
  if ( v18 || (v21 = sk_new_null(), (*(_DWORD *)(a1 + 4) = v21) != 0) )
  {
    *((_DWORD *)v17 + 4) = a3;
    *((_DWORD *)v17 + 5) = a4;
    *((_DWORD *)v17 + 6) = s;
    result = (int)sk_push(*(int **)(a1 + 4), (int)v17);
    if ( result <= 0 )
    {
      --result;
    }
  }
  else
  {
    if ( (*((_DWORD *)v17 + 7) & 1) != 0 )
    {
      CRYPTO_free(*((void **)v17 + 1));
      if ( *(_DWORD *)v17 == 3 )
      {
        CRYPTO_free(*((void **)v17 + 4));
        CRYPTO_free(*((void **)v17 + 5));
        CRYPTO_free(*((void **)v17 + 6));
      }
    }

    CRYPTO_free(v17);
    return -1;
  }

  return result;
}
