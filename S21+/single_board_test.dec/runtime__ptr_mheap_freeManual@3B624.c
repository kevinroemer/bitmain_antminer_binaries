// runtime.(*mheap).freeManual
void __gostk runtime__ptr_mheap_freeManual(runtime_mheap *h, runtime_mspan_0 *s, unsigned __int8 typ)
{
  int v3; // r10
  int v4; // r1
  runtime_traceLocker tl; // r0
  int key_low; // r11
  uintptr gen; // [sp+10h] [bp-8h]
  runtime_m_0 *mp; // [sp+14h] [bp-4h]

  v4 = *(_DWORD *)(v3 + 12);
  if ( runtime_trace.enabledWithAllocFree )
  {
    if ( runtime_trace.enabled )
    {
      tl = runtime_traceTryAcquireEnabled();
    }
    else
    {
      tl = 0;
    }

    if ( tl.gen )
    {
      gen = tl.gen;
      mp = tl.mp;
      runtime_traceLocker_SpanFree(tl, s);
      runtime_traceRelease((runtime_traceLocker)__PAIR64__(gen, (unsigned int)mp));
    }
  }

  s->needzero = 1;
  key_low = SLOBYTE(h->lock.key);
  runtime_lock2(&h->lock);
  runtime__ptr_mheap_freeSpanLocked(h, s, typ);
  runtime_unlock2(&h->lock);
}
