json_t *__cdecl parse_array(lex_t *lex, size_t flags, json_error_t *error)
{
  json_t *elem; // [sp+10h] [bp+10h]
  json_array_t *array; // [sp+14h] [bp+14h]

  array = json_array();
  if ( !array )
  {
    return nullptr;
  }

  lex_scan(lex, error);
  if ( lex->token == 93 )
  {
    return &array->json;
  }

  while ( lex->token )
  {
    elem = parse_value(lex, flags, error);
    if ( !elem )
    {
      goto LABEL_x5DC;
    }

    if ( json_array_append(&array->json, elem) )
    {
      json_decref_3(elem);
      goto LABEL_x5DC;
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
    return &array->json;
  }

  error_set(error, lex, "']' expected");

LABEL_x5DC:
  json_decref_3(&array->json);
  return nullptr;
}
