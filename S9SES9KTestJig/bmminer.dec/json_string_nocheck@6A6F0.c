json_t *__cdecl json_string_nocheck(const char *value)
{
  size_t v2; // r0

  if ( !value )
  {
    return nullptr;
  }

  v2 = strlen(value);
  return string_create(value, v2, 0);
}
