void __cdecl hashtable_do_clear(hashtable_t *hashtable)
{
  list_t *next; // [sp+10h] [bp+10h]
  list_t *list; // [sp+14h] [bp+14h]

  for ( list = hashtable->list.next; list != &hashtable->list; list = next )
  {
    next = list->next;
    json_decref_4((json_t *)list[2].next);
    jsonp_free(list);
  }
}
