// type:.eq.os/exec.goroutineStatus·1
bool __gostk type__eq_os_exec_goroutineStatus_1(os_exec_goroutineStatus_1 *p, os_exec_goroutineStatus_1 *q)
{
  int v2; // r10
  int v3; // r1
  internal_abi_ITab *tab; // r1

  v3 = *(_DWORD *)(v2 + 8);
  if ( q->running != p->running )
  {
    return 0;
  }

  tab = p->firstErr.tab;
  return tab == q->firstErr.tab && runtime_ifaceeq(tab, p->firstErr.data, q->firstErr.data);
}
