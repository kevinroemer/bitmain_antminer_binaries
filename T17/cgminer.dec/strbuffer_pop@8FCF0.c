char __cdecl strbuffer_pop(strbuffer_t *strbuff)
{
  char *value; // r2
  char c; // [sp+Fh] [bp-5h]

  if ( !strbuff->length )
  {
    return 0;
  }

  value = strbuff->value;
  c = value[--strbuff->length];
  strbuff->value[strbuff->length] = 0;
  return c;
}
