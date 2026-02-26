int __fastcall X509_time_adj_ex(int a1, int a2, int a3, time_t *a4)
{
  time_t v7; // r1
  int v8; // r3
  time_t timer; // [sp+4h] [bp-4h] BYREF

  if ( a4 )
  {
    v7 = *a4;
    timer = *a4;
  }
  else
  {
    time(&timer);
    v7 = timer;
  }

  if ( a1 && (*(_DWORD *)(a1 + 12) & 0x40) == 0 )
  {
    v8 = *(_DWORD *)(a1 + 4);
    if ( v8 == 23 )
    {
      return ASN1_UTCTIME_adj(a1, v7, a2, a3);
    }

    if ( v8 == 24 )
    {
      return ASN1_GENERALIZEDTIME_adj(a1, v7, a2, a3);
    }
  }

  return ASN1_TIME_adj(a1, v7, a2, a3);
}
