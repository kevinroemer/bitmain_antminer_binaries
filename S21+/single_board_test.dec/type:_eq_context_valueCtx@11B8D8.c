// type:.eq.context.valueCtx
bool __gostk type__eq_context_valueCtx(context_valueCtx_0 *p, context_valueCtx_0 *q)
{
  int v2; // r10
  int v3; // r1

  v3 = *(_DWORD *)(v2 + 8);
  return p->Context.tab == q->Context.tab
      && runtime_ifaceeq(p->Context.tab, p->Context.data, q->Context.data)
      && p->key._type == q->key._type
      && runtime_efaceeq(p->key._type, p->key.data, q->key.data)
      && p->val._type == q->val._type
      && runtime_efaceeq(p->val._type, p->val.data, q->val.data);
}
