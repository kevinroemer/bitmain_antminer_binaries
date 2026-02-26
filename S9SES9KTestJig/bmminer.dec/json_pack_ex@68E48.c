json_t *json_pack_ex(json_error_t *error, size_t flags, const char *fmt, ...)
{
  va_list varg_r3; // [sp+1Ch] [bp+1Ch] BYREF

  va_start(varg_r3, fmt);
  return json_vpack_ex(error, flags, fmt, varg_r3);
}
