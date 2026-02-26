int __fastcall json_string_setn(json_t *json, const char *value, size_t len)
{
  if ( value && utf8_check_string(value, len) )
  {
    return json_string_setn_nocheck(json, value, len);
  }
  else
  {
    return -1;
  }
}
