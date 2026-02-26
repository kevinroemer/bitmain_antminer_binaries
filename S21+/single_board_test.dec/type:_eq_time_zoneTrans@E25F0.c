// type:.eq.time.zoneTrans
bool __gostk type__eq_time_zoneTrans(time_zoneTrans *p, time_zoneTrans *q)
{
  if ( HIDWORD(p->when) == HIDWORD(q->when)
    && LODWORD(p->when) == LODWORD(q->when)
    && p->index == q->index
    && p->isstd ^ q->isstd ^ 1 )
  {
    return q->isutc ^ p->isutc ^ 1;
  }
  else
  {
    return 0;
  }
}
