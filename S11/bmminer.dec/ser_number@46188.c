int __fastcall ser_number(int a1, int a2)
{
  char v3; // r2
  int result; // r0

  if ( a2 > 127 )
  {
    if ( a2 >= 16512 )
    {
      if ( a2 <= 2113663 )
      {
        v3 = 3;
      }
      else
      {
        v3 = 4;
      }

      if ( a2 <= 2113663 )
      {
        result = 4;
      }
      else
      {
        result = 5;
      }
    }
    else
    {
      v3 = 2;
      result = 3;
    }
  }
  else
  {
    v3 = 1;
    result = 2;
  }

  *(_DWORD *)(a1 + 1) = a2;
  *(_BYTE *)a1 = v3;
  return result;
}
