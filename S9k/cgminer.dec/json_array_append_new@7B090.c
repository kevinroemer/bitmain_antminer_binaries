int __cdecl json_array_append_new(json_t *json, json_t *value)
{
  if ( !value )
  {
    return -1;
  }

  if ( json && json->type == JSON_ARRAY && json != value && json_array_grow((json_array_t *)json, 1u, 1) )
  {
    *(_DWORD *)(4 * json[1].refcount++ + json[2].type) = value;
    return 0;
  }
  else
  {
    json_decref_2(value);
    return -1;
  }
}
