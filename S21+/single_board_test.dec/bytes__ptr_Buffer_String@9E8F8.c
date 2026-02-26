// bytes.(*Buffer).String
string __gostk bytes__ptr_Buffer_String(bytes_Buffer *b)
{
  int v1; // r10
  int v2; // r1
  unsigned __int32 len; // r1
  unsigned __int32 off; // r0
  string result; // [sp+20h] [bp+8h]

  v2 = *(_DWORD *)(v1 + 8);
  if ( b )
  {
    len = b->buf.len;
    off = b->off;
    if ( len < off )
    {
      runtime_panicSliceB();
    }

    return runtime_slicebytetostring(nullptr, &b->buf.array[off & ((int)(off - b->buf.cap) >> 31)], len - off);
  }
  else
  {
    result.str = (uint8 *)"<nil>";
    result.len = 5;
  }

  return result;
}
