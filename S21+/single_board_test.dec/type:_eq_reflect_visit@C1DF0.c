// type:.eq.reflect.visit
bool __gostk type__eq_reflect_visit(reflect_visit_0 *p, reflect_visit_0 *q)
{
  int v2; // r10
  int v3; // r1
  internal_abi_ITab *tab; // r1

  v3 = *(_DWORD *)(v2 + 8);
  if ( q->a1 != p->a1 || q->a2 != p->a2 )
  {
    return 0;
  }

  tab = p->typ.tab;
  return tab == q->typ.tab && runtime_ifaceeq(tab, p->typ.data, q->typ.data);
}
