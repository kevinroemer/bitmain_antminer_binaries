// net/http.http2isBadCipher
bool __gostk net_http_http2isBadCipher(uint16 cipher)
{
  if ( cipher > 49237u )
  {
    if ( cipher > 49285u )
    {
      if ( cipher > 49309u )
      {
        if ( (unsigned __int16)(cipher + 16224) > 1u
          && (unsigned __int16)(cipher + 16220) > 1u
          && (unsigned __int16)(cipher + 16216) > 1u )
        {
          return 0;
        }
      }

      else if ( (unsigned __int16)(cipher + 16248) > 1u && (unsigned __int16)(cipher + 16244) > 3u && cipher < 49298u )
      {
        return 0;
      }
    }

    else if ( cipher > 49259u )
    {
      if ( (unsigned __int16)(cipher + 16274) > 13u && (unsigned __int16)(cipher + 16258) > 1u && cipher < 49282u )
      {
        return 0;
      }
    }

    else if ( (unsigned __int16)(cipher + 16296) > 3u && (unsigned __int16)(cipher + 16290) > 1u && cipher < 49250u )
    {
      return 0;
    }

    return 1;
  }

  if ( cipher > 169u )
  {
    if ( cipher > 49194u )
    {
      if ( (unsigned __int16)(cipher + 16339) > 1u && (unsigned __int16)(cipher + 16335) > 32u && cipher < 49236u )
      {
        return 0;
      }
    }

    else if ( (unsigned __int16)(cipher - 172) > 25u && cipher != 255 && cipher < 49153u )
    {
      return 0;
    }

    return 1;
  }

  if ( cipher > 109u )
  {
    return (unsigned __int16)(cipher - 132) <= 25u || (unsigned __int16)(cipher - 160) <= 1u || cipher >= 164u;
  }

  return cipher <= 27u || (unsigned __int16)(cipher - 30) <= 40u || cipher >= 103u;
}
