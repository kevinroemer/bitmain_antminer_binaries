json_t *__cdecl json_integer(json_int_t value)
{
  json_integer_t *integer; // [sp+Ch] [bp-8h]

  integer = (json_integer_t *)jsonp_malloc(16u);
  if ( !integer )
  {
    return nullptr;
  }

  json_init(&integer->json, JSON_INTEGER);
  integer->value = value;
  return &integer->json;
}
