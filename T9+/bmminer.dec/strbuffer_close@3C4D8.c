void __fastcall strbuffer_close(strbuffer_t *strbuff)
{
  if ( strbuff->value )
  {
    jsonp_free((void **)&strbuff->value);
  }

  strbuff->size = 0;
  strbuff->length = 0;
  strbuff->value = nullptr;
}
