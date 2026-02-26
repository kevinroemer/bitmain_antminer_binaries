int *__fastcall X509_ATTRIBUTE_get0_data(int a1, unsigned int a2, int a3)
{
  int *result; // r0
  int *v5; // r4

  result = (int *)X509_ATTRIBUTE_get0_type(a1, a2);
  v5 = result;
  if ( result )
  {
    if ( (a3 & 0xFFFFFFFB) == 1 || a3 != ASN1_TYPE_get(result) )
    {
      ERR_put_error(11, 139, 122, (int)"crypto/x509/x509_att.c", 320);
      return nullptr;
    }
    else
    {
      return (int *)v5[1];
    }
  }

  return result;
}
