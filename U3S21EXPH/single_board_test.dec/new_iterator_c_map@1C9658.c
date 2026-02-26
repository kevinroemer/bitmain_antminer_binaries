clib_iterator *__fastcall new_iterator_c_map(clib_map *pMap)
{
  clib_iterator *result; // r0

  result = (clib_iterator *)sub_4B468(24u);
  result->pContainer = pMap;
  result->get_next = get_next_c_map;
  result->get_value = get_value_c_map;
  result->replace_value = replace_value_c_map;
  result->pCurrent = 0;
  result->pCurrentElement = nullptr;
  return result;
}
