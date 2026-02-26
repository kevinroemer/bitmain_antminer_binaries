// type:.eq.os/exec.ctxResult
bool __gostk type__eq_os_exec_ctxResult(os_exec_ctxResult_0 *p, os_exec_ctxResult_0 *q)
{
  int v2; // r10
  int v3; // r1

  v3 = *(_DWORD *)(v2 + 8);
  return p->err.tab == q->err.tab && runtime_ifaceeq(p->err.tab, p->err.data, q->err.data) && q->timer == p->timer;
}
