int __fastcall ASN1_GENERALIZEDTIME_check(int a1)
{
  return asn1_generalizedtime_to_tm(0, a1);
}
