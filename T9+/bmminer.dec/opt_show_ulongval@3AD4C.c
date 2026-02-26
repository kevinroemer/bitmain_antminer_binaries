void __fastcall opt_show_ulongval(char *buf, const unsigned int *ul)
{
  j_snprintf(buf, 80u, "%lu", *ul);
}
