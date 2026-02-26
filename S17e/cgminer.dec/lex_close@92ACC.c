void __cdecl lex_close(lex_t *lex)
{
  if ( lex->token == 256 )
  {
    lex_free_string(lex);
  }

  strbuffer_close(&lex->saved_text);
}
