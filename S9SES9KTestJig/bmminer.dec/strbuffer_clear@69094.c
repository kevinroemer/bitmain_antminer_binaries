void __cdecl strbuffer_clear(strbuffer_t *strbuff)
{
  strbuff->length = 0;
  *strbuff->value = 0;
}
