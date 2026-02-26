int __fastcall hashtable_set(hashtable_t *hashtable, const char *key, size_t serial, json_t *value)
{
  size_t order; // r1
  hashtable_bucket *buckets; // r5
  int v9; // r11
  size_t v10; // r10
  size_t v11; // r7
  bucket_t *v12; // r5
  pair_t *pair; // r0
  pair_t *v14; // r4
  json_t *v15; // r0
  size_t refcount; // r3
  size_t v17; // r3
  size_t v19; // r3
  unsigned int v20; // r7
  hashtable_bucket *v21; // r0
  int v22; // r4
  hashtable_list *p_list; // r10
  hashtable_list *next; // r4
  int v25; // r1
  list_t *v26; // r2
  char *v27; // r0
  char *v28; // r11

  order = hashtable->order;
  if ( hashtable->size >> order )
  {
    jsonp_free((void **)&hashtable->buckets);
    v19 = hashtable->order + 1;
    v20 = 1 << v19;
    hashtable->order = v19;
    v21 = (hashtable_bucket *)jsonp_malloc(8 * (1 << v19));
    buckets = v21;
    hashtable->buckets = v21;
    if ( !v21 )
    {
      return -1;
    }

    v9 = 1 << hashtable->order;
    if ( v9 )
    {
      v22 = 0;
      p_list = &hashtable->list;
      do
      {
        v21[v22].last = p_list;
        v21[v22++].first = p_list;
      }
      while ( v22 != v9 );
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
        v25 = (unsigned int)next[-1].next % v20;
        v26 = next;
        next = next->next;
        insert_to_bucket(hashtable, &buckets[v25], v26);
        if ( p_list == next )
        {
          break;
        }

        buckets = hashtable->buckets;
      }

      buckets = hashtable->buckets;
      v9 = 1 << hashtable->order;
    }
  }
  else
  {
    buckets = hashtable->buckets;
    v9 = 1 << order;
  }

  v10 = strlen(key);
  v11 = hashlittle(key, v10, hashtable_seed);
  v12 = &buckets[(v9 - 1) & v11];
  pair = hashtable_find_pair(hashtable, v12, key, v11);
  v14 = pair;
  if ( !pair )
  {
    v27 = (char *)jsonp_malloc(v10 + 21);
    v28 = v27;
    if ( v27 )
    {
      *(_DWORD *)v27 = v11;
      *((_DWORD *)v27 + 4) = serial;
      strcpy(v27 + 20, key);
      *((_DWORD *)v28 + 3) = value;
      *((_DWORD *)v28 + 2) = v28 + 4;
      *((_DWORD *)v28 + 1) = v28 + 4;
      insert_to_bucket(hashtable, v12, (list_t *)(v28 + 4));
      ++hashtable->size;
      return 0;
    }

    return -1;
  }

  v15 = pair->value;
  if ( v15 )
  {
    refcount = v15->refcount;
    if ( refcount != -1 )
    {
      v17 = refcount - 1;
      v15->refcount = v17;
      if ( !v17 )
      {
        json_delete(v15);
      }
    }
  }

  v14->value = value;
  return 0;
}
