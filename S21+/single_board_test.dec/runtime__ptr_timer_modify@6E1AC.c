// runtime.(*timer).modify
bool __gostk runtime__ptr_timer_modify(
        runtime_timer_1 *t,
        int64 when,
        int64 period,
        funcinterface__comma_uintptr_comma_int64 f,
        interface__0 arg,
        uintptr seq)
{
  funcinterface__comma_uintptr_comma_int64 *v6; // r8
  int v7; // r10
  int v8; // r1
  runtime_timer_1 *v9; // r1
  int key_low; // r11
  int v11; // r0
  runtime_timer_1 *v12; // r1
  int64 v13; // r2
  void *data; // r5
  int v15; // r4
  int when_high; // r5
  uint8 state; // r8
  bool v18; // r4
  uintptr key; // r11
  uintptr v20; // r11
  char v21; // r0
  char v22; // r5
  bool v23; // r8
  bool v24; // zf
  runtime_timer_1 *v25; // r0
  bool v26; // r1
  string l; // [sp+4h] [bp-20h]
  string la; // [sp+4h] [bp-20h]
  int whena; // [sp+8h] [bp-1Ch]
  uint8 whenb; // [sp+8h] [bp-1Ch]
  int when_4; // [sp+Ch] [bp-18h]
  bool pending; // [sp+12h] [bp-12h]
  bool pendinga; // [sp+12h] [bp-12h]
  int v34; // [sp+14h] [bp-10h]
  int64 v35; // [sp+18h] [bp-Ch]

  v8 = *(_DWORD *)(v7 + 8);
  if ( HIDWORD(when) == 0 && (_DWORD)when == 0 || when < 0 )
  {
LABEL_x664:
    la.str = (uint8 *)"timer when must be positive";
    la.len = 27;
    runtime_throw(la);
  }

  if ( period < 0 )
  {
    l.str = (uint8 *)"timer period must be non-negative";
    l.len = 33;
    runtime_throw(l);
    goto LABEL_x664;
  }

  internal_runtime_atomic_Loadint32();
  v34 = whena;
  if ( whena )
  {
    v9 = t;
  }
  else
  {
    v9 = t;
    if ( t->isChan )
    {
      runtime_lock2(&t->sendLock);
      v9 = t;
    }
  }

  key_low = SLOBYTE(v9->mu.key);
  runtime_lock2(&v9->mu);
  v11 = whena;
  if ( whena )
  {
    runtime__ptr_timer_maybeRunAsync(t);
    v11 = whena;
  }

  v12 = t;
  v13 = t->period;
  t->period = period;
  if ( f )
  {
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier4();
      *v6 = f;
      v6[1] = v12->f;
      data = arg.data;
      v6[2] = (funcinterface__comma_uintptr_comma_int64)arg.data;
      v6[3] = (funcinterface__comma_uintptr_comma_int64)v12->arg.data;
    }
    else
    {
      data = arg.data;
    }

    v12->f = f;
    v12->arg._type = arg._type;
    v12->arg.data = data;
    v12->seq = seq;
  }

  v15 = v12->when;
  when_high = HIDWORD(v12->when);
  v12->when = when;
  state = v12->state;
  v18 = when_high > 0 || when_high == 0 && v15 != 0;
  if ( (state & 1) != 0 )
  {
    v35 = v13;
    v12->state = state | 2;
    if ( (state & 4) != 0 )
    {
      key = v12->ts->mu.key;
      whena = -1;
      internal_runtime_atomic_Xaddint32();
      t->state &= ~4u;
      v12 = t;
    }

    v20 = v12->ts->mu.key;
    internal_runtime_atomic_Loadint64();
    if ( when_4 == 0 && whena == 0 || (unsigned int)when < whena && HIDWORD(when) == when_4 || SHIDWORD(when) < when_4 )
    {
      whenb = t->state;
      internal_runtime_atomic_Store8();
      runtime__ptr_timers_updateMinWhenModified(t->ts, when);
      v21 = 1;
    }
    else
    {
      v21 = 0;
    }

    v12 = t;
    v13 = v35;
    v22 = v21;
    v11 = v34;
  }
  else
  {
    v22 = 0;
  }

  if ( (v12->state & 1) != 0 )
  {
    v24 = v11 == 0;
    goto LABEL_x4F4;
  }

  if ( SHIDWORD(v12->when) <= 0 && (HIDWORD(v12->when) != 0 || LODWORD(v12->when) == 0) )
  {
    v24 = v11 == 0;

LABEL_x4F4:
    v23 = 0;
    goto LABEL_x4F8;
  }

  if ( v12->isChan )
  {
    v23 = v12->blocked != 0;
    v24 = v11 == 0;
  }
  else
  {
    v24 = v11 == 0;
    v23 = 1;
  }

LABEL_x4F8:
  if ( v24 && v12->isChan )
  {
    ++v12->seq;
    if ( (_DWORD)v13 == 0 && HIDWORD(v13) == 0 )
    {
      internal_runtime_atomic_Loadint32();
      v12 = t;
      if ( whena > 0 )
      {
        v18 = 1;
      }
    }
  }

  pending = v18;
  runtime__ptr_timer_unlock(v12);
  if ( v34 )
  {
    v25 = t;
    v26 = v18;
  }
  else
  {
    v25 = t;
    if ( t->isChan )
    {
      pending = v18 | runtime_timerchandrain((runtime_hchan_0 *)t->arg.data);
      runtime_unlock2(&t->sendLock);
      v25 = t;
    }

    v26 = pending;
  }

  pendinga = v26;
  if ( v23 )
  {
    runtime__ptr_timer_maybeAdd(v25);
    v26 = pendinga;
  }

  if ( v22 )
  {
    runtime_wakeNetPoller(when);
    return pendinga;
  }

  return v26;
}
