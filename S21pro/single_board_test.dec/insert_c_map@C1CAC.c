clib_error __fastcall insert_c_map(clib_map *pMap, void *key, size_t key_size, void *value, size_t value_size)
{
  if ( pMap )
  {
    return insert_c_rb(pMap->root, key, key_size, value, value_size);
  }
  else
  {
    return 501;
  }
}
