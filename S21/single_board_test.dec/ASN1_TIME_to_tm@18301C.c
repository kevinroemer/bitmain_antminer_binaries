int __fastcall ASN1_TIME_to_tm(int *a1, _DWORD *a2)
{
  time_t timer[2]; // [sp+Ch] [bp-8h] BYREF

  if ( a1 )
  {
    return asn1_time_to_tm(a2, a1);
  }

  time(timer);
  memset(a2, 0, 44u);
  return OPENSSL_gmtime(timer, a2) != 0;
}
