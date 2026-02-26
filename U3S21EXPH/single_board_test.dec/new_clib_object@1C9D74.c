clib_object *__fastcall new_clib_object(void *inObject, size_t obj_size)
{
  clib_object *result; // r0
  clib_object *v5; // r4
  void *v6; // r0

  result = (clib_object *)sub_4B468(8u);
  v5 = result;
  if ( result )
  {
    result->size = obj_size;
    v6 = sub_4B468(obj_size);
    v5->raw_data = v6;
    if ( v6 )
    {
      sub_4B2D8(v6, inObject, obj_size);
      return v5;
    }
    else
    {
      free(v5);
      return nullptr;
    }
  }

  return result;
}
