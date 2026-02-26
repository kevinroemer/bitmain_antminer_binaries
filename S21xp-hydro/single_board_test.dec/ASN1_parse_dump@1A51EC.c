int __fastcall ASN1_parse_dump(_DWORD *a1, unsigned __int8 *a2, int a3, int a4, int a5)
{
  unsigned __int8 *v6; // [sp+14h] [bp-4h] BYREF

  v6 = a2;
  return asn1_parse2(a1, &v6, a3, 0, 0, a4, a5);
}
