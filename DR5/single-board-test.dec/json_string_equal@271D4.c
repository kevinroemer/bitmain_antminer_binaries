bool __fastcall json_string_equal(_DWORD *a1, _DWORD *a2)
{
  const char *v2; // r4
  const char *v3; // r0

  v2 = (const char *)json_string_value(a1);
  v3 = (const char *)json_string_value(a2);
  return strcmp(v2, v3) == 0;
}
