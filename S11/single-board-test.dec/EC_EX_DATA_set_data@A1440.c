int __fastcall EC_EX_DATA_set_data(_DWORD *a1, int a2, int a3, int a4, int a5)
{
  _DWORD *v9; // r4
  int result; // r0
  _DWORD *v11; // r0

  if ( !a1 )
  {
    return 0;
  }

  v9 = (_DWORD *)*a1;
  if ( *a1 )
  {
    while ( v9[2] != a3 || v9[3] != a4 || v9[4] != a5 )
    {
      v9 = (_DWORD *)*v9;
      if ( !v9 )
      {
        goto LABEL_x484;
      }
    }

    ERR_put_error(16, 211, 108, "ec_lib.c", 569);
    return 0;
  }

LABEL_x484:
  result = 1;
  if ( !a2 )
  {
    return result;
  }

  v11 = CRYPTO_malloc(20, (int)"ec_lib.c", 578);
  if ( !v11 )
  {
    return 0;
  }

  v11[1] = a2;
  v11[2] = a3;
  v11[3] = a4;
  v11[4] = a5;
  *v11 = *a1;
  *a1 = v11;
  return 1;
}
