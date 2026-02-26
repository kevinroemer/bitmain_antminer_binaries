int __fastcall EC_GROUP_cmp(void **a1, int a2, int *a3)
{
  int v6; // r5
  void *v8; // r3
  int *v9; // r7
  int *v10; // r9
  int *v11; // r10
  int *v12; // r11
  int *v13; // r8
  void *v14; // r2
  void *v15; // r0
  int (__fastcall *v16)(void **); // r12
  int *v17; // r0
  int *v18; // [sp+8h] [bp-Ch]
  int *v19; // [sp+Ch] [bp-8h]

  if ( *((_DWORD *)*a1 + 1) != *(_DWORD *)(*(_DWORD *)a2 + 4) )
  {
    return 1;
  }

  v8 = a1[12];
  if ( v8 )
  {
    v14 = *(void **)(a2 + 48);
    if ( v14 )
    {
      if ( v8 != v14 )
      {
        return 1;
      }
    }
  }

  if ( a3 )
  {
    v18 = nullptr;
  }
  else
  {
    v17 = BN_CTX_new();
    a3 = v17;
    if ( !v17 )
    {
      return -1;
    }

    v18 = v17;
  }

  BN_CTX_start((int)a3);
  v9 = BN_CTX_get(a3);
  v10 = BN_CTX_get(a3);
  v11 = BN_CTX_get(a3);
  v12 = BN_CTX_get(a3);
  v19 = BN_CTX_get(a3);
  v13 = BN_CTX_get(a3);
  if ( !v13 )
  {
    goto LABEL_x3E8;
  }

  if ( !(*((int (__fastcall **)(void **, int *, int *, int *, int *))*a1 + 7))(a1, v9, v10, v11, a3)
    || !(*(int (__fastcall **)(int, int *, int *, int *, int *))(*(_DWORD *)a2 + 28))(a2, v12, v19, v13, a3)
    || BN_cmp(v9, v12)
    || BN_cmp(v10, v19)
    || BN_cmp(v11, v13) )
  {
    goto LABEL_x306;
  }

  v15 = *a1;
  v16 = *((int (__fastcall **)(void **))*a1 + 27);
  if ( !v16 )
  {
    ERR_put_error(16, 113, 66, "ec_lib.c", 998);
    goto LABEL_x306;
  }

  if ( v15 != *(void **)a1[1] || v15 != **(void ***)(a2 + 4) )
  {
    ERR_put_error(16, 113, 101, "ec_lib.c", 1002);
    goto LABEL_x306;
  }

  if ( v16(a1) )
  {
LABEL_x306:
    v6 = 1;
    goto LABEL_x308;
  }

  if ( !BN_copy((void **)v9, a1 + 2)
    || !v9[1]
    || !BN_copy((void **)v12, (void **)(a2 + 8))
    || !v12[1]
    || !BN_copy((void **)v10, a1 + 7)
    || !a1[8]
    || !BN_copy((void **)v19, (void **)(a2 + 28))
    || !*(_DWORD *)(a2 + 32) )
  {
LABEL_x3E8:
    BN_CTX_end(a3);
    if ( v18 )
    {
      v6 = -1;
      BN_CTX_free((void **)a3);
      return v6;
    }

    return -1;
  }

  if ( BN_cmp(v9, v12) )
  {
    goto LABEL_x306;
  }

  v6 = BN_cmp(v10, v19) != 0;

LABEL_x308:
  BN_CTX_end(a3);
  if ( v18 )
  {
    BN_CTX_free((void **)a3);
  }

  return v6;
}
