int __fastcall json_object_set_new_nocheck(json_t *json, const char *key, json_t *value)
{
  bool v4; // zf
  int result; // r0
  unsigned int *v6; // r3
  unsigned int v7; // r2
  unsigned int v8; // r2
  unsigned int *p_refcount; // r3
  unsigned int v10; // r2

  if ( !value )
  {
    return -1;
  }

  v4 = json == nullptr;
  if ( json )
  {
    v4 = key == nullptr;
  }

  if ( v4 || json->type || json == value )
  {
    if ( value->refcount != -1 )
    {
      p_refcount = (unsigned int *)&value->refcount;
      __dmb(15u);
      do
      {
        v10 = __ldrex(p_refcount);
        v8 = v10 - 1;
      }
      while ( __strex(v8, p_refcount) );

      goto LABEL_x7AA;
    }
  }
  else
  {
    result = hashtable_set((hashtable_t *)&json[1], key, value);
    if ( !result )
    {
      return result;
    }

    if ( value->refcount != -1 )
    {
      v6 = (unsigned int *)&value->refcount;
      __dmb(15u);
      do
      {
        v7 = __ldrex(v6);
        v8 = v7 - 1;
      }
      while ( __strex(v8, v6) );

LABEL_x7AA:
      if ( !v8 )
      {
        json_delete(value);
      }
    }
  }

  return -1;
}
