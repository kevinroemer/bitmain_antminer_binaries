// bytes.trimLeftUnicode
_slice_uint8 __gostk bytes_trimLeftUnicode(_slice_uint8 s, string cutset)
{
  int v2; // r10
  int v3; // r1
  string v4; // r2
  signed __int32 cap; // r4
  uint8 *array; // r5
  unsigned __int32 len; // r6
  bool v8; // zf
  unsigned int v9; // r7
  unsigned int size; // r0
  retval_9CB88 v11; // kr00_8
  int i; // r1
  bool v13; // cc
  retval_7D5F8 v14; // r8
  _slice_uint8 p; // [sp+4h] [bp-2Ch]
  int32 r; // [sp+18h] [bp-18h]
  int n; // [sp+1Ch] [bp-14h]
  int v18; // [sp+20h] [bp-10h]
  signed __int32 s_cap_0; // [sp+24h] [bp-Ch]
  signed __int32 s_len_0; // [sp+28h] [bp-8h]
  uint8 *s_array_0; // [sp+2Ch] [bp-4h]
  _slice_uint8 result; // [sp+48h] [bp+18h]

  v3 = *(_DWORD *)(v2 + 8);
  v4 = cutset;
  cap = s.cap;
  array = s.array;
  len = s.len;
  while ( 1 )
  {
    v8 = len == 0;
    if ( !len )
    {
      break;
    }

    s_len_0 = len;
    s_cap_0 = cap;
    s_array_0 = array;
    v9 = *array;
    if ( v9 >= 128 )
    {
      p.array = array;
      *(_QWORD *)&p.len = __PAIR64__(cap, len);
      v11 = unicode_utf8_DecodeRune(p);
      size = v11.size;
      v9 = v11.r;
      v4 = cutset;
    }
    else
    {
      size = 1;
    }

    r = v9;
    n = size;
    for ( i = 0; ; i = v14.pos )
    {
      v13 = v4.len <= i;
      if ( v4.len <= i )
      {
        break;
      }

      v14.r = v4.str[i];
      if ( v14.r >= 128u )
      {
        v18 = i;
        v14 = runtime_decoderune(v4, i);
        size = n;
        i = v18;
        v4 = cutset;
        cap = s_cap_0;
        array = s_array_0;
        len = s_len_0;
        v9 = r;
      }
      else
      {
        v14.pos = i + 1;
      }

      if ( v14.r == v9 )
      {
        v13 = v4.len <= i;
        break;
      }
    }

    if ( v13 )
    {
      v8 = len == 0;
      break;
    }

    if ( size > len )
    {
      runtime_panicSliceB();
    }

    cap -= size;
    len -= size;
    array += size & (-cap >> 31);
  }

  if ( v8 )
  {
    result.array = nullptr;
    result.len = 0;
    result.cap = 0;
  }
  else
  {
    result.array = array;
    result.len = len;
    result.cap = cap;
  }

  return result;
}
