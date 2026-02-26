void *__cdecl hashtable_iter_value(void *iter)
{
  return *((void **)iter + 3);
}
