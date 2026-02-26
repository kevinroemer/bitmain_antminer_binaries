clib_bool __fastcall find_c_map(clib_map *pMap, void *key, void **value)
{
  clib_rb_node *c_rb; // r0

  if ( !pMap )
  {
    return 0;
  }

  c_rb = find_c_rb(pMap->root, key);
  if ( !c_rb )
  {
    return 0;
  }

  get_raw_clib_object(c_rb->value, value);
  return 1;
}
