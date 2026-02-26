bool __fastcall ASN1_TIME_print(int a1, int *a2)
{
  int v2; // r3

  v2 = a2[1];
  if ( v2 == 23 )
  {
    return ASN1_UTCTIME_print(a1, a2);
  }

  if ( v2 == 24 )
  {
    return ASN1_GENERALIZEDTIME_print(a1, a2);
  }

  BIO_write(a1, (int)"Bad time value", 14);
  return 0;
}
