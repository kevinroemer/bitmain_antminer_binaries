void *__fastcall hashtable_iter_next(hashtable_t *hashtable, void *iter)
{
  if ( *((hashtable_t **)iter + 1) == (hashtable_t *)&hashtable->ordered_list )
  {
    return nullptr;
  }
  else
  {
    return *((void **)iter + 1);
  }
}
