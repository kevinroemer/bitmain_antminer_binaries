int __fastcall hashtable_del(hashtable_t *hashtable, const char *key)
{
  size_t v4; // r0
  size_t v5; // r0
  const char *v6; // r2
  hashtable_bucket *buckets; // r6
  int v8; // r5
  bucket_t *v9; // r7
  pair_t *pair; // r0
  pair_t *v11; // r2
  hashtable_list *p_list; // r3
  hashtable_list *last; // r1
  hashtable_list *prev; // r3
  hashtable_list *v15; // r1
  json_t *value; // r0
  size_t refcount; // r3
  size_t v18; // r3
  hashtable_list *next; // r3
  void *ptr; // [sp+4h] [bp-8h] BYREF

  v4 = strlen(key);
  v5 = hashlittle(key, v4, hashtable_seed);
  v6 = key;
  buckets = hashtable->buckets;
  v8 = ((1 << hashtable->order) - 1) & v5;
  v9 = &buckets[v8];
  pair = hashtable_find_pair(hashtable, v9, v6, v5);
  v11 = pair;
  ptr = pair;
  if ( !pair )
  {
    return -1;
  }

  p_list = &pair->list;
  last = v9->last;
  if ( &pair->list == buckets[v8].first )
  {
    if ( p_list == last )
    {
      next = &hashtable->list;
      v9->last = &hashtable->list;
    }
    else
    {
      next = pair->list.next;
    }

    buckets[v8].first = next;
  }

  else if ( p_list == last )
  {
    v9->last = pair->list.prev;
  }

  prev = pair->list.prev;
  v15 = pair->list.next;
  value = pair->value;
  prev->next = v15;
  v11->list.next->prev = prev;
  if ( value )
  {
    refcount = value->refcount;
    if ( refcount != -1 )
    {
      v18 = refcount - 1;
      value->refcount = v18;
      if ( !v18 )
      {
        json_delete(value);
      }
    }
  }

  jsonp_free(&ptr);
  --hashtable->size;
  return 0;
}
