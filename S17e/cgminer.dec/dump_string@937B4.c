int __cdecl dump_string(const char *str, size_t len, json_dump_callback_t dump, void *data, size_t flags)
{
  char seq[16]; // [sp+18h] [bp-34h] BYREF
  int32_t codepoint; // [sp+28h] [bp-24h] BYREF
  int32_t last; // [sp+2Ch] [bp-20h]
  int32_t first; // [sp+30h] [bp-1Ch]
  const char *lim; // [sp+34h] [bp-18h]
  int length; // [sp+38h] [bp-14h]
  const char *text; // [sp+3Ch] [bp-10h]
  const char *end; // [sp+40h] [bp-Ch]
  const char *pos; // [sp+44h] [bp-8h]

  if ( !dump("\"", 1, data) )
  {
    pos = str;
    end = str;
    lim = &str[len];
    while ( 1 )
    {
      while ( end < lim )
      {
        end = utf8_iterate(pos, lim - pos, &codepoint);
        if ( !end )
        {
          return -1;
        }

        if ( codepoint == 92
          || codepoint == 34
          || codepoint <= 31
          || (flags & 0x400) != 0 && codepoint == 47
          || (flags & 0x40) != 0 && codepoint > 127 )
        {
          break;
        }

        pos = end;
      }

      if ( pos != str && dump(str, pos - str, data) )
      {
        return -1;
      }

      if ( end == pos )
      {
        return dump("\"", 1, data);
      }

      length = 2;
      if ( codepoint == 12 )
      {
        text = "\\f";
        goto LABEL_x3ACC;
      }

      if ( codepoint > 12 )
      {
        if ( codepoint == 34 )
        {
          text = "\\\"";
          goto LABEL_x3ACC;
        }

        if ( codepoint > 34 )
        {
          if ( codepoint == 47 )
          {
            text = "\\/";
            goto LABEL_x3ACC;
          }

          if ( codepoint == 92 )
          {
            text = "\\\\";
            goto LABEL_x3ACC;
          }
        }

        else if ( codepoint == 13 )
        {
          text = "\\r";
          goto LABEL_x3ACC;
        }
      }
      else
      {
        switch ( codepoint )
        {
          case 9:
            text = "\\t";
            goto LABEL_x3ACC;

          case 10:
            text = "\\n";
            goto LABEL_x3ACC;

          case 8:
            text = "\\b";
            goto LABEL_x3ACC;
        }
      }

      if ( codepoint >= 65536 )
      {
        codepoint -= 65536;
        first = (codepoint >> 10) & 0x3FF | 0xD800;
        last = codepoint & 0x3FF | 0xDC00;
        snprintf(seq, 13u, "\\u%04X\\u%04X", first, last);
        length = 12;
      }
      else
      {
        snprintf(seq, 13u, "\\u%04X", codepoint);
        length = 6;
      }

      text = seq;

LABEL_x3ACC:
      if ( dump(text, length, data) )
      {
        return -1;
      }

      pos = end;
      str = end;
    }
  }

  return -1;
}
