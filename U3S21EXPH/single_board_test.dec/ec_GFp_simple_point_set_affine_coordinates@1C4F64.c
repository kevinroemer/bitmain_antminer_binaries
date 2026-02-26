int __fastcall ec_GFp_simple_point_set_affine_coordinates(int a1, _DWORD *a2, int a3, int a4)
{
  bool v4; // zf

  v4 = a3 == 0;
  if ( a3 )
  {
    v4 = a4 == 0;
  }

  if ( v4 )
  {
    ERR_put_error(16, 168, 67, (int)"ecp_smpl.c", 528);
    return 0;
  }
  else
  {
    BN_value_one();
    return EC_POINT_set_Jprojective_coordinates_GFp(a1, a2);
  }
}
