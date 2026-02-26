void __cdecl lex_free_string(lex_t *lex)
{
  jsonp_free(lex->value.string.val);
  lex->value.string.val = nullptr;
  lex->value.string.len = 0;
}
