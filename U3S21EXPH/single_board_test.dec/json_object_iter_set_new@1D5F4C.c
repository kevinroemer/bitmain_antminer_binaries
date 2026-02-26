int __fastcall json_object_iter_set_new(json_t *json, void *iter, json_t *value)
{
  bool v3; // zf
  unsigned int *p_refcount; // r3
  unsigned int v6; // r1
  unsigned int v7; // r1

  if ( !json )
  {
    goto LABEL_xF6E;
  }

  if ( json->type )
  {
    goto LABEL_xF6E;
  }

  v3 = iter == nullptr;
  if ( iter )
  {
    v3 = value == nullptr;
  }

  if ( v3 )
  {
LABEL_xF6E:
    if ( value )
    {
      if ( value->refcount != -1 )
      {
        p_refcount = (unsigned int *)&value->refcount;
        __dmb(15u);
        do
        {
          v6 = __ldrex(p_refcount);
          v7 = v6 - 1;
        }
        while ( __strex(v7, p_refcount) );

        if ( !v7 )
        {
          json_delete(value);
        }
      }
    }

    return -1;
  }
  else
  {
    hashtable_iter_set(iter, value);
    return 0;
  }
}
