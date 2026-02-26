// type:.eq.io.LimitedReader
bool __gostk type__eq_io_LimitedReader(io_LimitedReader_0 *p, io_LimitedReader_0 *q)
{
  int v2; // r10
  int v3; // r1

  v3 = *(_DWORD *)(v2 + 8);
  return p->R.tab == q->R.tab
      && runtime_ifaceeq(p->R.tab, p->R.data, q->R.data)
      && HIDWORD(p->N) == HIDWORD(q->N)
      && LODWORD(q->N) == LODWORD(p->N);
}
