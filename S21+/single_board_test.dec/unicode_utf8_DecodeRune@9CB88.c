// unicode/utf8.DecodeRune
retval_9CB88 __gostk unicode_utf8_DecodeRune(_slice_uint8 p)
{
  int v1; // r10
  int v2; // r1
  int v3; // r4
  uint8 v4; // r5
  signed __int32 v5; // r6
  unicode_utf8_acceptRange *v6; // r5
  uint8 v7; // r1
  uint8 v8; // r0
  uint8 v9; // r2
  retval_9CB88 result; // [sp+1Ch] [bp+10h]

  v2 = *(_DWORD *)(v1 + 8);
  if ( p.len )
  {
    v3 = *p.array;
    v4 = unicode_utf8_first[v3];
    if ( v4 >= 240u )
    {
      result.r = (v4 << 31 >> 31) & 0xFFFD | v3 & ~(v4 << 31 >> 31);
      result.size = 1;
    }
    else
    {
      v5 = v4 & 7;
      v6 = &unicode_utf8_acceptRanges[v4 >> 4];
      if ( p.len < v5 )
      {
        result.r = 65533;
        result.size = 1;
      }
      else
      {
        if ( p.len <= 1u )
        {
          runtime_panicIndex();
        }

        v7 = p.array[1];
        if ( v6->lo <= (unsigned int)v7 && v6->hi >= (unsigned int)v7 )
        {
          if ( v5 <= 2 )
          {
            result.r = v7 & 0x3F | ((v3 & 0x1F) << 6);
            result.size = 2;
          }
          else
          {
            v8 = p.array[2];
            if ( (unsigned __int8)(v8 + -128) > 63u )
            {
              result.r = 65533;
              result.size = 1;
            }

            else if ( v5 <= 3 )
            {
              result.r = ((v3 & 0xF) << 12) | ((v7 & 0x3F) << 6) | v8 & 0x3F;
              result.size = 3;
            }
            else
            {
              v9 = p.array[3];
              if ( (unsigned __int8)(v9 + -128) <= 63u )
              {
                result.r = v9 & 0x3F | ((v3 & 7) << 18) | ((v7 & 0x3F) << 12) | ((v8 & 0x3F) << 6);
                result.size = 4;
              }
              else
              {
                result.r = 65533;
                result.size = 1;
              }
            }
          }
        }
        else
        {
          result.r = 65533;
          result.size = 1;
        }
      }
    }
  }
  else
  {
    result.r = 65533;
    result.size = 0;
  }

  return result;
}
