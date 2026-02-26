void __fastcall replace_raw_clib_object(clib_object *current_object, void *elem, size_t elem_size)
{
  void *v6; // r0

  free(current_object->raw_data);
  v6 = malloc(elem_size);
  current_object->raw_data = v6;
  sub_165D4(v6, elem, elem_size);
}
