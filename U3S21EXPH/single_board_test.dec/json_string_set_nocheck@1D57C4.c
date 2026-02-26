int __fastcall json_string_set_nocheck(json_t *json, const char *value)
{
  size_t v4; // r0

  if ( !value )
  {
    return -1;
  }

  v4 = sub_4B2A4(value);
  return json_string_setn_nocheck(json, value, v4);
}
