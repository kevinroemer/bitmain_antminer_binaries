bool __cdecl parse_version(pool *pool, json_t *val)
{
  json_t *v2; // r0
  size_t v3; // r0
  size_t i; // [sp+Ch] [bp+Ch]

  for ( i = 0; ; ++i )
  {
    v3 = json_array_size(val);
    if ( i >= v3 )
    {
      break;
    }

    v2 = json_array_get(val, i);
    pool->version[i] = json_integer_value(v2);
  }

  return v3;
}
