int __fastcall X509_REVOKED_set_serialNumber(int result, int *a2)
{
  if ( result )
  {
    if ( (int *)result == a2 )
    {
      return 1;
    }
    else
    {
      return ASN1_STRING_copy((size_t *)result, a2);
    }
  }

  return result;
}
