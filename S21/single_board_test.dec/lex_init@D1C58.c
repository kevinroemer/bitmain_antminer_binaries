int __fastcall lex_init(lex_t *lex, get_func get, size_t flags, void *data)
{
  int result; // r0

  lex->stream.get = get;
  lex->stream.data = data;
  lex->stream.line = 1;
  lex->stream.buffer[0] = 0;
  lex->stream.buffer_pos = 0;
  lex->stream.state = 0;
  lex->stream.column = 0;
  lex->stream.position = 0;
  result = strbuffer_init(&lex->saved_text);
  if ( result )
  {
    return -1;
  }

  lex->flags = flags;
  lex->token = -1;
  return result;
}
