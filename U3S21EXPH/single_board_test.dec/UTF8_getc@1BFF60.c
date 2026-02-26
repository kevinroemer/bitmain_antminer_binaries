int __fastcall UTF8_getc(unsigned __int8 *a1, int a2, unsigned int *a3)
{
  int result; // r0
  __int16 v4; // r3
  unsigned int v5; // r3
  unsigned __int8 v6; // r1
  unsigned __int8 v7; // r4
  unsigned __int8 v8; // r5
  unsigned __int8 v9; // r6
  unsigned __int8 v10; // r0
  unsigned __int8 v11; // r1
  unsigned __int8 v12; // r1
  unsigned __int8 v13; // r0
  unsigned __int8 v14; // r1
  unsigned __int8 v15; // r4
  unsigned __int8 v16; // r0
  unsigned __int8 v17; // r1
  unsigned __int8 v18; // r4
  unsigned __int8 v19; // r5
  unsigned __int8 v20; // r0

  if ( a2 <= 0 )
  {
    return 0;
  }

  v4 = *a1;
  if ( (v4 & 0x80) == 0 )
  {
    v5 = v4 & 0x7F;
    result = 1;

LABEL_xBFF78:
    *a3 = v5;
    return result;
  }

  if ( (v4 & 0xE0) == 192 )
  {
    if ( a2 == 1 )
    {
      return -1;
    }

    v11 = a1[1];
    if ( (v11 & 0xC0) != 128 )
    {
      return -3;
    }

    v5 = v11 & 0x3F | ((v4 & 0x1F) << 6);
    if ( v5 > 127 )
    {
      result = 2;
      goto LABEL_xBFF78;
    }

    return -4;
  }

  if ( (v4 & 0xF0) == 224 )
  {
    if ( a2 <= 2 )
    {
      return -1;
    }

    v12 = a1[1];
    if ( (v12 & 0xC0) != 128 )
    {
      return -3;
    }

    v13 = a1[2];
    if ( (v13 & 0xC0) != 128 )
    {
      return -3;
    }

    v5 = (unsigned __int16)(v4 << 12) | ((v12 & 0x3F) << 6) | v13 & 0x3F;
    if ( v5 >= 2048 )
    {
      result = 3;
      goto LABEL_xBFF78;
    }

    return -4;
  }

  if ( (v4 & 0xF8) == 240 )
  {
    if ( a2 <= 3 )
    {
      return -1;
    }

    v14 = a1[1];
    if ( (v14 & 0xC0) != 128 )
    {
      return -3;
    }

    v15 = a1[2];
    if ( (v15 & 0xC0) != 128 )
    {
      return -3;
    }

    v16 = a1[3];
    if ( (v16 & 0xC0) != 128 )
    {
      return -3;
    }

    v5 = v16 & 0x3F | ((v4 & 7) << 18) | ((v14 & 0x3F) << 12) | ((v15 & 0x3F) << 6);
    if ( v5 >= 65536 )
    {
      result = 4;
      goto LABEL_xBFF78;
    }

    return -4;
  }

  if ( (v4 & 0xFC) == 248 )
  {
    if ( a2 <= 4 )
    {
      return -1;
    }

    v17 = a1[1];
    if ( (v17 & 0xC0) != 128 )
    {
      return -3;
    }

    v18 = a1[2];
    if ( (v18 & 0xC0) != 128 )
    {
      return -3;
    }

    v19 = a1[3];
    if ( (v19 & 0xC0) != 128 )
    {
      return -3;
    }

    v20 = a1[4];
    if ( (v20 & 0xC0) != 128 )
    {
      return -3;
    }

    v5 = ((v17 & 0x3F) << 18) | ((v4 & 3) << 24) | v20 & 0x3F | ((v18 & 0x3F) << 12) | ((v19 & 0x3F) << 6);
    if ( v5 >= 2097152 )
    {
      result = 5;
      goto LABEL_xBFF78;
    }

    return -4;
  }

  if ( (v4 & 0xFE) == 252 )
  {
    if ( a2 > 5 )
    {
      v6 = a1[1];
      if ( (v6 & 0xC0) == 128 )
      {
        v7 = a1[2];
        if ( (v7 & 0xC0) == 128 )
        {
          v8 = a1[3];
          if ( (v8 & 0xC0) == 128 )
          {
            v9 = a1[4];
            if ( (v9 & 0xC0) == 128 )
            {
              v10 = a1[5];
              if ( (v10 & 0xC0) == 128 )
              {
                v5 = v10 & 0x3F
                   | ((v6 & 0x3F) << 24)
                   | ((v4 & 1) << 30)
                   | ((v7 & 0x3F) << 18)
                   | ((v8 & 0x3F) << 12)
                   | ((v9 & 0x3F) << 6);
                if ( v5 >= 67108864 )
                {
                  result = 6;
                  goto LABEL_xBFF78;
                }

                return -4;
              }
            }
          }
        }
      }

      return -3;
    }

    return -1;
  }

  return -2;
}
