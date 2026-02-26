char *set_error(int *a1, char *a2, char *format, ...)
{
  va_list varg_r3; // [sp+2Ch] [bp+18h] BYREF

  va_start(varg_r3, format);
  jsonp_error_vset(a1[14], a1[6], a1[7], a1[8], format, varg_r3);
  return jsonp_error_set_source((char *)a1[14], a2);
}
