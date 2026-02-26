int __fastcall check_purpose_ns_ssl_server(int a1, _DWORD *a2, int a3)
{
  unsigned int v3; // r4
  int result; // r0
  unsigned int v5; // r2
  int v6; // r3

  v3 = a2[32];
  if ( (v3 & 4) == 0 || (result = a2[34] & 0x11) != 0 )
  {
    if ( !a3 )
    {
      if ( (v3 & 8) == 0 || (a2[35] & 0x40) != 0 )
      {
        if ( (v3 & 2) == 0 )
        {
          return 1;
        }

        v5 = a2[33];
        result = v5 & 0xA8;
        if ( (v5 & 0xA8) != 0 )
        {
          return (v5 >> 5) & 1;
        }

        return result;
      }

      return 0;
    }

    if ( (v3 & 2) == 0 || (result = a2[33] & 4) != 0 )
    {
      if ( (v3 & 1) != 0 )
      {
        return (v3 >> 4) & 1;
      }

      if ( (a2[32] & 0x2040) == 8256 )
      {
        return 3;
      }

      if ( (v3 & 2) != 0 )
      {
        return 4;
      }

      if ( (v3 & 8) == 0 )
      {
        return 0;
      }

      v6 = a2[35];
      if ( !(v6 << 29) )
      {
        return 0;
      }

      if ( (v6 & 4) != 0 )
      {
        return 5;
      }
      else
      {
        return 0;
      }
    }
  }

  return result;
}
