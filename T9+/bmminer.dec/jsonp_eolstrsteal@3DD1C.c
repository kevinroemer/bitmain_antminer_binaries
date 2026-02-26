char *__fastcall jsonp_eolstrsteal(strbuffer_t *strbuff)
{
  char *result; // r0

  result = (char *)realloc(strbuff->value, strbuff->length + 2);
  result[strbuff->length] = 10;
  result[strbuff->length + 1] = 0;
  return result;
}
