int __fastcall ec_GFp_simple_set_compressed_coordinates(int *a1, _DWORD *a2, int *a3, int a4, int *a5)
{
  int *v5; // r4
  void **v8; // r5
  int *v9; // r11
  int **v10; // r10
  unsigned int **v11; // r8
  int v12; // r7
  int (__fastcall *v14)(int *, int *, int *, int *); // r7
  int (__fastcall *v15)(int *, int *, int *, int *); // r7
  unsigned int *v16; // r3
  int v17; // r11
  int v18; // r0
  int v19; // r3
  void **v20; // r0
  int v21; // r3
  unsigned int error; // r0
  unsigned int **v23; // [sp+Ch] [bp-10h]

  v5 = a5;
  v8 = nullptr;
  ERR_clear_error();
  if ( !a5 )
  {
    v20 = (void **)BN_CTX_new();
    v8 = v20;
    if ( !v20 )
    {
      return 0;
    }

    v5 = (int *)v20;
  }

  BN_CTX_start((int)v5);
  v23 = (unsigned int **)BN_CTX_get(v5);
  v9 = BN_CTX_get(v5);
  v10 = (int **)BN_CTX_get(v5);
  v11 = (unsigned int **)BN_CTX_get(v5);
  if ( !v11 || !BN_nnmod((int)v10, a3, a1 + 18, v5) )
  {
    goto LABEL_x4DE;
  }

  if ( *(_DWORD *)(*a1 + 148) )
  {
    if ( !BN_mod_sqr(v9, (int)a3, a1 + 18, v5) || !BN_mod_mul((int)v23, (int)v9, (int)a3, a1 + 18, v5) )
    {
      goto LABEL_x4DE;
    }
  }

  else if ( !(*(int (__fastcall **)(int *, int *, int *, int *))(*a1 + 136))(a1, v9, a3, v5)
         || !(*(int (__fastcall **)(int *, unsigned int **, int *, int *, int *))(*a1 + 132))(a1, v23, v9, a3, v5) )
  {
    goto LABEL_x4DE;
  }

  if ( a1[39] )
  {
    if ( !BN_mod_lshift1_quick((int **)v9, v10, a1 + 18)
      || !BN_mod_add_quick((unsigned int **)v9, (int)v9, (int)v10, a1 + 18)
      || !BN_mod_sub_quick((int)v23, (int)v23, (int)v9, a1 + 18) )
    {
      goto LABEL_x4DE;
    }
  }
  else
  {
    v14 = *(int (__fastcall **)(int *, int *, int *, int *))(*a1 + 148);
    if ( v14 )
    {
      if ( !v14(a1, v9, a1 + 29, v5) || !BN_mod_mul((int)v9, (int)v9, (int)v10, a1 + 18, v5) )
      {
        goto LABEL_x4DE;
      }
    }

    else if ( !(*(int (__fastcall **)(int *, int *, int *, int **, int *))(*a1 + 132))(a1, v9, a1 + 29, v10, v5) )
    {
      goto LABEL_x4DE;
    }

    if ( !BN_mod_add_quick(v23, (int)v23, (int)v9, a1 + 18) )
    {
LABEL_x4DE:
      v12 = 0;
      goto LABEL_x4E0;
    }
  }

  v15 = *(int (__fastcall **)(int *, int *, int *, int *))(*a1 + 148);
  if ( v15 )
  {
    if ( !v15(a1, v9, a1 + 34, v5) || !BN_mod_add_quick(v23, (int)v23, (int)v9, a1 + 18) )
    {
      goto LABEL_x4DE;
    }
  }

  else if ( !BN_mod_add_quick(v23, (int)v23, (int)(a1 + 34), a1 + 18) )
  {
    goto LABEL_x4DE;
  }

  v12 = BN_mod_sqrt(v11, v23, a1 + 18, v5);
  if ( !v12 )
  {
    error = ERR_peek_last_error();
    if ( HIBYTE(error) == 3 && (error & 0xFFF) == 111 )
    {
      ERR_clear_error();
      v19 = 163;
      goto LABEL_x5EC;
    }

    ERR_put_error(16, 169, 3, (int)"ecp_oct.c", 166);
    goto LABEL_x4DE;
  }

  v12 = (int)v11[1];
  if ( v12 <= 0 )
  {
    v16 = nullptr;
  }
  else
  {
    v16 = *v11;
  }

  if ( v12 > 0 )
  {
    v16 = (unsigned int *)(*v16 & 1);
  }

  v17 = a4;
  if ( a4 )
  {
    v17 = 1;
  }

  if ( v16 == (unsigned int *)v17 )
  {
    goto LABEL_x6B6;
  }

  if ( v12 )
  {
    if ( !BN_usub(v11, a1 + 18, (int)v11) )
    {
      goto LABEL_x4DE;
    }

    v12 = (int)v11[1];

LABEL_x6B6:
    if ( v12 <= 0 )
    {
      v21 = 0;
    }
    else
    {
      v21 = **v11 & 1;
    }

    if ( v21 == v17 )
    {
      v12 = EC_POINT_set_affine_coordinates_GFp((int)a1, a2) != 0;
    }
    else
    {
      ERR_put_error(16, 169, 68, (int)"ecp_oct.c", 194);
      v12 = 0;
    }

    goto LABEL_x4E0;
  }

  v18 = BN_kronecker(v10, a1 + 18, v5);
  if ( v18 == -2 )
  {
    goto LABEL_x4DE;
  }

  if ( v18 != 1 )
  {
    v19 = 186;

LABEL_x5EC:
    ERR_put_error(16, 169, 110, (int)"ecp_oct.c", v19);
    goto LABEL_x4E0;
  }

  ERR_put_error(16, 169, 109, (int)"ecp_oct.c", 180);

LABEL_x4E0:
  BN_CTX_end(v5);
  if ( v8 )
  {
    BN_CTX_free(v8);
  }

  return v12;
}
