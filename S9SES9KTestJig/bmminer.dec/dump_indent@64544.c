int __cdecl dump_indent(size_t flags, int depth, int space, json_dump_callback_t dump, void *data)
{
  size_t v6; // r3
  int cur_n; // [sp+14h] [bp+14h]
  unsigned int n_spaces; // [sp+1Ch] [bp+1Ch]

  if ( (flags & 0x1F) == 0 )
  {
    if ( space && (flags & 0x20) == 0 )
    {
      return dump(" ", 1, data);
    }

    return 0;
  }

  n_spaces = (flags & 0x1F) * depth;
  if ( !dump("\n", 1, data) )
  {
    while ( n_spaces )
    {
      v6 = n_spaces;
      if ( n_spaces >= 32 )
      {
        v6 = 32;
      }

      cur_n = v6;
      if ( dump("                                ", v6, data) )
      {
        return -1;
      }

      n_spaces -= cur_n;
    }

    return 0;
  }

  return -1;
}
