int __fastcall PROFESSION_INFO_set0_registrationNumber(int a1, int a2)
{
  int result; // r0

  result = ASN1_PRINTABLESTRING_free(*(_DWORD *)(a1 + 12));
  *(_DWORD *)(a1 + 12) = a2;
  return result;
}
