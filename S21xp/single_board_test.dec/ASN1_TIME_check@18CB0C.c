int __fastcall ASN1_TIME_check(int a1)
{
  int v1; // r3

  v1 = *(_DWORD *)(a1 + 4);
  if ( v1 == 24 )
  {
    return ASN1_GENERALIZEDTIME_check(a1);
  }

  if ( v1 == 23 )
  {
    return ASN1_UTCTIME_check();
  }

  return 0;
}
