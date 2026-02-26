int __fastcall ASN1_UTCTIME_check(int *a1)
{
  return asn1_utctime_to_tm(nullptr, a1);
}
