int __fastcall dump_string(const char *str, size_t len, json_dump_callback_t dump, void *data, size_t flags)
{
  const char *v9; // r9
  const char *v10; // r4
  char *v11; // r0
  size_t v12; // r1
  const char *v13; // r5
  const char *v15; // r0
  bool v16; // zf
  unsigned int v17; // r3
  int v18; // [sp+0h] [bp-20h]
  int32_t codepoint; // [sp+Ch] [bp-14h] BYREF
  char seq[16]; // [sp+10h] [bp-10h] BYREF

  codepoint = 0;
  if ( dump("\"", 1, data) )
  {
    return -1;
  }

  v9 = &str[len];
  v10 = str;
  while ( 1 )
  {
    while ( 1 )
    {
      if ( v10 >= v9 )
      {
        v13 = v10;
        break;
      }

      v15 = utf8_iterate(v10, v9 - v10, &codepoint);
      v13 = v15;
      if ( !v15 )
      {
        return -1;
      }

      v16 = codepoint == 92;
      if ( codepoint != 92 )
      {
        v16 = codepoint == 34;
      }

      if ( v16 || codepoint <= 31 || (flags & 0x400) != 0 && codepoint == 47 || (flags & 0x40) != 0 && codepoint > 127 )
      {
        break;
      }

      v10 = v15;
    }

    if ( v10 != str && dump(str, v10 - str, data) )
    {
      return -1;
    }

    if ( v13 == v10 )
    {
      return dump("\"", 1, data);
    }

    if ( codepoint == 12 )
    {
      v12 = 2;
      v11 = "\\f";
      goto LABEL_xEF7C;
    }

    if ( codepoint <= 12 )
    {
      switch ( codepoint )
      {
        case 9:
          v12 = 2;
          v11 = "\\t";
          break;

        case 10:
          v12 = 2;
          v11 = "\\n";
          break;

        case 8:
          v12 = 2;
          v11 = "\\b";
          break;

        default:
          goto LABEL_xEF68;
      }

LABEL_xEF7C:
      if ( dump(v11, v12, data) )
      {
        return -1;
      }

      goto LABEL_xEF82;
    }

    if ( codepoint == 34 )
    {
      v11 = "\\\"";
      v12 = 2;
      goto LABEL_xEF7C;
    }

    if ( codepoint > 34 )
    {
      if ( codepoint == 47 )
      {
        v12 = 2;
        v11 = "\\/";
        goto LABEL_xEF7C;
      }

      if ( codepoint == 92 )
      {
        v12 = 2;
        v11 = "\\\\";
        goto LABEL_xEF7C;
      }

LABEL_xEF68:
      if ( codepoint >= 65536 )
      {
        v17 = ((unsigned int)(codepoint - 65536) >> 10) & 0x3FF | 0xD800;
        v18 = (codepoint - 65536) & 0x3FF | 0xDC00;
        codepoint -= 65536;
        snprintf(seq, 13u, "\\u%04X\\u%04X", v17, v18);
        v11 = seq;
        v12 = 12;
      }
      else
      {
        snprintf(seq, 13u, "\\u%04X", codepoint);
        v11 = seq;
        v12 = 6;
      }

      goto LABEL_xEF7C;
    }

    if ( codepoint != 13 )
    {
      goto LABEL_xEF68;
    }

    if ( dump("\\r", 2, data) )
    {
      return -1;
    }

LABEL_xEF82:
    v10 = v13;
    str = v13;
  }
}
