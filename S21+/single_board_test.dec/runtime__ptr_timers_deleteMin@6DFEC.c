// runtime.(*timers).deleteMin
void __gostk runtime__ptr_timers_deleteMin(runtime_timers_1 *ts)
{
  runtime_timers_1 **v1; // r8
  int v2; // r10
  int v3; // r1
  runtime_timers_1 *v4; // r3
  runtime_timer_0 *timer; // r4
  runtime_timers_1 *v6; // r5
  int len; // r4
  int v8; // r0
  runtime_timerWhen_0 *array; // r5
  int v10; // r6
  runtime_timer_0 **v11; // r8
  int v12; // r7
  runtime_timer_0 *v13; // r6
  runtime_timerWhen_0 *v14; // r5
  int v15; // r6
  char *v16; // r7
  int v17; // r7
  string s; // [sp+4h] [bp-10h]

  v3 = *(_DWORD *)(v2 + 8);
  v4 = ts;
  if ( !ts->heap.len )
  {
LABEL_xE184:
    runtime_panicIndex();
  }

  timer = ts->heap.array->timer;
  if ( ts != timer->ts )
  {
    s.str = (uint8 *)"wrong timers";
    s.len = 12;
    runtime_throw(s);
    goto LABEL_xE184;
  }

  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    v6 = timer->ts;
    runtime_gcWriteBarrier1();
    *v1 = v6;
  }

  timer->ts = nullptr;
  len = v4->heap.len;
  v8 = len - 1;
  if ( len - 1 > 0 )
  {
    array = v4->heap.array;
    v10 = 12 * len - 12;
    v11 = *(runtime_timer_0 ***)((char *)&array->when + v10);
    v12 = *(_DWORD *)((char *)&array->when + v10 + 4);
    v13 = *(runtime_timer_0 **)((char *)&array->timer + v10);
    LODWORD(array->when) = v11;
    HIDWORD(array->when) = v12;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier2();
      *v11 = v13;
      v11[1] = array->timer;
    }

    array->timer = v13;
  }

  if ( v4->heap.len <= (unsigned int)v8 )
  {
    runtime_panicIndex();
  }

  v14 = v4->heap.array;
  v15 = 12 * len - 12;
  v16 = (char *)v14 + v15;
  *((_DWORD *)v16 + 1) = 0;
  *((_DWORD *)v16 + 2) = 0;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    v17 = *(int *)((char *)&v14->timer + v15);
    runtime_gcWriteBarrier1();
    MEMORY[0] = v17;
  }

  *(runtime_timer_0 **)((char *)&v14->timer + v15) = nullptr;
  if ( v4->heap.cap < (unsigned int)v8 )
  {
    runtime_panicSliceAcap();
  }

  v4->heap.len = v8;
  if ( v8 > 0 )
  {
    runtime__ptr_timers_siftDown(v4, 0);
    v4 = ts;
  }

  runtime__ptr_timers_updateMinWhenHeap(v4);
  if ( len == 1 )
  {
    internal_runtime_atomic_Storeint64();
  }
}
