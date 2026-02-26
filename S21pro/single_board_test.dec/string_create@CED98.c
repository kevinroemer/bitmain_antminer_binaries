json_t *__fastcall string_create(const char *value, size_t len, int own)
{
  void *v4; // r5
  json_t *result; // r0

  v4 = (void *)value;
  if ( !value )
  {
    return nullptr;
  }

  if ( !own )
  {
    v4 = jsonp_strndup(value, len);
    if ( !v4 )
    {
      return nullptr;
    }
  }

  result = (json_t *)jsonp_malloc(16u);
  if ( result )
  {
    result[1].type = (json_type)v4;
    result[1].refcount = len;
    result->type = JSON_STRING;
    result->refcount = 1;
  }
  else
  {
    jsonp_free(v4);
    return nullptr;
  }

  return result;
}
