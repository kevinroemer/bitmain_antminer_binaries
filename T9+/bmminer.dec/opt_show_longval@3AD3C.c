void __fastcall opt_show_longval(char *buf, const int *l)
{
  j_snprintf(buf, 80u, "%li", *l);
}
