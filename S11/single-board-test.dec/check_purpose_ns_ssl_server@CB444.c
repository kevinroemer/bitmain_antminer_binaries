int __fastcall check_purpose_ns_ssl_server(int a1, _DWORD *a2, int a3)
{
  unsigned int v3; // r3
  int result; // r0
  int v5; // r2
  int v6; // r3

  v3 = a2[10];
  if ( (v3 & 4) == 0 || (result = a2[12] & 0x11) != 0 )
  {
    if ( a3 )
    {
      if ( (v3 & 2) == 0 || (result = a2[11] & 4) != 0 )
      {
        if ( (v3 & 1) != 0 )
        {
          return (v3 >> 4) & 1;
        }

        else if ( (a2[10] & 0x2040) == 8256 )
        {
          return 3;
        }
        else
        {
          result = 4;
          if ( (v3 & 2) == 0 )
          {
            if ( (v3 & 8) != 0 && (v6 = a2[13], v6 << 29) )
            {
              if ( (v6 & 4) != 0 )
              {
                return 5;
              }
              else
              {
                return 0;
              }
            }
            else
            {
              return 0;
            }
          }
        }
      }
    }

    else if ( (v3 & 8) == 0 || (a2[13] & 0x40) != 0 )
    {
      if ( (v3 & 2) == 0 )
      {
        return 1;
      }

      v5 = a2[11];
      result = v5 & 0xA8;
      if ( (v5 & 0xA8) != 0 )
      {
        result = v5 & 0x20;
        if ( (v5 & 0x20) != 0 )
        {
          return 1;
        }
      }
    }
    else
    {
      return 0;
    }
  }

  return result;
}
