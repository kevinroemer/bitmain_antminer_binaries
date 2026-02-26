char *__cdecl lex_steal_string(lex_t *lex, size_t *out_len)
{
  char *result; // [sp+Ch] [bp-8h]

  result = nullptr;
  if ( lex->token == 256 )
  {
    result = lex->value.string.val;
    *out_len = lex->value.string.len;
    lex->value.integer = 0;
  }

  return result;
}
