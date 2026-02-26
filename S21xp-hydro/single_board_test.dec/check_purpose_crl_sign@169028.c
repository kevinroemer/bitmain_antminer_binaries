unsigned int __fastcall check_purpose_crl_sign(int a1, _DWORD *a2, int a3)
{
  unsigned int v3; // r3
  unsigned int result; // r0

  v3 = a2[10];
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
          if ( (v3 & 8) != 0 )
          {
            if ( (a2[13] & 7) != 0 )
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
  else
  {
    if ( (v3 & 2) != 0 )
    {
      result = a2[11];
    }
    else
    {
      result = 1;
    }

    if ( (v3 & 2) != 0 )
    {
      return (result >> 1) & 1;
    }
  }

  return result;
}
