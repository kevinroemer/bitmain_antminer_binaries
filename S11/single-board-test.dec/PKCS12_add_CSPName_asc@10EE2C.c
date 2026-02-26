bool __fastcall PKCS12_add_CSPName_asc(int a1, char *a2, int a3)
{
  return X509at_add1_attr_by_NID((int **)(a1 + 8), 417u, 4097, a2, a3) != nullptr;
}
