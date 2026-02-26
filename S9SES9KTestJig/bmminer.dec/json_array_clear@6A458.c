int __cdecl json_array_clear(json_t *json)
{
  size_t i; // [sp+Ch] [bp+Ch]

  if ( !json || json->type != JSON_ARRAY )
  {
    return -1;
  }

  for ( i = 0; json[1].refcount > i; ++i )
  {
    json_decref_5(*(json_t **)(json[2].type + 4 * i));
  }

  json[1].refcount = 0;
  return 0;
}
