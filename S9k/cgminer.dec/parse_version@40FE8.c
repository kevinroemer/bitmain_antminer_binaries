bool __cdecl parse_version(pool *pool, json_t *val)
{
  size_t j; // r0
  json_t *v4; // r0
  size_t i; // [sp+Ch] [bp+Ch]

  i = 0;
  for ( j = json_array_size(val); j > i; j = json_array_size(val) )
  {
    if ( !json_array_get(val, i) || json_array_get(val, i)->type != JSON_INTEGER )
    {
      return 0;
    }

    v4 = json_array_get(val, i);
    pool->version[i++] = json_integer_value(v4);
  }

  return 1;
}
