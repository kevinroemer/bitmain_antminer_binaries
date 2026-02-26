char *__fastcall X509V3_EXT_d2i(int a1)
{
  char *result; // r0
  char *v3; // r4
  int data; // r5
  int v5; // r0
  unsigned __int8 *v6; // r3
  void *v7[2]; // [sp+4h] [bp-8h] BYREF

  result = X509V3_EXT_get(a1);
  v3 = result;
  if ( result )
  {
    data = X509_EXTENSION_get_data(a1);
    v7[0] = (void *)ASN1_STRING_get0_data(data);
    v5 = ASN1_STRING_length(data);
    v6 = *((unsigned __int8 **)v3 + 2);
    if ( v6 )
    {
      return (char *)ASN1_item_d2i(nullptr, v7, v5, v6);
    }
    else
    {
      return (char *)(*((int (__fastcall **)(_DWORD, void **, int))v3 + 5))(0, v7, v5);
    }
  }

  return result;
}
