json_t **__cdecl json_array_grow(json_array_t *array, size_t amount, int copy)
{
  size_t v4; // r3
  json_t **new_table; // [sp+1Ch] [bp+14h]
  size_t new_size; // [sp+20h] [bp+18h]
  json_t **old_table; // [sp+24h] [bp+1Ch]

  if ( array->entries + amount <= array->size )
  {
    return array->table;
  }

  old_table = array->table;
  v4 = array->size + amount;
  if ( 2 * array->size >= v4 )
  {
    v4 = 2 * array->size;
  }

  new_size = v4;
  new_table = (json_t **)jsonp_malloc(4 * v4);
  if ( !new_table )
  {
    return nullptr;
  }

  array->size = new_size;
  array->table = new_table;
  if ( !copy )
  {
    return old_table;
  }

  array_copy(array->table, 0, old_table, 0, array->entries);
  jsonp_free(old_table);
  return array->table;
}
