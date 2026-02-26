int __fastcall opt_show_floatval(char *a1, float *a2)
{
  return snprintf(a1, 80u, "%.1f", *a2);
}
