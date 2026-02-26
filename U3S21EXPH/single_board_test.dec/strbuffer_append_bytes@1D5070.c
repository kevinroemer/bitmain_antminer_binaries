int __fastcall strbuffer_append_bytes(strbuffer_t *strbuff, const char *data, size_t size)
{
  size_t length; // r3
  signed int v7; // r0
  char *value; // r6
  unsigned int v9; // r0
  size_t v10; // r8
  char *v11; // r0
  char *v12; // r1
  size_t v14; // r5

  length = strbuff->length;
  v7 = strbuff->size;
  if ( v7 - length > size )
  {
    value = strbuff->value;

LABEL_xCC:
    sub_4B2D8(&value[length], data, size);
    v12 = strbuff->value;
    v14 = size + strbuff->length;
    strbuff->length = v14;
    v12[v14] = 0;
    return 0;
  }

  if ( v7 >= 0 && size != -1 && length <= -2 - size )
  {
    v9 = 2 * v7;
    v10 = length + 1 + size;
    if ( v10 < v9 )
    {
      v10 = v9;
    }

    v11 = (char *)jsonp_malloc(v10);
    value = v11;
    if ( v11 )
    {
      sub_4B2D8(v11, strbuff->value, strbuff->length);
      jsonp_free(strbuff->value);
      length = strbuff->length;
      strbuff->value = value;
      strbuff->size = v10;
      goto LABEL_xCC;
    }
  }

  return -1;
}
