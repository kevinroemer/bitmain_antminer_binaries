int __fastcall json_equal(json_t *json1, json_t *json2)
{
  bool v2; // zf
  int v3; // r2
  json_type type; // r3
  void *v8; // r0
  const char *v9; // r5
  void *v10; // r0
  json_t *v11; // r8
  json_t *v12; // r0
  size_t refcount; // r7
  size_t v14; // r5
  json_type v15; // r2
  json_t *v16; // r1
  json_t *v17; // r0

  v2 = json1 == nullptr;
  if ( json1 )
  {
    v2 = json2 == nullptr;
  }

  v3 = v2;
  if ( v2 )
  {
    return 0;
  }

  type = json1->type;
  if ( json1->type != json2->type )
  {
    return v3;
  }

  if ( json1 == json2 )
  {
    return 1;
  }

  switch ( type )
  {
    case JSON_OBJECT:
      if ( json1[1].type == json2[1].type )
      {
        v8 = json_object_iter(json1);
        v9 = json_object_iter_key(v8);
        if ( v9 )
        {
          while ( 1 )
          {
            v11 = json_object_iter_value((void *)(v9 - 16));
            if ( !v11 )
            {
              break;
            }

            v12 = json_object_get(json2, v9);
            if ( !json_equal(v11, v12) )
            {
              return 0;
            }

            v10 = json_object_iter_next(json1, (void *)(v9 - 16));
            v9 = json_object_iter_key(v10);
            if ( !v9 )
            {
              return 1;
            }
          }
        }

        return 1;
      }

      return 0;

    case JSON_ARRAY:
      refcount = json1[1].refcount;
      if ( refcount == json2[1].refcount )
      {
        if ( refcount )
        {
          v14 = v3;
          v15 = json1->type;
          while ( 1 )
          {
            v17 = v15 == JSON_ARRAY && json1[1].refcount > v14 ? *(json_t **)(json1[2].type + 4 * v14) : nullptr;
            v16 = type == JSON_ARRAY && json2[1].refcount > v14 ? *(json_t **)(json2[2].type + 4 * v14) : nullptr;
            if ( !json_equal(v17, v16) )
            {
              break;
            }

            if ( ++v14 == refcount )
            {
              return 1;
            }

            v15 = json1->type;
            type = json2->type;
          }

          return 0;
        }

        return 1;
      }

      return 0;

    case JSON_STRING:
      return strcmp((const char *)json1[1].type, (const char *)json2[1].type) == 0;

    case JSON_INTEGER:
      return *(_QWORD *)&json1[1] == *(_QWORD *)&json2[1];
  }

  if ( type != JSON_REAL )
  {
    return v3;
  }

  return *(double *)&json1[1] == *(double *)&json2[1];
}
