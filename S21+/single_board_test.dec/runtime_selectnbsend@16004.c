// runtime.selectnbsend
bool __gostk runtime_selectnbsend(runtime_hchan_0 *c, void *elem)
{
  int v2; // r10
  uintptr callerpc; // lr
  int v4; // r1

  v4 = *(_DWORD *)(v2 + 8);
  return runtime_chansend(c, elem, 0, callerpc);
}
