// bytes.(*Buffer).UnreadByte
error_0 __gostk bytes__ptr_Buffer_UnreadByte(bytes_Buffer *b)
{
  signed __int32 off; // r1
  error_0 result; // [sp+8h] [bp+8h]

  if ( !b->lastRead )
  {
    return bytes_errUnreadByte;
  }

  b->lastRead = 0;
  off = b->off;
  if ( off > 0 )
  {
    b->off = off - 1;
  }

  result.tab = nullptr;
  result.data = nullptr;
  return result;
}
