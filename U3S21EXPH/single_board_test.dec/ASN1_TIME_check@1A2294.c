_DWORD *__fastcall ASN1_TIME_check(int *a1)
{
  int v1; // r3

  v1 = a1[1];
  if ( v1 == 24 )
  {
    return ASN1_GENERALIZEDTIME_check(a1);
  }

  if ( v1 == 23 )
  {
    return (_DWORD *)ASN1_UTCTIME_check(a1);
  }

  return nullptr;
}
