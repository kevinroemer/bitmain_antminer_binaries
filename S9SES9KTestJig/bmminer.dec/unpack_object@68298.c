int __cdecl unpack_object(scanner_t *s, json_t *root, va_list *ap)
{
  int v4; // r3
  int v5; // r3
  const char **v6; // r3
  json_t *v7; // r0
  void *v8; // r0
  size_t v9; // r0
  void *v10; // r0
  void *v11; // r0
  void *v12; // r0
  size_t v13; // r0
  void *v14; // r0
  size_t v15; // r0
  void *v16; // r0
  void *v17; // r0
  void *v18; // r0
  const char *v19; // r0
  strbuffer_t unrecognized_keys; // [sp+18h] [bp+10h] BYREF
  hashtable_t key_set; // [sp+24h] [bp+1Ch] BYREF
  json_t *value_0; // [sp+40h] [bp+38h]
  const char *key; // [sp+44h] [bp+3Ch]
  int unpacked; // [sp+48h] [bp+40h]
  int have_unrecognized_keys; // [sp+4Ch] [bp+44h]
  const char *key_0; // [sp+50h] [bp+48h]
  int opt; // [sp+54h] [bp+4Ch]
  json_t *value; // [sp+58h] [bp+50h]
  int gotopt; // [sp+5Ch] [bp+54h]
  int strict; // [sp+60h] [bp+58h]
  int ret; // [sp+64h] [bp+5Ch]

  ret = -1;
  strict = 0;
  gotopt = 0;
  if ( hashtable_init(&key_set) )
  {
    set_error(s, "<internal>", "Out of memory");
    return -1;
  }
  else
  {
    if ( root && root->type )
    {
      set_error(s, "<validation>", "Expected object, got %s", type_names[root->type]);
    }
    else
    {
      next_token(s);
      while ( 1 )
      {
        if ( s->token.token == 125 )
        {
          if ( !strict )
          {
            strict = (s->flags & 2) != 0;
          }

          if ( !root )
          {
            goto LABEL_x64E;
          }

          if ( strict != 1 )
          {
            goto LABEL_x64E;
          }

          have_unrecognized_keys = 0;
          unpacked = 0;
          if ( gotopt )
          {
            v8 = json_object_iter(root);
            for ( key_0 = json_object_iter_key(v8); key_0; key_0 = json_object_iter_key(v11) )
            {
              v12 = json_object_key_to_iter(key_0);
              value_0 = json_object_iter_value(v12);
              if ( !value_0 )
              {
                break;
              }

              if ( !hashtable_get(&key_set, key_0) )
              {
                ++unpacked;
                if ( have_unrecognized_keys )
                {
                  strbuffer_append_bytes(&unrecognized_keys, ", ", 2u);
                }
                else
                {
                  strbuffer_init(&unrecognized_keys);
                  have_unrecognized_keys = 1;
                }

                v9 = strlen(key_0);
                strbuffer_append_bytes(&unrecognized_keys, key_0, v9);
              }

              v10 = json_object_key_to_iter(key_0);
              v11 = json_object_iter_next(root, v10);
            }
          }
          else
          {
            v13 = json_object_size(root);
            unpacked = v13 - key_set.size;
          }

          if ( unpacked )
          {
            if ( !gotopt )
            {
              v14 = json_object_iter(root);
              for ( key_0 = json_object_iter_key(v14); key_0; key_0 = json_object_iter_key(v17) )
              {
                v18 = json_object_key_to_iter(key_0);
                value_0 = json_object_iter_value(v18);
                if ( !value_0 )
                {
                  break;
                }

                if ( !hashtable_get(&key_set, key_0) )
                {
                  if ( have_unrecognized_keys )
                  {
                    strbuffer_append_bytes(&unrecognized_keys, ", ", 2u);
                  }
                  else
                  {
                    strbuffer_init(&unrecognized_keys);
                    have_unrecognized_keys = 1;
                  }

                  v15 = strlen(key_0);
                  strbuffer_append_bytes(&unrecognized_keys, key_0, v15);
                }

                v16 = json_object_key_to_iter(key_0);
                v17 = json_object_iter_next(root, v16);
              }
            }

            v19 = strbuffer_value(&unrecognized_keys);
            set_error(s, "<validation>", "%li object item(s) left unpacked: %s", unpacked, v19);
            strbuffer_close(&unrecognized_keys);
          }
          else
          {
LABEL_x64E:
            ret = 0;
          }

          goto out;
        }

        opt = 0;
        if ( strict )
        {
          break;
        }

        switch ( s->token.token )
        {
          case 0:
            set_error(s, "<format>", "Unexpected end of format string");
            goto out;

          case 33:
          case 42:
            if ( s->token.token == 33 )
            {
              v5 = 1;
            }
            else
            {
              v5 = -1;
            }

            strict = v5;
            next_token(s);
            break;

          case 115:
            v6 = (const char **)ap->__ap;
            ap->__ap = (char *)ap->__ap + 4;
            key = *v6;
            if ( !key )
            {
              set_error(s, "<args>", "NULL object key");
              goto out;
            }

            next_token(s);
            if ( s->token.token == 63 )
            {
              gotopt = 1;
              opt = 1;
              next_token(s);
            }

            if ( root )
            {
              value = json_object_get(root, key);
              if ( !value && !opt )
              {
                set_error(s, "<validation>", "Object item not found: %s", key);
                goto out;
              }
            }
            else
            {
              value = nullptr;
            }

            if ( unpack(s, value, ap) )
            {
              goto out;
            }

            v7 = json_null();
            hashtable_set(&key_set, key, v7);
            next_token(s);
            break;

          default:
            set_error(s, "<format>", "Expected format 's', got '%c'", (unsigned __int8)s->token.token);
            goto out;
        }
      }

      if ( strict == 1 )
      {
        v4 = 33;
      }
      else
      {
        v4 = 42;
      }

      set_error(s, "<format>", "Expected '}' after '%c', got '%c'", v4, (unsigned __int8)s->token.token);
    }

out:
    hashtable_close(&key_set);
    return ret;
  }
}
