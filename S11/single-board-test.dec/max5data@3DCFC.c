int __fastcall max5data(__int64 a1, int a2)
{
  int v4; // r1
  __int64 v5; // kr00_8
  __int64 v6; // kr08_8

  if ( (unsigned int)&loc_1869E < a1 )
  {
    if ( a1 <= 10239999 )
    {
      curl_msnprintf(a2, 6, "%4lldk", a1 >> 10);
    }

    else if ( a1 < 104857600 )
    {
      curl_msnprintf(
        a2,
        6,
        "%2lld.%0lldM",
        a1 >> 20,
        ((unsigned int)&loc_FFFFE & (unsigned int)a1) / (__int64)(unsigned int)&loc_19998);
    }

    else if ( a1 < 10485760000LL )
    {
      curl_msnprintf(a2, 6, "%4lldM", a1 >> 20);
    }

    else if ( SHIDWORD(a1) < 25 )
    {
      curl_msnprintf(a2, 6, "%2lld.%0lldG", a1 >> 30, ((unsigned int)a1 & 0x3FFFFFFF) / 107374182LL);
    }

    else if ( SHIDWORD(a1) <= 2499 )
    {
      curl_msnprintf(a2, 6, "%4lldG", a1 >> 30);
    }
    else
    {
      if ( (int)&unk_270FFF < SHIDWORD(a1) )
      {
        v4 = SHIDWORD(a1) >> 18;
      }
      else
      {
        v4 = SHIDWORD(a1) >> 8;
      }

      if ( (int)&unk_270FFF < SHIDWORD(a1) )
      {
        LODWORD(v6) = v4;
        HIDWORD(v6) = SHIDWORD(a1) >> 31;
        curl_msnprintf(a2, 6, "%4lldP", v6);
      }
      else
      {
        LODWORD(v5) = v4;
        HIDWORD(v5) = SHIDWORD(a1) >> 31;
        curl_msnprintf(a2, 6, "%4lldT", v5);
      }
    }
  }
  else
  {
    curl_msnprintf(a2, 6, "%5lld", a1);
  }

  return a2;
}
