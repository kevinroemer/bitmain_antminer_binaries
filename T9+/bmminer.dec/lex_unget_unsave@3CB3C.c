void __fastcall lex_unget_unsave(lex_t *lex, int c)
{
  if ( (unsigned int)(c + 2) > 1 )
  {
    stream_unget(&lex->stream, c);
    if ( strbuffer_pop(&lex->saved_text) != c )
    {
      _assert_fail("c == d", "compat/jansson-2.6/src/load.c", 268u, "lex_unget_unsave");
    }
  }
}
