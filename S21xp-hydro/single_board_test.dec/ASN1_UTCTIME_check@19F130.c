int __fastcall ASN1_UTCTIME_check(int *a1)
{
  if ( a1[1] == 23 )
  {
    return asn1_utctime_to_tm_part_0(nullptr, a1);
  }
  else
  {
    return 0;
  }
}
