clib_bool __fastcall exists_c_map(clib_map *pMap, void *key)
{
  if ( pMap )
  {
    return find_c_rb(pMap->root, key) != nullptr;
  }

  return (clib_bool)pMap;
}
