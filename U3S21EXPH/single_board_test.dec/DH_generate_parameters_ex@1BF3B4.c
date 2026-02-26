int __fastcall DH_generate_parameters_ex(int a1, int a2, int a3, _DWORD *a4)
{
  int (*v8)(void); // r4
  int v9; // r4
  int *v11; // r0
  int *v12; // r7
  int *v13; // r4
  int *v14; // r0
  bool v15; // zf
  int *v16; // r10
  _DWORD *v17; // r0
  _DWORD *v18; // r0

  v8 = *(int (**)(void))(*(_DWORD *)(a1 + 68) + 32);
  if ( !v8 )
  {
    v11 = BN_CTX_new();
    v12 = v11;
    if ( !v11 )
    {
      goto LABEL_x476;
    }

    BN_CTX_start((int)v11);
    v13 = BN_CTX_get(v12);
    v14 = BN_CTX_get(v12);
    v15 = v13 == nullptr;
    if ( v13 )
    {
      v15 = v14 == nullptr;
    }

    v16 = v14;
    if ( v15 )
    {
      goto LABEL_x476;
    }

    if ( !*(_DWORD *)(a1 + 8) )
    {
      v17 = BN_new();
      *(_DWORD *)(a1 + 8) = v17;
      if ( !v17 )
      {
        goto LABEL_x476;
      }
    }

    if ( !*(_DWORD *)(a1 + 12) )
    {
      v18 = BN_new();
      *(_DWORD *)(a1 + 12) = v18;
      if ( !v18 )
      {
LABEL_x476:
        ERR_put_error(5, 106, 3, (int)"dh_gen.c", 195);
        v9 = 0;
        if ( !v12 )
        {
          return 0;
        }

        goto LABEL_x454;
      }
    }

    if ( a3 <= 1 )
    {
      ERR_put_error(5, 106, 101, (int)"dh_gen.c", 145);
      ERR_put_error(5, 106, 3, (int)"dh_gen.c", 195);
      v9 = 0;
    }
    else
    {
      if ( a3 == 2 )
      {
        if ( !BN_set_word((int)v13, 24) || !BN_set_word((int)v16, 11) )
        {
          goto LABEL_x476;
        }
      }

      else if ( a3 == 5 )
      {
        if ( !BN_set_word((int)v13, 10) || !BN_set_word((int)v16, 3) )
        {
          goto LABEL_x476;
        }
      }

      else if ( !BN_set_word((int)v13, 2) || !BN_set_word((int)v16, 1) )
      {
        goto LABEL_x476;
      }

      if ( !BN_generate_prime_ex(*(int ***)(a1 + 8), a2, 1, v13, v16, a4)
        || !BN_GENCB_call(a4, 3, 0)
        || !BN_set_word(*(_DWORD *)(a1 + 12), a3) )
      {
        goto LABEL_x476;
      }

      v9 = 1;
    }

LABEL_x454:
    BN_CTX_end(v12);
    BN_CTX_free((void **)v12);
    return v9;
  }

  return v8();
}
