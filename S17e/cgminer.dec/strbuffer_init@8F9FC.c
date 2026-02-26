int __cdecl strbuffer_init(strbuffer_t *strbuff)
{
  strbuff->size = 16;
  strbuff->length = 0;
  strbuff->value = (char *)jsonp_malloc(strbuff->size);
  if ( !strbuff->value )
  {
    return -1;
  }

  *strbuff->value = 0;
  return 0;
}
