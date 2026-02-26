// bytes.(*Buffer).Reset
void __gostk bytes__ptr_Buffer_Reset(bytes_Buffer *b)
{
  b->buf.len = 0;
  b->off = 0;
  b->lastRead = 0;
}
