int __cdecl json_array_set_new(json_t *json, size_t index, json_t *value)
{
  if ( !value )
  {
    return -1;
  }

  if ( json && json->type == JSON_ARRAY && json != value && json[1].refcount > index )
  {
    json_decref_5(*(json_t **)(json[2].type + 4 * index));
    *(_DWORD *)(json[2].type + 4 * index) = value;
    return 0;
  }
  else
  {
    json_decref_5(value);
    return -1;
  }
}
