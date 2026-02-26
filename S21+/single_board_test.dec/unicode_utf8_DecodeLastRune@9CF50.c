// unicode/utf8.DecodeLastRune
retval_9CF50 __gostk unicode_utf8_DecodeLastRune(_slice_uint8 p)
{
  int v1; // r10
  int v2; // r1
  signed __int32 v3; // r2
  signed __int32 i; // r4
  _slice_uint8 pa; // [sp+4h] [bp-18h]
  retval_9CF50 v6; // [sp+10h] [bp-Ch]
  retval_9CF50 result; // [sp+2Ch] [bp+10h]

  v2 = *(_DWORD *)(v1 + 8);
  if ( p.len )
  {
    if ( p.array[p.len - 1] < 128u )
    {
      result.r = p.array[p.len - 1];
      result.size = 1;
    }
    else
    {
      v3 = p.len - 4;
      if ( p.len - 4 < 0 )
      {
        v3 = 0;
      }

      for ( i = p.len - 2; v3 <= i; --i )
      {
        if ( p.len <= (unsigned int)i )
        {
          runtime_panicIndex();
        }

        if ( (p.array[i] & 0xC0) != 128 )
        {
          break;
        }
      }

      if ( i < 0 )
      {
        i = 0;
      }

      if ( p.len < (unsigned int)i )
      {
        runtime_panicSliceB();
      }

      pa.array = &p.array[i & ((i - p.cap) >> 31)];
      pa.len = p.len - i;
      pa.cap = p.cap - i;
      v6 = unicode_utf8_DecodeRune(pa);
      if ( p.len == v6.size + i )
      {
        return v6;
      }
      else
      {
        result.r = 65533;
        result.size = 1;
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
