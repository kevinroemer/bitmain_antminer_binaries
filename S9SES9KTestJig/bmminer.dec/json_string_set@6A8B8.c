int __cdecl json_string_set(json_t *json, const char *value)
{
  size_t v3; // r0

  if ( !value )
  {
    return -1;
  }

  v3 = strlen(value);
  return json_string_setn(json, value, v3);
}
