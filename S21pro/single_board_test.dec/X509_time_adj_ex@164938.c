int __fastcall X509_time_adj_ex(int a1, int a2, int a3, time_t *a4)
{
  time_t v6; // r1
  int v7; // r3
  int v9; // [sp+4h] [bp-10h]
  time_t timer; // [sp+Ch] [bp-8h] BYREF

  if ( a4 )
  {
    v6 = *a4;
    timer = *a4;
  }
  else
  {
    v9 = a3;
    time(&timer);
    v6 = timer;
    a3 = v9;
  }

  if ( a1 && (*(_DWORD *)(a1 + 12) & 0x40) == 0 )
  {
    v7 = *(_DWORD *)(a1 + 4);
    if ( v7 == 23 )
    {
      return ASN1_UTCTIME_adj(a1, v6, a2, a3);
    }

    if ( v7 == 24 )
    {
      return ASN1_GENERALIZEDTIME_adj(a1, v6, a2, a3);
    }
  }

  return ASN1_TIME_adj(a1, v6, a2, a3);
}
