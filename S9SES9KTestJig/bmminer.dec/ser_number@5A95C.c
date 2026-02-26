int __cdecl ser_number(unsigned __int8 *s, int32_t val)
{
  int len; // [sp+Ch] [bp+Ch]

  if ( val > 127 )
  {
    if ( val > 16511 )
    {
      if ( val > 2113663 )
      {
        len = 4;
      }
      else
      {
        len = 3;
      }
    }
    else
    {
      len = 2;
    }
  }
  else
  {
    len = 1;
  }

  *(_DWORD *)(s + 1) = val;
  *s = len;
  return len + 1;
}
