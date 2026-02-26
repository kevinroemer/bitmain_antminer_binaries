// runtime.(*timer).unlockAndRun
void __gostk runtime__ptr_timer_unlockAndRun(runtime_timer_1 *t, int64 now)
{
  int v2; // r10
  int v3; // r1
  runtime_timer_1 *v4; // r0
  unsigned int when; // r1
  unsigned int when_high; // r2
  unsigned int period; // r3
  signed int period_high; // r4
  int v9; // r1
  int v10; // r2
  signed __int64 v11; // kr10_8
  uint8 state; // r4
  uintptr key; // r11
  runtime_timer_1 *v14; // r1
  void (__gostk **v15)(_DWORD, _DWORD, _DWORD, _DWORD, _DWORD); // r3
  runtime_timer_1 *v16; // r0
  int (**v17)(); // r1
  runtime_mutex_1 *p_mu; // r0
  bool v19; // zf
  int64 n; // [sp+4h] [bp-48h]
  int64 na; // [sp+4h] [bp-48h]
  int n_4; // [sp+8h] [bp-44h]
  int d; // [sp+Ch] [bp-40h]
  int v24; // [sp+1Ch] [bp-30h]
  uintptr seq; // [sp+20h] [bp-2Ch]
  unsigned __int64 delay_low4; // [sp+24h] [bp-28h]
  internal_abi_Type *type; // [sp+2Ch] [bp-20h]
  runtime_timers_1 *ts; // [sp+40h] [bp-Ch]
  funcinterface__comma_uintptr_comma_int64 f; // [sp+44h] [bp-8h]
  void *data; // [sp+48h] [bp-4h]

  v3 = *(_DWORD *)(v2 + 12);
  v4 = t;
  if ( (t->state & 6) != 0 )
  {
    runtime_badTimer();
  }

  when = t->when;
  when_high = HIDWORD(t->when);
  period = t->period;
  period_high = HIDWORD(t->period);
  f = t->f;
  data = t->arg.data;
  type = t->arg._type;
  seq = t->seq;
  delay_low4 = now - __PAIR64__(when_high, when);
  if ( period_high > 0 || period_high == 0 && period != 0 )
  {
    v11 = (runtime_int64div(now - __PAIR64__(when_high, when), __SPAIR64__(period_high, period)) + 1)
        * __PAIR64__(period_high, period)
        + __PAIR64__(when_high, when);
    if ( v11 < 0 )
    {
      v11 = 9223372036854775807LL;
    }

    v9 = HIDWORD(v11);
    v10 = v11;
    v4 = t;
  }
  else
  {
    v9 = 0;
    v10 = 0;
  }

  ts = v4->ts;
  LODWORD(v4->when) = v10;
  HIDWORD(v4->when) = v9;
  state = v4->state;
  if ( (state & 1) != 0 )
  {
    v4->state = state | 2;
    if ( v9 == 0 && v10 == 0 )
    {
      v4->state = state | 6;
      key = v4->ts->mu.key;
      n_4 = 1;
      internal_runtime_atomic_Xaddint32();
      v4 = t;
    }

    LOBYTE(n_4) = runtime__ptr_timer_updateHeap(v4);
  }

  internal_runtime_atomic_Loadint32();
  v24 = n_4;
  if ( n_4 )
  {
    v14 = t;
  }
  else
  {
    v14 = t;
    if ( t->isChan && HIDWORD(t->period) == 0 && LODWORD(t->period) == 0 )
    {
      internal_runtime_atomic_Xaddint32();
      if ( d < 0 )
      {
        goto LABEL_xFAD0;
      }

      v14 = t;
    }
  }

  runtime__ptr_timer_unlock(v14);
  if ( ts )
  {
    runtime__ptr_timers_unlock(ts);
  }

  if ( n_4 )
  {
    v15 = (void (__gostk **)(_DWORD, _DWORD, _DWORD, _DWORD, _DWORD))f;
    goto LABEL_xFA20;
  }

  if ( !t->isChan )
  {
    v15 = (void (__gostk **)(_DWORD, _DWORD, _DWORD, _DWORD, _DWORD))f;
    goto LABEL_xFA20;
  }

  runtime_lock2(&t->sendLock);
  v16 = t;
  if ( HIDWORD(t->period) == 0 && LODWORD(t->period) == 0 )
  {
    internal_runtime_atomic_Xaddint32();
    if ( d >= 0 )
    {
      v16 = t;
      goto LABEL_xFA00;
    }

    LODWORD(n) = "mismatched isSending updates";
    HIDWORD(n) = 28;
    runtime_throw((string)n);

LABEL_xFAD0:
    LODWORD(na) = "too many concurrent timer firings";
    HIDWORD(na) = 33;
    runtime_throw((string)na);
  }

LABEL_xFA00:
  if ( v16->seq == seq )
  {
    v17 = (int (**)())f;
  }
  else
  {
    v17 = &off_323510;
  }

  v15 = (void (__gostk **)(_DWORD, _DWORD, _DWORD, _DWORD, _DWORD))v17;

LABEL_xFA20:
  (*v15)(type, data, seq, delay_low4, HIDWORD(delay_low4));
  if ( v24 )
  {
    p_mu = &ts->mu;
    v19 = ts == nullptr;
  }
  else
  {
    if ( t->isChan )
    {
      runtime_unlock2(&t->sendLock);
    }

    p_mu = &ts->mu;
    v19 = ts == nullptr;
  }

  if ( !v19 )
  {
    runtime_lock2(p_mu);
  }
}
