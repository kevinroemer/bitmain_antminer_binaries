char *__cdecl opt_usage(const char *argv0, const char *extra)
{
  size_t v2; // r4
  int v4; // r0
  unsigned int v5; // r2
  int v6; // r0
  int v7; // r0
  int v8; // r0
  const char *extraa; // [sp+0h] [bp-7Ch]
  char buf[84]; // [sp+8h] [bp-74h] BYREF
  unsigned int num; // [sp+5Ch] [bp-20h]
  char *ret; // [sp+60h] [bp-1Ch]
  char *p; // [sp+64h] [bp-18h]
  unsigned int len; // [sp+68h] [bp-14h]
  unsigned int i; // [sp+6Ch] [bp-10h]

  extraa = extra;
  if ( !extra )
  {
    extraa = (const char *)&unk_AF0B8;
    for ( i = 0; i < opt_count; ++i )
    {
      if ( (char *(__cdecl *)(const char *))opt_table_0[i].cb == opt_usage_and_exit && opt_table_0[i].u.tlen )
      {
        extraa = (const char *)opt_table_0[i].u.carg;
        break;
      }
    }
  }

  v2 = strlen(argv0) + opt_num_short;
  len = v2 + strlen(extraa) + 20;
  for ( i = 0; i < opt_count; ++i )
  {
    if ( opt_table_0[i].type == opt_type::OPT_SUBTABLE )
    {
      len += strlen(opt_table_0[i].desc) + 3;
    }

    else if ( opt_table_0[i].desc != opt_hidden )
    {
      len += strlen(opt_table_0[i].names) + 6;
      len += strlen(opt_table_0[i].desc) + 21;
      if ( opt_table_0[i].show )
      {
        len += 97;
      }

      ++len;
    }
  }

  ret = (char *)malloc(len);
  p = ret;
  if ( !ret )
  {
    return nullptr;
  }

  p += sprintf(p, "Usage: %s", argv0);
  strcpy(p, " [-");
  p += 3;
  num = write_short_options(p);
  if ( num )
  {
    p += num;
    *(_WORD *)p++ = 93;
  }
  else
  {
    p -= 3;
  }

  if ( extraa )
  {
    p += sprintf(p, " %s", extraa);
  }

  *(_WORD *)p++ = 10;
  for ( i = 0; i < opt_count; ++i )
  {
    if ( opt_table_0[i].desc != opt_hidden )
    {
      if ( opt_table_0[i].type == opt_type::OPT_SUBTABLE )
      {
        v4 = sprintf(p, "%s:\n", opt_table_0[i].desc);
        p += v4;
      }
      else
      {
        len = sprintf(p, "%s", opt_table_0[i].names);
        if ( opt_table_0[i].type == opt_type::OPT_HASARG
          && !strchr(opt_table_0[i].names, 32)
          && !strchr(opt_table_0[i].names, 61) )
        {
          strcpy(&p[len], " <arg>");
          len += 6;
        }

        if ( len > 19 )
        {
          v5 = 1;
        }
        else
        {
          v5 = 20 - len;
        }

        v6 = sprintf(&p[len], "%.*s", v5, "                    ");
        len += v6;
        v7 = sprintf(&p[len], "%s", opt_table_0[i].desc);
        len += v7;
        if ( opt_table_0[i].show )
        {
          strcpy(&buf[80], "...");
          opt_table_0[i].show(buf, (const void *)opt_table_0[i].u.tlen);
          v8 = sprintf(&p[len], " (default: %s)", buf);
          len += v8;
        }

        p += len;
        *(_WORD *)p++ = 10;
      }
    }
  }

  *p = 0;
  return ret;
}
