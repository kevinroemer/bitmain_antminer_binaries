int __fastcall hashtable_set(hashtable_t *hashtable, const char *key, json_t *value)
{
  size_t order; // r3
  size_t v6; // r7
  unsigned int v7; // r8
  hashtable_bucket *buckets; // r4
  int v9; // r3
  hashtable_list *p_list; // r7
  hashtable_list *next; // r5
  int v12; // r1
  list_t *v13; // r2
  size_t v14; // r10
  size_t v15; // r11
  bucket_t *v16; // r4
  pair_t *pair; // r0
  pair_t *v18; // r7
  json_t *v19; // r0
  unsigned int *p_refcount; // r3
  unsigned int v21; // r2
  unsigned int v22; // r2
  void *v24; // r0
  list_t *v25; // r5
  hashtable_list *prev; // r2
  size_t size; // r3
  hashtable_list *v28; // r2

  order = hashtable->order;
  if ( !(hashtable->size >> order) )
  {
    goto LABEL_xC4E;
  }

  v6 = order + 1;
  v7 = 1 << (order + 1);
  buckets = (hashtable_bucket *)jsonp_malloc(8 * v7);
  if ( !buckets )
  {
    return -1;
  }

  jsonp_free(hashtable->buckets);
  hashtable->order = v6;
  v9 = 0;
  hashtable->buckets = buckets;
  p_list = &hashtable->list;
  if ( v7 )
  {
    do
    {
      buckets[v9].last = p_list;
      buckets[v9++].first = p_list;
    }
    while ( v9 != v7 );
  }
  else
  {
    p_list = &hashtable->list;
  }

  next = hashtable->list.next;
  hashtable->list.prev = p_list;
  hashtable->list.next = p_list;
  if ( next != p_list )
  {
    while ( 1 )
    {
      v12 = (unsigned int)next[2].prev % v7;
      v13 = next;
      next = next->next;
      insert_to_bucket(hashtable, &buckets[v12], v13);
      if ( p_list == next )
      {
        break;
      }

      buckets = hashtable->buckets;
    }

    order = hashtable->order;

LABEL_xC4E:
    buckets = hashtable->buckets;
    v7 = 1 << order;
  }

  v14 = sub_4B2A4(key);
  v15 = hashlittle(key, v14, hashtable_seed);
  v16 = &buckets[(v7 - 1) & v15];
  pair = hashtable_find_pair(hashtable, v16, key, v15);
  v18 = pair;
  if ( !pair )
  {
    if ( v14 <= 4294967270 )
    {
      v24 = jsonp_malloc(v14 + 25);
      v25 = (list_t *)v24;
      if ( v24 )
      {
        *((_DWORD *)v24 + 4) = v15;
        strncpy((char *)v24 + 24, key, v14 + 1);
        v25->next = v25;
        v25[2].next = (hashtable_list *)value;
        v25->prev = v25;
        v25[1].next = v25 + 1;
        v25[1].prev = v25 + 1;
        insert_to_bucket(hashtable, v16, v25);
        prev = hashtable->ordered_list.prev;
        size = hashtable->size;
        v25[1].next = &hashtable->ordered_list;
        v25[1].prev = prev;
        v28 = hashtable->ordered_list.prev;
        hashtable->ordered_list.prev = v25 + 1;
        v28->next = v25 + 1;
        hashtable->size = size + 1;
        return 0;
      }
    }

    return -1;
  }

  v19 = pair->value;
  if ( v19 )
  {
    if ( v19->refcount != -1 )
    {
      p_refcount = (unsigned int *)&v19->refcount;
      __dmb(15u);
      do
      {
        v21 = __ldrex(p_refcount);
        v22 = v21 - 1;
      }
      while ( __strex(v22, p_refcount) );

      if ( !v22 )
      {
        json_delete(v19);
      }
    }
  }

  v18->value = value;
  return 0;
}
