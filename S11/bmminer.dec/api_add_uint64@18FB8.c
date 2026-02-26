_DWORD *__fastcall api_add_uint64(_DWORD *a1, const char *a2, const char *a3, char a4)
{
  return api_add_data_full(a1, a2, 10, a3, a4);
}
