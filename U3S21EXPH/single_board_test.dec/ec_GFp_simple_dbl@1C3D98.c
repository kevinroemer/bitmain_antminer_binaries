bool __fastcall ec_GFp_simple_dbl(int *a1, int a2, int a3, int *a4)
{
  void **v8; // r8
  int **v9; // r10
  void **v10; // r9
  _BOOL4 v11; // r5
  int v13; // r7
  void **v14; // r0
  int *v15; // [sp+Ch] [bp-20h]
  int (__fastcall *v16)(int *, int **, int, int *); // [sp+10h] [bp-1Ch]
  int **v17; // [sp+14h] [bp-18h]
  int v18; // [sp+18h] [bp-14h]
  void **v19; // [sp+1Ch] [bp-10h]
  int (__fastcall *v20)(int *, int **, int **, void **, int *); // [sp+20h] [bp-Ch]

  if ( EC_POINT_is_at_infinity((int)a1, (_DWORD *)a3) )
  {
    BN_set_word(a2 + 44, 0);
    v11 = 1;
    *(_DWORD *)(a2 + 64) = 0;
    return v11;
  }

  v8 = nullptr;
  v15 = a1 + 18;
  v20 = *(int (__fastcall **)(int *, int **, int **, void **, int *))(*a1 + 132);
  v16 = *(int (__fastcall **)(int *, int **, int, int *))(*a1 + 136);
  if ( !a4 )
  {
    v14 = (void **)BN_CTX_new();
    v8 = v14;
    if ( !v14 )
    {
      return 0;
    }

    a4 = (int *)v14;
  }

  BN_CTX_start((int)a4);
  v9 = (int **)BN_CTX_get(a4);
  v17 = (int **)BN_CTX_get(a4);
  v19 = (void **)BN_CTX_get(a4);
  v10 = (void **)BN_CTX_get(a4);
  if ( !v10 )
  {
    goto LABEL_x3E18;
  }

  if ( *(_DWORD *)(a3 + 64) )
  {
    v18 = a3 + 4;
    if ( !v16(a1, v9, a3 + 4, a4)
      || !BN_mod_lshift1_quick(v17, v9, v15)
      || !BN_mod_add_quick((unsigned int **)v9, (int)v9, (int)v17, v15)
      || !BN_mod_add_quick((unsigned int **)v17, (int)v9, (int)(a1 + 29), v15) )
    {
      goto LABEL_x3E18;
    }
  }

  else if ( a1[39] )
  {
    if ( !v16(a1, v17, a3 + 44, a4) )
    {
      goto LABEL_x3E18;
    }

    v18 = a3 + 4;
    if ( !BN_mod_add_quick((unsigned int **)v9, a3 + 4, (int)v17, v15)
      || !BN_mod_sub_quick((int)v19, v18, (int)v17, v15)
      || !v20(a1, v17, v9, v19, a4)
      || !BN_mod_lshift1_quick(v9, v17, v15)
      || !BN_mod_add_quick((unsigned int **)v17, (int)v9, (int)v17, v15) )
    {
      goto LABEL_x3E18;
    }
  }
  else
  {
    v18 = a3 + 4;
    if ( !v16(a1, v9, a3 + 4, a4)
      || !BN_mod_lshift1_quick(v17, v9, v15)
      || !BN_mod_add_quick((unsigned int **)v9, (int)v9, (int)v17, v15)
      || !v16(a1, v17, a3 + 44, a4)
      || !v16(a1, v17, (int)v17, a4)
      || !v20(a1, v17, v17, (void **)a1 + 29, a4)
      || !BN_mod_add_quick((unsigned int **)v17, (int)v17, (int)v9, v15) )
    {
      goto LABEL_x3E18;
    }
  }

  if ( !*(_DWORD *)(a3 + 64) )
  {
    v13 = a3 + 24;
    if ( v20(a1, v9, (int **)(a3 + 24), (void **)(a3 + 44), a4) )
    {
      goto LABEL_x3EC0;
    }

LABEL_x3E18:
    v11 = 0;
    goto LABEL_x3E1A;
  }

  v13 = a3 + 24;
  if ( !BN_copy((void **)v9, (void **)(a3 + 24)) )
  {
    goto LABEL_x3E18;
  }

LABEL_x3EC0:
  if ( !BN_mod_lshift1_quick((int **)(a2 + 44), v9, v15) )
  {
    goto LABEL_x3E18;
  }

  *(_DWORD *)(a2 + 64) = 0;
  if ( !v16(a1, (int **)v10, v13, a4)
    || !v20(a1, (int **)v19, (int **)v18, v10, a4)
    || !BN_mod_lshift_quick(v19, v19, 2, v15)
    || !BN_mod_lshift1_quick(v9, (int **)v19, v15)
    || !v16(a1, (int **)(a2 + 4), (int)v17, a4)
    || !BN_mod_sub_quick(a2 + 4, a2 + 4, (int)v9, v15)
    || !v16(a1, v9, (int)v10, a4)
    || !BN_mod_lshift_quick(v10, (void **)v9, 3, v15)
    || !BN_mod_sub_quick((int)v9, (int)v19, a2 + 4, v15)
    || !v20(a1, v9, v17, (void **)v9, a4) )
  {
    goto LABEL_x3E18;
  }

  v11 = BN_mod_sub_quick(a2 + 24, (int)v9, (int)v10, v15) != 0;

LABEL_x3E1A:
  BN_CTX_end(a4);
  if ( v8 )
  {
    BN_CTX_free(v8);
  }

  return v11;
}
