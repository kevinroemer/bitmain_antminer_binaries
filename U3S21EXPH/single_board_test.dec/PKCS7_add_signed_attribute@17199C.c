int __fastcall PKCS7_add_signed_attribute(int a1, char *a2, int a3, int a4)
{
  return add_attribute((int **)(a1 + 12), a2, a3, a4);
}
