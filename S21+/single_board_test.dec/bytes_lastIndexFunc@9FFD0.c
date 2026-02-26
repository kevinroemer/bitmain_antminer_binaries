// bytes.lastIndexFunc
int __gostk bytes_lastIndexFunc(_slice_uint8 s, funcint32_bool f, bool truth)
{
  int v3; // r10
  int v4; // r1
  funcint32_bool v5; // r2
  signed __int32 len; // r3
  uint8 *array; // r4
  unsigned __int32 v8; // r0
  int v9; // r5
  int size; // kr04_4
  _slice_uint8 p; // [sp+4h] [bp-1Ch]
  unsigned __int8 p_4; // [sp+8h] [bp-18h]
  int i; // [sp+1Ch] [bp-4h]

  v4 = *(_DWORD *)(v3 + 8);
  v5 = f;
  len = s.len;
  array = s.array;
  v8 = s.len;
  while ( len > 0 )
  {
    if ( v8 <= len - 1 )
    {
      runtime_panicIndex();
    }

    i = len;
    if ( array[len - 1] >= 128u )
    {
      p.array = array;
      *(_QWORD *)&p.len = __PAIR64__(s.cap, len);
      size = unicode_utf8_DecodeLastRune(p).size;
      v5 = f;
      v9 = size;
    }
    else
    {
      v9 = 1;
    }

    ((void (*)(void))*v5)();
    if ( p_4 ^ truth ^ 1 )
    {
      return i - v9;
    }

    v8 = s.len;
    array = s.array;
    len = i - v9;
    v5 = f;
  }

  return -1;
}
