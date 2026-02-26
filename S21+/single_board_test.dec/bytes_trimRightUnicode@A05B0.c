// bytes.trimRightUnicode
_slice_uint8 __gostk bytes_trimRightUnicode(_slice_uint8 s, string cutset)
{
  int v2; // r10
  int v3; // r1
  __int32 len; // r0
  uint8 *str; // r3
  uint8 *array; // r4
  signed __int32 i; // r5
  unsigned __int32 v8; // r6
  int size; // r1
  int j; // r2
  unsigned __int32 v11; // r1
  bool v12; // cc
  unsigned int v13; // r7
  int pos; // r8
  retval_7D5F8 v15; // kr00_8
  _slice_uint8 p; // [sp+4h] [bp-24h]
  retval_9CF50 Rune; // [sp+10h] [bp-18h]
  int32 r; // [sp+18h] [bp-10h]
  int n; // [sp+1Ch] [bp-Ch]
  int v20; // [sp+20h] [bp-8h]
  signed __int32 s_len_0; // [sp+24h] [bp-4h]
  _slice_uint8 result; // [sp+40h] [bp+18h]

  v3 = *(_DWORD *)(v2 + 8);
  len = cutset.len;
  str = cutset.str;
  array = s.array;
  for ( i = s.len; i; i = v11 )
  {
    s_len_0 = i;
    v8 = array[i - 1];
    if ( v8 >= 128 )
    {
      p.array = array;
      *(_QWORD *)&p.len = __PAIR64__(s.cap, i);
      Rune = unicode_utf8_DecodeLastRune(p);
      v8 = Rune.r;
      str = cutset.str;
      array = s.array;
      size = Rune.size;
      len = cutset.len;
    }
    else
    {
      size = 1;
    }

    r = v8;
    n = size;
    for ( j = 0; ; j = pos )
    {
      v12 = len <= j;
      if ( len <= j )
      {
        break;
      }

      v13 = str[j];
      if ( v13 >= 128 )
      {
        v20 = j;
        v15 = runtime_decoderune((string)__PAIR64__(len, (unsigned int)str), j);
        pos = v15.pos;
        v13 = v15.r;
        len = cutset.len;
        size = n;
        j = v20;
        str = cutset.str;
        array = s.array;
        i = s_len_0;
        v8 = r;
      }
      else
      {
        pos = j + 1;
      }

      if ( v13 == v8 )
      {
        v12 = len <= j;
        break;
      }
    }

    if ( v12 )
    {
      break;
    }

    v11 = i - size;
    if ( s.cap < v11 )
    {
      runtime_panicSliceAcap();
    }
  }

  result.array = array;
  result.len = i;
  result.cap = s.cap;
  return result;
}
