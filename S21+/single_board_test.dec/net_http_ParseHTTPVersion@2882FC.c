// net/http.ParseHTTPVersion
retval_2882FC __gostk net_http_ParseHTTPVersion(string vers)
{
  int v1; // r10
  int v2; // r1
  __int32 len; // r0
  string s; // [sp+4h] [bp-24h]
  string sa; // [sp+4h] [bp-24h]
  char bitSize; // [sp+10h] [bp-18h]
  retval_AA784 v7; // [sp+14h] [bp-14h]
  retval_AA784 v8; // [sp+14h] [bp-14h]
  int maj; // [sp+24h] [bp-4h]
  retval_2882FC result; // [sp+34h] [bp+Ch]

  v2 = *(_DWORD *)(v1 + 8);
  len = vers.len;
  if ( vers.len == 8 )
  {
    runtime_memequal();
    if ( bitSize )
    {
      result.major = 1;
      result.minor = 0;
      result.ok = 1;
      return result;
    }

    runtime_memequal();
    len = 8;
  }

  if ( len >= 5 && (runtime_memequal(), bitSize) )
  {
    if ( vers.len == 8 )
    {
      if ( vers.str[6] == 46 )
      {
        s.str = vers.str + 5;
        s.len = 1;
        v7 = strconv_ParseUint(s, 10, 0);
        if ( v7._r1.tab )
        {
          result.major = 0;
          result.minor = 0;
          result.ok = 0;
        }
        else
        {
          maj = v7._r0;
          sa.str = vers.str + 7;
          sa.len = 1;
          v8 = strconv_ParseUint(sa, 10, 0);
          if ( v8._r1.tab )
          {
            result.major = 0;
            result.minor = 0;
            result.ok = 0;
          }
          else
          {
            result.major = maj;
            result.minor = v8._r0;
            result.ok = 1;
          }
        }
      }
      else
      {
        result.major = 0;
        result.minor = 0;
        result.ok = 0;
      }
    }
    else
    {
      result.major = 0;
      result.minor = 0;
      result.ok = 0;
    }
  }
  else
  {
    result.major = 0;
    result.minor = 0;
    result.ok = 0;
  }

  return result;
}
