int __fastcall check_purpose_smime_encrypt(int a1, _DWORD *a2, int a3)
{
  unsigned int v3; // r3
  int result; // r0
  int v5; // r0
  int v6; // r3

  v3 = a2[10];
  if ( (v3 & 4) == 0 || (result = a2[12] & 4) != 0 )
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
              if ( (v6 & 2) != 0 )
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
      if ( (v3 & 8) == 0 || (v5 = a2[13], (v5 & 0x20) != 0) )
      {
        result = 1;
      }
      else
      {
        if ( (v5 & 0x80) == 0 )
        {
          return 0;
        }

        result = 2;
      }

      if ( (v3 & 2) != 0 && (a2[11] & 0x20) == 0 )
      {
        return 0;
      }
    }
  }

  return result;
}
