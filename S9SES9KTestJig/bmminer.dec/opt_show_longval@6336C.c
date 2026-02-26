void __cdecl opt_show_longval(char *buf, const int *l)
{
  snprintf(buf, 80u, "%li", *l);
}
