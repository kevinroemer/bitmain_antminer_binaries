int __fastcall lex_get_save(lex_t *lex, json_error_t *error)
{
  int v3; // r4

  v3 = stream_get(&lex->stream, error);
  if ( (unsigned int)(v3 + 2) > 1 )
  {
    strbuffer_append_byte(&lex->saved_text, v3);
  }

  return v3;
}
