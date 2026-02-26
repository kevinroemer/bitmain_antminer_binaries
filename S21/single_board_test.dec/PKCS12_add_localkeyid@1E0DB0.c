bool __fastcall PKCS12_add_localkeyid(int a1, char *a2, int a3)
{
  return X509at_add1_attr_by_NID((void ***)(a1 + 8), 157u, 4, a2, a3) != 0;
}
