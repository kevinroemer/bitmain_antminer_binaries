int __fastcall ec_GFp_simple_is_on_curve(int *a1, int **a2, int *a3)
{
  int (__fastcall *v6)(int *, unsigned int **, int **, int *); // r11
  unsigned int **v7; // r8
  unsigned int **v8; // r9
  int v9; // r5
  int *v11; // r0
  int (__fastcall *v12)(int *, unsigned int **, unsigned int **, int **, int *); // r7
  void **ptr; // [sp+Ch] [bp-18h]
  int **v14; // [sp+10h] [bp-14h]
  int (__fastcall *v15)(int *, unsigned int **, unsigned int **, int **, int *); // [sp+14h] [bp-10h]
  int **v16; // [sp+18h] [bp-Ch]
  int *v17; // [sp+1Ch] [bp-8h]

  if ( EC_POINT_is_at_infinity((int)a1, a2) )
  {
    return 1;
  }

  v6 = *(int (__fastcall **)(int *, unsigned int **, int **, int *))(*a1 + 136);
  v15 = *(int (__fastcall **)(int *, unsigned int **, unsigned int **, int **, int *))(*a1 + 132);
  if ( a3 )
  {
    ptr = nullptr;
  }
  else
  {
    v11 = BN_CTX_new();
    a3 = v11;
    if ( !v11 )
    {
      return -1;
    }

    ptr = (void **)v11;
  }

  BN_CTX_start((int)a3);
  v7 = (unsigned int **)BN_CTX_get(a3);
  v14 = (int **)BN_CTX_get(a3);
  v16 = (int **)BN_CTX_get(a3);
  v8 = (unsigned int **)BN_CTX_get(a3);
  if ( !v8 || !v6(a1, v7, a2 + 1, a3) )
  {
    goto LABEL_x1F0C;
  }

  v17 = a1 + 18;
  if ( a2[16] )
  {
    if ( !BN_mod_add_quick(v7, (int)v7, (int)(a1 + 29), a1 + 18)
      || !v15(a1, v7, v7, a2 + 1, a3)
      || !BN_mod_add_quick(v7, (int)v7, (int)(a1 + 34), v17) )
    {
      goto LABEL_x1F0C;
    }
  }
  else
  {
    if ( !v6(a1, (unsigned int **)v14, a2 + 11, a3) )
    {
      goto LABEL_x1F0C;
    }

    if ( !v6(a1, (unsigned int **)v16, v14, a3) )
    {
      goto LABEL_x1F0C;
    }

    v12 = v15;
    if ( !v15(a1, v8, (unsigned int **)v16, v14, a3) )
    {
      goto LABEL_x1F0C;
    }

    if ( a1[39] )
    {
      if ( !BN_mod_lshift1_quick(v14, v16, v17)
        || !BN_mod_add_quick((unsigned int **)v14, (int)v14, (int)v16, v17)
        || !BN_mod_sub_quick((int)v7, (int)v7, (int)v14, v17) )
      {
        goto LABEL_x1F0C;
      }
    }
    else
    {
      v12 = v15;
      if ( !v15(a1, (unsigned int **)v14, (unsigned int **)v16, (int **)a1 + 29, a3)
        || !BN_mod_add_quick(v7, (int)v7, (int)v14, v17) )
      {
        goto LABEL_x1F0C;
      }
    }

    if ( !v12(a1, v7, v7, a2 + 1, a3)
      || !v15(a1, (unsigned int **)v14, (unsigned int **)a1 + 34, (int **)v8, a3)
      || !BN_mod_add_quick(v7, (int)v7, (int)v14, v17) )
    {
LABEL_x1F0C:
      v9 = -1;
      goto LABEL_x1F10;
    }
  }

  if ( !v6(a1, (unsigned int **)v14, a2 + 6, a3) )
  {
    goto LABEL_x1F0C;
  }

  v9 = BN_ucmp((int *)v14, (int *)v7) == 0;

LABEL_x1F10:
  BN_CTX_end(a3);
  if ( ptr )
  {
    BN_CTX_free(ptr);
  }

  return v9;
}
