// runtime.(*sweepLocked).sweep.(*mheap).freeSpan.func4
void __gostk runtime__ptr_sweepLocked_sweep__ptr_mheap_freeSpan_func4()
{
  int v0; // r7
  int v1; // r10
  int v2; // r1
  runtime_traceLocker tl; // kr00_8
  int key_low; // r11
  runtime_mspan_0 *s; // [sp+10h] [bp-10h]
  runtime_mheap *h; // [sp+14h] [bp-Ch]

  v2 = *(_DWORD *)(v1 + 8);
  h = *(runtime_mheap **)(v0 + 8);
  s = *(runtime_mspan_0 **)(v0 + 4);
  if ( runtime_traceAllocFreeEnabled() )
  {
    tl = runtime_traceTryAcquire();
    if ( runtime_traceLocker_ok(tl) )
    {
      runtime_traceLocker_SpanFree(tl, s);
      runtime_traceRelease(tl);
    }
  }

  key_low = SLOBYTE(h->lock.key);
  runtime_lock(&h->lock);
  runtime__ptr_mheap_freeSpanLocked(h, s, 0);
  runtime_unlock(&h->lock);
}
