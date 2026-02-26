int __fastcall compute_key(_BYTE *a1, int a2, int a3)
{
  int *v6; // r0
  int *v7; // r5
  int *v8; // r7
  int v9; // r8
  int v10; // r4
  int v12; // r0
  int v13; // [sp+14h] [bp-8h] BYREF

  if ( BN_num_bits(*(_DWORD **)(a3 + 8)) > 10000 )
  {
    ERR_put_error(5, 102, 103, "dh_key.c", 217);
    return -1;
  }

  v6 = BN_CTX_new();
  v7 = v6;
  if ( !v6 )
  {
    return -1;
  }

  BN_CTX_start((int)v6);
  v8 = BN_CTX_get(v7);
  if ( *(_DWORD *)(a3 + 24) )
  {
    v9 = *(_DWORD *)(a3 + 28) & 1;
    if ( !v9 )
    {
      goto LABEL_xBC0;
    }

    v12 = BN_MONT_CTX_set_locked(a3 + 32, 26, *(_DWORD *)(a3 + 8), v7);
    v9 = v12;
    if ( (*(_DWORD *)(a3 + 28) & 2) == 0 )
    {
      *(_DWORD *)(*(_DWORD *)(a3 + 24) + 16) |= 4u;
    }

    if ( v12 )
    {
LABEL_xBC0:
      if ( !DH_check_pub_key(a3, a2, &v13) || v13 )
      {
        ERR_put_error(5, 102, 102, "dh_key.c", 244);
        v10 = -1;
      }

      else if ( (*(int (__fastcall **)(int, int *, int, _DWORD, _DWORD, int *, int))(*(_DWORD *)(a3 + 68) + 12))(
                  a3,
                  v8,
                  a2,
                  *(_DWORD *)(a3 + 24),
                  *(_DWORD *)(a3 + 8),
                  v7,
                  v9) )
      {
        v10 = BN_bn2bin(v8, a1);
      }
      else
      {
        ERR_put_error(5, 102, 3, "dh_key.c", 250);
        v10 = -1;
      }
    }
    else
    {
      v10 = -1;
    }
  }
  else
  {
    ERR_put_error(5, 102, 100, "dh_key.c", 228);
    v10 = -1;
  }

  BN_CTX_end(v7);
  BN_CTX_free((void **)v7);
  return v10;
}
