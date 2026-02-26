int __fastcall NAMING_AUTHORITY_set0_authorityURL(int a1, int a2)
{
  int result; // r0

  result = ASN1_IA5STRING_free(*(_DWORD *)(a1 + 4));
  *(_DWORD *)(a1 + 4) = a2;
  return result;
}
