json_t *__cdecl string_create(const char *value, size_t len, int own)
{
  json_string_t *string; // [sp+10h] [bp+10h]
  char *v; // [sp+14h] [bp+14h]

  if ( !value )
  {
    return nullptr;
  }

  if ( own )
  {
    v = (char *)value;
  }
  else
  {
    v = jsonp_strndup(value, len);
    if ( !v )
    {
      return nullptr;
    }
  }

  string = (json_string_t *)jsonp_malloc(16u);
  if ( string )
  {
    json_init(&string->json, JSON_STRING);
    string->value = v;
    string->length = len;
    return &string->json;
  }
  else
  {
    if ( !own )
    {
      jsonp_free(v);
    }

    return nullptr;
  }
}
