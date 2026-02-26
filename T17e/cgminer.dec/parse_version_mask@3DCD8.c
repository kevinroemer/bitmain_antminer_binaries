bool __cdecl parse_version_mask(pool *pool, json_t *val)
{
  json_t *v2; // r0
  char *mask; // [sp+Ch] [bp-8h]

  v2 = json_array_get(val, 0);
  mask = (char *)json_string_value(v2);
  process_version_mask(pool, mask);
  return 1;
}
