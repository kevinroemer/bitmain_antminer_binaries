int __fastcall NAMING_AUTHORITY_set0_authorityText(int a1, int a2)
{
  int result; // r0

  result = ASN1_IA5STRING_free(*(_DWORD *)(a1 + 8));
  *(_DWORD *)(a1 + 8) = a2;
  return result;
}
