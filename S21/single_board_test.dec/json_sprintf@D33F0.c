json_t *json_sprintf(const char *fmt, ...)
{
  va_list varg_r1; // [sp+14h] [bp+8h] BYREF

  va_start(varg_r1, fmt);
  return json_vsprintf(fmt, varg_r1);
}
