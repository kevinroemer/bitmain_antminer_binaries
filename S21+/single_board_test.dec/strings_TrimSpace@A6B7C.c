// strings.TrimSpace
string __gostk strings_TrimSpace(string s)
{
  int v1; // r10
  int v2; // r1
  unsigned __int32 len; // r4
  unsigned __int32 i; // r0
  uint8 v5; // r5
  uint8 v6; // r7
  string sa; // [sp+4h] [bp-14h]
  string sb; // [sp+4h] [bp-14h]
  string result; // [sp+24h] [bp+Ch]

  v2 = *(_DWORD *)(v1 + 8);
  len = s.len;
  for ( i = 0; s.len > (int)i; ++i )
  {
    v5 = s.str[i];
    if ( v5 >= 128u )
    {
      sa.str = &s.str[i & ((int)(i - s.len) >> 31)];
      sa.len = s.len - i;
      return strings_TrimFunc(sa, (funcint32_bool)&off_3231A0);
    }

    if ( !strings_asciiSpace[v5] )
    {
      goto LABEL_xC1C;
    }
  }

  while ( 1 )
  {
LABEL_xC1C:
    if ( (int)len <= (int)i )
    {
LABEL_xC98:
      if ( s.len < len )
      {
        runtime_panicSliceAlen();
      }

      if ( len < i )
      {
        runtime_panicSliceB();
      }

      result.str = &s.str[i & ((int)(i - len) >> 31)];
      result.len = len - i;
      return result;
    }

    if ( s.len <= len - 1 )
    {
      runtime_panicIndex();
    }

    v6 = s.str[len - 1];
    if ( v6 >= 128u )
    {
      break;
    }

    if ( !strings_asciiSpace[v6] )
    {
      goto LABEL_xC98;
    }

    --len;
  }

  if ( len < i )
  {
    runtime_panicSliceB();
  }

  sb.str = &s.str[i & ((int)(i - len) >> 31)];
  sb.len = len - i;
  return strings_TrimRightFunc(sb, (funcint32_bool)&off_3231A0);
}
