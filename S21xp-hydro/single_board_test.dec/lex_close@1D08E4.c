void __fastcall lex_close(lex_t *lex)
{
  if ( lex->token == 256 )
  {
    jsonp_free(lex->value.string.val);
    lex->value.string.val = nullptr;
    lex->value.string.len = 0;
  }

  strbuffer_close(&lex->saved_text);
}
