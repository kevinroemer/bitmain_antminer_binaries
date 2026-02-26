int __fastcall json_object_update(json_t *object, json_t *other)
{
  void *v4; // r0
  const char *i; // r4
  json_t *v6; // r0
  unsigned int *p_refcount; // r3
  unsigned int v8; // r1
  void *v9; // r0

  if ( !object || object->type || !other || other->type )
  {
    return -1;
  }

  v4 = json_object_iter(other);
  for ( i = json_object_iter_key(v4); i; i = json_object_iter_key(v9) )
  {
    v6 = json_object_iter_value((void *)(i - 16));
    p_refcount = (unsigned int *)&v6->refcount;
    if ( !v6 )
    {
      break;
    }

    if ( v6->refcount != -1 )
    {
      do
      {
        v8 = __ldrex(p_refcount);
      }
      while ( __strex(v8 + 1, p_refcount) );

      __dmb(15u);
    }

    if ( json_object_set_new_nocheck(object, i, v6) )
    {
      return -1;
    }

    v9 = json_object_iter_next(other, (void *)(i - 16));
  }

  return 0;
}
