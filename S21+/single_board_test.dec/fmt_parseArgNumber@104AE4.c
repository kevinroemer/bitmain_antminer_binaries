// fmt.parseArgNumber
retval_104AE4 __gostk fmt_parseArgNumber(string format)
{
  __int32 i; // r2
  int v2; // r0
  int v3; // r3
  int v4; // r4
  __int32 v5; // r0
  int v6; // r1
  int v7; // r3
  uint8 v8; // r5
  int v9; // r5
  retval_104AE4 result; // [sp+Ch] [bp+Ch]

  if ( format.len < 3 )
  {
    result.index = 0;
    result.wid = 1;
    result.ok = 0;
  }
  else
  {
    for ( i = 1; ; ++i )
    {
      if ( format.len <= i )
      {
        result.index = 0;
        result.wid = 1;
        result.ok = 0;
        return result;
      }

      if ( format.str[i] == 93 )
      {
        break;
      }
    }

    if ( i <= 1 )
    {
      v5 = i;
      v6 = 0;
      v7 = 0;
    }
    else
    {
      v2 = 1;
      v3 = 0;
      v4 = 0;
      while ( v2 < i )
      {
        v8 = format.str[v2];
        if ( v8 < 48u || v8 > 57u )
        {
          break;
        }

        if ( (unsigned int)(v4 + 1000000) > 2000000 )
        {
          v5 = i;
          v6 = 0;
          v7 = 0;
          goto LABEL_xB78;
        }

        ++v2;
        v4 = (unsigned __int8)(v8 - 48) + 10 * v4;
        v3 = 1;
      }

      v6 = v3;
      v7 = v4;
      v9 = v2;
      v5 = i;
      i = v9;
    }

LABEL_xB78:
    if ( v6 && i == v5 )
    {
      result.index = v7 - 1;
      result.wid = v5 + 1;
      result.ok = 1;
    }
    else
    {
      result.index = 0;
      result.wid = v5 + 1;
      result.ok = 0;
    }
  }

  return result;
}
