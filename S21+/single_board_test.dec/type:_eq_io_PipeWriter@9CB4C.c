// type:.eq.io.PipeWriter
bool __gostk type__eq_io_PipeWriter(io_PipeWriter_0 *p, io_PipeWriter_0 *q)
{
  int v2; // r10
  int v3; // r1

  v3 = *(_DWORD *)(v2 + 8);
  return type__eq_io_PipeReader(&p->r, &q->r);
}
