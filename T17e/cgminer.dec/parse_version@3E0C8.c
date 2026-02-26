bool __cdecl parse_version(pool *pool, json_t *val)
{
  size_t j; // r0
  json_t *v3; // r0
  size_t i; // [sp+Ch] [bp-8h]

  i = 0;
  for ( j = json_array_size(val); j > i; j = json_array_size(val) )
  {
    v3 = json_array_get(val, i);
    pool->version[i++] = json_integer_value(v3);
  }

  return 1;
}
