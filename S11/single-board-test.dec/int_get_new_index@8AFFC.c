int __fastcall int_get_new_index(int a1, int a2, int a3, int a4, int a5, int a6)
{
  int v9; // r4
  _DWORD *v10; // r0
  void *v11; // r6
  int v12; // r0
  int v13; // r5

  v9 = def_get_class(a1);
  if ( !v9 )
  {
    return -1;
  }

  v10 = CRYPTO_malloc(20, (int)"ex_data.c", 354);
  v11 = v10;
  if ( v10 )
  {
    *v10 = a2;
    v10[1] = a3;
    v10[4] = a5;
    v10[2] = a4;
    v10[3] = a6;
    CRYPTO_lock(9, 2, (int)"ex_data.c", 364);
    while ( 1 )
    {
      v12 = sk_num(*(_DWORD *)(v9 + 4));
      v13 = *(_DWORD *)(v9 + 8);
      if ( v12 > v13 )
      {
        break;
      }

      if ( !sk_push(*(_DWORD *)(v9 + 4), 0) )
      {
        v13 = -1;
        ERR_put_error(15, 104, 65, "ex_data.c", 367);
        CRYPTO_free(v11);
        goto LABEL_xB076;
      }
    }

    *(_DWORD *)(v9 + 8) = v13 + 1;
    sk_set(*(_DWORD *)(v9 + 4), v13, v11);

LABEL_xB076:
    CRYPTO_lock(10, 2, (int)"ex_data.c", 375);
  }
  else
  {
    ERR_put_error(15, 104, 65, "ex_data.c", 356);
    return -1;
  }

  return v13;
}
