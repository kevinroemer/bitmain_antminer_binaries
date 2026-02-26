// runtime.prepareFreeWorkbufs
void __gostk runtime_prepareFreeWorkbufs()
{
  int v0; // r10
  int v1; // r1
  runtime_mspan_0 *first; // r0
  string l; // [sp+4h] [bp-8h]

  v1 = *(_DWORD *)(v0 + 8);
  runtime_lock2(&runtime_work.wbufSpans.lock);
  if ( HIDWORD(runtime_work.full) != 0 || LODWORD(runtime_work.full) != 0 )
  {
    l.str = (uint8 *)"cannot free workbufs when work.full != 0";
    l.len = 40;
    runtime_throw(l);
  }

  runtime_work.empty = 0;
  first = runtime_work.wbufSpans.busy.first;
  if ( runtime_work.wbufSpans.busy.first )
  {
    while ( first )
    {
      first->list = &runtime_work.wbufSpans.free;
      first = first->next;
    }

    if ( runtime_work.wbufSpans.free.first )
    {
      runtime_work.wbufSpans.busy.last->next = runtime_work.wbufSpans.free.first;
      runtime_work.wbufSpans.free.first->prev = runtime_work.wbufSpans.busy.last;
      runtime_work.wbufSpans.free.first = runtime_work.wbufSpans.busy.first;
    }
    else
    {
      runtime_work.wbufSpans.free = runtime_work.wbufSpans.busy;
    }

    runtime_work.wbufSpans.busy.first = nullptr;
    runtime_work.wbufSpans.busy.last = nullptr;
  }

  runtime_unlock2(&runtime_work.wbufSpans.lock);
}
