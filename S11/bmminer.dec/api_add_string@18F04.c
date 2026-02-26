_DWORD *__fastcall api_add_string(_DWORD *a1, const char *a2, const char *a3, char a4)
{
  return api_add_data_full(a1, a2, 1, a3, a4);
}
