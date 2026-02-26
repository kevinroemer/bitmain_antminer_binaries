json_t *__fastcall jsonp_stringn_nocheck_own(const char *value, size_t len)
{
  return string_create(value, len, 1);
}
