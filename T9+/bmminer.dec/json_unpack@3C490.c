int json_unpack(json_t *root, const char *a2, ...)
{
  va_list varg_r2; // [sp+20h] [bp+Ch] BYREF

  va_start(varg_r2, a2);
  return json_vunpack_ex(root, nullptr, 0, a2, varg_r2);
}
