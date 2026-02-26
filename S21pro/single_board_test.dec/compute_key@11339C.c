int __fastcall compute_key(int a1, int *a2, int a3)
{
  int v6; // r0
  int v7; // r6
  _DWORD *v8; // r8
  int *v9; // r5
  int v10; // r0
  int v11; // r2
  int v12; // r4
  int v14; // [sp+14h] [bp-8h] BYREF

  if ( BN_num_bits(*(_DWORD **)(a3 + 8)) > 10000 )
  {
    v12 = -1;
    ERR_put_error(5, 102, 103, "crypto/dh/dh_key.c", 206);
    v7 = 0;
  }
  else
  {
    v6 = BN_CTX_new();
    v7 = v6;
    if ( !v6 )
    {
      goto LABEL_x462;
    }

    BN_CTX_start(v6);
    v8 = (_DWORD *)BN_CTX_get(v7);
    if ( !v8 )
    {
      goto LABEL_x462;
    }

    if ( !*(_DWORD *)(a3 + 24) )
    {
      v12 = -1;
      ERR_put_error(5, 102, 100, "crypto/dh/dh_key.c", 219);
      goto LABEL_x432;
    }

    v9 = (int *)(*(_DWORD *)(a3 + 28) & 1);
    if ( !v9
      || (v9 = BN_MONT_CTX_set_locked((int **)(a3 + 32), *(_DWORD *)(a3 + 72), *(int ***)(a3 + 8), v7),
          BN_set_flags(*(_DWORD *)(a3 + 24), 4),
          v9) )
    {
      if ( !DH_check_pub_key(a3, a2, &v14) || v14 )
      {
        v12 = -1;
        ERR_put_error(5, 102, 102, "crypto/dh/dh_key.c", 232);
      }

      else if ( (*(int (__fastcall **)(int, _DWORD *, int *, _DWORD, _DWORD, int, int *))(*(_DWORD *)(a3 + 64) + 12))(
                  a3,
                  v8,
                  a2,
                  *(_DWORD *)(a3 + 24),
                  *(_DWORD *)(a3 + 8),
                  v7,
                  v9) )
      {
        v10 = BN_num_bits(*(_DWORD **)(a3 + 8));
        v11 = v10 + 14;
        if ( v10 + 7 >= 0 )
        {
          v11 = v10 + 7;
        }

        v12 = BN_bn2binpad(v8, a1, v11 >> 3);
      }
      else
      {
        v12 = -1;
        ERR_put_error(5, 102, 3, "crypto/dh/dh_key.c", 238);
      }
    }
    else
    {
LABEL_x462:
      v12 = -1;
    }
  }

LABEL_x432:
  BN_CTX_end(v7);
  BN_CTX_free(v7);
  return v12;
}
