void __cdecl lex_unget_unsave(lex_t *lex, int c)
{
  if ( c != -1 && c != -2 )
  {
    stream_unget(&lex->stream, c);
    if ( c != (unsigned __int8)strbuffer_pop(&lex->saved_text) )
    {
      _assert_fail("c == d", "compat/jansson-2.9/src/load.c", 285u, "lex_unget_unsave");
    }
  }
}
