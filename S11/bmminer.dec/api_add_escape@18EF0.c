_DWORD *__fastcall api_add_escape(_DWORD *a1, const char *a2, const char *a3, char a4)
{
  return api_add_data_full(a1, a2, 0, a3, a4);
}
