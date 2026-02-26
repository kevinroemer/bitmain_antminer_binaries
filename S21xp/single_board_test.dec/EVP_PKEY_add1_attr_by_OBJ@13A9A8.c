bool __fastcall EVP_PKEY_add1_attr_by_OBJ(int a1)
{
  return X509at_add1_attr_by_OBJ(a1 + 32) != 0;
}
