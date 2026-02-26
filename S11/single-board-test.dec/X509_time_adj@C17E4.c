int __fastcall X509_time_adj(int a1, int a2, time_t *a3)
{
  int v3; // r3
  time_t v5; // r1
  int v6; // r0
  time_t timer; // [sp+Ch] [bp-4h] BYREF

  v3 = a2;
  if ( a3 )
  {
    v5 = *a3;
    timer = *a3;
  }
  else
  {
    time(&timer);
    v5 = timer;
    v3 = a2;
  }

  if ( a1 && (*(_DWORD *)(a1 + 12) & 0x40) == 0 )
  {
    v6 = *(_DWORD *)(a1 + 4);
    if ( v6 == 23 )
    {
      return ASN1_UTCTIME_adj(a1, v5, 0, v3);
    }

    if ( v6 == 24 )
    {
      return ASN1_GENERALIZEDTIME_adj(a1, v5, 0, v3);
    }
  }

  return ASN1_TIME_adj(a1, v5, 0, v3);
}
