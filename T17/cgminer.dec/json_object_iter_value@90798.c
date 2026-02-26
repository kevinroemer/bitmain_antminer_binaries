json_t *__cdecl json_object_iter_value(void *iter)
{
  if ( iter )
  {
    return (json_t *)hashtable_iter_value(iter);
  }
  else
  {
    return nullptr;
  }
}
