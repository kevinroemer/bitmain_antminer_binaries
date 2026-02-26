int __fastcall PROFESSION_INFO_set0_namingAuthority(int *a1, int a2)
{
  int result; // r0

  result = NAMING_AUTHORITY_free(*a1);
  *a1 = a2;
  return result;
}
