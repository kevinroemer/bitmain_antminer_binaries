int __fastcall UTF8_putc(_BYTE *a1, int a2, unsigned int a3)
{
  int v3; // r3

  if ( !a1 )
  {
    if ( a3 <= 127 )
    {
      return 1;
    }

    if ( a3 < 2048 )
    {
      return 2;
    }

    if ( a3 < 65536 )
    {
      return 3;
    }

    a2 = 6;
    goto LABEL_x228;
  }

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
      a1[1] = a3 & 0x3F | 0x80;
      *a1 = (a3 >> 6) | 0xC0;
      return 2;
    }

    return -1;
  }

  if ( a3 >= 65536 )
  {
LABEL_x228:
    if ( a3 >= 2097152 )
    {
      if ( a3 >= 67108864 )
      {
        if ( a2 > 5 )
        {
          v3 = 6;
          if ( a1 )
          {
            *a1 = ((a3 & 0x40000000) != 0) | 0xFC;
            v3 = 6;
            a1[1] = HIBYTE(a3) & 0x3F | 0x80;
            a1[2] = (a3 >> 18) & 0x3F | 0x80;
            a1[3] = (a3 >> 12) & 0x3F | 0x80;
            a1[4] = (a3 >> 6) & 0x3F | 0x80;
            a1[5] = a3 & 0x3F | 0x80;
          }

          return v3;
        }
      }

      else if ( a2 > 4 )
      {
        v3 = 5;
        if ( a1 )
        {
          a1[1] = (a3 >> 18) & 0x3F | 0x80;
          *a1 = HIBYTE(a3) | 0xF8;
          v3 = 5;
          a1[2] = (a3 >> 12) & 0x3F | 0x80;
          a1[3] = (a3 >> 6) & 0x3F | 0x80;
          a1[4] = a3 & 0x3F | 0x80;
        }

        return v3;
      }
    }

    else if ( a2 > 3 )
    {
      v3 = 4;
      if ( a1 )
      {
        a1[1] = (a3 >> 12) & 0x3F | 0x80;
        *a1 = (a3 >> 18) | 0xF0;
        v3 = 4;
        a1[2] = (a3 >> 6) & 0x3F | 0x80;
        a1[3] = a3 & 0x3F | 0x80;
      }

      return v3;
    }

    return -1;
  }

  if ( a2 <= 2 )
  {
    return -1;
  }

  a1[1] = (a3 >> 6) & 0x3F | 0x80;
  *a1 = (a3 >> 12) | 0xE0;
  a1[2] = a3 & 0x3F | 0x80;
  return 3;
}
