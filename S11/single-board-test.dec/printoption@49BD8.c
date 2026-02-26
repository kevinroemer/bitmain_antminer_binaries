int __fastcall printoption(int result, const char *a2, int a3, int a4)
{
  const char *v5; // r3
  const char *v6; // r2

  if ( *(_BYTE *)(result + 784) )
  {
    if ( a3 != 255 )
    {
      switch ( a3 )
      {
        case 251:
          v5 = "WILL";
          break;

        case 252:
          v5 = "WONT";
          break;

        case 253:
          v5 = "DO";
          break;

        case 254:
          v5 = "DONT";
          break;

        default:
          return Curl_infof(result, "%s %d %d\n", a2, a3, a4);
      }

      if ( a4 > 39 )
      {
        if ( a4 == 255 )
        {
          v6 = "EXOPL";
          return Curl_infof(result, "%s %s %s\n", a2, v5, v6);
        }
      }
      else
      {
        v6 = telnetoptions[a4];
        if ( v6 )
        {
          return Curl_infof(result, "%s %s %s\n", a2, v5, v6);
        }
      }

      return Curl_infof(result, "%s %s %d\n", a2, v5, a4);
    }

    if ( (unsigned int)(a4 - 236) > 19 )
    {
      return Curl_infof(result, "%s IAC %d\n", a2, a4);
    }
    else
    {
      return Curl_infof(result, "%s IAC %s\n", a2, telnetoptions[a4 - 196]);
    }
  }

  return result;
}
