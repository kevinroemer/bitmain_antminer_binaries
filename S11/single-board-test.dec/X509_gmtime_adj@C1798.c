int __fastcall X509_gmtime_adj(int a1, int a2)
{
  int v4; // r3
  time_t timer; // [sp+4h] [bp-8h] BYREF

  time(&timer);
  if ( a1 && (*(_DWORD *)(a1 + 12) & 0x40) == 0 )
  {
    v4 = *(_DWORD *)(a1 + 4);
    if ( v4 == 23 )
    {
      return ASN1_UTCTIME_adj(a1, timer, 0, a2);
    }

    if ( v4 == 24 )
    {
      return ASN1_GENERALIZEDTIME_adj(a1, timer, 0, a2);
    }
  }

  return ASN1_TIME_adj(a1, timer, 0, a2);
}
