int __fastcall generate_key(int a1)
{
  int v2; // r8
  int *v3; // r4
  int v4; // r9
  int v5; // r7
  int *v6; // r6
  int v7; // r1
  int v8; // r6
  int *v10; // r0
  int *v11; // r9
  int *v12; // r0
  int v13; // r1

  if ( BN_num_bits(*(_DWORD **)(a1 + 8)) <= 10000 )
  {
    v2 = BN_CTX_new();
    if ( !v2 )
    {
      goto LABEL_x784C;
    }

    v3 = *(int **)(a1 + 24);
    v4 = 0;
    if ( v3 || (v4 = 1, (v3 = (int *)BN_secure_new()) != nullptr) )
    {
      v5 = *(_DWORD *)(a1 + 20);
      if ( !v5 )
      {
        v5 = BN_new();
        if ( !v5 )
        {
          goto LABEL_x778A;
        }
      }

      if ( (*(_DWORD *)(a1 + 28) & 1) != 0 )
      {
        v12 = BN_MONT_CTX_set_locked((int **)(a1 + 32), *(_DWORD *)(a1 + 72), *(int ***)(a1 + 8), v2);
        v6 = v12;
        if ( !v12 )
        {
          goto LABEL_x778A;
        }
      }
      else
      {
        v6 = nullptr;
      }

      if ( !v4 )
      {
        goto LABEL_x77EC;
      }

      v7 = *(_DWORD *)(a1 + 36);
      if ( v7 )
      {
        while ( BN_priv_rand_range(v3, v7) )
        {
          if ( !BN_is_zero((int)v3) && !BN_is_one((int)v3) )
          {
            goto LABEL_x77EC;
          }

          v7 = *(_DWORD *)(a1 + 36);
        }

        goto LABEL_x778A;
      }

      if ( !*(_DWORD *)(a1 + 16) )
      {
        v13 = BN_num_bits(*(_DWORD **)(a1 + 8)) - 1;
      }

      if ( BN_priv_rand(v3)
        && (!BN_is_word(*(_DWORD *)(a1 + 12), 2) || BN_is_bit_set(*(_DWORD **)(a1 + 8), 2) || BN_clear_bit(v3, 0)) )
      {
LABEL_x77EC:
        v10 = (int *)BN_new();
        v11 = v10;
        if ( v10 )
        {
          BN_with_flags(v10, v3, 4);
          if ( (*(int (__fastcall **)(int, int, _DWORD, int *, _DWORD, int, int *))(*(_DWORD *)(a1 + 64) + 12))(
                 a1,
                 v5,
                 *(_DWORD *)(a1 + 12),
                 v11,
                 *(_DWORD *)(a1 + 8),
                 v2,
                 v6) )
          {
            v8 = 1;
            BN_clear_free(v11);
            *(_DWORD *)(a1 + 20) = v5;
            *(_DWORD *)(a1 + 24) = v3;

LABEL_x77BA:
            BN_CTX_free(v2);
            return v8;
          }

          BN_clear_free(v11);
        }
      }
    }
    else
    {
LABEL_x784C:
      v3 = nullptr;
      v5 = 0;
    }

LABEL_x778A:
    ERR_put_error(5, 103, 3, "crypto/dh/dh_key.c", 187);
    if ( *(_DWORD *)(a1 + 20) != v5 )
    {
      BN_free(v5);
    }

    v8 = 0;
    if ( *(int **)(a1 + 24) != v3 )
    {
      BN_free((int)v3);
    }

    goto LABEL_x77BA;
  }

  ERR_put_error(5, 103, 103, "crypto/dh/dh_key.c", 113);
  return 0;
}
