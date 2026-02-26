// type:.eq.internal/bisect.cond
bool __gostk type__eq_internal_bisect_cond(internal_bisect_cond *p, internal_bisect_cond *q)
{
  if ( LODWORD(q->mask) == LODWORD(p->mask)
    && HIDWORD(p->mask) == HIDWORD(q->mask)
    && LODWORD(q->bits) == LODWORD(p->bits)
    && HIDWORD(q->bits) == HIDWORD(p->bits) )
  {
    return p->result ^ q->result ^ 1;
  }
  else
  {
    return 0;
  }
}
