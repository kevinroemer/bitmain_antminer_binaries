char __fastcall strbuffer_pop(strbuffer_t *strbuff)
{
  size_t length; // r3
  char *value; // r1
  char result; // r0

  length = strbuff->length;
  if ( !length )
  {
    return 0;
  }

  value = strbuff->value;
  strbuff->length = length - 1;
  result = value[length - 1];
  value[length - 1] = 0;
  return result;
}
