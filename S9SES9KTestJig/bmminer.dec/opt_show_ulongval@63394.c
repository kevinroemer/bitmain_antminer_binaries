void __cdecl opt_show_ulongval(char *buf, const unsigned int *ul)
{
  snprintf(buf, 80u, "%lu", *ul);
}
