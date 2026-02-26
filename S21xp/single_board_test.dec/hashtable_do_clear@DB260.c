void __fastcall hashtable_do_clear(hashtable_t *hashtable)
{
  hashtable_list *p_list; // r6
  hashtable_t *next; // r4
  json_t *prev; // r0
  hashtable_t *buckets; // r5
  unsigned int *p_refcount; // r3
  unsigned int v6; // r2
  unsigned int v7; // r2
  hashtable_t *v8; // r0

  p_list = &hashtable->list;
  next = (hashtable_t *)hashtable->list.next;
  if ( next != (hashtable_t *)&hashtable->list )
  {
    do
    {
      prev = (json_t *)next->ordered_list.prev;
      buckets = (hashtable_t *)next->buckets;
      p_refcount = (unsigned int *)&prev->refcount;
      if ( prev )
      {
        if ( prev->refcount != -1 )
        {
          __dmb(15u);
          do
          {
            v6 = __ldrex(p_refcount);
            v7 = v6 - 1;
          }
          while ( __strex(v7, p_refcount) );

          if ( !v7 )
          {
            json_delete(prev);
          }
        }
      }

      v8 = next;
      next = buckets;
      jsonp_free(v8);
    }
    while ( buckets != (hashtable_t *)p_list );
  }
}
