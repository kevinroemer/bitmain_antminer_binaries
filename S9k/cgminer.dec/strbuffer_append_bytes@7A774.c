int __cdecl strbuffer_append_bytes(strbuffer_t *strbuff, const char *data, size_t size)
{
  size_t v4; // r3
  char *new_value; // [sp+10h] [bp+10h]
  size_t new_size; // [sp+14h] [bp+14h]

  if ( size < strbuff->size - strbuff->length )
  {
    goto LABEL_xA80C;
  }

  if ( (strbuff->size & 2147483648) == 0 && size != -1 && strbuff->length <= -2 - size )
  {
    v4 = 2 * strbuff->size;
    if ( v4 < size + strbuff->length + 1 )
    {
      v4 = size + strbuff->length + 1;
    }

    new_size = v4;
    new_value = (char *)jsonp_malloc(v4);
    if ( !new_value )
    {
      return -1;
    }

    memcpy(new_value, strbuff->value, strbuff->length);
    jsonp_free(strbuff->value);
    strbuff->value = new_value;
    strbuff->size = new_size;

LABEL_xA80C:
    memcpy(&strbuff->value[strbuff->length], data, size);
    strbuff->length += size;
    strbuff->value[strbuff->length] = 0;
    return 0;
  }

  return -1;
}
