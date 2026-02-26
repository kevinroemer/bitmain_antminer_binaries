int __fastcall unpack(scanner_t *s, json_t *root, va_list *ap)
{
  __int64 v3; // d0
  int v7; // r5
  char *v8; // r3
  bool v9; // zf
  bool v10; // r3
  int v11; // r3
  size_t v12; // r5
  _QWORD **v14; // r3
  _QWORD *v15; // r4
  json_type type; // r3
  json_int_t **v17; // r3
  json_int_t *v18; // r4
  size_t refcount; // r3
  json_t ***v20; // r2
  json_t **v21; // r3
  int v22; // r8
  size_t v23; // r9
  int token; // r5
  bool v25; // zf
  bool v26; // r3
  int v27; // r3
  size_t v28; // r0
  _DWORD **v29; // r3
  _DWORD *v30; // r3
  _DWORD **v31; // r3
  _DWORD *v32; // r4
  _QWORD **v33; // r3
  _QWORD *v34; // r4
  size_t v35; // r3
  json_t ***v36; // r3
  const char ***v37; // r3
  const char **v38; // r7
  json_t *v39; // r1
  const char **v40; // r3
  const char *v41; // r8
  char v42; // r9
  char v43; // r9
  json_t *v44; // r0
  int v45; // r3
  json_t *v46; // r1
  json_t *v47; // r0
  int v48; // r3
  int v49; // r3
  int v50; // r3
  json_t ***v51; // r3
  size_t size; // r5
  size_t v53; // r0
  char *fmt; // [sp+0h] [bp-24h]
  char *fmta; // [sp+0h] [bp-24h]
  hashtable_t hashtable; // [sp+Ch] [bp-18h] BYREF

  switch ( s->token.token )
  {
    case 'F':
      if ( root && (unsigned int)(root->type - 3) > 1 )
      {
        v12 = -1;
        set_error(s, "<validation>", "Expected real or integer, got %s", type_names[root->type]);
      }
      else
      {
        v12 = s->flags & 1;
        if ( v12 )
        {
          return 0;
        }

        v14 = (_QWORD **)ap->__ap;
        ap->__ap = (char *)ap->__ap + 4;
        v15 = *v14;
        if ( !root )
        {
          return 0;
        }

        json_number_value(root);
        *v15 = v3;
      }

      return v12;

    case 'I':
      if ( root )
      {
        type = root->type;
        if ( root->type != JSON_INTEGER )
        {
          goto LABEL_xD90;
        }
      }

      v12 = s->flags & 1;
      if ( v12 )
      {
        return 0;
      }

      v17 = (json_int_t **)ap->__ap;
      ap->__ap = (char *)ap->__ap + 4;
      if ( !root )
      {
        return 0;
      }

      v18 = *v17;
      *v18 = json_integer_value(root);
      return v12;

    case 'O':
      if ( !root )
      {
        v35 = s->flags & 1;
        goto LABEL_xBA8;
      }

      if ( (s->flags & 1) != 0 )
      {
        return 0;
      }

      refcount = root->refcount;
      if ( refcount == -1 )
      {
        v51 = (json_t ***)ap->__ap;
        ap->__ap = (char *)ap->__ap + 4;
        v21 = *v51;
      }
      else
      {
        v20 = (json_t ***)ap->__ap;
        root->refcount = refcount + 1;
        ap->__ap = v20 + 1;
        v21 = *v20;
      }

      goto LABEL_xBB8;

    case '[':
      if ( root && root->type != JSON_ARRAY )
      {
        v12 = -1;
        set_error(s, "<validation>", "Expected array, got %s", type_names[root->type]);
        return v12;
      }

      v22 = 0;
      v23 = 0;
      next_token(s);

LABEL_xA92:
      token = (unsigned __int8)s->token.token;
      if ( token == 93 )
      {
        goto LABEL_xAD4;
      }

      do
      {
        if ( v22 )
        {
          fmt = (char *)token;
          if ( v22 == 1 )
          {
            v48 = 33;
          }
          else
          {
            v48 = 42;
          }

          v12 = -1;
          set_error(s, "<format>", "Expected ']' after '%c', got '%c'", v48, fmt);
          return v12;
        }

        if ( !token )
        {
          v12 = -1;
          set_error(s, "<format>", "Unexpected end of format string");
          return v12;
        }

        v25 = token == 33;
        if ( token != 33 )
        {
          v25 = token == 42;
        }

        if ( !v25 )
        {
          if ( !strchr("{[siIbfFOon", token) )
          {
            v50 = token;
            v12 = -1;
            set_error(s, "<format>", "Unexpected format character '%c'", v50);
            return v12;
          }

          if ( root )
          {
            v39 = json_array_get(root, v23);
            if ( !v39 )
            {
              v12 = -1;
              set_error(s, "<validation>", "Array index %lu out of range", v23);
              return v12;
            }
          }
          else
          {
            v39 = nullptr;
          }

          if ( unpack(s, v39, ap) )
          {
            return -1;
          }

          ++v23;
          next_token(s);
          goto LABEL_xA92;
        }

        if ( token == 33 )
        {
          v22 = 1;
        }
        else
        {
          v22 = -1;
        }

        next_token(s);
        token = (unsigned __int8)s->token.token;
      }
      while ( token != 93 );

LABEL_xAD4:
      if ( v22 )
      {
        v26 = v22 == 1;
      }
      else
      {
        if ( (s->flags & 2) == 0 )
        {
          return 0;
        }

        v26 = 1;
      }

      if ( root )
      {
        v27 = v26;
      }
      else
      {
        v27 = 0;
      }

      if ( v27 && v23 != json_array_size(root) )
      {
        v12 = -1;
        v28 = json_array_size(root);
        set_error(s, "<validation>", "%li array item(s) left unpacked", v28 - v23);
        return v12;
      }

      return 0;

    case 'b':
      if ( root && (unsigned int)(root->type - 5) > 1 )
      {
        v12 = -1;
        set_error(s, "<validation>", "Expected true or false, got %s", type_names[root->type]);
        return v12;
      }

      v12 = s->flags & 1;
      if ( !v12 )
      {
        v29 = (_DWORD **)ap->__ap;
        ap->__ap = (char *)ap->__ap + 4;
        v30 = *v29;
        if ( root )
        {
          *v30 = root->type == JSON_TRUE;
          return v12;
        }
      }

      return 0;

    case 'f':
      if ( root && root->type != JSON_REAL )
      {
        v12 = -1;
        set_error(s, "<validation>", "Expected real, got %s", type_names[root->type]);
        return v12;
      }

      v12 = s->flags & 1;
      if ( !v12 )
      {
        v33 = (_QWORD **)ap->__ap;
        ap->__ap = (char *)ap->__ap + 4;
        v34 = *v33;
        if ( root )
        {
          json_real_value(root);
          *v34 = v3;
          return v12;
        }
      }

      return 0;

    case 'i':
      if ( root )
      {
        type = root->type;
        if ( root->type != JSON_INTEGER )
        {
LABEL_xD90:
          v12 = -1;
          set_error(s, "<validation>", "Expected integer, got %s", type_names[type]);
          return v12;
        }
      }

      v12 = s->flags & 1;
      if ( !v12 )
      {
        v31 = (_DWORD **)ap->__ap;
        ap->__ap = (char *)ap->__ap + 4;
        if ( root )
        {
          v32 = *v31;
          *v32 = json_integer_value(root);
          return v12;
        }
      }

      return 0;

    case 'n':
      if ( !root || root->type == JSON_NULL )
      {
        return 0;
      }

      v12 = -1;
      set_error(s, "<validation>", "Expected null, got %s", type_names[root->type]);
      return v12;

    case 'o':
      v35 = s->flags & 1;

LABEL_xBA8:
      if ( !v35 )
      {
        v36 = (json_t ***)ap->__ap;
        ap->__ap = (char *)ap->__ap + 4;
        v21 = *v36;
        if ( root )
        {
LABEL_xBB8:
          *v21 = root;
        }
      }

      return 0;

    case 's':
      if ( root && root->type != JSON_STRING )
      {
        v12 = -1;
        set_error(s, "<validation>", "Expected string, got %s", type_names[root->type]);
      }
      else
      {
        v12 = s->flags & 1;
        if ( v12 )
        {
          return 0;
        }

        v37 = (const char ***)ap->__ap;
        ap->__ap = (char *)ap->__ap + 4;
        if ( *v37 )
        {
          if ( !root )
          {
            return 0;
          }

          v38 = *v37;
          *v38 = json_string_value(root);
        }
        else
        {
          v12 = -1;
          set_error(s, "<args>", "NULL string argument");
        }
      }

      return v12;

    case '{':
      if ( !hashtable_init(&hashtable) )
      {
        if ( root && root->type )
        {
          v12 = -1;
          set_error(s, "<validation>", "Expected object, got %s", type_names[root->type]);
          goto LABEL_x9DE;
        }

        v7 = 0;
        next_token(s);
        while ( 1 )
        {
          v8 = (char *)(unsigned __int8)s->token.token;
          if ( v8 == (char *)125 )
          {
            break;
          }

          while ( 1 )
          {
            if ( v7 )
            {
              fmta = v8;
              if ( v7 == 1 )
              {
                v49 = 33;
              }
              else
              {
                v49 = 42;
              }

              v12 = -1;
              set_error(s, "<format>", "Expected '}' after '%c', got '%c'", v49, fmta);
              goto LABEL_x9DE;
            }

            if ( !v8 )
            {
              v12 = -1;
              set_error(s, "<format>", "Unexpected end of format string");
              goto LABEL_x9DE;
            }

            v9 = v8 == (char *)33;
            if ( v8 != (char *)33 )
            {
              v9 = v8 == (char *)42;
            }

            if ( !v9 )
            {
              break;
            }

            if ( v8 == (char *)33 )
            {
              v7 = 1;
            }
            else
            {
              v7 = -1;
            }

            next_token(s);
            v8 = (char *)(unsigned __int8)s->token.token;
            if ( v8 == (char *)125 )
            {
              goto LABEL_x9C0;
            }
          }

          if ( v8 != (char *)115 )
          {
            v12 = -1;
            set_error(s, "<format>", "Expected format 's', got '%c'", v8);
            goto LABEL_x9DE;
          }

          v40 = (const char **)ap->__ap;
          ap->__ap = (char *)ap->__ap + 4;
          v41 = *v40;
          if ( !*v40 )
          {
            v12 = -1;
            set_error(s, "<args>", "NULL object key");
            goto LABEL_x9DE;
          }

          next_token(s);
          if ( s->token.token == 63 )
          {
            v42 = 1;
            next_token(s);
          }
          else
          {
            v42 = 0;
          }

          if ( !root )
          {
            v46 = nullptr;
            goto LABEL_xC86;
          }

          v43 = v42 ^ 1;
          v44 = json_object_get(root, v41);
          if ( v44 )
          {
            v45 = 0;
          }
          else
          {
            v45 = v43 & 1;
          }

          v46 = v44;
          if ( v45 )
          {
            v12 = -1;
            set_error(s, "<validation>", "Object item not found: %s", v41);
            goto LABEL_x9DE;
          }

LABEL_xC86:
          if ( unpack(s, v46, ap) )
          {
            v12 = -1;
            goto LABEL_x9DE;
          }

          v47 = json_null();
          hashtable_set(&hashtable, v41, 0, v47);
          next_token(s);
        }

LABEL_x9C0:
        if ( v7 )
        {
          v10 = v7 == 1;
        }
        else
        {
          if ( (s->flags & 2) == 0 )
          {
LABEL_x9DC:
            v12 = 0;

LABEL_x9DE:
            hashtable_close(&hashtable);
            return v12;
          }

          v10 = 1;
        }

        if ( root )
        {
          v11 = v10;
        }
        else
        {
          v11 = 0;
        }

        if ( v11 )
        {
          size = hashtable.size;
          if ( size != json_object_size(root) )
          {
            v12 = -1;
            v53 = json_object_size(root);
            set_error(s, "<validation>", "%li object item(s) left unpacked", v53 - hashtable.size);
            goto LABEL_x9DE;
          }
        }

        goto LABEL_x9DC;
      }

      v12 = -1;
      set_error(s, "<internal>", "Out of memory");
      return v12;

    default:
      v12 = -1;
      set_error(s, "<format>", "Unexpected format character '%c'", (unsigned __int8)s->token.token);
      return v12;
  }
}
