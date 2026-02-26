// bytes.TrimRightFunc
_slice_uint8 __gostk bytes_TrimRightFunc(_slice_uint8 s, funcint32_bool f)
{
  int v2; // r10
  int v3; // r1
  uint8 *array; // r3
  unsigned __int32 v5; // r0
  _slice_uint8 sa; // [sp+4h] [bp-1Ch]
  signed __int32 IndexFunc; // [sp+18h] [bp-8h]
  _slice_uint8 result; // [sp+34h] [bp+14h]

  v3 = *(_DWORD *)(v2 + 8);
  IndexFunc = bytes_lastIndexFunc(s, f, 0);
  if ( IndexFunc < 0 )
  {
    array = s.array;
  }
  else
  {
    if ( s.len <= (unsigned int)IndexFunc )
    {
      runtime_panicIndex();
    }

    array = s.array;
    if ( s.array[IndexFunc] >= 128u )
    {
      sa.array = &s.array[IndexFunc & ((IndexFunc - s.cap) >> 31)];
      sa.len = s.len - IndexFunc;
      sa.cap = s.cap - IndexFunc;
      v5 = unicode_utf8_DecodeRune(sa).size + IndexFunc;
      array = s.array;
      goto LABEL_xDD8;
    }
  }

  v5 = IndexFunc + 1;

LABEL_xDD8:
  if ( s.cap < v5 )
  {
    runtime_panicSliceAcap();
  }

  result.array = array;
  result.len = v5;
  result.cap = s.cap;
  return result;
}
