int __fastcall ec_GF2m_simple_point_get_affine_coordinates(int a1, int a2, void **a3, void **a4)
{
  int *v7; // r0
  int result; // r0

  if ( EC_POINT_is_at_infinity(a1, (_DWORD *)a2) )
  {
    ERR_put_error(16, 162, 106, (int)"ec2_smpl.c", 429);
    return 0;
  }

  v7 = (int *)BN_value_one();
  if ( BN_cmp((int *)(a2 + 44), v7) )
  {
    ERR_put_error(16, 162, 66, (int)"ec2_smpl.c", 435);
    return 0;
  }

  if ( a3 )
  {
    if ( !BN_copy(a3, (void **)(a2 + 4)) )
    {
      return 0;
    }

    BN_set_negative((int)a3, 0);
  }

  result = 1;
  if ( !a4 )
  {
    return result;
  }

  if ( !BN_copy(a4, (void **)(a2 + 24)) )
  {
    return 0;
  }

  BN_set_negative((int)a4, 0);
  return 1;
}
