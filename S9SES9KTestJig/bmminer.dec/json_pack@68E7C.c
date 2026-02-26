json_t *json_pack(const char *fmt, ...)
{
  va_list varg_r1; // [sp+14h] [bp+14h] BYREF

  va_start(varg_r1, fmt);
  return json_vpack_ex(nullptr, 0, fmt, varg_r1);
}
