int __fastcall ASN1_TIME_normalize(int *a1)
{
  int result; // r0
  _DWORD v3[12]; // [sp+4h] [bp-30h] BYREF

  result = ASN1_TIME_to_tm(a1, v3);
  if ( result )
  {
    return asn1_time_from_tm((size_t *)a1, v3, -1) != nullptr;
  }

  return result;
}
