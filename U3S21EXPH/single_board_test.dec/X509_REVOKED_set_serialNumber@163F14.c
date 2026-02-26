signed int *__fastcall X509_REVOKED_set_serialNumber(signed int *result, int a2)
{
  signed int **v2; // r4
  signed int *v3; // r0
  signed int *v4; // r5

  v2 = (signed int **)result;
  if ( result )
  {
    v3 = (signed int *)*result;
    if ( v3 == (signed int *)a2 )
    {
      return (signed int *)(v3 != nullptr);
    }
    else
    {
      result = ASN1_STRING_dup(a2);
      v4 = result;
      if ( result )
      {
        ASN1_STRING_free(*v2);
        *v2 = v4;
        return (signed int *)1;
      }
    }
  }

  return result;
}
