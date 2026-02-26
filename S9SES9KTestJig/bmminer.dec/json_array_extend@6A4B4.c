int __cdecl json_array_extend(json_t *json, json_t *other_json)
{
  size_t i; // [sp+1Ch] [bp+14h]

  if ( !json || json->type != JSON_ARRAY || !other_json || other_json->type != JSON_ARRAY )
  {
    return -1;
  }

  if ( !json_array_grow((json_array_t *)json, other_json[1].refcount, 1) )
  {
    return -1;
  }

  for ( i = 0; other_json[1].refcount > i; ++i )
  {
    json_incref_1(*(json_t **)(other_json[2].type + 4 * i));
  }

  array_copy((json_t **)json[2].type, json[1].refcount, (json_t **)other_json[2].type, 0, other_json[1].refcount);
  json[1].refcount += other_json[1].refcount;
  return 0;
}
