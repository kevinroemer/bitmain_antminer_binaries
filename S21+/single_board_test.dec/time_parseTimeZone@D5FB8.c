// time.parseTimeZone
retval_D5FB8 __gostk time_parseTimeZone(string value)
{
  int v1; // r10
  int v2; // r1
  uint8 *str; // r2
  unsigned int v4; // r3
  int v5; // r3
  int v6; // r0
  __int32 i; // r0
  int v8; // r0
  string valuea; // [sp+4h] [bp-Ch]
  retval_D5FB8 result; // [sp+1Ch] [bp+Ch]

  v2 = *(_DWORD *)(v1 + 8);
  if ( value.len < 3 )
  {
    result.length = 0;
    result.ok = 0;
  }
  else
  {
    if ( value.len < 4 )
    {
      str = value.str;
    }
    else
    {
      str = value.str;
      v4 = *value.str;
      if ( __PAIR64__(value.str[1], v4) == 446676598851LL && __PAIR64__(value.str[3], value.str[2]) == 360777252947LL
        || v4 == 77 && __PAIR64__(value.str[2], value.str[1]) == 356482285669LL && value.str[3] == 84 )
      {
        result.length = 4;
        result.ok = 1;
        return result;
      }
    }

    v5 = *str;
    if ( v5 == 71 && str[1] == 77 && str[2] == 84 )
    {
      if ( value.len == 3 )
      {
        v6 = 3;
      }
      else
      {
        valuea.str = &str[((3 - value.len) >> 31) & 3];
        valuea.len = value.len - 3;
        v6 = time_parseSignedOffset(valuea) + 3;
      }

      result.length = v6;
      result.ok = 1;
    }

    else if ( v5 == 43 || v5 == 45 )
    {
      result.length = time_parseSignedOffset((string)__PAIR64__(value.len, (unsigned int)str));
      result.ok = result.length > 0;
    }
    else
    {
      for ( i = 0; ; ++i )
      {
        if ( i >= 6 )
        {
          if ( i != 6 )
          {
            goto LABEL_x6210;
          }

          goto LABEL_x61FC;
        }

        if ( value.len <= i || (unsigned __int8)(str[i] - 65) > 25u )
        {
          break;
        }
      }

      if ( i <= 3 )
      {
        if ( (unsigned int)i > 2 )
        {
          if ( i == 3 )
          {
            result.length = 3;
            result.ok = 1;
            return result;
          }

          goto LABEL_x6210;
        }

LABEL_x61FC:
        result.length = 0;
        result.ok = 0;
        return result;
      }

      if ( i == 4 )
      {
        if ( value.len <= 3u )
        {
          runtime_panicIndex();
        }

        v8 = str[3];
        if ( v8 == 84 || v5 == 87 && str[1] == 73 && str[2] == 84 && v8 == 65 )
        {
          result.length = 4;
          result.ok = 1;
          return result;
        }
      }
      else
      {
        if ( value.len <= 4u )
        {
          runtime_panicIndex();
        }

        if ( str[4] == 84 )
        {
          result.length = 5;
          result.ok = 1;
          return result;
        }
      }

LABEL_x6210:
      result.length = 0;
      result.ok = 0;
    }
  }

  return result;
}
