// runtime.stackpoolfree
void __gostk runtime_stackpoolfree(unsigned int x, uint8 order)
{
  int v2; // r10
  int v3; // r1
  char v4; // t1
  runtime_heapArena *v5; // r0
  char v6; // t1
  int next_low; // r11
  runtime_mspan_0 *v8; // r2
  int allocCount; // r3
  string list; // [sp+4h] [bp-10h]
  char span; // [sp+8h] [bp-Ch]
  runtime_mspan_0 *s; // [sp+10h] [bp-4h]

  v3 = *(_DWORD *)(v2 + 8);
  v4 = *(_BYTE *)runtime_mheap_.arenas[0];
  v5 = (*runtime_mheap_.arenas[0])[x >> 22];
  v6 = (char)v5->spans[0];
  s = v5->spans[(x >> 13) & 0x1FF];
  next_low = SLOBYTE(s->next);
  internal_runtime_atomic_Load8();
  if ( span != 2 )
  {
    list.str = (uint8 *)"freeing stack not in a stack span";
    list.len = 33;
    runtime_throw(list);
  }

  v8 = s;
  if ( !s->manualFreeList )
  {
    if ( order >= 4u )
    {
      runtime_panicIndex();
    }

    runtime__ptr_mSpanList_insert(&runtime_stackpool[order].item.span, s);
    v8 = s;
  }

  *(_DWORD *)x = v8->manualFreeList;
  v8->manualFreeList = x;
  allocCount = v8->allocCount;
  v8->allocCount = allocCount - 1;
  if ( !runtime_gcphase && allocCount == 1 )
  {
    if ( order >= 4u )
    {
      runtime_panicIndex();
    }

    runtime__ptr_mSpanList_remove(&runtime_stackpool[order].item.span, v8);
    s->manualFreeList = 0;
    runtime__ptr_mheap_freeManual(&runtime_mheap_, s, 1u);
  }
}
