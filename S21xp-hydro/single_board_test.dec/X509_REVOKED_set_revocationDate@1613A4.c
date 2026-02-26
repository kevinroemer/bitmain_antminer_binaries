signed int *__fastcall X509_REVOKED_set_revocationDate(signed int *result, int a2)
{
  signed int *v2; // r4
  signed int v3; // r0
  signed int *v4; // r5

  v2 = result;
  if ( result )
  {
    v3 = result[1];
    if ( v3 == a2 )
    {
      return (signed int *)(v3 != 0);
    }
    else
    {
      result = ASN1_STRING_dup(a2);
      v4 = result;
      if ( result )
      {
        ASN1_STRING_free((_DWORD *)v2[1]);
        v2[1] = (signed int)v4;
        return (signed int *)1;
      }
    }
  }

  return result;
}
