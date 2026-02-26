int __fastcall dump_string(const char *str, json_dump_callback_t dump, void *data, size_t flags)
{
  __int16 v6; // r9
  const char *v8; // r4
  const char *v9; // r5
  char *v10; // r0
  size_t v11; // r1
  bool v12; // zf
  unsigned int v14; // r2
  int v15; // r3
  int32_t codepoint; // [sp+4h] [bp-18h] BYREF
  char seq[20]; // [sp+8h] [bp-14h] BYREF

  v6 = flags;
  if ( ((int (__fastcall *)(const char *, int))dump)("\"", 1) )
  {
    return -1;
  }

  v8 = str;
  while ( 1 )
  {
    while ( 1 )
    {
      if ( !*v8 )
      {
        v9 = v8;
        break;
      }

      if ( (v6 & 0x800) != 0 )
      {
        v9 = v8 + 1;
        codepoint = *(unsigned __int8 *)v8;
      }
      else
      {
        v9 = utf8_iterate(v8, &codepoint);
      }

      if ( !v9 )
      {
        return -1;
      }

      v12 = codepoint == 92;
      if ( codepoint != 92 )
      {
        v12 = codepoint == 34;
      }

      if ( v12 || codepoint <= 31 || (v6 & 0x400) != 0 && codepoint == 47 || (v6 & 0x40) != 0 && codepoint > 127 )
      {
        break;
      }

      v8 = v9;
    }

    if ( v8 != str && dump(str, v8 - str, data) )
    {
      return -1;
    }

    if ( v9 == v8 )
    {
      return dump("\"", 1, data);
    }

    if ( codepoint == 12 )
    {
      v11 = 2;
      v10 = "\\f";
      goto LABEL_x680;
    }

    if ( codepoint <= 12 )
    {
      switch ( codepoint )
      {
        case 9:
          v11 = 2;
          v10 = "\\t";
          break;

        case 10:
          v11 = 2;
          v10 = "\\n";
          break;

        case 8:
          v11 = 2;
          v10 = "\\b";
          break;

        default:
LABEL_x66E:
          if ( codepoint >= 65536 )
          {
            v14 = ((unsigned int)(codepoint - 65536) >> 10) & 0x3FF | 0xD800;
            v15 = (codepoint - 65536) & 0x3FF | 0xDC00;
            codepoint -= 65536;
            sprintf(seq, "\\u%04x\\u%04x", v14, v15);
            v10 = seq;
            v11 = 12;
          }
          else
          {
            sprintf(seq, "\\u%04x", codepoint);
            v10 = seq;
            v11 = 6;
          }

          break;
      }

LABEL_x680:
      if ( dump(v10, v11, data) )
      {
        return -1;
      }

      goto LABEL_x686;
    }

    if ( codepoint == 34 )
    {
      v10 = "\\\"";
      v11 = 2;
      goto LABEL_x680;
    }

    if ( codepoint > 34 )
    {
      if ( codepoint == 47 )
      {
        v11 = 2;
        v10 = "\\/";
        goto LABEL_x680;
      }

      if ( codepoint == 92 )
      {
        v11 = 2;
        v10 = "\\\\";
        goto LABEL_x680;
      }

      goto LABEL_x66E;
    }

    if ( codepoint != 13 )
    {
      goto LABEL_x66E;
    }

    if ( dump("\\r", 2, data) )
    {
      return -1;
    }

LABEL_x686:
    v8 = v9;
    str = v9;
  }
}
