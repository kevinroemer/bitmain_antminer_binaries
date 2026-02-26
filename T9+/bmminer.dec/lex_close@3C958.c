void __fastcall lex_close(lex_t *lex)
{
  if ( lex->token == 256 )
  {
    jsonp_free((void **)&lex->value.string);
  }

  strbuffer_close(&lex->saved_text);
}
