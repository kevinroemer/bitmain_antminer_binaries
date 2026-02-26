json_t *__fastcall json_stringn(const char *value, size_t len)
{
  if ( value && utf8_check_string(value, len) )
  {
    return json_stringn_nocheck(value, len);
  }
  else
  {
    return nullptr;
  }
}
