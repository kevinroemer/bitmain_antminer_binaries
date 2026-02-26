int __fastcall do_dump_0(
        const json_t *json,
        size_t flags,
        int depth,
        hashtable_t *parents,
        json_dump_callback_t dump,
        void *data)
{
  char v6; // r9
  hashtable_t *v9; // r5
  size_t v10; // r7
  size_t v11; // r4
  __int16 *v12; // lr
  int v13; // lr
  size_t v15; // r10
  int v16; // r9
  size_t v17; // r8
  json_t *v18; // r0
  const char *v19; // r5
  size_t v20; // r0
  json_int_t v21; // r0
  signed int v22; // r1
  double v23; // r2
  void *v24; // r8
  int v25; // r10
  hashtable_t *v26; // r9
  void *v27; // r5
  const char *v28; // r11
  size_t v29; // r0
  json_t *v30; // r0
  const char **v31; // r0
  unsigned int v32; // r4
  hashtable_t *v33; // r3
  void *v34; // r5
  const char **v35; // r9
  hashtable_t *v36; // r8
  void *v37; // r0
  unsigned int v38; // r3
  size_t v39; // r4
  unsigned int v40; // r9
  int v41; // r8
  const char *v42; // r11
  const char *v43; // t1
  json_t *v44; // r5
  size_t v45; // r0
  json_dump_callback_t v46; // [sp+0h] [bp-A4h]
  const char *separator; // [sp+14h] [bp-90h]
  size_t separator_length; // [sp+18h] [bp-8Ch]
  json_t *size; // [sp+1Ch] [bp-88h]
  size_t sizea; // [sp+1Ch] [bp-88h]
  int deptha; // [sp+20h] [bp-84h]
  const json_t *depthb; // [sp+20h] [bp-84h]
  unsigned int v53; // [sp+24h] [bp-80h]
  hashtable_t *parentsa; // [sp+28h] [bp-7Ch]
  hashtable_t *parentsb; // [sp+28h] [bp-7Ch]
  const char **keys; // [sp+30h] [bp-74h]
  char buffer[104]; // [sp+3Ch] [bp-68h] BYREF

  v6 = flags;
  v9 = parents;
  v10 = flags & 0x10000;
  v11 = flags & 0xFFFEFFFF;
  if ( json )
  {
    switch ( json->type )
    {
      case JSON_OBJECT:
        v12 = &word_2205A8;
        if ( (flags & 0x20) == 0 )
        {
          v12 = (__int16 *)": ";
        }

        separator = (const char *)v12;
        if ( (flags & 0x20) != 0 )
        {
          v13 = 1;
        }
        else
        {
          v13 = 2;
        }

        separator_length = v13;
        if ( jsonp_loop_check(parents, json, buffer, 11u) )
        {
          return -1;
        }

        v24 = json_object_iter((json_t *)json);
        if ( !v10 )
        {
          if ( dump("{", 1, data) )
          {
            return -1;
          }
        }

        if ( !v24 )
        {
          goto LABEL_x418;
        }

        v25 = depth + 1;
        if ( dump_indent(v11, depth + 1, 0, dump, data) )
        {
          return -1;
        }

        if ( (v6 & 0x80) == 0 )
        {
          v26 = v9;
          size = (json_t *)json;
          while ( 1 )
          {
            v27 = json_object_iter_next(size, v24);
            v28 = json_object_iter_key(v24);
            v29 = strlen(v28);
            dump_string(v28, v29, dump, data, v11);
            if ( dump(separator, separator_length, data) )
            {
              return -1;
            }

            v30 = json_object_iter_value(v24);
            if ( do_dump_0(v30, v11, v25, v26, dump, data) )
            {
              return -1;
            }

            if ( !v27 )
            {
              v9 = v26;
              if ( dump_indent(v11, depth, 0, dump, data) )
              {
                return -1;
              }

              goto LABEL_x418;
            }

            if ( !dump(",", 1, data) )
            {
              v24 = v27;
              if ( !dump_indent(v11, v25, 1, dump, data) )
              {
                continue;
              }
            }

            return -1;
          }
        }

        sizea = json_object_size(json);
        v31 = (const char **)jsonp_malloc(4 * sizea);
        keys = v31;
        if ( !v31 )
        {
          return -1;
        }

        parentsa = (hashtable_t *)v11;
        v32 = 0;
        v33 = v9;
        deptha = (int)(v31 - 1);
        v34 = v24;
        v35 = v31 - 1;
        v36 = v33;
        while ( 1 )
        {
          v35[1] = json_object_iter_key(v34);
          ++v35;
          v37 = json_object_iter_next((json_t *)json, v34);
          v38 = v32 + 1;
          v34 = v37;
          if ( !v37 )
          {
            break;
          }

          ++v32;
        }

        v53 = v32;
        v9 = v36;
        v39 = (size_t)parentsa;
        if ( sizea != v38 )
        {
          _assert_fail("i == size", "dump.c", 335u, "do_dump");
        }

        qsort(keys, sizea, 4u, compare_keys);
        if ( sizea )
        {
          v40 = 0;
          v41 = deptha;
          depthb = json;
          parentsb = v9;
          do
          {
            v43 = *(const char **)(v41 + 4);
            v41 += 4;
            v42 = v43;
            v44 = json_object_get(depthb, v43);
            if ( !v44 )
            {
              _assert_fail("value", "dump.c", 345u, "do_dump");
            }

            v45 = strlen(v42);
            dump_string(v42, v45, dump, data, v39);
            if ( dump(separator, separator_length, data) || do_dump_0(v44, v39, v25, parentsb, dump, data) )
            {
LABEL_x572:
              jsonp_free(keys);
              return -1;
            }

            if ( v40 < v53 )
            {
              if ( dump(",", 1, data) || dump_indent(v39, v25, 1, dump, data) )
              {
                goto LABEL_x572;
              }
            }

            else if ( dump_indent(v39, depth, 0, dump, data) )
            {
              goto LABEL_x572;
            }

            ++v40;
          }
          while ( sizea != v40 );

          v9 = parentsb;
        }

        jsonp_free(keys);

LABEL_x418:
        hashtable_del(v9, buffer);
        if ( v10 )
        {
          return 0;
        }

        return dump("}", 1, data);

      case JSON_ARRAY:
        if ( jsonp_loop_check(parents, json, buffer, 11u) )
        {
          return -1;
        }

        v15 = json_array_size(json);
        if ( !v10 )
        {
          if ( dump("[", 1, data) )
          {
            return -1;
          }
        }

        if ( !v15 )
        {
          goto LABEL_x3EA;
        }

        v16 = depth + 1;
        if ( dump_indent(v11, depth + 1, 0, dump, data) )
        {
          return -1;
        }

        v17 = 0;
        break;

      case JSON_STRING:
        v19 = json_string_value(json);
        v20 = json_string_length(json);
        return dump_string(v19, v20, dump, data, v11);

      case JSON_INTEGER:
        v21 = json_integer_value(json);
        v22 = snprintf(buffer, 100u, "%lld", v21);
        if ( (unsigned int)v22 > 99 )
        {
          return -1;
        }

        return dump(buffer, v22, data);

      case JSON_REAL:
        json_real_value(json);
        LODWORD(v23) = (unsigned __int16)v11 >> 11;
        v22 = jsonp_dtostr(buffer, 100u, v23, (int)v46);
        if ( v22 < 0 )
        {
          return -1;
        }

        return dump(buffer, v22, data);

      case JSON_TRUE:
        return dump("true", 4, data);

      case JSON_FALSE:
        return dump("false", 5, data);

      case JSON_NULL:
        return dump("null", 4, data);

      default:
        return -1;
    }

    while ( 1 )
    {
      v18 = json_array_get(json, v17);
      if ( do_dump_0(v18, v11, v16, v9, dump, data) )
      {
        break;
      }

      if ( v15 - 1 > v17 )
      {
        if ( dump(",", 1, data) || dump_indent(v11, v16, 1, dump, data) )
        {
          return -1;
        }
      }

      else if ( dump_indent(v11, depth, 0, dump, data) )
      {
        return -1;
      }

      if ( ++v17 == v15 )
      {
LABEL_x3EA:
        hashtable_del(v9, buffer);
        if ( v10 )
        {
          return 0;
        }
        else
        {
          return dump("]", 1, data);
        }
      }
    }
  }

  return -1;
}
