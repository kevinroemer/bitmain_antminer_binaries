int __fastcall hashtable_del(hashtable_t *hashtable, const char *key)
{
  size_t v4; // r0
  size_t v5; // r0
  hashtable_bucket *buckets; // r6
  int v7; // r7
  bucket_t *v8; // r8
  pair_t *pair; // r0
  pair_t *v10; // r4
  pair_t *last; // r3
  hashtable_list *prev; // r3
  json_t *value; // r0
  hashtable_list *next; // r2
  hashtable_list *v15; // r3
  unsigned int *p_refcount; // r3
  unsigned int v17; // r2
  unsigned int v18; // r2
  hashtable_list *p_list; // r3

  v4 = sub_4B2A4(key);
  v5 = hashlittle(key, v4, hashtable_seed);
  buckets = hashtable->buckets;
  v7 = ((1 << hashtable->order) - 1) & v5;
  v8 = &buckets[v7];
  pair = hashtable_find_pair(hashtable, v8, key, v5);
  v10 = pair;
  if ( !pair )
  {
    return -1;
  }

  last = (pair_t *)v8->last;
  if ( pair == (pair_t *)buckets[v7].first )
  {
    if ( pair == last )
    {
      p_list = &hashtable->list;
      v8->last = &hashtable->list;
    }
    else
    {
      p_list = pair->list.next;
    }

    buckets[v7].first = p_list;
  }

  else if ( pair == last )
  {
    v8->last = pair->list.prev;
  }

  prev = pair->list.prev;
  value = pair->value;
  prev->next = v10->list.next;
  next = v10->ordered_list.next;
  v10->list.next->prev = prev;
  v15 = v10->ordered_list.prev;
  v15->next = next;
  v10->ordered_list.next->prev = v15;
  if ( value )
  {
    if ( value->refcount != -1 )
    {
      p_refcount = (unsigned int *)&value->refcount;
      __dmb(15u);
      do
      {
        v17 = __ldrex(p_refcount);
        v18 = v17 - 1;
      }
      while ( __strex(v18, p_refcount) );

      if ( !v18 )
      {
        json_delete(value);
      }
    }
  }

  jsonp_free(v10);
  --hashtable->size;
  return 0;
}
