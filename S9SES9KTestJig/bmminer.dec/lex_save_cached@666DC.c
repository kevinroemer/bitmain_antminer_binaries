void __cdecl lex_save_cached(lex_t *lex)
{
  while ( lex->stream.buffer[lex->stream.buffer_pos] )
  {
    lex_save(lex, (unsigned __int8)lex->stream.buffer[lex->stream.buffer_pos]);
    ++lex->stream.buffer_pos;
    ++lex->stream.position;
  }
}
