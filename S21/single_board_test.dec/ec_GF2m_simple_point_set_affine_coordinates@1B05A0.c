int __fastcall ec_GF2m_simple_point_set_affine_coordinates(int a1, _DWORD *a2, int a3, int a4)
{
  bool v4; // zf
  int v7; // r5
  _UNKNOWN **v8; // r0

  v4 = a4 == 0;
  if ( a4 )
  {
    v4 = a3 == 0;
  }

  if ( v4 )
  {
    ERR_put_error(16, 163, 67, (int)"crypto/ec/ec2_smpl.c", 287);
    return 0;
  }
  else
  {
    if ( !BN_copy(a2[2], a3) )
    {
      return 0;
    }

    BN_set_negative(a2[2], 0);
    if ( !BN_copy(a2[3], a4) )
    {
      return 0;
    }

    BN_set_negative(a2[3], 0);
    v7 = a2[4];
    v8 = BN_value_one();
    if ( BN_copy(v7, (int)v8) )
    {
      BN_set_negative(a2[4], 0);
      a2[5] = 1;
      return 1;
    }
    else
    {
      return 0;
    }
  }
}
