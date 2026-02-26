void __fastcall strbuffer_close(strbuffer_t *strbuff)
{
  char *value; // r0

  value = strbuff->value;
  if ( value )
  {
    jsonp_free(value);
  }

  strbuff->size = 0;
  strbuff->length = 0;
  strbuff->value = nullptr;
}
