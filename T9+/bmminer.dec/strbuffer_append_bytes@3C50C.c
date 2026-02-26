int __fastcall strbuffer_append_bytes(strbuffer_t *strbuff, const char *data, size_t size)
{
  signed int v5; // r2
  size_t length; // r0
  char *value; // r3
  unsigned int v9; // r2
  size_t v10; // r6
  int i; // r4
  __useconds_t v12; // r0
  char *v13; // r1
  size_t v15; // r3

  v5 = strbuff->size;
  length = strbuff->length;
  if ( size + 2 <= v5 - length )
  {
    value = strbuff->value;

LABEL_x574:
    memcpy(&value[length], data, size);
    v13 = strbuff->value;
    v15 = strbuff->length + size;
    strbuff->length = v15;
    v13[v15] = 0;
    return 0;
  }

  if ( v5 >= 0 && size != -1 && length <= -2 - size )
  {
    v9 = 2 * v5;
    v10 = length + 1 + size;
    if ( v10 < v9 )
    {
      v10 = v9;
    }

    for ( i = 1; ; i *= 2 )
    {
      value = (char *)realloc(strbuff->value, v10);
      v12 = 1000 * i;
      if ( value )
      {
        break;
      }

      usleep(v12);
    }

    length = strbuff->length;
    strbuff->value = value;
    strbuff->size = v10;
    goto LABEL_x574;
  }

  return -1;
}
