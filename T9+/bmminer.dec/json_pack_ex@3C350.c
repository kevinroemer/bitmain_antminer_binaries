json_t *json_pack_ex(json_error_t *error, size_t flags, const char *a3, ...)
{
  va_list varg_r3; // [sp+14h] [bp+Ch] BYREF

  va_start(varg_r3, a3);
  return json_vpack_ex(error, flags, a3, varg_r3);
}
