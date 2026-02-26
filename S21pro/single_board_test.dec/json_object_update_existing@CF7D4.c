int __fastcall json_object_update_existing(json_t *object, json_t *other)
{
  void *v4; // r0
  const char *i; // r4
  json_t *v6; // r5
  json_t *v7; // r0
  unsigned int *p_refcount; // r3
  unsigned int v9; // r1
  void *v10; // r0

  if ( !object || object->type || !other || other->type )
  {
    return -1;
  }

  v4 = json_object_iter(other);
  for ( i = json_object_iter_key(v4); i; i = json_object_iter_key(v10) )
  {
    v6 = json_object_iter_value((void *)(i - 16));
    if ( !v6 )
    {
      break;
    }

    v7 = json_object_get(object, i);
    p_refcount = (unsigned int *)&v6->refcount;
    if ( v7 )
    {
      if ( v6->refcount != -1 )
      {
        do
        {
          v9 = __ldrex(p_refcount);
        }
        while ( __strex(v9 + 1, p_refcount) );

        __dmb(15u);
      }

      json_object_set_new_nocheck(object, i, v6);
    }

    v10 = json_object_iter_next(other, (void *)(i - 16));
  }

  return 0;
}
