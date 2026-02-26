int __fastcall PKCS8_get_attr(int a1)
{
  int v1; // r0

  v1 = PKCS8_pkey_get0_attrs(a1);
  return PKCS12_get_attr_gen(v1);
}
