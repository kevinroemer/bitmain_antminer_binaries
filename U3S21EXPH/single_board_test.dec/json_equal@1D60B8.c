int __fastcall json_equal(const json_t *json1, const json_t *json2)
{
  bool v2; // zf
  int result; // r0
  json_type type; // r3
  void *v7; // r0
  const char *v8; // r5
  void *v9; // r0
  json_t *v10; // r8
  json_t *v11; // r0
  volatile size_t v12; // r2
  volatile size_t refcount; // r7
  json_type v14; // r2
  volatile size_t v15; // r5
  const json_t *v16; // r1
  const json_t *v17; // r0
  json_type v18; // r2

  v2 = json1 == nullptr;
  if ( json1 )
  {
    v2 = json2 == nullptr;
  }

  if ( v2 )
  {
    return 0;
  }

  result = 0;
  type = json1->type;
  if ( json1->type == json2->type )
  {
    if ( json1 != json2 )
    {
      switch ( type )
      {
        case JSON_OBJECT:
          if ( json1[1].type != json2[1].type )
          {
            return 0;
          }

          v7 = json_object_iter((json_t *)json1);
          v8 = json_object_iter_key(v7);
          if ( !v8 )
          {
            return 1;
          }

          break;

        case JSON_ARRAY:
          refcount = json1[1].refcount;
          if ( refcount != json2[1].refcount )
          {
            return 0;
          }

          if ( !refcount )
          {
            return 1;
          }

          v14 = JSON_ARRAY;
          v15 = 0;
          while ( 2 )
          {
            if ( v14 == JSON_ARRAY && v15 < json1[1].refcount )
            {
              v17 = *(const json_t **)(json1[2].type + 4 * v15);
            }
            else
            {
              v17 = nullptr;
            }

            if ( type == JSON_ARRAY && v15 < json2[1].refcount )
            {
              v16 = *(const json_t **)(json2[2].type + 4 * v15);
            }
            else
            {
              v16 = nullptr;
            }

            if ( !json_equal(v17, v16) )
            {
              return 0;
            }

            if ( ++v15 != refcount )
            {
              v14 = json1->type;
              type = json2->type;
              continue;
            }

            break;
          }

          return 1;

        case JSON_STRING:
          v12 = json1[1].refcount;
          if ( v12 != json2[1].refcount )
          {
            return 0;
          }

          return memcmp((const void *)json1[1].type, (const void *)json2[1].type, v12) == 0;

        case JSON_INTEGER:
          return *(_QWORD *)&json1[1] == *(_QWORD *)&json2[1];

        case JSON_REAL:
          return *(double *)&json1[1] == *(double *)&json2[1];

        default:
          v18 = json2->type;
          return 0;
      }

      do
      {
        v10 = json_object_iter_value((void *)(v8 - 16));
        if ( !v10 )
        {
          break;
        }

        v11 = json_object_get(json2, v8);
        if ( !json_equal(v10, v11) )
        {
          return 0;
        }

        v9 = json_object_iter_next((json_t *)json1, (void *)(v8 - 16));
        v8 = json_object_iter_key(v9);
      }
      while ( v8 );
    }

    return 1;
  }

  return result;
}
