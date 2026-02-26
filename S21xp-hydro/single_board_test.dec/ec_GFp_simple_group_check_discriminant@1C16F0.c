bool __fastcall ec_GFp_simple_group_check_discriminant(void **a1, int *a2)
{
  int *v2; // r4
  void **v4; // r6
  void **v5; // r8
  void **v6; // r9
  int *v7; // r10
  int *v8; // r11
  int (__fastcall *v9)(void **, void **, void **, int *); // r7
  _BOOL4 v10; // r5
  void **v12; // r0
  int *v13; // r5

  v2 = a2;
  v4 = nullptr;
  if ( !a2 )
  {
    v12 = (void **)BN_CTX_new();
    v4 = v12;
    if ( !v12 )
    {
      v10 = 0;
      ERR_put_error(16, 165, 65, (int)"ecp_smpl.c", 298);
      return v10;
    }

    v2 = (int *)v12;
  }

  BN_CTX_start((int)v2);
  v5 = (void **)BN_CTX_get(v2);
  v6 = (void **)BN_CTX_get(v2);
  v7 = BN_CTX_get(v2);
  v8 = BN_CTX_get(v2);
  if ( !BN_CTX_get(v2) )
  {
    goto LABEL_x1746;
  }

  v9 = *((int (__fastcall **)(void **, void **, void **, int *))*a1 + 37);
  if ( v9 )
  {
    if ( !v9(a1, v5, a1 + 29, v2)
      || !(*((int (__fastcall **)(void **, void **, void **, int *))*a1 + 37))(a1, v6, a1 + 34, v2) )
    {
      goto LABEL_x1746;
    }
  }

  else if ( !BN_copy(v5, a1 + 29) || !BN_copy(v6, a1 + 34) )
  {
    goto LABEL_x1746;
  }

  if ( !v5[1] )
  {
    v10 = v6[1] != nullptr;
    goto LABEL_x1748;
  }

  if ( !v6[1] )
  {
    v10 = 1;
    goto LABEL_x1748;
  }

  v13 = (int *)(a1 + 18);
  if ( !BN_mod_sqr(v7, (int)v5, v13, v2)
    || !BN_mod_mul((int)v8, (int)v7, (int)v5, v13, v2)
    || !BN_lshift((char **)v7, v8, 2)
    || !BN_mod_sqr(v8, (int)v6, v13, v2)
    || !BN_mul_word(v8, 27)
    || !BN_mod_add((int)v5, v7, v8, v13, v2) )
  {
LABEL_x1746:
    v10 = 0;
    goto LABEL_x1748;
  }

  v10 = v5[1] != nullptr;

LABEL_x1748:
  BN_CTX_end(v2);
  if ( v4 )
  {
    BN_CTX_free(v4);
  }

  return v10;
}
