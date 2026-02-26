int __fastcall x509_set1_time(int *a1, int *a2)
{
  int v2; // r4
  int result; // r0

  v2 = (int)a2;
  if ( (int *)*a1 != a2 )
  {
    v2 = ASN1_STRING_dup(a2);
    if ( v2 )
    {
      ASN1_TIME_free(*a1);
      *a1 = v2;
    }
  }

  result = v2;
  if ( v2 )
  {
    return 1;
  }

  return result;
}
