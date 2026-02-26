int __fastcall check_purpose_crl_sign(int a1, _DWORD *a2, int a3)
{
  unsigned int v3; // r2
  int result; // r0

  if ( a3 )
  {
    v3 = a2[32];
    if ( (v3 & 2) == 0 || (result = a2[33] & 4) != 0 )
    {
      if ( (v3 & 1) != 0 )
      {
        return (v3 >> 4) & 1;
      }

      else if ( (a2[32] & 0x2040) == 8256 )
      {
        return 3;
      }

      else if ( (v3 & 2) != 0 )
      {
        return 4;
      }

      else if ( (v3 & 8) != 0 )
      {
        if ( (a2[35] & 7) != 0 )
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

  else if ( (a2[32] & 2) != 0 )
  {
    return (a2[33] >> 1) & 1;
  }
  else
  {
    return 1;
  }

  return result;
}
