int __fastcall asn1_utctime_to_tm(int *a1, int *a2)
{
  if ( a2[1] == 23 )
  {
    return asn1_utctime_to_tm_part_0(a1, a2);
  }
  else
  {
    return 0;
  }
}
