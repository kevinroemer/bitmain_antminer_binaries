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
  int v21; // r1
  double v22; // r2
  void *v23; // r8
  int v24; // r10
  hashtable_t *v25; // r9
  void *v26; // r5
  const char *v27; // r11
  size_t v28; // r0
  json_t *v29; // r0
  const char **v30; // r0
  unsigned int v31; // r4
  hashtable_t *v32; // r3
  void *v33; // r5
  const char **v34; // r9
  hashtable_t *v35; // r8
  void *v36; // r0
  unsigned int v37; // r3
  size_t v38; // r4
  unsigned int v39; // r9
  int v40; // r8
  const char *v41; // r11
  const char *v42; // t1
  json_t *v43; // r5
  size_t v44; // r0
  json_int_t v45; // [sp+0h] [bp-A4h]
  const char *separator; // [sp+14h] [bp-90h]
  size_t separator_length; // [sp+18h] [bp-8Ch]
  json_t *size; // [sp+1Ch] [bp-88h]
  size_t sizea; // [sp+1Ch] [bp-88h]
  int deptha; // [sp+20h] [bp-84h]
  const json_t *depthb; // [sp+20h] [bp-84h]
  unsigned int v52; // [sp+24h] [bp-80h]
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
        v12 = &word_224EF0;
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

        v23 = json_object_iter((json_t *)json);
        if ( !v10 )
        {
          if ( dump("{", 1, data) )
          {
            return -1;
          }
        }

        if ( !v23 )
        {
          goto LABEL_x460;
        }

        v24 = depth + 1;
        if ( dump_indent(v11, depth + 1, 0, dump, data) )
        {
          return -1;
        }

        if ( (v6 & 0x80) == 0 )
        {
          v25 = v9;
          size = (json_t *)json;
          while ( 1 )
          {
            v26 = json_object_iter_next(size, v23);
            v27 = json_object_iter_key(v23);
            v28 = sub_4B2A4(v27);
            dump_string(v27, v28, dump, data, v11);
            if ( dump(separator, separator_length, data) )
            {
              return -1;
            }

            v29 = json_object_iter_value(v23);
            if ( do_dump_0(v29, v11, v24, v25, dump, data) )
            {
              return -1;
            }

            if ( !v26 )
            {
              v9 = v25;
              if ( dump_indent(v11, depth, 0, dump, data) )
              {
                return -1;
              }

              goto LABEL_x460;
            }

            if ( !dump(",", 1, data) )
            {
              v23 = v26;
              if ( !dump_indent(v11, v24, 1, dump, data) )
              {
                continue;
              }
            }

            return -1;
          }
        }

        sizea = json_object_size(json);
        v30 = (const char **)jsonp_malloc(4 * sizea);
        keys = v30;
        if ( !v30 )
        {
          return -1;
        }

        parentsa = (hashtable_t *)v11;
        v31 = 0;
        v32 = v9;
        deptha = (int)(v30 - 1);
        v33 = v23;
        v34 = v30 - 1;
        v35 = v32;
        while ( 1 )
        {
          v34[1] = json_object_iter_key(v33);
          ++v34;
          v36 = json_object_iter_next((json_t *)json, v33);
          v37 = v31 + 1;
          v33 = v36;
          if ( !v36 )
          {
            break;
          }

          ++v31;
        }

        v52 = v31;
        v9 = v35;
        v38 = (size_t)parentsa;
        if ( sizea != v37 )
        {
          _assert_fail("i == size", "dump.c", 335u, "do_dump");
        }

        qsort(keys, sizea, 4u, compare_keys);
        if ( sizea )
        {
          v39 = 0;
          v40 = deptha;
          depthb = json;
          parentsb = v9;
          do
          {
            v42 = *(const char **)(v40 + 4);
            v40 += 4;
            v41 = v42;
            v43 = json_object_get(depthb, v42);
            if ( !v43 )
            {
              _assert_fail("value", "dump.c", 345u, "do_dump");
            }

            v44 = sub_4B2A4(v41);
            dump_string(v41, v44, dump, data, v38);
            if ( dump(separator, separator_length, data) || do_dump_0(v43, v38, v24, parentsb, dump, data) )
            {
LABEL_x5BA:
              jsonp_free(keys);
              return -1;
            }

            if ( v39 < v52 )
            {
              if ( dump(",", 1, data) || dump_indent(v38, v24, 1, dump, data) )
              {
                goto LABEL_x5BA;
              }
            }

            else if ( dump_indent(v38, depth, 0, dump, data) )
            {
              goto LABEL_x5BA;
            }

            ++v39;
          }
          while ( sizea != v39 );

          v9 = parentsb;
        }

        jsonp_free(keys);

LABEL_x460:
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
          goto LABEL_x432;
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
        v45 = json_integer_value(json);
        v21 = sub_4B58C(buffer, 100u, "%lld");
        if ( (unsigned int)v21 > 99 )
        {
          return -1;
        }

        return ((int (__fastcall *)(char *, int, void *, json_dump_callback_t, _DWORD, _DWORD))dump)(
                 buffer,
                 v21,
                 data,
                 dump,
                 v45,
                 HIDWORD(v45));

      case JSON_REAL:
        json_real_value(json);
        LODWORD(v22) = (unsigned __int16)v11 >> 11;
        v21 = jsonp_dtostr(buffer, 100u, v22, v45);
        if ( v21 < 0 )
        {
          return -1;
        }

        return ((int (__fastcall *)(char *, int, void *, json_dump_callback_t, _DWORD, _DWORD))dump)(
                 buffer,
                 v21,
                 data,
                 dump,
                 v45,
                 HIDWORD(v45));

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
LABEL_x432:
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
