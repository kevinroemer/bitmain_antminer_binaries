json_t **__fastcall json_array_grow(json_array_t *array, size_t amount, int copy)
{
  size_t size; // r3
  json_t **result; // r0
  unsigned int v7; // r0
  size_t v8; // r3
  size_t v9; // r6
  json_t **old_table; // [sp+4h] [bp-4h] BYREF

  size = array->size;
  if ( amount + array->entries <= size )
  {
    return array->table;
  }

  v7 = 2 * size;
  v8 = amount + size;
  if ( v8 < v7 )
  {
    v9 = v7;
  }
  else
  {
    v9 = v8;
  }

  old_table = array->table;
  result = (json_t **)jsonp_malloc(4 * v9);
  if ( result )
  {
    array->size = v9;
    array->table = result;
    if ( !copy )
    {
      return old_table;
    }

    memcpy(result, old_table, 4 * array->entries);
    jsonp_free((void **)&old_table);
    return array->table;
  }

  return result;
}
