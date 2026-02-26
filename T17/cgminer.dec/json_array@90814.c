json_array_t *json_array()
{
  json_array_t *array; // [sp+4h] [bp-8h]

  array = (json_array_t *)jsonp_malloc(24u);
  if ( !array )
  {
    return nullptr;
  }

  json_init(&array->json, JSON_ARRAY);
  array->entries = 0;
  array->size = 8;
  array->table = (json_t **)jsonp_malloc(4 * array->size);
  if ( array->table )
  {
    array->visited = 0;
    return array;
  }
  else
  {
    jsonp_free(array);
    return nullptr;
  }
}
