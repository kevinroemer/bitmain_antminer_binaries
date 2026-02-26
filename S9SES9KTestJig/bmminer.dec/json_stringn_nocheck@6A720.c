json_t *__cdecl json_stringn_nocheck(const char *value, size_t len)
{
  return string_create(value, len, 0);
}
