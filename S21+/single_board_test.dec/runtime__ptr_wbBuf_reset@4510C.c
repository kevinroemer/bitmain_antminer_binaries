// runtime.(*wbBuf).reset
void __gostk runtime__ptr_wbBuf_reset(runtime_wbBuf *b)
{
  b->next = (uintptr)b->buf;
  b->end = (uintptr)&b[1];
}
