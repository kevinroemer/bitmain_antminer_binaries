// runtime.chanrecv1
void __gostk runtime_chanrecv1(runtime_hchan_0 *c, void *elem)
{
  runtime_chanrecv(c, elem, 1);
}
