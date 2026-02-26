int __fastcall gost2001_param_encode(int a1, void **a2)
{
  int v3; // r0
  int v4; // r0
  unsigned int curve_name; // r0
  char **v6; // r0

  v3 = EVP_PKEY_get0(a1);
  v4 = EC_KEY_get0_group(v3);
  curve_name = EC_GROUP_get_curve_name(v4);
  v6 = OBJ_nid2obj(curve_name);
  return i2d_ASN1_OBJECT((int)v6, a2);
}
