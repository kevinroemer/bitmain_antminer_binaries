// runtime.decoderune
retval_7D5F8 __gostk runtime_decoderune(string s, int k)
{
  int v2; // r10
  int v3; // r1
  __int32 v4; // r2
  __int32 v5; // r3
  uint8 *v6; // r5
  uint8 v7; // r1
  unsigned int v8; // r3
  int32 v9; // r1
  unsigned int v10; // r3
  unsigned int v11; // r4
  int32 v12; // r1
  uint8 v13; // r2
  uint8 v14; // r3
  uint8 v15; // r4
  int32 v16; // r1
  retval_7D5F8 result; // [sp+1Ch] [bp+10h]

  v3 = *(_DWORD *)(v2 + 8);
  if ( s.len <= k )
  {
    result.r = 65533;
    result.pos = k + 1;
  }
  else
  {
    if ( s.len < (unsigned int)k )
    {
      runtime_panicSliceB();
    }

    v4 = s.len - k;
    v5 = k & ((k - s.len) >> 31);
    v6 = &s.str[v5];
    if ( s.len == k )
    {
      runtime_panicIndex();
    }

    v7 = s.str[v5];
    if ( v7 >= 192u )
    {
      if ( v7 >= 224u )
      {
        if ( v7 >= 240u )
        {
          if ( v7 < 248u && v4 > 3 )
          {
            v13 = v6[1];
            if ( v13 >= 128u && v13 <= 191u )
            {
              v14 = v6[2];
              if ( v14 >= 128u && v14 <= 191u )
              {
                v15 = v6[3];
                if ( v15 >= 128u && v15 <= 191u )
                {
                  v16 = v15 & 0x3F | ((v7 & 7) << 18) | ((v13 & 0x3F) << 12) | ((v14 & 0x3F) << 6);
                  if ( (unsigned int)(v16 - 65536) <= 1048575 )
                  {
                    result.r = v16;
                    result.pos = k + 4;
                    return result;
                  }
                }
              }
            }
          }
        }

        else if ( v4 > 2 )
        {
          v10 = v6[1];
          if ( v10 >= 128 && v10 <= 191 )
          {
            v11 = v6[2];
            if ( v11 >= 128 && v11 <= 191 )
            {
              v12 = ((v6[1] & 0x3F) << 6) | ((v7 & 0xF) << 12) | v6[2] & 0x3F;
              if ( v12 > 2047 && (unsigned int)(v12 - 55296) > 2047 )
              {
                result.r = v12;
                result.pos = k + 3;
                return result;
              }
            }
          }
        }
      }

      else if ( v4 > 1 )
      {
        v8 = v6[1];
        if ( v8 >= 128 && v8 <= 191 )
        {
          v9 = v6[1] & 0x3F | ((v7 & 0x1F) << 6);
          if ( v9 > 127 )
          {
            result.r = v9;
            result.pos = k + 2;
            return result;
          }
        }
      }
    }

    result.r = 65533;
    result.pos = k + 1;
  }

  return result;
}
