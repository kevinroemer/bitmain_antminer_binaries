// time.newTimer
runtime_timeTimer_0 *__gostk time_newTimer(
        int64 when,
        int64 period,
        funcinterface__comma_uintptr_comma_int64 f,
        interface__0 arg,
        runtime_hchan_0 *c)
{
  runtime_timer **v5; // r8
  int v6; // r10
  int v7; // r1
  runtime_timeTimer *p_timeTimer; // r0
  uintptr seq; // r1
  runtime_hchan_0 *v10; // r2
  runtime_timer *p_timer; // r5
  string typ; // [sp+4h] [bp-2Ch]
  runtime_timeTimer_0 *t; // [sp+2Ch] [bp-4h]

  v7 = *(_DWORD *)(v6 + 8);
  p_timeTimer = (runtime_timeTimer *)runtime_newobject((internal_abi_Type *)&RTYPE_runtime_timeTimer);
  seq = 0;
  p_timeTimer->timer.arg.type = nullptr;
  p_timeTimer->timer.arg.data = nullptr;
  v10 = c;
  if ( c )
  {
    p_timeTimer->timer.isChan = 1;
    p_timer = &p_timeTimer->timer;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier2();
      *v5 = p_timer;
      v5[1] = (runtime_timer *)v10->timer;
    }

    v10->timer = (runtime_timer_0 *)p_timer;
    if ( !v10->dataqsiz )
    {
      typ.str = (uint8 *)"invalid timer channel: no capacity";
      typ.len = 34;
      runtime_throw(typ);
    }
  }

  t = (runtime_timeTimer_0 *)p_timeTimer;
  runtime__ptr_timer_modify((runtime_timer_1 *)&p_timeTimer->timer, when, period, f, arg, seq);
  t->init = 1;
  return t;
}
