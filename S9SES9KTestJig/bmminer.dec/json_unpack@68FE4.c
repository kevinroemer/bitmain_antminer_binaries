int json_unpack(json_t *root, const char *fmt, ...)
{
  va_list varg_r2; // [sp+28h] [bp+20h] BYREF

  va_start(varg_r2, fmt);
  return json_vunpack_ex(root, nullptr, 0, fmt, varg_r2);
}
