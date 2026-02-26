int __fastcall Curl_sleep_time(__int64 a1, __int64 a2, int a3)
{
  __int64 v3; // r4
  __int64 v4; // r0
  __int64 v5; // r2
  bool v6; // zf

  if ( !a1 )
  {
    return 0;
  }

  if ( (a1 >> 10) + a1 >= a2 )
  {
    v3 = 0;
    if ( a2 < a1 - (a1 >> 10) )
    {
      a1 += a1 >> 6;
    }
  }
  else
  {
    v3 = 1;
    a1 -= a1 >> 6;
  }

  v4 = 1000 * a3 / a1;
  v5 = v4;
  if ( v4 < v3 )
  {
    LODWORD(v5) = v3;
  }
  else
  {
    v6 = HIDWORD(v4) == 0;
    if ( !HIDWORD(v4) )
    {
      v6 = (_DWORD)v4 == -2147483648;
    }

    if ( v6 )
    {
      return 2147483647;
    }
  }

  return v5;
}
