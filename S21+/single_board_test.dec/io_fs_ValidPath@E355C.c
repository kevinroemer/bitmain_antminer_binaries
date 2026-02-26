// io/fs.ValidPath
bool __gostk io_fs_ValidPath(string name)
{
  int v1; // r10
  int v2; // r1
  unsigned __int32 len; // r0
  uint8 *str; // r3
  unsigned __int32 i; // r1
  bool v6; // zf
  bool v7; // cf

  v2 = *(_DWORD *)(v1 + 8);
  if ( !unicode_utf8_ValidString(name) )
  {
    return 0;
  }

  len = name.len;
  if ( name.len == 1 )
  {
    str = name.str;
    if ( *name.str == 46 )
    {
      return 1;
    }
  }
  else
  {
    str = name.str;
  }

  while ( 2 )
  {
    for ( i = 0; ; ++i )
    {
      v7 = len >= i;
      if ( (int)len <= (int)i )
      {
        break;
      }

      if ( str[i] == 47 )
      {
        v7 = len >= i;
        break;
      }
    }

    if ( !v7 )
    {
      runtime_panicSliceAlen();
    }

    if ( !i || i == 1 && *str == 46 )
    {
      return 0;
    }

    if ( i != 2 )
    {
      v6 = len == i;
      goto LABEL_x640;
    }

    if ( *str != 46 )
    {
      v6 = len == 2;
      goto LABEL_x640;
    }

    if ( str[1] == 46 )
    {
      return 0;
    }

    v6 = len == 2;

LABEL_x640:
    if ( !v6 )
    {
      str += (i + 1) & ((int)(1 - (len - i)) >> 31);
      len = len - i - 1;
      continue;
    }

    return 1;
  }
}
