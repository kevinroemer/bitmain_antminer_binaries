int __fastcall UTF8_putc(_BYTE *a1, int a2, unsigned int a3)
{
  int result; // r0

  if ( a1 )
  {
    if ( a2 <= 0 )
    {
      return -1;
    }

    if ( a3 <= 127 )
    {
      *a1 = a3;
      return 1;
    }

    if ( a3 < 2048 )
    {
      if ( a2 != 1 )
      {
        result = 2;
        a1[1] = a3 & 0x3F | 0x80;
        *a1 = (a3 >> 6) | 0xC0;
        return result;
      }

      return -1;
    }
  }
  else
  {
    if ( a3 <= 127 )
    {
      return 1;
    }

    if ( a3 < 2048 )
    {
      return 2;
    }

    a2 = 6;
  }

  if ( a3 < 65536 )
  {
    if ( a2 <= 2 )
    {
      return -1;
    }

    result = 3;
    if ( a1 )
    {
      *a1 = (a3 >> 12) | 0xE0;
      a1[1] = (a3 >> 6) & 0x3F | 0x80;
      a1[2] = a3 & 0x3F | 0x80;
      return 3;
    }
  }

  else if ( a3 >= 2097152 )
  {
    if ( a3 >= 67108864 )
    {
      if ( a2 <= 5 )
      {
        return -1;
      }

      result = 6;
      if ( a1 )
      {
        *a1 = ((a3 & 0x40000000) != 0) | 0xFC;
        a1[1] = HIBYTE(a3) & 0x3F | 0x80;
        a1[2] = (a3 >> 18) & 0x3F | 0x80;
        a1[3] = (a3 >> 12) & 0x3F | 0x80;
        a1[4] = (a3 >> 6) & 0x3F | 0x80;
        a1[5] = a3 & 0x3F | 0x80;
        return 6;
      }
    }
    else
    {
      if ( a2 <= 4 )
      {
        return -1;
      }

      result = 5;
      if ( a1 )
      {
        a1[1] = (a3 >> 18) & 0x3F | 0x80;
        *a1 = HIBYTE(a3) | 0xF8;
        a1[2] = (a3 >> 12) & 0x3F | 0x80;
        a1[3] = (a3 >> 6) & 0x3F | 0x80;
        a1[4] = a3 & 0x3F | 0x80;
        return 5;
      }
    }
  }
  else
  {
    if ( a2 <= 3 )
    {
      return -1;
    }

    result = 4;
    if ( a1 )
    {
      a1[1] = (a3 >> 12) & 0x3F | 0x80;
      *a1 = (a3 >> 18) | 0xF0;
      a1[2] = (a3 >> 6) & 0x3F | 0x80;
      a1[3] = a3 & 0x3F | 0x80;
      return 4;
    }
  }

  return result;
}
