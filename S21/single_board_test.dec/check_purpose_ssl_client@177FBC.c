int __fastcall check_purpose_ssl_client(int a1, _DWORD *a2, int a3)
{
  unsigned int v3; // r4
  int result; // r0
  int v5; // r3

  v3 = a2[32];
  if ( (v3 & 4) == 0 || (result = a2[34] & 2) != 0 )
  {
    if ( !a3 )
    {
      if ( (v3 & 2) == 0 || (a2[33] & 0x88) != 0 )
      {
        if ( (v3 & 8) != 0 )
        {
          return (a2[35] >> 7) & 1;
        }
        else
        {
          return 1;
        }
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

      v5 = a2[35];
      if ( !(v5 << 29) )
      {
        return 0;
      }

      if ( (v5 & 4) != 0 )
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
