// local variable allocation has failed, the output may be wrong!
json_t *__fastcall do_deep_copy(const json_t *json, hashtable_t *parents)
{
  json_t *v2; // r4
  hashtable_t *v3; // r1
  hashtable_t *v4; // r6
  hashtable_t *v5; // r1
  int v6; // r5
  json_t *v7; // r7
  hashtable_t *v9; // r1
  json_t *v10; // r9
  void *v11; // r5
  const char *v12; // r7
  json_t *v13; // r0
  json_t *v14; // r0
  unsigned int *p_refcount; // r3
  unsigned int v16; // r4
  json_t v17; // d0
  json_t *v18; // r0
  unsigned int *v19; // r3
  unsigned int v20; // r2
  unsigned int v21; // r2
  json_t *v22; // r0
  char key[16]; // [sp+4h] [bp-10h] BYREF

  v2 = (json_t *)json;
  v4 = v3;
  if ( json )
  {
    switch ( json->type )
    {
      case JSON_OBJECT:
        if ( jsonp_loop_check(v9, json, key, 11u) )
        {
          return nullptr;
        }

        v10 = json_object();
        if ( !v10 )
        {
          goto LABEL_x3D6;
        }

        v11 = json_object_iter(v2);
        if ( v11 )
        {
          while ( 1 )
          {
            v12 = json_object_iter_key(v11);
            v13 = json_object_iter_value(v11);
            v14 = do_deep_copy(v13, v4);
            if ( json_object_set_new_nocheck(v10, v12, v14) )
            {
              break;
            }

            v11 = json_object_iter_next(v2, v11);
            if ( !v11 )
            {
              goto LABEL_x3FE;
            }
          }

          if ( v10->refcount == -1 )
          {
            goto LABEL_x3D6;
          }

          p_refcount = (unsigned int *)&v10->refcount;
          __dmb(15u);
          do
          {
            v16 = __ldrex(p_refcount);
            v2 = (json_t *)(v16 - 1);
          }
          while ( __strex((unsigned int)v2, p_refcount) );

          if ( v2 )
          {
LABEL_x3D6:
            v2 = nullptr;
          }
          else
          {
            json_delete(v10);
          }
        }
        else
        {
LABEL_x3FE:
          v2 = v10;
        }

        hashtable_del(v4, key);
        break;

      case JSON_ARRAY:
        v6 = jsonp_loop_check(v5, json, key, 11u);
        if ( v6 )
        {
          return nullptr;
        }

        v7 = json_array();
        if ( !v7 )
        {
          goto LABEL_x3FA;
        }

        if ( v2->type == JSON_ARRAY && v2[1].refcount )
        {
          while ( 1 )
          {
            v18 = do_deep_copy(*(const json_t **)(v2[2].type + 4 * v6), v4);
            if ( json_array_append_new(v7, v18) )
            {
              break;
            }

            if ( v2->type == JSON_ARRAY && ++v6 < v2[1].refcount )
            {
              continue;
            }

            goto LABEL_x332;
          }

          if ( v7->refcount == -1 )
          {
            goto LABEL_x3FA;
          }

          v19 = (unsigned int *)&v7->refcount;
          __dmb(15u);
          do
          {
            v20 = __ldrex(v19);
            v21 = v20 - 1;
          }
          while ( __strex(v21, v19) );

          if ( v21 )
          {
LABEL_x3FA:
            v7 = nullptr;
          }
          else
          {
            v22 = v7;
            v7 = nullptr;
            json_delete(v22);
          }
        }

LABEL_x332:
        v2 = v7;
        hashtable_del(v4, key);
        break;

      case JSON_STRING:
        return json_stringn_nocheck((const char *)json[1].type, json[1].refcount);

      case JSON_INTEGER:
        return json_integer(*(_QWORD *)&json[1]);

      case JSON_REAL:
        v17 = json[1];
        return json_real(*(double *)&json);

      case JSON_TRUE:
      case JSON_FALSE:
      case JSON_NULL:
        return v2;

      default:
        return nullptr;
    }
  }

  return v2;
}
