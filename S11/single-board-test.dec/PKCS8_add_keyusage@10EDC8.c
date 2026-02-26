bool __fastcall PKCS8_add_keyusage(int a1, char a2)
{
  char v3; // [sp+Fh] [bp-5h] BYREF

  v3 = a2;
  return X509at_add1_attr_by_NID((int **)(a1 + 16), 83u, 3, &v3, 1) != nullptr;
}
