// type:.eq.io.PipeReader
bool __gostk type__eq_io_PipeReader(io_PipeReader_1 *p, io_PipeReader_1 *q)
{
  int v2; // r10
  int v3; // r1

  v3 = *(_DWORD *)(v2 + 8);
  return type__eq_io_pipe(&p->pipe, &q->pipe);
}
