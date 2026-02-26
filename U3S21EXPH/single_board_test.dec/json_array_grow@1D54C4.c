json_t **__fastcall json_array_grow(json_array_t *array, size_t amount, int copy)
{
  size_t size; // r3
  json_t **table; // r5
  unsigned int v8; // r2
  size_t v9; // r3
  size_t v10; // r7
  json_t **v11; // r0

  size = array->size;
  if ( amount + array->entries <= size )
  {
    return array->table;
  }

  v8 = 2 * size;
  v9 = amount + size;
  table = array->table;
  if ( v9 < v8 )
  {
    v10 = v8;
  }
  else
  {
    v10 = v9;
  }

  v11 = (json_t **)jsonp_malloc(4 * v10);
  if ( !v11 )
  {
    return nullptr;
  }

  array->size = v10;
  array->table = v11;
  if ( copy )
  {
    sub_4B2D8(v11, table, 4 * array->entries);
    jsonp_free(table);
    return array->table;
  }

  return table;
}
