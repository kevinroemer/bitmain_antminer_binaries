// type:.eq.runtime.piController
bool __gostk type__eq_runtime_piController(runtime_piController *p, runtime_piController *q)
{
  if ( q->kp == p->kp
    && q->ti == p->ti
    && q->tt == p->tt
    && p->min == q->min
    && p->max == q->max
    && p->errIntegral == q->errIntegral
    && q->errOverflow ^ p->errOverflow ^ 1 )
  {
    return q->inputOverflow ^ p->inputOverflow ^ 1;
  }
  else
  {
    return 0;
  }
}
