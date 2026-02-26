clib_error __fastcall get_raw_clib_object(clib_object *inObject, void **elem)
{
  size_t size; // r5
  void *v5; // r0

  size = inObject->size;
  v5 = malloc(size);
  *elem = v5;
  if ( !v5 )
  {
    return 3;
  }

  memcpy(v5, inObject->raw_data, size);
  return 0;
}
