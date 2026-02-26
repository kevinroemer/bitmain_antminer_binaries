// runtime.freeStackSpans
void __gostk runtime_freeStackSpans()
{
  int v0; // r10
  int v1; // r1
  int j; // r0
  runtime_mutex_1 *l; // r0
  runtime_mspan_0 *k; // r1
  int m; // r0
  runtime_mSpanList_0 *v6; // r2
  runtime_mspan_0 *span; // r1
  runtime_mspan_0 *v8; // r3
  runtime_mspan_0 *s; // [sp+10h] [bp-24h]
  runtime_mspan_0 *v10; // [sp+14h] [bp-20h]
  int order; // [sp+18h] [bp-1Ch]
  int i; // [sp+20h] [bp-14h]
  runtime_mspan_0 *next; // [sp+28h] [bp-Ch]
  runtime_mspan_0 *nexta; // [sp+28h] [bp-Ch]
  runtime_mSpanList_0 *v15; // [sp+2Ch] [bp-8h]
  _runtime_item_runtime_stackpoolItem_runtime____20_uint8_ *v16; // [sp+30h] [bp-4h]

  v1 = *(_DWORD *)(v0 + 8);
  for ( j = 0; j < 4; j = order + 1 )
  {
    order = j;
    v16 = &runtime_stackpool[j];
    runtime_lock2(&v16->item.mu);
    l = &v16->item.mu;
    for ( k = v16->item.span.first; k; k = v8 )
    {
      v8 = k->next;
      if ( !k->allocCount )
      {
        v10 = k;
        nexta = k->next;
        runtime__ptr_mSpanList_remove(&v16->item.span, k);
        v10->manualFreeList = 0;
        runtime__ptr_mheap_freeManual(&runtime_mheap_, v10, 1u);
        l = &v16->item.mu;
        v8 = nexta;
      }
    }

    runtime_unlock2(l);
  }

  runtime_lock2(&runtime_stackLarge.lock);
  for ( m = 0; m < 19; ++m )
  {
    i = m;
    v6 = &runtime_stackLarge.free[m];
    v15 = v6;
    for ( span = v6->first; span; span = next )
    {
      s = span;
      next = span->next;
      runtime__ptr_mSpanList_remove(v6, span);
      runtime__ptr_mheap_freeManual(&runtime_mheap_, s, 1u);
      m = i;
      v6 = v15;
    }
  }

  runtime_unlock2(&runtime_stackLarge.lock);
}
