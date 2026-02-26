// net.(*DNSError).Temporary
bool __gostk net__ptr_DNSError_Temporary(net_DNSError_0 *e)
{
  return e->IsTimeout || e->IsTemporary;
}
