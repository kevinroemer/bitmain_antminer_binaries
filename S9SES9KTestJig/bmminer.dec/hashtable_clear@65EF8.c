void __cdecl hashtable_clear(hashtable_t *hashtable)
{
  hashtable_bucket *v1; // r2
  size_t i; // [sp+Ch] [bp+Ch]

  hashtable_do_clear(hashtable);
  for ( i = 0; 1 << hashtable->order > i; ++i )
  {
    v1 = &hashtable->buckets[i];
    v1->last = &hashtable->list;
    v1->first = v1->last;
  }

  list_init(&hashtable->list);
  list_init(&hashtable->ordered_list);
  hashtable->size = 0;
}
