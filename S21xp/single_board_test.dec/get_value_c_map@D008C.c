void *__fastcall get_value_c_map(void *pObject)
{
  void *elem; // [sp+4h] [bp-8h] BYREF

  get_raw_clib_object((clib_object *)pObject, &elem);
  return elem;
}
