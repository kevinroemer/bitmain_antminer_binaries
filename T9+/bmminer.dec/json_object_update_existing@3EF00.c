int __fastcall json_object_update_existing(json_t *object, json_t *other)
{
  void *v4; // r0
  const char *i; // r4
  json_t *v6; // r5
  void *v7; // r0

  if ( !object || object->type || !other || other->type )
  {
    return -1;
  }

  v4 = json_object_iter(other);
  for ( i = json_object_iter_key(v4); i; i = json_object_iter_key(v7) )
  {
    v6 = json_object_iter_value((void *)(i - 16));
    if ( !v6 )
    {
      break;
    }

    if ( json_object_get(object, i) )
    {
      if ( v6->refcount != -1 )
      {
        ++v6->refcount;
      }

      json_object_set_new_nocheck(object, i, v6);
    }

    v7 = json_object_iter_next(other, (void *)(i - 16));
  }

  return 0;
}
