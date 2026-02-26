bool __fastcall EC_KEY_set_public_key_affine_coordinates(int a1, int *a2, int *a3)
{
  bool v6; // zf
  _BOOL4 v7; // r4
  void **v9; // r0
  void **v10; // r7
  _BYTE *v11; // r8
  int v12; // r0
  int *v13; // r9
  int *v14; // r10
  _DWORD *affine_coordinates_GF2m; // r0
  void *v16; // r0

  if ( !a1 )
  {
    goto LABEL_x10A;
  }

  if ( !*(_DWORD *)(a1 + 4) )
  {
    goto LABEL_x10A;
  }

  v6 = a2 == nullptr;
  if ( a2 )
  {
    v6 = a3 == nullptr;
  }

  if ( !v6 )
  {
    v9 = (void **)BN_CTX_new();
    v10 = v9;
    if ( v9 )
    {
      v11 = EC_POINT_new(*(int **)(a1 + 4));
      if ( !v11 )
      {
        v7 = 0;
        BN_CTX_free(v10);
        return v7;
      }

      v12 = EC_GROUP_method_of(*(_DWORD *)(a1 + 4));
      if ( EC_METHOD_get_field_type(v12) == 407 )
      {
        v13 = BN_CTX_get((int *)v10);
        v14 = BN_CTX_get((int *)v10);
        affine_coordinates_GF2m = (_DWORD *)EC_POINT_set_affine_coordinates_GF2m(*(_DWORD *)(a1 + 4), v11);
        if ( !affine_coordinates_GF2m )
        {
          goto LABEL_x1A6;
        }

        affine_coordinates_GF2m = (_DWORD *)EC_POINT_get_affine_coordinates_GF2m(*(_DWORD *)(a1 + 4), v11);
        if ( !affine_coordinates_GF2m )
        {
          goto LABEL_x1A6;
        }
      }
      else
      {
        v13 = BN_CTX_get((int *)v10);
        v14 = BN_CTX_get((int *)v10);
        if ( !EC_POINT_set_affine_coordinates_GFp(*(_DWORD *)(a1 + 4), v11) )
        {
LABEL_x16C:
          v7 = 0;

LABEL_x16E:
          BN_CTX_free(v10);
          EC_POINT_free(v11);
          return v7;
        }

        affine_coordinates_GF2m = (_DWORD *)EC_POINT_get_affine_coordinates_GFp(*(_DWORD *)(a1 + 4), v11);
        if ( !affine_coordinates_GF2m )
        {
LABEL_x1A6:
          v7 = (_BOOL4)affine_coordinates_GF2m;
          goto LABEL_x16E;
        }
      }

      if ( BN_cmp(a2, v13) || BN_cmp(a3, v14) )
      {
        ERR_put_error(16, 229, 146, "ec_key.c", 416);
        goto LABEL_x16C;
      }

      v16 = *(void **)(a1 + 8);
      if ( v16 )
      {
        EC_POINT_free(v16);
      }

      affine_coordinates_GF2m = EC_POINT_dup(v11, *(int **)(a1 + 4));
      *(_DWORD *)(a1 + 8) = affine_coordinates_GF2m;
      if ( affine_coordinates_GF2m )
      {
        v7 = EC_KEY_check_key(a1) != 0;
        goto LABEL_x16E;
      }

      goto LABEL_x1A6;
    }
  }
  else
  {
LABEL_x10A:
    ERR_put_error(16, 229, 67, "ec_key.c", 373);
  }

  return 0;
}
