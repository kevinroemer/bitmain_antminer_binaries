json_t *__cdecl json_string(const char *value)
{
  size_t v2; // r0

  if ( !value )
  {
    return nullptr;
  }

  v2 = strlen(value);
  return json_stringn(value, v2);
}
