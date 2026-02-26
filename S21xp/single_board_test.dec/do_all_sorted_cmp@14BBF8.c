int __fastcall do_all_sorted_cmp(int a1, int a2)
{
  return j_strcmp(*(const char **)(*(_DWORD *)a1 + 8), *(const char **)(*(_DWORD *)a2 + 8));
}
