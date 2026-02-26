int __fastcall ASN1_parse(_DWORD *a1, unsigned __int8 *a2, int a3, int a4)
{
  unsigned __int8 *v5; // [sp+14h] [bp-8h] BYREF

  v5 = a2;
  return asn1_parse2(a1, &v5, a3, 0, 0, a4, 0);
}
