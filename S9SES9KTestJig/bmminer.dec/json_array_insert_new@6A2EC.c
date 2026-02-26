int __cdecl json_array_insert_new(json_t *json, size_t index, json_t *value)
{
  json_t **old_table; // [sp+18h] [bp+10h]

  if ( !value )
  {
    return -1;
  }

  if ( json && json->type == JSON_ARRAY && json != value && json[1].refcount >= index )
  {
    old_table = json_array_grow((json_array_t *)json, 1u, 0);
    if ( old_table )
    {
      if ( (json_t **)json[2].type == old_table )
      {
        array_move((json_array_t *)json, index + 1, index, json[1].refcount - index);
      }
      else
      {
        array_copy((json_t **)json[2].type, 0, old_table, 0, index);
        array_copy((json_t **)json[2].type, index + 1, old_table, index, json[1].refcount - index);
        jsonp_free(old_table);
      }

      *(_DWORD *)(json[2].type + 4 * index) = value;
      ++json[1].refcount;
      return 0;
    }
    else
    {
      json_decref_5(value);
      return -1;
    }
  }
  else
  {
    json_decref_5(value);
    return -1;
  }
}
