int __fastcall compar(int a1, int a2)
{
  return j_strcmp(*(const char **)(*(_DWORD *)a1 + 8), *(const char **)(*(_DWORD *)a2 + 8));
}
