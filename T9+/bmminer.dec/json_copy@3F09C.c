// local variable allocation has failed, the output may be wrong!
json_t *__fastcall json_copy(json_t *json)
{
  json_t *v1; // r4
  json_type type; // r3
  json_object_t *v4; // r7
  void *v5; // r0
  const char *j; // r5
  json_t *v7; // r3
  void *v8; // r0
  json_array_t *v9; // r6
  json_t v10; // d0
  size_t refcount; // r3
  size_t i; // r5
  json_t *v13; // r1

  v1 = json;
  if ( !json )
  {
    return nullptr;
  }

  type = json->type;
  if ( json->type )
  {
    switch ( type )
    {
      case JSON_ARRAY:
        v9 = json_array();
        if ( v9 )
        {
          if ( v1->type == JSON_ARRAY )
          {
            refcount = v1[1].refcount;
            if ( refcount )
            {
              for ( i = 0; i < refcount; ++i )
              {
                v13 = nullptr;
                if ( refcount > i )
                {
                  v13 = *(json_t **)(v1[2].type + 4 * i);
                  if ( v13 )
                  {
                    if ( v13->refcount != -1 )
                    {
                      ++v13->refcount;
                    }
                  }
                }

                json_array_append_new(&v9->json, v13);
                if ( v1->type != JSON_ARRAY )
                {
                  break;
                }

                refcount = v1[1].refcount;
              }
            }
          }
        }

        return &v9->json;

      case JSON_STRING:
        return json_string_nocheck((const char *)json[1].type);

      case JSON_INTEGER:
        return json_integer(*(_QWORD *)&json[1]);

      case JSON_REAL:
        v10 = json[1];
        return json_real(*(double *)&json);

      default:
        if ( (unsigned int)(type - 5) <= 2 )
        {
          return v1;
        }

        return nullptr;
    }
  }
  else
  {
    v4 = json_object();
    if ( v4 )
    {
      v5 = json_object_iter(v1);
      for ( j = json_object_iter_key(v5); j; j = json_object_iter_key(v8) )
      {
        v7 = json_object_iter_value((void *)(j - 16));
        if ( !v7 )
        {
          break;
        }

        if ( v7->refcount != -1 )
        {
          ++v7->refcount;
        }

        json_object_set_new_nocheck(&v4->json, j, v7);
        v8 = json_object_iter_next(v1, (void *)(j - 16));
      }
    }

    return &v4->json;
  }
}
