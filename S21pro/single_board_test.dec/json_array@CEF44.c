json_t *json_array()
{
  json_t *result; // r0
  json_t *v1; // r4
  void *v2; // r5

  result = (json_t *)jsonp_malloc(20u);
  v1 = result;
  if ( result )
  {
    result->type = JSON_ARRAY;
    result->refcount = 1;
    result[1].refcount = 0;
    result[1].type = 8;
    v2 = jsonp_malloc(32u);
    v1[2].type = (json_type)v2;
    result = v1;
    if ( !v2 )
    {
      jsonp_free(v1);
      return nullptr;
    }
  }

  return result;
}
