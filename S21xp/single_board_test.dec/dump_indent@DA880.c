int __fastcall dump_indent(size_t flags, int depth, int space, json_dump_callback_t dump, void *data)
{
  size_t v7; // r4
  size_t v8; // r5

  if ( (flags & 0x1F) != 0 )
  {
    v7 = (flags & 0x1F) * depth;
    if ( !dump((const char *)&word_20A5B0, 1, data) )
    {
      if ( !v7 )
      {
        return 0;
      }

      while ( 1 )
      {
        v8 = v7 >= 32 ? 32 : v7;
        if ( dump("                                ", v8, data) )
        {
          break;
        }

        v7 -= v8;
        if ( !v7 )
        {
          return 0;
        }
      }
    }

    return -1;
  }
  else
  {
    if ( !space || (flags & 0x20) != 0 )
    {
      return 0;
    }

    return ((int (__fastcall *)(char *, int, void *, size_t))dump)(" ", 1, data, flags << 26);
  }
}
