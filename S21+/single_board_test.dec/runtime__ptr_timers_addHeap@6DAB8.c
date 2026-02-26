// runtime.(*timers).addHeap
void __gostk runtime__ptr_timers_addHeap(runtime_timers_1 *ts, runtime_timer_1 *t)
{
  _DWORD *v2; // r8
  int v3; // r10
  int v4; // r1
  int key_low; // r11
  runtime_timer *v6; // r0
  runtime_timers_1 *v7; // r1
  unsigned int oldCap; // r2
  unsigned int v9; // r3
  runtime_timerWhen *array; // r4
  int when; // r5
  int when_high; // r6
  runtime_timerWhen *v13; // r1
  int len; // r2
  runtime_timers_1 *v15; // r3
  int v16; // r2
  char *v17; // r3
  string oldPtr; // [sp+4h] [bp-2Ch]
  int newLen; // [sp+8h] [bp-28h]
  runtime_slice v20; // [sp+18h] [bp-18h]
  int v21; // [sp+28h] [bp-8h]

  v4 = *(_DWORD *)(v3 + 8);
  key_low = SLOBYTE(ts->mu.key);
  internal_runtime_atomic_Load();
  if ( !newLen )
  {
    runtime_netpollGenericInit();
  }

  v6 = (runtime_timer *)t;
  if ( t->ts )
  {
    oldPtr.str = (uint8 *)"ts set in timer";
    oldPtr.len = 15;
    runtime_throw(oldPtr);
  }

  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier2();
    v7 = ts;
    *v2 = ts;
    v2[1] = v6->ts;
  }
  else
  {
    v7 = ts;
  }

  v6->ts = (_ptr_runtime_timers)v7;
  oldCap = v7->heap.cap;
  v9 = v7->heap.len + 1;
  array = (runtime_timerWhen *)v7->heap.array;
  when = v6->when;
  when_high = HIDWORD(v6->when);
  if ( oldCap < v9 )
  {
    v21 = v6->when;
    v20 = runtime_growslice(array, v9, oldCap, 1, (internal_abi_Type *)&RTYPE_runtime_timerWhen);
    v13 = (runtime_timerWhen *)v20.array;
    len = v20.len;
    v15 = ts;
    ts->heap.cap = v20.cap;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier2();
      *v2 = v13;
      v2[1] = v15->heap.array;
    }

    v15->heap.array = (runtime_timerWhen_0 *)v13;
    v6 = (runtime_timer *)t;
    when = v21;
    v9 = len;
    array = v13;
    v7 = ts;
  }

  v7->heap.len = v9;
  v16 = 12 * v9 - 12;
  v17 = (char *)array + v16;
  *((_DWORD *)v17 + 1) = when;
  *((_DWORD *)v17 + 2) = when_high;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier2();
    *v2 = v6;
    v2[1] = *(_ptr_runtime_timer *)((char *)&array->timer + v16);
  }

  *(_ptr_runtime_timer *)((char *)&array->timer + v16) = v6;
  runtime__ptr_timers_siftUp(v7, v7->heap.len - 1);
  if ( !ts->heap.len )
  {
    runtime_panicIndex();
  }

  if ( t == ts->heap.array->timer )
  {
    runtime__ptr_timers_updateMinWhenHeap(ts);
  }
}
