// runtime.chansend1
void __gostk runtime_chansend1(runtime_hchan_0 *c, void *elem)
{
  uintptr callerpc; // lr

  runtime_chansend(c, elem, 1, callerpc);
}
