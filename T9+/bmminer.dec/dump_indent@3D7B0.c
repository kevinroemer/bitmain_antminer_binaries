int __fastcall dump_indent(size_t flags, int depth, int space, json_dump_callback_t dump, void *data)
{
  size_t v5; // r8
  int v9; // r4

  v5 = flags & 0x1F;
  if ( (flags & 0x1F) != 0 )
  {
    if ( !dump(ptr, 1, data) )
    {
      if ( depth <= 0 )
      {
        return 0;
      }

      v9 = 0;
      while ( 1 )
      {
        ++v9;
        if ( dump("                                ", v5, data) )
        {
          break;
        }

        if ( v9 == depth )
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

    return ((int (__fastcall *)(const char *, int, void *, size_t))dump)(" ", 1, data, flags << 26);
  }
}
