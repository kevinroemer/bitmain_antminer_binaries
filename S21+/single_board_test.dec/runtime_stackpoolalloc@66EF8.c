// runtime.stackpoolalloc
unsigned int __gostk runtime_stackpoolalloc(uint8 order)
{
  int v1; // r10
  int v2; // r1
  _runtime_item_runtime_stackpoolItem_runtime____20_uint8_ *v3; // r0
  runtime_mspan_0 *first; // r1
  runtime_mSpanList_0 *p_span; // r0
  runtime_mspan_0 *v6; // r0
  unsigned int i; // r1
  unsigned int *manualFreeList; // r2
  unsigned int v9; // r3
  unsigned int *v10; // r4
  string h; // [sp+4h] [bp-1Ch]
  string ha; // [sp+4h] [bp-1Ch]
  string hb; // [sp+4h] [bp-1Ch]
  string hc; // [sp+4h] [bp-1Ch]
  runtime_mspan_0 *span; // [sp+10h] [bp-10h]
  runtime_mspan_0 *s; // [sp+14h] [bp-Ch]
  runtime_mSpanList_0 *list; // [sp+18h] [bp-8h]
  unsigned int v18; // [sp+1Ch] [bp-4h]

  v2 = *(_DWORD *)(v1 + 8);
  if ( order >= 4u )
  {
LABEL_x7070:
    runtime_panicIndex();
  }

  v3 = &runtime_stackpool[order];
  first = v3->item.span.first;
  p_span = &v3->item.span;
  if ( first )
  {
    goto LABEL_x6F8C;
  }

  list = p_span;
  span = runtime__ptr_mheap_allocManual(&runtime_mheap_, 4u, 1u);
  v6 = span;
  if ( !span )
  {
LABEL_x705C:
    hc.str = (uint8 *)"out of memory";
    hc.len = 13;
    runtime_throw(hc);
    goto LABEL_x7070;
  }

  if ( span->allocCount )
  {
LABEL_x7048:
    hb.str = (uint8 *)"bad allocCount";
    hb.len = 14;
    runtime_throw(hb);
    goto LABEL_x705C;
  }

  if ( span->manualFreeList )
  {
    ha.str = (uint8 *)"bad manualFreeList";
    ha.len = 18;
    runtime_throw(ha);
    goto LABEL_x7048;
  }

  span->elemsize = 2048 << order;
  for ( i = 0; i < 32768; i += v6->elemsize )
  {
LABEL_x6FEC:
    v10 = (unsigned int *)(v6->startAddr + i);
    *v10 = v6->manualFreeList;
    v6->manualFreeList = (unsigned int)v10;
  }

  s = v6;
  runtime__ptr_mSpanList_insert(list, v6);
  p_span = list;
  first = s;

LABEL_x6F8C:
  manualFreeList = (unsigned int *)first->manualFreeList;
  v9 = (unsigned int)manualFreeList;
  if ( !manualFreeList )
  {
    h.str = (uint8 *)"span has no free stacks";
    h.len = 23;
    runtime_throw(h);
    goto LABEL_x6FEC;
  }

  first->manualFreeList = *manualFreeList;
  ++first->allocCount;
  if ( !first->manualFreeList )
  {
    v18 = (unsigned int)manualFreeList;
    runtime__ptr_mSpanList_remove(p_span, first);
    return v18;
  }

  return v9;
}
