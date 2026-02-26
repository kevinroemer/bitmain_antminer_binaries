int __fastcall X509at_add1_attr_by_NID(void ***a1, unsigned int a2, int a3, char *a4, int a5)
{
  int result; // r0
  int v7; // r4
  void **v8; // r5

  result = X509_ATTRIBUTE_create_by_NID(nullptr, a2, a3, a4, a5);
  v7 = result;
  if ( result )
  {
    v8 = X509at_add1_attr(a1, result);
    X509_ATTRIBUTE_free(v7);
    return (int)v8;
  }

  return result;
}
