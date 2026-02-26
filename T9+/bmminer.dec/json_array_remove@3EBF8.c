int __fastcall json_array_remove(json_t *json, size_t index)
{
  size_t refcount; // r3
  size_t v5; // r6
  json_t *v6; // r0
  size_t v7; // r2
  size_t v8; // r2
  size_t v9; // r3

  if ( json )
  {
    if ( json->type == JSON_ARRAY )
    {
      refcount = json[1].refcount;
      if ( refcount > index )
      {
        v5 = 4 * index;
        v6 = *(json_t **)(json[2].type + 4 * index);
        if ( !v6 || (v7 = v6->refcount, v7 == -1) || (v8 = v7 - 1, (v6->refcount = v8) != 0) )
        {
          v9 = refcount - 1;
          if ( index >= v9 )
          {
LABEL_xC28:
            json[1].refcount = v9;
            return 0;
          }
        }
        else
        {
          json_delete(v6);
          v9 = json[1].refcount - 1;
          if ( index >= v9 )
          {
            goto LABEL_xC28;
          }
        }

        memmove((void *)(json[2].type + v5), (const void *)(json[2].type + 4 * (index + 1)), 4 * (v9 - index));
        v9 = json[1].refcount - 1;
        goto LABEL_xC28;
      }
    }
  }

  return -1;
}
