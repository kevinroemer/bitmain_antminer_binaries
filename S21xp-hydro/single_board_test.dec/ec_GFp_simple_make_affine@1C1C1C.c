int __fastcall ec_GFp_simple_make_affine(int a1, _DWORD *a2, int *a3)
{
  int v6; // r5
  void **v8; // r8
  int *v9; // r0

  if ( a2[16] || EC_POINT_is_at_infinity(a1, a2) )
  {
    return 1;
  }

  if ( a3 )
  {
    v8 = nullptr;
  }
  else
  {
    v9 = BN_CTX_new();
    a3 = v9;
    if ( !v9 )
    {
      return 0;
    }

    v8 = (void **)v9;
  }

  BN_CTX_start((int)a3);
  BN_CTX_get(a3);
  if ( BN_CTX_get(a3) && EC_POINT_get_affine_coordinates_GFp(a1, a2) && EC_POINT_set_affine_coordinates_GFp(a1, a2) )
  {
    v6 = a2[16];
    if ( v6 )
    {
      v6 = 1;
    }
    else
    {
      ERR_put_error(16, 102, 68, (int)"ecp_smpl.c", 1236);
    }
  }
  else
  {
    v6 = 0;
  }

  BN_CTX_end(a3);
  if ( v8 )
  {
    BN_CTX_free(v8);
  }

  return v6;
}
