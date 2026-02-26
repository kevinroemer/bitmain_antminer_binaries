json_t *__fastcall json_string(const char *value)
{
  const char *v1; // r4
  size_t v2; // r1

  v1 = value;
  if ( value )
  {
    v2 = sub_4B2A4(value);
    return json_stringn(v1, v2);
  }

  return (json_t *)value;
}
