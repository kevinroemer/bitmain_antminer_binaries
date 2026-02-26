int __cdecl do_dump(const json_t *json, size_t flags, int depth, json_dump_callback_t dump, void *data)
{
  double v5; // d0
  json_int_t v7; // r0
  double v8; // r2
  const char *v9; // r4
  size_t v10; // r0
  json_t *v11; // r0
  size_t v12; // r0
  size_t v13; // r0
  json_t *v14; // r0
  int precision; // [sp+0h] [bp-8h]
  char buffer[100]; // [sp+1Ch] [bp+14h] BYREF
  const char *key_0; // [sp+80h] [bp+78h]
  void *next; // [sp+84h] [bp+7Ch]
  json_t *value_0; // [sp+88h] [bp+80h]
  const char *key; // [sp+8Ch] [bp+84h]
  const char **keys; // [sp+90h] [bp+88h]
  size_t size_1; // [sp+94h] [bp+8Ch]
  json_object_t *object; // [sp+98h] [bp+90h]
  size_t n; // [sp+9Ch] [bp+94h]
  json_array_t *array; // [sp+A0h] [bp+98h]
  int size_0; // [sp+A4h] [bp+9Ch]
  double value; // [sp+A8h] [bp+A0h]
  int size; // [sp+B0h] [bp+A8h]
  size_t i_0; // [sp+B4h] [bp+ACh]
  int separator_length; // [sp+B8h] [bp+B0h]
  const char *separator; // [sp+BCh] [bp+B4h]
  void *iter; // [sp+C0h] [bp+B8h]
  size_t i; // [sp+C4h] [bp+BCh]

  if ( json )
  {
    switch ( json->type )
    {
      case JSON_OBJECT:
        if ( (flags & 0x20) != 0 )
        {
          separator = ":";
          separator_length = 1;
        }
        else
        {
          separator = ": ";
          separator_length = 2;
        }

        object = (json_object_t *)json;
        if ( json[4].refcount )
        {
          goto object_error;
        }

        object->visited = 1;
        iter = json_object_iter((json_t *)json);
        if ( dump("{", 1, data) )
        {
          goto object_error;
        }

        if ( !iter )
        {
          goto LABEL_xB62;
        }

        if ( dump_indent(flags, depth + 1, 0, dump, data) )
        {
          goto object_error;
        }

        if ( (flags & 0x80) != 0 )
        {
          size_1 = json_object_size(json);
          keys = (const char **)jsonp_malloc(4 * size_1);
          if ( !keys )
          {
object_error:
            object->visited = 0;
            return -1;
          }

          i_0 = 0;
          while ( iter )
          {
            keys[i_0] = json_object_iter_key(iter);
            iter = json_object_iter_next((json_t *)json, iter);
            ++i_0;
          }

          if ( i_0 != size_1 )
          {
            _assert_fail("i == size", "compat/jansson-2.9/src/dump.c", 338u, "do_dump");
          }

          qsort(keys, size_1, 4u, (__compar_fn_t)compare_keys);
          for ( i_0 = 0; i_0 < size_1; ++i_0 )
          {
            key = keys[i_0];
            value_0 = json_object_get(json, key);
            if ( !value_0 )
            {
              _assert_fail("value", "compat/jansson-2.9/src/dump.c", 349u, "do_dump");
            }

            v12 = strlen(key);
            dump_string(key, v12, dump, data, flags);
            if ( dump(separator, separator_length, data) || do_dump(value_0, flags, depth + 1, dump, data) )
            {
LABEL_xD64:
              jsonp_free(keys);
              goto object_error;
            }

            if ( size_1 - 1 <= i_0 )
            {
              if ( dump_indent(flags, depth, 0, dump, data) )
              {
                goto LABEL_xD64;
              }
            }

            else if ( dump(",", 1, data) || dump_indent(flags, depth + 1, 1, dump, data) )
            {
              goto LABEL_xD64;
            }
          }

          jsonp_free(keys);
        }
        else
        {
          while ( iter )
          {
            next = json_object_iter_next((json_t *)json, iter);
            key_0 = json_object_iter_key(iter);
            v13 = strlen(key_0);
            dump_string(key_0, v13, dump, data, flags);
            if ( dump(separator, separator_length, data) )
            {
              goto object_error;
            }

            v14 = json_object_iter_value(iter);
            if ( do_dump(v14, flags, depth + 1, dump, data) )
            {
              goto object_error;
            }

            if ( next )
            {
              if ( dump(",", 1, data) || dump_indent(flags, depth + 1, 1, dump, data) )
              {
                goto object_error;
              }
            }

            else if ( dump_indent(flags, depth, 0, dump, data) )
            {
              goto object_error;
            }

            iter = next;
          }
        }

LABEL_xB62:
        object->visited = 0;
        return dump("}", 1, data);

      case JSON_ARRAY:
        array = (json_array_t *)json;
        if ( json[2].refcount )
        {
          goto array_error;
        }

        array->visited = 1;
        n = json_array_size(json);
        if ( dump("[", 1, data) )
        {
          goto array_error;
        }

        if ( !n )
        {
          goto LABEL_x9D2;
        }

        if ( dump_indent(flags, depth + 1, 0, dump, data) )
        {
          goto array_error;
        }

        i = 0;
        while ( 2 )
        {
          if ( i >= n )
          {
LABEL_x9D2:
            array->visited = 0;
            return dump("]", 1, data);
          }

          v11 = json_array_get(json, i);
          if ( do_dump(v11, flags, depth + 1, dump, data) )
          {
            break;
          }

          if ( n - 1 <= i )
          {
            if ( !dump_indent(flags, depth, 0, dump, data) )
            {
LABEL_xA9A:
              ++i;
              continue;
            }
          }

          else if ( !dump(",", 1, data) && !dump_indent(flags, depth + 1, 1, dump, data) )
          {
            goto LABEL_xA9A;
          }

          break;
        }

array_error:
        array->visited = 0;
        return -1;

      case JSON_STRING:
        v9 = json_string_value(json);
        v10 = json_string_length(json);
        return dump_string(v9, v10, dump, data, flags);

      case JSON_INTEGER:
        v7 = json_integer_value(json);
        size = snprintf(buffer, 100u, "%lld", v7);
        if ( (unsigned int)size < 100 )
        {
          return dump(buffer, size, data);
        }
        else
        {
          return -1;
        }

      case JSON_REAL:
        json_real_value(json);
        value = v5;
        HIDWORD(v8) = (unsigned __int16)flags >> 11;
        LODWORD(v8) = HIDWORD(v8);
        size_0 = jsonp_dtostr(buffer, 100u, v8, precision);
        if ( size_0 >= 0 )
        {
          return dump(buffer, size_0, data);
        }
        else
        {
          return -1;
        }

      case JSON_TRUE:
        return dump("true", 4, data);

      case JSON_FALSE:
        return dump("false", 5, data);

      case JSON_NULL:
        return dump("null", 4, data);

      default:
        return -1;
    }
  }

  return -1;
}
