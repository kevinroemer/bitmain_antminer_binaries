json_t *__cdecl parse_array(lex_t *lex, size_t flags, json_error_t *error)
{
  json_t *elem; // [sp+10h] [bp+10h]
  json_t *array; // [sp+14h] [bp+14h]

  array = json_array();
  if ( !array )
  {
    return nullptr;
  }

  lex_scan(lex, error);
  if ( lex->token == 93 )
  {
    return array;
  }

  while ( lex->token )
  {
    elem = parse_value(lex, flags, error);
    if ( !elem )
    {
      goto LABEL_x276;
    }

    if ( json_array_append(array, elem) )
    {
      json_decref_3(elem);
      goto LABEL_x276;
    }

    json_decref_3(elem);
    lex_scan(lex, error);
    if ( lex->token != 44 )
    {
      break;
    }

    lex_scan(lex, error);
  }

  if ( lex->token == 93 )
  {
    return array;
  }

  error_set(error, lex, "']' expected");

LABEL_x276:
  json_decref_3(array);
  return nullptr;
}
