// type:.eq.runtime.special
bool __gostk type__eq_runtime_special(runtime_special *p, runtime_special *q)
{
  return q->next == p->next && p->offset == q->offset && q->kind == p->kind;
}
