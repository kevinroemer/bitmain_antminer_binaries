// runtime.(*timers).initHeap
void __gostk runtime__ptr_timers_initHeap(runtime_timers_1 *ts)
{
  int v1; // r10
  int v2; // r1
  runtime_timers_1 *v3; // r0
  int len; // r1
  signed int v5; // r1
  int i; // [sp+Ch] [bp-4h]

  v2 = *(_DWORD *)(v1 + 8);
  v3 = ts;
  len = ts->heap.len;
  if ( len > 1 )
  {
    v5 = (unsigned int)(len - 2) >> 2;
    while ( v5 >= 0 )
    {
      i = v5;
      runtime__ptr_timers_siftDown(v3, v5);
      v5 = i - 1;
      v3 = ts;
    }
  }
}
