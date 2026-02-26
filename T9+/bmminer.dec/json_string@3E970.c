json_t *__fastcall json_string(const char *value)
{
  if ( value && utf8_check_string(value, -1) )
  {
    return json_string_nocheck(value);
  }
  else
  {
    return nullptr;
  }
}
