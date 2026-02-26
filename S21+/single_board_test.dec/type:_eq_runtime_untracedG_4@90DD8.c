// type:.eq.runtime.untracedG·4
bool __gostk type__eq_runtime_untracedG_4(runtime_untracedG_4 *p, runtime_untracedG_4 *q)
{
  if ( q->gp == p->gp
    && HIDWORD(p->goid) == HIDWORD(q->goid)
    && LODWORD(p->goid) == LODWORD(q->goid)
    && LODWORD(q->mid) == LODWORD(p->mid)
    && HIDWORD(p->mid) == HIDWORD(q->mid)
    && LODWORD(q->stackID) == LODWORD(p->stackID)
    && HIDWORD(q->stackID) == HIDWORD(p->stackID)
    && q->status == p->status
    && p->waitreason == q->waitreason )
  {
    return p->inMarkAssist ^ q->inMarkAssist ^ 1;
  }
  else
  {
    return 0;
  }
}
