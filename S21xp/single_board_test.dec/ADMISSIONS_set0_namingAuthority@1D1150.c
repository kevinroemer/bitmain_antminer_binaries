int __fastcall ADMISSIONS_set0_namingAuthority(int a1, int a2)
{
  int result; // r0

  result = NAMING_AUTHORITY_free(*(_DWORD *)(a1 + 4));
  *(_DWORD *)(a1 + 4) = a2;
  return result;
}
