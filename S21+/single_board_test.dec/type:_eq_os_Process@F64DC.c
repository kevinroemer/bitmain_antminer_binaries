// type:.eq.os.Process
bool __gostk type__eq_os_Process(os_Process_0 *p, os_Process_0 *q)
{
  int v2; // r10
  int v3; // r1

  v3 = *(_DWORD *)(v2 + 8);
  return q->Pid == p->Pid
      && q->mode == p->mode
      && HIDWORD(p->state.v) == HIDWORD(q->state.v)
      && LODWORD(p->state.v) == LODWORD(q->state.v)
      && type__eq_sync_RWMutex(&p->sigMu, &q->sigMu)
      && q->handle == p->handle;
}
