int __fastcall EC_KEY_set_public_key_affine_coordinates(_DWORD *a1, int *a2, int *a3)
{
  bool v4; // zf
  int result; // r0
  int v8; // r7
  int v9; // r8
  int *v10; // r10
  int *v11; // r9
  _BOOL4 v12; // r4

  if ( !a1 )
  {
    goto LABEL_x68A;
  }

  if ( !a1[3] )
  {
    goto LABEL_x68A;
  }

  v4 = a3 == nullptr;
  if ( a3 )
  {
    v4 = a2 == nullptr;
  }

  if ( v4 )
  {
LABEL_x68A:
    ERR_put_error(16, 229, 67, "crypto/ec/ec_key.c", 348);
    return 0;
  }

  result = BN_CTX_new();
  v8 = result;
  if ( result )
  {
    BN_CTX_start(result);
    v9 = EC_POINT_new(a1[3]);
    if ( v9 )
    {
      v10 = (int *)BN_CTX_get(v8);
      v11 = (int *)BN_CTX_get(v8);
      if ( v11 )
      {
        if ( EC_POINT_set_affine_coordinates(a1[3], v9, a2, a3, v8)
          && EC_POINT_get_affine_coordinates(a1[3], v9, v10, v11, v8) )
        {
          if ( BN_cmp(a2, v10)
            || BN_cmp(a3, v11)
            || BN_cmp(a2, *(int **)(a1[3] + 40)) >= 0
            || BN_cmp(a3, *(int **)(a1[3] + 40)) >= 0 )
          {
            ERR_put_error(16, 229, 146, "crypto/ec/ec_key.c", 379);
          }

          else if ( EC_KEY_set_public_key(a1, v9) )
          {
            v12 = EC_KEY_check_key((int)a1) != 0;
            goto LABEL_x6E0;
          }
        }
      }
    }

    v12 = 0;

LABEL_x6E0:
    BN_CTX_end(v8);
    BN_CTX_free(v8);
    EC_POINT_free(v9);
    return v12;
  }

  return result;
}
