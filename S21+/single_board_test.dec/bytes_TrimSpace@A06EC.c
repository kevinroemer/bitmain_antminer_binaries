// bytes.TrimSpace
_slice_uint8 __gostk bytes_TrimSpace(_slice_uint8 s)
{
  int v1; // r10
  int v2; // r1
  unsigned __int32 len; // r4
  unsigned __int32 i; // r0
  uint8 v5; // r5
  bool v6; // zf
  uint8 v7; // r7
  _slice_uint8 sa; // [sp+4h] [bp-1Ch]
  _slice_uint8 sb; // [sp+4h] [bp-1Ch]
  _slice_uint8 result; // [sp+30h] [bp+10h]

  v2 = *(_DWORD *)(v1 + 8);
  len = s.len;
  for ( i = 0; s.len > (int)i; ++i )
  {
    v5 = s.array[i];
    if ( v5 >= 128u )
    {
      sa.array = &s.array[i & ((int)(i - s.cap) >> 31)];
      sa.len = s.len - i;
      sa.cap = s.cap - i;
      return bytes_TrimFunc(sa, (funcint32_bool)&off_3231A0);
    }

    if ( !bytes_asciiSpace[v5] )
    {
      goto LABEL_x7A0;
    }
  }

  while ( 1 )
  {
LABEL_x7A0:
    v6 = len == i;
    if ( (int)len <= (int)i )
    {
      goto LABEL_x834;
    }

    if ( s.len <= len - 1 )
    {
      runtime_panicIndex();
    }

    v7 = s.array[len - 1];
    if ( v7 >= 128u )
    {
      break;
    }

    if ( !bytes_asciiSpace[v7] )
    {
      v6 = len == i;

LABEL_x834:
      if ( v6 )
      {
        result.array = nullptr;
        result.len = 0;
        result.cap = 0;
      }
      else
      {
        if ( s.cap < len )
        {
          runtime_panicSliceAcap();
        }

        if ( len < i )
        {
          runtime_panicSliceB();
        }

        result.array = &s.array[i & ((int)(i - s.cap) >> 31)];
        result.len = len - i;
        result.cap = s.cap - i;
      }

      return result;
    }

    --len;
  }

  if ( len < i )
  {
    runtime_panicSliceB();
  }

  sb.array = &s.array[i & ((int)(i - s.cap) >> 31)];
  sb.len = len - i;
  sb.cap = s.cap - i;
  return bytes_TrimFunc(sb, (funcint32_bool)&off_3231A0);
}
