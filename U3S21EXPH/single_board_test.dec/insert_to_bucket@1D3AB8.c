void __fastcall insert_to_bucket(hashtable_t *hashtable, bucket_t *bucket, list_t *list)
{
  hashtable_list *first; // r3
  hashtable_list *v4; // r0
  hashtable_list *prev; // r4
  hashtable_list *v6; // r3

  first = bucket->first;
  if ( bucket->first == &hashtable->list && first == bucket->last )
  {
    prev = hashtable->list.prev;
    list->next = first;
    list->prev = prev;
    v6 = hashtable->list.prev;
    hashtable->list.prev = list;
    v6->next = list;
    bucket->last = list;
    bucket->first = list;
  }
  else
  {
    list->prev = first->prev;
    list->next = first;
    v4 = first->prev;
    first->prev = list;
    v4->next = list;
    bucket->first = list;
  }
}
