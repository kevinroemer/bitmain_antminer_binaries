char *__cdecl read_string(scanner_t *s, va_list *ap, const char *purpose, size_t *out_len, int *ours)
{
  const char **v5; // r3
  const char **v7; // r3
  size_t *v8; // r3
  size_t *v9; // r3
  strbuffer_t strbuff; // [sp+10h] [bp+10h] BYREF
  const char *str; // [sp+1Ch] [bp+1Ch]
  char t; // [sp+23h] [bp+23h]
  size_t length; // [sp+24h] [bp+24h]

  next_token(s);
  t = s->token.token;
  prev_token(s);
  if ( t == 35 || t == 37 || t == 43 )
  {
    strbuffer_init(&strbuff);
    do
    {
      v7 = (const char **)ap->__ap;
      ap->__ap = (char *)ap->__ap + 4;
      str = *v7;
      if ( !str )
      {
        set_error(s, "<args>", "NULL string argument");
        strbuffer_close(&strbuff);
        return nullptr;
      }

      next_token(s);
      if ( s->token.token == 35 )
      {
        v8 = (size_t *)ap->__ap;
        ap->__ap = (char *)ap->__ap + 4;
        length = *v8;
      }

      else if ( s->token.token == 37 )
      {
        v9 = (size_t *)ap->__ap;
        ap->__ap = (char *)ap->__ap + 4;
        length = *v9;
      }
      else
      {
        prev_token(s);
        length = strlen(str);
      }

      if ( strbuffer_append_bytes(&strbuff, str, length) == -1 )
      {
        set_error(s, "<internal>", "Out of memory");
        strbuffer_close(&strbuff);
        return nullptr;
      }

      next_token(s);
    }
    while ( s->token.token == 43 );

    prev_token(s);
    if ( utf8_check_string(strbuff.value, strbuff.length) )
    {
      *out_len = strbuff.length;
      *ours = 1;
      return strbuffer_steal_value(&strbuff);
    }
    else
    {
      set_error(s, "<args>", "Invalid UTF-8 %s", purpose);
      strbuffer_close(&strbuff);
      return nullptr;
    }
  }
  else
  {
    v5 = (const char **)ap->__ap;
    ap->__ap = (char *)ap->__ap + 4;
    str = *v5;
    if ( str )
    {
      length = strlen(str);
      if ( utf8_check_string(str, length) )
      {
        *out_len = length;
        *ours = 0;
        return (char *)str;
      }
      else
      {
        set_error(s, "<args>", "Invalid UTF-8 %s", purpose);
        return nullptr;
      }
    }
    else
    {
      set_error(s, "<args>", "NULL string argument");
      return nullptr;
    }
  }
}
