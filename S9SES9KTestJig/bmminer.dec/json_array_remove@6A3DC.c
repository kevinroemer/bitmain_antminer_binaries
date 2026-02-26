int __cdecl json_array_remove(json_t *json, size_t index)
{
  if ( !json || json->type != JSON_ARRAY )
  {
    return -1;
  }

  if ( json[1].refcount <= index )
  {
    return -1;
  }

  json_decref_5(*(json_t **)(json[2].type + 4 * index));
  if ( json[1].refcount - 1 > index )
  {
    array_move((json_array_t *)json, index, index + 1, json[1].refcount - index - 1);
  }

  --json[1].refcount;
  return 0;
}
