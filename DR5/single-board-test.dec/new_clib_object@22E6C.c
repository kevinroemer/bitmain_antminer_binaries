void **__fastcall new_clib_object(const void *a1, size_t a2)
{
  void **ptr; // [sp+Ch] [bp+Ch]

  ptr = (void **)malloc(8u);
  if ( !ptr )
  {
    return nullptr;
  }

  ptr[1] = (void *)a2;
  *ptr = malloc(a2);
  if ( *ptr )
  {
    memcpy(*ptr, a1, a2);
    return ptr;
  }
  else
  {
    free(ptr);
    return nullptr;
  }
}
