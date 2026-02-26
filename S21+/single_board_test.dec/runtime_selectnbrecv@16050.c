// runtime.selectnbrecv
retval_16050 __gostk runtime_selectnbrecv(void *elem, runtime_hchan_0 *c)
{
  int v2; // r10
  int v3; // r1

  v3 = *(_DWORD *)(v2 + 8);
  return runtime_chanrecv(c, elem, 0);
}
