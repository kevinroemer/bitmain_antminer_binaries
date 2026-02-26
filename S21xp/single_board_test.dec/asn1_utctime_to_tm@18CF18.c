int __fastcall asn1_utctime_to_tm(_DWORD *a1, int *a2)
{
  if ( a2[1] == 23 )
  {
    return asn1_time_to_tm(a1, a2);
  }
  else
  {
    return 0;
  }
}
