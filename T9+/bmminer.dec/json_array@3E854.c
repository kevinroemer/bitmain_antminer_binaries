json_array_t *json_array()
{
  json_array_t *result; // r0
  json_array_t *v1; // r4
  json_t **v2; // r0
  json_array_t *v3; // r3
  json_array_t *array; // [sp+4h] [bp-8h] BYREF

  result = (json_array_t *)jsonp_malloc(24u);
  v1 = result;
  array = result;
  if ( result )
  {
    result->json.type = JSON_ARRAY;
    result->json.refcount = 1;
    result->entries = 0;
    result->size = 8;
    v2 = (json_t **)jsonp_malloc(32u);
    v3 = array;
    v1->table = v2;
    if ( v3->table )
    {
      result = v3;
      v3->visited = 0;
    }
    else
    {
      jsonp_free((void **)&array);
      return nullptr;
    }
  }

  return result;
}
