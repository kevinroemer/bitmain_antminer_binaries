char *__fastcall jsonp_strsteal(strbuffer_t *strbuff)
{
  return (char *)j_realloc(strbuff->value, strbuff->length + 1);
}
