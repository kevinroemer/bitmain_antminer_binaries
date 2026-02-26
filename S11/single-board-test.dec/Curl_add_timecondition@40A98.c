int __fastcall Curl_add_timecondition(int a1, void **a2)
{
  int v4; // r7
  int v6; // r3
  int v7; // r3
  _DWORD v8[6]; // [sp+1Ch] [bp-2Ch] BYREF
  int v9; // [sp+34h] [bp-14h]

  v4 = *(_DWORD *)(a1 + 624);
  if ( v4 )
  {
    v4 = Curl_gmtime(*(_DWORD *)(a1 + 628), v8);
    if ( v4 )
    {
      Curl_failf(a1, "Invalid TIMEVALUE");
    }
    else
    {
      if ( v9 )
      {
        v6 = v9 - 1;
      }
      else
      {
        v6 = 6;
      }

      curl_msnprintf(
        a1 + 1436,
        16383,
        "%s, %02d %s %4d %02d:%02d:%02d GMT",
        Curl_wkday[v6],
        v8[3],
        Curl_month[v8[4]],
        v8[5] + 1900,
        v8[2],
        v8[1],
        v8[0]);
      v7 = *(_DWORD *)(a1 + 624);
      switch ( v7 )
      {
        case 2:
          return Curl_add_bufferf(a2, (int)"If-Unmodified-Since: %s\r\n", (const char *)(a1 + 1436));

        case 3:
          return Curl_add_bufferf(a2, (int)"Last-Modified: %s\r\n", (const char *)(a1 + 1436));

        case 1:
          return Curl_add_bufferf(a2, (int)"If-Modified-Since: %s\r\n", (const char *)(a1 + 1436));
      }
    }
  }

  return v4;
}
