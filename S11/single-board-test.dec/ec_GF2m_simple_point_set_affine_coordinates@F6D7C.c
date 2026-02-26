int __fastcall ec_GF2m_simple_point_set_affine_coordinates(int a1, int a2, void **a3, void **a4)
{
  bool v4; // zf
  int v7; // r7
  void **v8; // r0

  v4 = a3 == nullptr;
  if ( a3 )
  {
    v4 = a4 == nullptr;
  }

  if ( v4 )
  {
    ERR_put_error(16, 163, 67, (int)"ec2_smpl.c", 396);
    return 0;
  }
  else
  {
    v7 = a2 + 4;
    if ( BN_copy((void **)(a2 + 4), a3)
      && (BN_set_negative(v7, 0), BN_copy((void **)(a2 + 24), a4))
      && (BN_set_negative(a2 + 24, 0), v8 = (void **)BN_value_one(), BN_copy((void **)(a2 + 44), v8)) )
    {
      BN_set_negative(a2 + 44, 0);
      *(_DWORD *)(a2 + 64) = 1;
      return 1;
    }
    else
    {
      return 0;
    }
  }
}
