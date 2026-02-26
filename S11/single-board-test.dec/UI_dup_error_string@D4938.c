int __fastcall UI_dup_error_string(int a1, const char *a2)
{
  _BYTE *v3; // r5
  _BYTE *v4; // r4
  int v5; // r2
  int result; // r0
  _DWORD *v7; // r0

  if ( !a2 )
  {
    ERR_put_error(40, 109, 67, (int)"ui_lib.c", 143);
    return -1;
  }

  v3 = BUF_strdup(a2);
  if ( !v3 )
  {
    ERR_put_error(40, 101, 65, (int)"ui_lib.c", 387);
    return -1;
  }

  v4 = CRYPTO_malloc(32, (int)"ui_lib.c", 147);
  if ( !v4 )
  {
    return -1;
  }

  v5 = *(_DWORD *)(a1 + 4);
  *((_DWORD *)v4 + 1) = v3;
  *((_DWORD *)v4 + 7) = 1;
  *((_DWORD *)v4 + 2) = 0;
  *((_DWORD *)v4 + 3) = 0;
  *(_DWORD *)v4 = 5;
  if ( v5 || (v7 = sk_new_null(), (*(_DWORD *)(a1 + 4) = v7) != 0) )
  {
    *((_DWORD *)v4 + 4) = 0;
    *((_DWORD *)v4 + 5) = 0;
    *((_DWORD *)v4 + 6) = 0;
    result = (int)sk_push(*(int **)(a1 + 4), (int)v4);
    if ( result <= 0 )
    {
      --result;
    }
  }
  else
  {
    if ( (*((_DWORD *)v4 + 7) & 1) != 0 )
    {
      CRYPTO_free(*((void **)v4 + 1));
      if ( *(_DWORD *)v4 == 3 )
      {
        CRYPTO_free(*((void **)v4 + 4));
        CRYPTO_free(*((void **)v4 + 5));
        CRYPTO_free(*((void **)v4 + 6));
      }
    }

    CRYPTO_free(v4);
    return -1;
  }

  return result;
}
