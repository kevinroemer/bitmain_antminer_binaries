// bytes.indexFunc
int __gostk bytes_indexFunc(_slice_uint8 s, funcint32_bool f, bool truth)
{
  int v3; // r10
  int v4; // r1
  funcint32_bool v5; // r2
  uint8 *array; // r3
  signed __int32 len; // r4
  int v8; // r0
  int v9; // r5
  int size; // kr04_4
  _slice_uint8 p; // [sp+4h] [bp-1Ch]
  unsigned __int8 p_4; // [sp+8h] [bp-18h]
  int start; // [sp+1Ch] [bp-4h]

  v4 = *(_DWORD *)(v3 + 8);
  v5 = f;
  array = s.array;
  len = s.len;
  v8 = 0;
  while ( len > v8 )
  {
    if ( len <= (unsigned int)v8 )
    {
      runtime_panicIndex();
    }

    start = v8;
    if ( array[v8] >= 128u )
    {
      p.array = &array[v8 & ((v8 - s.cap) >> 31)];
      p.len = len - v8;
      p.cap = s.cap - v8;
      size = unicode_utf8_DecodeRune(p).size;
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
      return start;
    }

    v8 = start + v9;
    v5 = f;
    array = s.array;
    len = s.len;
  }

  return -1;
}
