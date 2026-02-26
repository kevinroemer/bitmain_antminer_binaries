int __fastcall CONF_get_section_values(int a1, int a2)
{
  int result; // r0

  result = CONF_get_section(a1, a2);
  if ( result )
  {
    return *(_DWORD *)(result + 8);
  }

  return result;
}
