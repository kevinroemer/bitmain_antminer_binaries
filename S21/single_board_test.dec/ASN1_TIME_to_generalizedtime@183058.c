size_t *__fastcall ASN1_TIME_to_generalizedtime(int *a1, size_t **a2)
{
  size_t *result; // r0
  _DWORD v4[12]; // [sp+4h] [bp-30h] BYREF

  result = (size_t *)ASN1_TIME_to_tm(a1, v4);
  if ( result )
  {
    if ( a2 )
    {
      result = asn1_time_from_tm(*a2, v4, 24);
      if ( result )
      {
        *a2 = result;
      }
    }
    else
    {
      return asn1_time_from_tm(nullptr, v4, 24);
    }
  }

  return result;
}
