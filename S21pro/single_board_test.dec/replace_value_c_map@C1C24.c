void __fastcall replace_value_c_map(clib_iterator *pIterator, void *elem, size_t elem_size)
{
  void *pContainer; // r5
  void *old_element; // [sp+4h] [bp-8h] BYREF

  pContainer = pIterator->pContainer;
  if ( *(_DWORD *)(*(_DWORD *)pContainer + 32) )
  {
    get_raw_clib_object(*((clib_object **)pIterator->pCurrentElement + 5), &old_element);
    (*(void (__fastcall **)(void *))(*(_DWORD *)pContainer + 32))(old_element);
  }

  replace_raw_clib_object(*((clib_object **)pIterator->pCurrentElement + 5), elem, elem_size);
}
