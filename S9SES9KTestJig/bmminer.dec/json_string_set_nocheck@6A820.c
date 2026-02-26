int __cdecl json_string_set_nocheck(json_t *json, const char *value)
{
  size_t v3; // r0

  if ( !value )
  {
    return -1;
  }

  v3 = strlen(value);
  return json_string_setn_nocheck(json, value, v3);
}
