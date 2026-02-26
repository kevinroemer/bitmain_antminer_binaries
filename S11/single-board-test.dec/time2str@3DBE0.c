int __fastcall time2str(char *a1, __int64 a2)
{
  __int64 v4; // r4
  __int64 v5; // r0
  __int64 v6; // r4
  int v8; // r12
  __int64 v9; // r0
  __int64 v10; // r0
  unsigned __int64 v11; // r6

  if ( a2 < 1 )
  {
    strcpy(a1, "--:--:--");
    return *(_DWORD *)"--:--:--";
  }
  else
  {
    v4 = a2 / 3600;
    if ( a2 / 3600 < 100 )
    {
      v10 = 4294963696LL * (unsigned int)(a2 / 3600);
      LODWORD(v10) = a2 % 3600;
      v11 = a2
          + __PAIR64__(
              HIDWORD(v10) + (unsigned int)(a2 / -3600) - 3600 * HIDWORD(v4),
              -3600 * (unsigned int)(a2 / 3600));
      HIDWORD(v10) = (a2
                    + __PAIR64__(
                        HIDWORD(v10) + (unsigned int)(a2 / -3600) - 3600 * HIDWORD(v4),
                        -3600 * (unsigned int)(a2 / 3600))) >> 32;
      return curl_msnprintf(a1, 9, "%2lld:%02lld:%02lld", v4, v10 / 60, v11 - 60 * (v10 / 60));
    }
    else
    {
      v5 = a2 / (unsigned int)&loc_15180;
      v6 = v5;
      if ( v5 < 1000 )
      {
        v8 = -(int)v5;
        v9 = 4294880896LL * (unsigned int)v5;
        HIDWORD(v9) += v8 - 86400 * HIDWORD(v6);
        return curl_msnprintf(a1, 9, "%3lldd %02lldh", v6, (v9 + a2) / 3600);
      }
      else
      {
        return curl_msnprintf(a1, 9, "%7lldd", v5);
      }
    }
  }
}
