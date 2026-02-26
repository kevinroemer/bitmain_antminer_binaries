// type:.eq.internal/singleflight.Result
bool __gostk type__eq_internal_singleflight_Result(
        internal_singleflight_Result_0 *p,
        internal_singleflight_Result_0 *q)
{
  int v2; // r10
  int v3; // r1

  v3 = *(_DWORD *)(v2 + 8);
  if ( p->Val._type == q->Val._type
    && runtime_efaceeq(p->Val._type, p->Val.data, q->Val.data)
    && p->Err.tab == q->Err.tab
    && runtime_ifaceeq(p->Err.tab, p->Err.data, q->Err.data) )
  {
    return p->Shared ^ q->Shared ^ 1;
  }
  else
  {
    return 0;
  }
}
