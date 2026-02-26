int json_unpack_ex(json_t *root, json_error_t *error, size_t flags, const char *fmt, ...)
{
  va_list va; // [sp+30h] [bp+28h] BYREF

  va_start(va, fmt);
  return json_vunpack_ex(root, error, flags, fmt, va);
}
