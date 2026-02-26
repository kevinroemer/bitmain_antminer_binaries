// fmt.(*fmt).truncate
_slice_uint8 __gostk fmt__ptr_fmt_truncate(fmt_fmt *f, _slice_uint8 b)
{
  int v2; // r10
  int v3; // r1
  signed __int32 prec; // r3
  signed __int32 len; // r1
  uint8 *array; // r4
  unsigned __int32 j; // r0
  int v8; // r2
  _slice_uint8 p; // [sp+4h] [bp-1Ch]
  int size; // [sp+14h] [bp-Ch]
  int n; // [sp+18h] [bp-8h]
  int i; // [sp+1Ch] [bp-4h]
  _slice_uint8 result; // [sp+34h] [bp+14h]

  v3 = *(_DWORD *)(v2 + 8);
  if ( f->fmtFlags.precPresent )
  {
    prec = f->prec;
    len = b.len;
    array = b.array;
    for ( j = 0; len > (int)j; j += v8 )
    {
      if ( --prec < 0 )
      {
        if ( b.cap < j )
        {
          runtime_panicSliceAcap();
        }

        result.array = array;
        result.len = j;
        result.cap = b.cap;
        return result;
      }

      if ( len <= j )
      {
        runtime_panicIndex();
      }

      if ( array[j] >= 128u )
      {
        i = j;
        n = prec;
        p.array = &array[j & ((int)(j - b.cap) >> 31)];
        p.len = len - j;
        p.cap = b.cap - j;
        size = unicode_utf8_DecodeRune(p).size;
        len = b.len;
        prec = n;
        array = b.array;
        v8 = size;
        j = i;
      }
      else
      {
        v8 = 1;
      }
    }
  }

  return b;
}
