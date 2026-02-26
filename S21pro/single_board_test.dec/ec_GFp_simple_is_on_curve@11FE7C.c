int __fastcall ec_GFp_simple_is_on_curve(_DWORD *a1, _DWORD *a2, int a3)
{
  int (__fastcall *v6)(_DWORD *, int *, int *, int); // r10
  int *v7; // r8
  int *v8; // r11
  int v9; // r9
  int v10; // r6
  int v12; // r0
  int v13; // [sp+8h] [bp-14h]
  int v14; // [sp+Ch] [bp-10h]
  int (__fastcall *v15)(_DWORD *, int *, int *, int *, int); // [sp+10h] [bp-Ch]
  int v16; // [sp+14h] [bp-8h]

  if ( EC_POINT_is_at_infinity(a1, a2) )
  {
    return 1;
  }

  v6 = *(int (__fastcall **)(_DWORD *, int *, int *, int))(*a1 + 140);
  v14 = a1[10];
  v15 = *(int (__fastcall **)(_DWORD *, int *, int *, int *, int))(*a1 + 136);
  if ( a3 )
  {
    v13 = 0;

LABEL_x1FEA6:
    BN_CTX_start(a3);
    v7 = (int *)BN_CTX_get(a3);
    v8 = (int *)BN_CTX_get(a3);
    v16 = BN_CTX_get(a3);
    v9 = BN_CTX_get(a3);
    if ( !v9 || !v6(a1, v7, (int *)a2[2], a3) )
    {
      goto LABEL_x1FEEC;
    }

    if ( a2[5] )
    {
      if ( !BN_mod_add_quick(v7, v7, a1[17], v14)
        || !v15(a1, v7, v7, (int *)a2[2], a3)
        || !BN_mod_add_quick(v7, v7, a1[18], v14) )
      {
        goto LABEL_x1FEEC;
      }
    }
    else
    {
      if ( !v6(a1, v8, (int *)a2[4], a3) || !v6(a1, (int *)v16, v8, a3) || !v15(a1, (int *)v9, (int *)v16, v8, a3) )
      {
        goto LABEL_x1FEEC;
      }

      if ( a1[19] )
      {
        if ( !BN_mod_lshift1_quick(v8, v16, v14)
          || !BN_mod_add_quick(v8, v8, v16, v14)
          || !BN_mod_sub_quick(v7, v7, v8, v14) )
        {
          goto LABEL_x1FEEC;
        }
      }

      else if ( !v15(a1, v8, (int *)v16, (int *)a1[17], a3) || !BN_mod_add_quick(v7, v7, v8, v14) )
      {
        goto LABEL_x1FEEC;
      }

      if ( !v15(a1, v7, v7, (int *)a2[2], a3)
        || !v15(a1, v8, (int *)a1[18], (int *)v9, a3)
        || !BN_mod_add_quick(v7, v7, v8, v14) )
      {
LABEL_x1FEEC:
        v10 = -1;

LABEL_x1FEF0:
        BN_CTX_end(a3);
        BN_CTX_free(v13);
        return v10;
      }
    }

    if ( v6(a1, v8, (int *)a2[3], a3) )
    {
      v10 = BN_ucmp(v8, v7) == 0;
      goto LABEL_x1FEF0;
    }

    goto LABEL_x1FEEC;
  }

  v12 = BN_CTX_new(0);
  a3 = v12;
  if ( v12 )
  {
    v13 = v12;
    goto LABEL_x1FEA6;
  }

  return -1;
}
