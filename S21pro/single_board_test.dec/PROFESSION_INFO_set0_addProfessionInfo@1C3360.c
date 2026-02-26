int __fastcall PROFESSION_INFO_set0_addProfessionInfo(int a1, int a2)
{
  int result; // r0

  result = ASN1_OCTET_STRING_free(*(_DWORD *)(a1 + 16));
  *(_DWORD *)(a1 + 16) = a2;
  return result;
}
