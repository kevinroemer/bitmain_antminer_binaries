void *__fastcall hashtable_iter(hashtable_t *hashtable)
{
  if ( hashtable->ordered_list.next == &hashtable->ordered_list )
  {
    return nullptr;
  }
  else
  {
    return hashtable->ordered_list.next;
  }
}
