json_t *__fastcall json_integer(json_int_t value)
{
  json_t *result; // r0

  result = (json_t *)jsonp_malloc(16u);
  if ( result )
  {
    result[1] = (json_t)value;
    result->type = JSON_INTEGER;
    result->refcount = 1;
  }

  return result;
}
