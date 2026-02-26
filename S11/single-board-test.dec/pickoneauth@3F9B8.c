int __fastcall pickoneauth(_DWORD *a1)
{
  int v2; // r0
  int v3; // r2
  bool v4; // zf
  int result; // r0

  v2 = *a1 & a1[2];
  if ( (v2 & 4) != 0 )
  {
    result = 1;
    a1[1] = 4;
  }

  else if ( (v2 & 2) != 0 )
  {
    result = 1;
    a1[1] = 2;
  }

  else if ( (v2 & 8) != 0 )
  {
    result = 1;
    a1[1] = 8;
  }
  else
  {
    v3 = v2 << 26;
    if ( (v2 & 0x20) != 0 )
    {
      result = 1;
      a1[1] = 32;
    }
    else
    {
      result = v2 & 1;
      v4 = result == 0;
      if ( result )
      {
        result = 1;
      }
      else
      {
        v3 = 1073741824;
      }

      if ( v4 )
      {
        a1[1] = v3;
      }
      else
      {
        a1[1] = result;
      }
    }
  }

  a1[2] = 0;
  return result;
}
