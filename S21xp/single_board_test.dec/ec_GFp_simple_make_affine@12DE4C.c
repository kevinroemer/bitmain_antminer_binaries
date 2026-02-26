int __fastcall ec_GFp_simple_make_affine(_DWORD *a1, _DWORD *a2, int a3)
{
  int v3; // r4
  int v8; // r8
  int v9; // r9
  int v10; // r0
  int v11; // r4
  int v12; // r0

  if ( a2[5] )
  {
    return 1;
  }

  v3 = EC_POINT_is_at_infinity(a1, a2);
  if ( v3 )
  {
    return 1;
  }

  v8 = 0;
  if ( a3 )
  {
    goto LABEL_xE74;
  }

  v12 = BN_CTX_new(0);
  a3 = v12;
  if ( !v12 )
  {
    return v3;
  }

  v8 = v12;

LABEL_xE74:
  BN_CTX_start(a3);
  v9 = BN_CTX_get(a3);
  v10 = BN_CTX_get(a3);
  if ( v10 && EC_POINT_get_affine_coordinates(a1, a2, v9, v10, a3) && EC_POINT_set_affine_coordinates(a1, a2) )
  {
    v11 = a2[5];
    if ( v11 )
    {
      v11 = 1;
    }
    else
    {
      ERR_put_error(16, 102, 68, "crypto/ec/ecp_smpl.c", 1188);
    }
  }
  else
  {
    v11 = 0;
  }

  BN_CTX_end(a3);
  BN_CTX_free(v8);
  return v11;
}
