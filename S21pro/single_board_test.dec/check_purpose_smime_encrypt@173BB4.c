int __fastcall check_purpose_smime_encrypt(int a1, _DWORD *a2, int a3)
{
  unsigned int v3; // r3
  int result; // r0
  int v5; // r3
  int v6; // r0

  v3 = a2[32];
  if ( (v3 & 4) == 0 || (result = a2[34] & 4) != 0 )
  {
    if ( a3 )
    {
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

        if ( (v3 & 8) != 0 )
        {
          v5 = a2[35];
          if ( v5 << 29 )
          {
            if ( (v5 & 2) != 0 )
            {
              return 5;
            }
            else
            {
              return 0;
            }
          }
        }

        return 0;
      }
    }
    else
    {
      if ( (v3 & 8) == 0 || (v6 = a2[35], (v6 & 0x20) != 0) )
      {
        result = 1;
      }
      else
      {
        if ( (v6 & 0x80) == 0 )
        {
          return 0;
        }

        result = 2;
      }

      if ( (v3 & 2) != 0 && (a2[33] & 0x20) == 0 )
      {
        return 0;
      }
    }
  }

  return result;
}
