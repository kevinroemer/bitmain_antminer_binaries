// runtime.(*mheap).allocMSpanLocked
runtime_mspan_0 *__gostk runtime__ptr_mheap_allocMSpanLocked(runtime_mheap *h)
{
  int v1; // r10
  int v2; // r1
  runtime_mheap *v3; // r2
  int key_low; // r11
  runtime_p_0 *v5; // r3
  int v6; // r0
  unsigned int v7; // r0
  runtime_mspan_0 *v8; // r1
  int i; // [sp+Ch] [bp-Ch]
  runtime_p_0 *pp; // [sp+14h] [bp-4h]

  v2 = *(_DWORD *)(v1 + 12);
  v3 = h;
  key_low = SLOBYTE(h->lock.key);
  v5 = *(runtime_p_0 **)(*(_DWORD *)(v1 + 24) + 116);
  if ( !v5 )
  {
    return (runtime_mspan_0 *)runtime__ptr_fixalloc_alloc(&h->spanalloc);
  }

  if ( !v5->mspancache.len )
  {
    pp = *(runtime_p_0 **)(*(_DWORD *)(v1 + 24) + 116);
    v6 = 0;
    while ( v6 < 64 )
    {
      i = v6;
      v5->mspancache.buf[v6] = (runtime_mspan_0 *)runtime__ptr_fixalloc_alloc(&v3->spanalloc);
      v6 = i + 1;
      v3 = h;
      v5 = pp;
    }

    v5->mspancache.len = 64;
  }

  v7 = v5->mspancache.len - 1;
  if ( v7 >= 128 )
  {
    runtime_panicIndex();
  }

  v8 = v5->mspancache.buf[v7];
  v5->mspancache.len = v7;
  return v8;
}
