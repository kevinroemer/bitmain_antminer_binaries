json_t *__cdecl pack_array(scanner_t *s, va_list *ap)
{
  json_t *value; // [sp+8h] [bp+8h]
  json_t *array; // [sp+Ch] [bp+Ch]

  array = json_array();
  next_token(s);
  while ( 1 )
  {
    if ( s->token.token == 93 )
    {
      return array;
    }

    if ( !s->token.token )
    {
      set_error(s, "<format>", "Unexpected end of format string");
      goto error;
    }

    value = pack(s, ap);
    if ( !value )
    {
      goto error;
    }

    if ( json_array_append_new(array, value) )
    {
      break;
    }

    next_token(s);
  }

  set_error(s, "<internal>", "Unable to append to array");

error:
  json_decref_4(array);
  return nullptr;
}
