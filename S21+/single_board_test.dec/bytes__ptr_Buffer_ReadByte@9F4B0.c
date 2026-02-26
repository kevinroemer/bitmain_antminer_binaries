// bytes.(*Buffer).ReadByte
retval_9F4B0 __gostk bytes__ptr_Buffer_ReadByte(bytes_Buffer *b)
{
  int v1; // r10
  int v2; // r1
  signed __int32 len; // r1
  signed __int32 off; // r0
  signed __int32 v5; // r1
  uint8 v6; // r0
  retval_9F4B0 result; // [sp+14h] [bp+8h]

  v2 = *(_DWORD *)(v1 + 8);
  len = b->buf.len;
  off = b->off;
  if ( len <= off )
  {
    b->buf.len = 0;
    b->off = 0;
    b->lastRead = 0;
    result._r0 = 0;
    result._r1 = io_EOF;
  }
  else
  {
    if ( len <= (unsigned int)off )
    {
      runtime_panicIndex();
    }

    v5 = off + 1;
    v6 = b->buf.array[off];
    b->off = v5;
    b->lastRead = -1;
    result._r0 = v6;
    result._r1.tab = nullptr;
    result._r1.data = nullptr;
  }

  return result;
}
