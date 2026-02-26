// bytes.(*Buffer).Len
int __gostk bytes__ptr_Buffer_Len(bytes_Buffer *b)
{
  return b->buf.len - b->off;
}
