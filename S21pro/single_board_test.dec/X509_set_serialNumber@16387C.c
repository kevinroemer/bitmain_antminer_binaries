int __fastcall X509_set_serialNumber(int result, int *a2)
{
  size_t *v2; // r0

  if ( result )
  {
    v2 = (size_t *)(result + 4);
    if ( v2 == (size_t *)a2 )
    {
      return 1;
    }
    else
    {
      return ASN1_STRING_copy(v2, a2);
    }
  }

  return result;
}
