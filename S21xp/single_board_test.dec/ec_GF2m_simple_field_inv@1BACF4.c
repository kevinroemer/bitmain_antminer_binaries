int __fastcall ec_GF2m_simple_field_inv(int a1, int a2, int a3)
{
  int v3; // r4

  v3 = BN_GF2m_mod_inv(a2, a3, *(_DWORD *)(a1 + 40));
  if ( !v3 )
  {
    ERR_put_error(16, 296, 165, (int)"crypto/ec/ec2_smpl.c", 902);
  }

  return v3;
}
