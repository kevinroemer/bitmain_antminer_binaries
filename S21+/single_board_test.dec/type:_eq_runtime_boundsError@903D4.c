// type:.eq.runtime.boundsError
bool __gostk type__eq_runtime_boundsError(runtime_boundsError *p, runtime_boundsError *q)
{
  return HIDWORD(p->x) == HIDWORD(q->x)
      && LODWORD(p->x) == LODWORD(q->x)
      && q->y == p->y
      && p->signed ^ q->signed ^ 1
      && q->code == p->code;
}
