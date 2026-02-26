int __fastcall asn1_generalizedtime_to_tm(int a1, int a2)
{
  if ( *(_DWORD *)(a2 + 4) == 24 )
  {
    return asn1_time_to_tm();
  }
  else
  {
    return 0;
  }
}
