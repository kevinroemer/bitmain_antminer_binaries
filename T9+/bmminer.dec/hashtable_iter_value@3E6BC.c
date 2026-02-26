void *__fastcall hashtable_iter_value(void *iter)
{
  return *((void **)iter + 2);
}
