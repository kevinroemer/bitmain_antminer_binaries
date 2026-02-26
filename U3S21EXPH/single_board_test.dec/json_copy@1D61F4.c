// local variable allocation has failed, the output may be wrong!
json_t *__fastcall json_copy(json_t *json)
{
  json_t *v1; // r4
  json_t *v2; // r6
  json_t *result; // r0
  json_t *v4; // r7
  void *v5; // r0
  const char *i; // r5
  json_t *v7; // r0
  unsigned int *p_refcount; // r3
  unsigned int v9; // r1
  void *v10; // r0
  json_t v11; // d0
  volatile size_t refcount; // r3
  volatile size_t j; // r5
  json_t *v14; // r1
  unsigned int *v15; // r2
  unsigned int v16; // r3

  v1 = json;
  if ( !json )
  {
    return v1;
  }

  switch ( json->type )
  {
    case JSON_OBJECT:
      v4 = json_object();
      if ( v4 )
      {
        v5 = json_object_iter(v1);
        for ( i = json_object_iter_key(v5); i; i = json_object_iter_key(v10) )
        {
          v7 = json_object_iter_value((void *)(i - 16));
          p_refcount = (unsigned int *)&v7->refcount;
          if ( !v7 )
          {
            break;
          }

          if ( v7->refcount != -1 )
          {
            do
            {
              v9 = __ldrex(p_refcount);
            }
            while ( __strex(v9 + 1, p_refcount) );

            __dmb(15u);
          }

          json_object_set_new_nocheck(v4, i, v7);
          v10 = json_object_iter_next(v1, (void *)(i - 16));
        }
      }

      result = v4;
      break;

    case JSON_ARRAY:
      v2 = json_array();
      if ( v2 )
      {
        if ( v1->type == JSON_ARRAY )
        {
          refcount = v1[1].refcount;
          if ( refcount )
          {
            for ( j = 0; j < refcount; ++j )
            {
              v14 = nullptr;
              if ( j < refcount )
              {
                v14 = *(json_t **)(v1[2].type + 4 * j);
                v15 = (unsigned int *)&v14->refcount;
                if ( v14 )
                {
                  if ( v14->refcount != -1 )
                  {
                    do
                    {
                      v16 = __ldrex(v15);
                    }
                    while ( __strex(v16 + 1, v15) );

                    __dmb(15u);
                  }
                }
              }

              json_array_append_new(v2, v14);
              if ( v1->type != JSON_ARRAY )
              {
                break;
              }

              refcount = v1[1].refcount;
            }
          }
        }
      }

      return v2;

    case JSON_STRING:
      result = json_stringn_nocheck((const char *)json[1].type, json[1].refcount);
      break;

    case JSON_INTEGER:
      result = json_integer(*(_QWORD *)&json[1]);
      break;

    case JSON_REAL:
      v11 = json[1];
      result = json_real(*(double *)&json);
      break;

    case JSON_TRUE:
    case JSON_FALSE:
    case JSON_NULL:
      return v1;

    default:
      result = nullptr;
      break;
  }

  return result;
}
