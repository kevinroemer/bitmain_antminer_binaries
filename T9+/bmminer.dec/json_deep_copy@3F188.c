// local variable allocation has failed, the output may be wrong!
json_t *__fastcall json_deep_copy(const json_t *json)
{
  json_t *v1; // r5
  json_type type; // r3
  json_object_t *v4; // r7
  void *j; // r4
  const char *v6; // r6
  json_t *v7; // r0
  json_t *v8; // r0
  json_array_t *v9; // r6
  json_t v10; // d0
  size_t refcount; // r3
  size_t i; // r4
  const json_t *v13; // r0
  json_t *v14; // r0

  v1 = (json_t *)json;
  if ( !json )
  {
    return v1;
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
                if ( i < refcount )
                {
                  v13 = *(const json_t **)(v1[2].type + 4 * i);
                }

                v14 = json_deep_copy(v13);
                json_array_append_new(&v9->json, v14);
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
        if ( (unsigned int)(type - 5) > 2 )
        {
          return nullptr;
        }

        return v1;
    }
  }
  else
  {
    v4 = json_object();
    if ( v4 )
    {
      for ( j = json_object_iter(v1); j; j = json_object_iter_next(v1, j) )
      {
        v6 = json_object_iter_key(j);
        v7 = json_object_iter_value(j);
        v8 = json_deep_copy(v7);
        json_object_set_new_nocheck(&v4->json, v6, v8);
      }
    }

    return &v4->json;
  }
}
