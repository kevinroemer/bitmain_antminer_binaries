// type:.eq.io.onceError
bool __gostk type__eq_io_onceError(io_onceError_1 *p, io_onceError_1 *q)
{
  int v2; // r10
  int v3; // r1
  internal_abi_ITab *tab; // r1

  v3 = *(_DWORD *)(v2 + 8);
  if ( q->Mutex.state != p->Mutex.state || q->Mutex.sema != p->Mutex.sema )
  {
    return 0;
  }

  tab = p->err.tab;
  return q->err.tab == tab && runtime_ifaceeq(tab, p->err.data, q->err.data);
}
