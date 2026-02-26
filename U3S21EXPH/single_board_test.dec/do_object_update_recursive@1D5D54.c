int __fastcall do_object_update_recursive(json_t *object, json_t *other, hashtable_t *parents)
{
  void *v6; // r0
  const char *i; // r5
  unsigned int *p_refcount; // r3
  unsigned int v9; // r1
  void *v10; // r0
  json_t *v11; // r4
  json_t *v12; // r0
  int v13; // r4
  char loop_key[16]; // [sp+4h] [bp-10h] BYREF

  if ( !object || object->type || !other || other->type || jsonp_loop_check(parents, other, loop_key, 11u) )
  {
    return -1;
  }

  v6 = json_object_iter(other);
  for ( i = json_object_iter_key(v6); i; i = json_object_iter_key(v10) )
  {
    v11 = json_object_iter_value((void *)(i - 16));
    if ( !v11 )
    {
      break;
    }

    v12 = json_object_get(object, i);
    if ( !v12 || v12->type || v11->type )
    {
      p_refcount = (unsigned int *)&v11->refcount;
      if ( v11->refcount != -1 )
      {
        do
        {
          v9 = __ldrex(p_refcount);
        }
        while ( __strex(v9 + 1, p_refcount) );

        __dmb(15u);
      }

      if ( json_object_set_new_nocheck(object, i, v11) )
      {
LABEL_xDFC:
        v13 = -1;
        goto LABEL_xE00;
      }
    }

    else if ( do_object_update_recursive(v12, v11, parents) )
    {
      goto LABEL_xDFC;
    }

    v10 = json_object_iter_next(other, (void *)(i - 16));
  }

  v13 = 0;

LABEL_xE00:
  hashtable_del(parents, loop_key);
  return v13;
}
