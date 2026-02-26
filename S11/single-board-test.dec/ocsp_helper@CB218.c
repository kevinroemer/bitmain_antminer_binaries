int __fastcall ocsp_helper(int a1, _DWORD *a2, int a3)
{
  int result; // r0
  unsigned int v4; // r3

  result = 1;
  if ( a3 )
  {
    v4 = a2[10];
    if ( (v4 & 2) == 0 || (result = a2[11] & 4) != 0 )
    {
      if ( (v4 & 1) != 0 )
      {
        return (v4 >> 4) & 1;
      }

      else if ( (a2[10] & 0x2040) == 8256 )
      {
        return 3;
      }
      else
      {
        result = 4;
        if ( (v4 & 2) == 0 )
        {
          if ( (v4 & 8) != 0 )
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

  return result;
}
