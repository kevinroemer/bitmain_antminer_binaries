int __fastcall opt_show_ulongval(char *a1, _DWORD *a2)
{
  return j_snprintf(a1, 80u, "%lu", *a2);
}
