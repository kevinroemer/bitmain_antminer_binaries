json_t *__cdecl parse_json(lex_t *lex, size_t flags, json_error_t *error)
{
  json_t *result; // [sp+14h] [bp+14h]

  lex->depth = 0;
  lex_scan(lex, error);
  if ( (flags & 4) != 0 || lex->token == 91 || lex->token == 123 )
  {
    result = parse_value(lex, flags, error);
    if ( result )
    {
      if ( (flags & 2) != 0 || (lex_scan(lex, error), !lex->token) )
      {
        if ( error )
        {
          error->position = lex->stream.position;
        }

        return result;
      }
      else
      {
        error_set(error, lex, "end of file expected");
        json_decref_3(result);
        return nullptr;
      }
    }
    else
    {
      return nullptr;
    }
  }
  else
  {
    error_set(error, lex, "'[' or '{' expected");
    return nullptr;
  }
}
