// path.Base
string __gostk path_Base(string path)
{
  int v1; // r10
  int v2; // r1
  unsigned int len; // r2
  int i; // r4
  uint8 *str; // r0
  string result; // [sp+18h] [bp+Ch]

  v2 = *(_DWORD *)(v1 + 8);
  len = path.len;
  if ( path.len )
  {
    while ( len && path.str[len - 1] == 47 )
    {
      --len;
    }

    for ( i = len - 1; i >= 0; --i )
    {
      if ( i >= len )
      {
        runtime_panicIndex();
      }

      if ( path.str[i] == 47 )
      {
        goto LABEL_x3078;
      }
    }

    i = -1;

LABEL_x3078:
    if ( i < 0 )
    {
      str = path.str;
    }
    else
    {
      if ( len < i + 1 )
      {
        runtime_panicSliceB();
      }

      str = &path.str[(i + 1) & ((int)(1 - (len - i)) >> 31)];
      len = len - i - 1;
    }

    if ( len )
    {
      result.str = str;
      result.len = len;
    }
    else
    {
      result.str = (uint8 *)"/";
      result.len = 1;
    }
  }
  else
  {
    result.str = (uint8 *)".";
    result.len = 1;
  }

  return result;
}
