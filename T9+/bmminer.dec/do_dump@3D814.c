int __fastcall do_dump(const json_t *json, size_t flags, int depth, json_dump_callback_t dump, void *data)
{
  json_t *p_json; // r6
  json_dump_callback_t v7; // r4
  void *v8; // r5
  json_int_t v9; // r0
  int v10; // r1
  int result; // r0
  const char *v12; // r2
  int v13; // r11
  void *v14; // r8
  int v15; // r10
  int v16; // r9
  json_t *v17; // r9
  void *v18; // r6
  const char *v19; // r0
  json_t *v20; // r0
  signed int v21; // r10
  int v22; // r9
  signed int i; // r8
  json_t *v24; // r0
  const char *v25; // r0
  double v26; // r2
  object_key *v27; // r0
  json_dump_callback_t v28; // r2
  void *v29; // r4
  object_key *v30; // r5
  int (*v31)(const char *, size_t, void *); // r8
  size_t v32; // r0
  object_key *v33; // r2
  unsigned int v34; // r8
  int (*v35)(const void *, const void *); // r3
  const char *key; // r9
  json_t *v37; // r6
  const char *separator; // [sp+10h] [bp-7Ch]
  size_t nmemb; // [sp+14h] [bp-78h]
  json_object_t *object; // [sp+18h] [bp-74h]
  unsigned int v42; // [sp+1Ch] [bp-70h]
  object_key *keys; // [sp+20h] [bp-6Ch] BYREF
  char buffer[104]; // [sp+24h] [bp-68h] BYREF

  p_json = (json_t *)json;
  v7 = dump;
  v8 = data;
  if ( !json )
  {
    return -1;
  }

  switch ( json->type )
  {
    case JSON_OBJECT:
      v12 = ":";
      if ( (flags & 0x20) != 0 )
      {
        v13 = 1;
      }
      else
      {
        v13 = 2;
      }

      if ( (flags & 0x20) == 0 )
      {
        v12 = ": ";
      }

      separator = v12;
      if ( json[4].type )
      {
        goto object_error;
      }

      json[4].type = JSON_ARRAY;
      v14 = json_object_iter((json_t *)json);
      if ( v7("{", 1, data) )
      {
        goto object_error;
      }

      if ( v14 )
      {
        v15 = depth + 1;
        v16 = dump_indent(flags, depth + 1, 0, v7, data);
        if ( v16 )
        {
          goto object_error;
        }

        if ( (flags & 0x180) == 0 )
        {
          v17 = p_json;
          while ( 1 )
          {
            v18 = json_object_iter_next(v17, v14);
            v19 = json_object_iter_key(v14);
            dump_string(v19, v7, data, flags);
            if ( v7(separator, v13, data) || (v20 = json_object_iter_value(v14), do_dump(v20, flags, v15, v7, data)) )
            {
LABEL_x932:
              p_json = v17;
              goto object_error;
            }

            if ( !v18 )
            {
              break;
            }

            if ( !v7(",", 1, data) )
            {
              v14 = v18;
              if ( !dump_indent(flags, v15, 1, v7, data) )
              {
                continue;
              }
            }

            goto LABEL_x932;
          }

          p_json = v17;
          if ( !dump_indent(flags, depth, 0, v7, data) )
          {
            goto LABEL_xA3E;
          }

object_error:
          p_json[4].type = JSON_OBJECT;
          return -1;
        }

        nmemb = json_object_size(p_json);
        v27 = (object_key *)jsonp_malloc(8 * nmemb);
        keys = v27;
        if ( !v27 )
        {
          goto object_error;
        }

        v28 = v7;
        v29 = v14;
        v30 = v27;
        v31 = v28;
        while ( 1 )
        {
          v32 = hashtable_iter_serial(v29);
          v33 = keys;
          v30[v16].serial = v32;
          v33[v16].key = json_object_iter_key(v29);
          v29 = json_object_iter_next(p_json, v29);
          if ( !v29 )
          {
            break;
          }

          v30 = keys;
          ++v16;
        }

        v7 = v31;
        v34 = 0;
        v8 = data;
        if ( nmemb != v16 + 1 )
        {
          _assert_fail("i == size", "compat/jansson-2.6/src/dump.c", 340u, "do_dump");
        }

        v35 = object_key_compare_keys;
        if ( (flags & 0x80) == 0 )
        {
          v35 = compar;
        }

        qsort(keys, nmemb, 8u, v35);
        if ( nmemb )
        {
          v42 = v16;
          object = (json_object_t *)p_json;
          do
          {
            key = keys[v34].key;
            v37 = json_object_get(&object->json, key);
            if ( !v37 )
            {
              _assert_fail("value", "compat/jansson-2.6/src/dump.c", 356u, "do_dump");
            }

            dump_string(key, v7, data, flags);
            if ( v7(separator, v13, data) || do_dump(v37, flags, v15, v7, data) )
            {
LABEL_xB92:
              p_json = &object->json;
              jsonp_free((void **)&keys);
              goto object_error;
            }

            if ( v42 > v34 )
            {
              if ( v7(",", 1, data) || dump_indent(flags, v15, 1, v7, data) )
              {
                goto LABEL_xB92;
              }
            }

            else if ( dump_indent(flags, depth, 0, v7, data) )
            {
              goto LABEL_xB92;
            }

            ++v34;
          }
          while ( nmemb != v34 );

          p_json = &object->json;
        }

        jsonp_free((void **)&keys);

LABEL_xA3E:
        p_json[4].type = JSON_OBJECT;
        result = v7(word_45A8C, 1, v8);
      }
      else
      {
        p_json[4].type = JSON_OBJECT;
        result = v7(word_45A8C, 1, data);
      }

      break;

    case JSON_ARRAY:
      if ( json[2].refcount )
      {
        goto array_error;
      }

      json[2].refcount = 1;
      v21 = json_array_size(json);
      if ( v7("[", 1, data) )
      {
        goto array_error;
      }

      if ( !v21 )
      {
        goto LABEL_xA4C;
      }

      v22 = depth + 1;
      if ( dump_indent(flags, depth + 1, 0, v7, data) )
      {
        goto array_error;
      }

      if ( v21 <= 0 )
      {
        goto LABEL_xA4C;
      }

      for ( i = 0; i != v21; ++i )
      {
        v24 = json_array_get(p_json, i);
        if ( do_dump(v24, flags, v22, v7, data) )
        {
array_error:
          p_json[2].refcount = 0;
          return -1;
        }

        if ( v21 - 1 > i )
        {
          if ( v7(",", 1, data) || dump_indent(flags, v22, 1, v7, data) )
          {
            goto array_error;
          }
        }

        else if ( dump_indent(flags, depth, 0, v7, data) )
        {
          goto array_error;
        }
      }

LABEL_xA4C:
      p_json[2].refcount = 0;
      return v7(word_4D07C, 1, data);

    case JSON_STRING:
      v25 = json_string_value(json);
      return dump_string(v25, v7, data, flags);

    case JSON_INTEGER:
      v9 = json_integer_value(json);
      v10 = snprintf(buffer, 100u, "%lld", v9);
      if ( (unsigned int)v10 > 99 )
      {
        return -1;
      }

      return v7(buffer, v10, data);

    case JSON_REAL:
      json_real_value(json);
      v10 = jsonp_dtostr(buffer, 100u, v26);
      if ( v10 < 0 )
      {
        return -1;
      }

      return v7(buffer, v10, data);

    case JSON_TRUE:
      return dump("true", 4, data);

    case JSON_FALSE:
      return dump("false", 5, data);

    case JSON_NULL:
      return dump("null", 4, data);

    default:
      return -1;
  }

  return result;
}
