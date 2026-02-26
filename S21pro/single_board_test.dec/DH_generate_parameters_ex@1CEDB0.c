int __fastcall DH_generate_parameters_ex(int a1, int a2, int a3, _DWORD *a4)
{
  int ***v9; // r0
  int ***v10; // r8
  int **v11; // r1
  int **v12; // r10
  int **v13; // r1
  int **v14; // r9
  int v15; // r4
  int v16; // r0
  int v17; // r0

  if ( *(_DWORD *)(*(_DWORD *)(a1 + 64) + 32) )
  {
    return (*(int (**)(void))(*(_DWORD *)(a1 + 64) + 32))();
  }

  v9 = (int ***)BN_CTX_new();
  v10 = v9;
  if ( !v9 )
  {
    goto LABEL_xE0E;
  }

  BN_CTX_start((int)v9);
  v12 = BN_CTX_get(v10, v11);
  v14 = BN_CTX_get(v10, v13);
  if ( !v14 )
  {
    goto LABEL_xE0E;
  }

  if ( !*(_DWORD *)(a1 + 8) )
  {
    v16 = BN_new();
    *(_DWORD *)(a1 + 8) = v16;
    if ( !v16 )
    {
      goto LABEL_xE0E;
    }
  }

  if ( !*(_DWORD *)(a1 + 12) )
  {
    v17 = BN_new();
    *(_DWORD *)(a1 + 12) = v17;
    if ( !v17 )
    {
      goto LABEL_xE0E;
    }
  }

  if ( a3 <= 1 )
  {
    ERR_put_error(5, 106, 101, (int)"crypto/dh/dh_gen.c", 84);
    goto LABEL_xE0E;
  }

  if ( a3 == 2 )
  {
    if ( !BN_set_word(v12, 24) )
    {
      goto LABEL_xE0E;
    }

    goto LABEL_xE42;
  }

  if ( a3 == 5 )
  {
    if ( !BN_set_word(v12, 60) || !BN_set_word(v14, 23) )
    {
      goto LABEL_xE0E;
    }

    goto LABEL_xE4E;
  }

  if ( BN_set_word(v12, 12) )
  {
LABEL_xE42:
    if ( !BN_set_word(v14, 11) )
    {
      goto LABEL_xE0E;
    }

LABEL_xE4E:
    if ( BN_generate_prime_ex(*(int **)(a1 + 8), a2, 1, (int *)v12, (int *)v14, a4) )
    {
      if ( BN_GENCB_call(a4, 3, 0) )
      {
        v15 = 1;
        if ( BN_set_word(*(int ***)(a1 + 12), a3) )
        {
          goto LABEL_xE22;
        }
      }
    }
  }

LABEL_xE0E:
  v15 = 0;
  ERR_put_error(5, 106, 3, (int)"crypto/dh/dh_gen.c", 121);

LABEL_xE22:
  BN_CTX_end(v10);
  BN_CTX_free((void **)v10);
  return v15;
}
