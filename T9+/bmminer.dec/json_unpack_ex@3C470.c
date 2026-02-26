int json_unpack_ex(json_t *root, json_error_t *error, size_t flags, const char *a4, ...)
{
  va_list va; // [sp+20h] [bp+Ch] BYREF

  va_start(va, a4);
  return json_vunpack_ex(root, error, flags, a4, va);
}
