clib_error __fastcall remove_c_map(clib_map *pMap, void *key)
{
  clib_error result; // r0
  clib_object **v3; // r4
  void *removed_node; // [sp+4h] [bp-4h] BYREF

  if ( !pMap )
  {
    return 501;
  }

  result = (clib_error)remove_c_rb(pMap->root, key);
  v3 = (clib_object **)result;
  if ( result )
  {
    get_raw_clib_object(*(clib_object **)(result + 16), &removed_node);
    free(removed_node);
    delete_clib_object(v3[4]);
    get_raw_clib_object(v3[5], &removed_node);
    free(removed_node);
    delete_clib_object(v3[5]);
    free(v3);
    return 0;
  }

  return result;
}
