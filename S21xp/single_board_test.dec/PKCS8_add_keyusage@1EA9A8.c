bool __fastcall PKCS8_add_keyusage(int a1)
{
  return PKCS8_pkey_add1_attr_by_NID(a1);
}
