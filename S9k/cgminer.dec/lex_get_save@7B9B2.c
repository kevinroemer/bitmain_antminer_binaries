int __cdecl lex_get_save(lex_t *lex, json_error_t *error)
{
  int c; // [sp+Ch] [bp+Ch]

  c = stream_get(&lex->stream, error);
  if ( c != -1 && c != -2 )
  {
    lex_save(lex, c);
  }

  return c;
}
