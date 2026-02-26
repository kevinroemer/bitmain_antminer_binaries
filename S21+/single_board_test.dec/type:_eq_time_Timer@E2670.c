// type:.eq.time.Timer
bool __gostk type__eq_time_Timer(time_Timer_0 *p, time_Timer_0 *q)
{
  if ( q->C == p->C )
  {
    return p->initTimer ^ q->initTimer ^ 1;
  }
  else
  {
    return 0;
  }
}
