// local variable allocation has failed, the output may be wrong!
json_t *__cdecl pack(scanner_t *s, va_list *ap)
{
  va_list *v2; // r1
  va_list *v3; // r1
  json_t *v4; // r3
  va_list *v5; // r1
  va_list *v6; // r1
  _DWORD **v7; // r1
  _DWORD *v8; // r3
  int **v9; // r1
  int *v10; // r3
  _DWORD *v11; // r1
  json_int_t *v12; // r3
  _DWORD *v13; // r1
  __int64 *v14; // r3
  _QWORD *v15; // r1
  __int64 v16; // d7
  json_t **v17; // r3
  json_t **v18; // r3
  va_list *apa; // [sp+0h] [bp+0h]
  _BOOL4 nullable_0; // [sp+Ch] [bp+Ch]
  _BOOL4 nullable; // [sp+14h] [bp+14h]

  apa = v2;
  switch ( s->token.token )
  {
    case 'I':
      v12 = (json_int_t *)((*v11 + 7) & 0xFFFFFFF8);
      *v11 = v12 + 1;
      v4 = json_integer(*v12);
      break;

    case 'O':
      next_token(s);
      nullable = s->token.token == 63;
      if ( s->token.token != 63 )
      {
        prev_token(s);
      }

      v17 = (json_t **)apa->__ap;
      apa->__ap = (char *)apa->__ap + 4;
      if ( !*v17 && nullable )
      {
        goto LABEL_x262;
      }

      v4 = json_incref_0(*v17);
      break;

    case '[':
      v4 = pack_array(s, v5);
      break;

    case 'b':
      v8 = (*v7)++;
      if ( *v8 )
      {
        v4 = json_true();
      }
      else
      {
        v4 = json_false();
      }

      break;

    case 'f':
      v14 = (__int64 *)((*v13 + 7) & 0xFFFFFFF8);
      v15 = v14 + 1;
      apa->__ap = v14 + 1;
      v16 = *v14;
      v4 = json_real(*(double *)&s);
      break;

    case 'i':
      v10 = (*v9)++;
      v4 = json_integer(*v10);
      break;

    case 'n':
      goto LABEL_x262;

    case 'o':
      next_token(s);
      nullable_0 = s->token.token == 63;
      if ( s->token.token != 63 )
      {
        prev_token(s);
      }

      v18 = (json_t **)apa->__ap;
      apa->__ap = (char *)apa->__ap + 4;
      if ( *v18 || !nullable_0 )
      {
        v4 = *v18;
      }
      else
      {
LABEL_x262:
        v4 = json_null();
      }

      break;

    case 's':
      v4 = pack_string(s, v6);
      break;

    case '{':
      v4 = pack_object(s, v3);
      break;

    default:
      set_error(s, "<format>", "Unexpected format character '%c'", (unsigned __int8)s->token.token);
      v4 = nullptr;
      break;
  }

  return v4;
}
