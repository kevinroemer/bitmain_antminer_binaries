int __cdecl unpack(scanner_t *s, json_t *root, va_list *ap)
{
  __int64 v3; // d0
  const char ***v5; // r3
  size_t **v6; // r3
  int **v7; // r3
  json_int_t **v8; // r3
  _DWORD **v9; // r3
  double **v10; // r3
  double **v11; // r3
  _DWORD **v12; // r3
  double *target_3; // [sp+14h] [bp+14h]
  double *target_2; // [sp+18h] [bp+18h]
  json_int_t *target_0; // [sp+20h] [bp+20h]
  int *target; // [sp+24h] [bp+24h]
  const char **str_target; // [sp+28h] [bp+28h]
  size_t *len_target; // [sp+2Ch] [bp+2Ch]

  switch ( s->token.token )
  {
    case 'F':
      if ( !root || root->type == JSON_INTEGER || root->type == JSON_REAL )
      {
        if ( (s->flags & 1) == 0 )
        {
          v11 = (double **)ap->__ap;
          ap->__ap = (char *)ap->__ap + 4;
          target_3 = *v11;
          if ( root )
          {
            json_number_value(root);
            *(_QWORD *)target_3 = v3;
          }
        }

        return 0;
      }
      else
      {
        set_error(s, "<validation>", "Expected real or integer, got %s", type_names[root->type]);
        return -1;
      }

    case 'I':
      if ( root && root->type != JSON_INTEGER )
      {
        goto LABEL_xA7A;
      }

      if ( (s->flags & 1) == 0 )
      {
        v8 = (json_int_t **)ap->__ap;
        ap->__ap = (char *)ap->__ap + 4;
        if ( root )
        {
          target_0 = *v8;
          *target_0 = json_integer_value(root);
        }
      }

      return 0;

    case 'O':
      if ( root )
      {
        if ( (s->flags & 1) == 0 )
        {
          json_incref_0(root);
        }
      }

      goto LABEL_xCE4;

    case '[':
      return unpack_array(s, root, ap);

    case 'b':
      if ( !root || root->type == JSON_TRUE || root->type == JSON_FALSE )
      {
        if ( (s->flags & 1) == 0 )
        {
          v9 = (_DWORD **)ap->__ap;
          ap->__ap = (char *)ap->__ap + 4;
          if ( root )
          {
            **v9 = root->type == JSON_TRUE;
          }
        }

        return 0;
      }
      else
      {
        set_error(s, "<validation>", "Expected true or false, got %s", type_names[root->type]);
        return -1;
      }

    case 'f':
      if ( !root || root->type == JSON_REAL )
      {
        if ( (s->flags & 1) == 0 )
        {
          v10 = (double **)ap->__ap;
          ap->__ap = (char *)ap->__ap + 4;
          target_2 = *v10;
          if ( root )
          {
            json_real_value(root);
            *(_QWORD *)target_2 = v3;
          }
        }

        return 0;
      }
      else
      {
        set_error(s, "<validation>", "Expected real, got %s", type_names[root->type]);
        return -1;
      }

    case 'i':
      if ( !root || root->type == JSON_INTEGER )
      {
        if ( (s->flags & 1) == 0 )
        {
          v7 = (int **)ap->__ap;
          ap->__ap = (char *)ap->__ap + 4;
          if ( root )
          {
            target = *v7;
            *target = json_integer_value(root);
          }
        }

        return 0;
      }
      else
      {
LABEL_xA7A:
        set_error(s, "<validation>", "Expected integer, got %s", type_names[root->type]);
        return -1;
      }

    case 'n':
      if ( !root || root->type == JSON_NULL )
      {
        return 0;
      }

      set_error(s, "<validation>", "Expected null, got %s", type_names[root->type]);
      return -1;

    case 'o':
LABEL_xCE4:
      if ( (s->flags & 1) == 0 )
      {
        v12 = (_DWORD **)ap->__ap;
        ap->__ap = (char *)ap->__ap + 4;
        if ( root )
        {
          **v12 = root;
        }
      }

      return 0;

    case 's':
      if ( root && root->type != JSON_STRING )
      {
        set_error(s, "<validation>", "Expected string, got %s", type_names[root->type]);
        return -1;
      }

      if ( (s->flags & 1) != 0 )
      {
        return 0;
      }

      len_target = nullptr;
      v5 = (const char ***)ap->__ap;
      ap->__ap = (char *)ap->__ap + 4;
      str_target = *v5;
      if ( !*v5 )
      {
        set_error(s, "<args>", "NULL string argument");
        return -1;
      }

      next_token(s);
      if ( s->token.token == 37 )
      {
        v6 = (size_t **)ap->__ap;
        ap->__ap = (char *)ap->__ap + 4;
        len_target = *v6;
        if ( !*v6 )
        {
          set_error(s, "<args>", "NULL string length argument");
          return -1;
        }
      }
      else
      {
        prev_token(s);
      }

      if ( root )
      {
        *str_target = json_string_value(root);
        if ( len_target )
        {
          *len_target = json_string_length(root);
        }
      }

      return 0;

    case '{':
      return unpack_object(s, root, ap);

    default:
      set_error(s, "<format>", "Unexpected format character '%c'", (unsigned __int8)s->token.token);
      return -1;
  }
}
