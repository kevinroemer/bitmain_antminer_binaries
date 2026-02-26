void __fastcall opt_show_floatval(char *buf, const float *f)
{
  snprintf(buf, 80u, "%.1f", *f);
}
