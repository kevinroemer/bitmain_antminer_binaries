// runtime.(*timer).maybeAdd
void __gostk runtime__ptr_timer_maybeAdd(runtime_timer_1 *t)
{
  int v1; // r10
  int v2; // r1
  unsigned int p; // r1
  char v4; // t1
  int key_low; // r11
  runtime_timer_1 *v6; // r0
  _BOOL4 v7; // r2
  bool v8; // r1
  unsigned int v9; // r2
  unsigned int v10; // r3
  bool v11; // r0
  int32 locks; // r1
  int64 v13; // [sp+8h] [bp-1Ch]
  bool wakea; // [sp+13h] [bp-11h]
  bool wake; // [sp+13h] [bp-11h]
  int64 when_low4; // [sp+14h] [bp-10h]
  int64 when_low4a; // [sp+14h] [bp-10h]
  runtime_m_0 *mp; // [sp+1Ch] [bp-8h]
  runtime_timers_1 *ts; // [sp+20h] [bp-4h]

  v2 = *(_DWORD *)(v1 + 8);
  ++*(_DWORD *)(*(_DWORD *)(v1 + 24) + 152);
  mp = *(runtime_m_0 **)(v1 + 24);
  p = mp->p;
  v4 = *(_BYTE *)p;
  ts = (runtime_timers_1 *)(p + 4504);
  runtime_lock2((runtime_mutex_1 *)(p + 4504));
  runtime__ptr_timers_cleanHead(ts);
  key_low = SLOBYTE(t->mu.key);
  runtime_lock2(&t->mu);
  v6 = t;
  if ( (t->state & 1) != 0 || (HIDWORD(t->when) != 0 || LODWORD(t->when) == 0) && SHIDWORD(t->when) <= 0 )
  {
    v7 = 0;
  }
  else
  {
    v7 = !t->isChan || t->blocked != 0;
  }

  if ( v7 )
  {
    t->state |= 1u;
    when_low4 = t->when;
    v13 = runtime__ptr_timers_wakeTime(ts);
    v11 = HIDWORD(v13) == 0 && (_DWORD)v13 == 0
       || HIDWORD(v13) == HIDWORD(when_low4) && (unsigned int)v13 > (unsigned int)when_low4
       || SHIDWORD(v13) > SHIDWORD(when_low4);
    wakea = v11;
    runtime__ptr_timers_addHeap(ts, t);
    v6 = t;
    v8 = wakea;
    v9 = HIDWORD(when_low4);
    v10 = when_low4;
  }
  else
  {
    v8 = 0;
    v9 = 0;
    v10 = 0;
  }

  when_low4a = __PAIR64__(v9, v10);
  wake = v8;
  runtime__ptr_timer_unlock(v6);
  runtime__ptr_timers_unlock(ts);
  locks = mp->locks;
  mp->locks = locks - 1;
  if ( locks == 1 )
  {
    if ( *(_BYTE *)(v1 + 105) )
    {
      *(_DWORD *)(v1 + 8) = -1314;
    }
  }

  if ( wake )
  {
    runtime_wakeNetPoller(when_low4a);
  }
}
