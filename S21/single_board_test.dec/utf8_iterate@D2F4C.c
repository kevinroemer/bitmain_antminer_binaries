const char *__fastcall utf8_iterate(const char *buffer, size_t bufsize, int32_t *codepoint)
{
  const char *v4; // r4
  int32_t v6; // r8
  size_t v7; // r0
  size_t v8; // r5
  int32_t value; // [sp+4h] [bp-4h] BYREF

  v4 = buffer;
  if ( bufsize )
  {
    v6 = *(unsigned __int8 *)buffer;
    v7 = utf8_check_first(*buffer);
    v8 = v7;
    if ( v7 )
    {
      if ( v7 == 1 )
      {
        value = v6;

LABEL_xF82:
        if ( codepoint )
        {
          *codepoint = value;
        }

        v4 += v8;
        return v4;
      }

      if ( bufsize >= v7 && utf8_check_full(v4, v7, &value) )
      {
        goto LABEL_xF82;
      }
    }

    return nullptr;
  }

  return v4;
}
