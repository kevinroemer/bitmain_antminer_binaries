// runtime.putfull
void __gostk runtime_putfull(runtime_workbuf *b)
{
  int v1; // r10
  int v2; // r1
  int next_low; // r11

  v2 = *(_DWORD *)(v1 + 8);
  runtime__ptr_workbuf_checknonempty(b);
  next_low = SLOBYTE(b->workbufhdr.node.next);
  runtime__ptr_lfstack_push(&runtime_work.full, &b->workbufhdr.node);
}
