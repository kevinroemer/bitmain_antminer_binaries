bool __fastcall param_cmp_gost01(int a1, int a2)
{
  int v3; // r0
  int v4; // r0
  int curve_name; // r4
  int v6; // r0
  int v7; // r0

  v3 = EVP_PKEY_get0(a1);
  v4 = EC_KEY_get0_group(v3);
  curve_name = EC_GROUP_get_curve_name(v4);
  v6 = EVP_PKEY_get0(a2);
  v7 = EC_KEY_get0_group(v6);
  return curve_name == EC_GROUP_get_curve_name(v7);
}
