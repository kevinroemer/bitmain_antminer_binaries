const char *__fastcall utf8_iterate(const char *buffer, int32_t *codepoint)
{
  const char *v2; // r4
  int32_t v3; // r5
  int v5; // r0
  int v6; // r6
  int32_t value[2]; // [sp+4h] [bp-8h] BYREF

  v2 = buffer;
  v3 = *(unsigned __int8 *)buffer;
  if ( *buffer )
  {
    v5 = utf8_check_first(*buffer);
    v6 = v5;
    if ( v5 > 0 )
    {
      if ( v5 == 1 )
      {
        value[0] = v3;

LABEL_xE6:
        if ( codepoint )
        {
          *codepoint = value[0];
        }

        v2 += v6;
        return v2;
      }

      if ( utf8_check_full(v2, v5, value) )
      {
        goto LABEL_xE6;
      }
    }

    return nullptr;
  }

  return v2;
}
