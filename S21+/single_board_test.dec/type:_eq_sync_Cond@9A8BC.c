// type:.eq.sync.Cond
bool __gostk type__eq_sync_Cond(sync_Cond_1 *p, sync_Cond_1 *q)
{
  int v2; // r10
  int v3; // r1
  bool v5; // [sp+10h] [bp-4h]

  v3 = *(_DWORD *)(v2 + 8);
  if ( p->L.tab != q->L.tab )
  {
    return 0;
  }

  v5 = runtime_ifaceeq(p->L.tab, p->L.data, q->L.data);
  if ( !v5 || q->checker != p->checker )
  {
    return 0;
  }

  runtime_memequal();
  return v5;
}
