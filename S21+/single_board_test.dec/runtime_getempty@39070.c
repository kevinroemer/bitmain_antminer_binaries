// runtime.getempty
runtime_workbuf *__gostk runtime_getempty()
{
  int v0; // r10
  int v1; // r1
  runtime_workbuf *v2; // r0
  uintptr j; // r1
  runtime_workbuf *v4; // r0
  string head; // [sp+4h] [bp-28h]
  runtime_workbuf *b; // [sp+8h] [bp-24h]
  runtime_mspan_0 *span; // [sp+Ch] [bp-20h] BYREF
  uintptr i; // [sp+10h] [bp-1Ch]
  runtime_workbuf *v9; // [sp+14h] [bp-18h]
  runtime_workbuf *v10; // [sp+18h] [bp-14h]
  uintptr v11; // [sp+1Ch] [bp-10h]
  runtime_workbuf *newb; // [sp+20h] [bp-Ch]
  void (__gostk *v13)(); // [sp+24h] [bp-8h]
  runtime_mspan_0 **p_span; // [sp+28h] [bp-4h]

  v1 = *(_DWORD *)(v0 + 8);
  if ( HIDWORD(runtime_work.empty) != 0 || LODWORD(runtime_work.empty) != 0 )
  {
    b = (runtime_workbuf *)runtime__ptr_lfstack_pop(&runtime_work.empty);
    v2 = b;
    if ( b )
    {
      newb = b;
      runtime__ptr_workbuf_checkempty(b);
      v2 = b;
    }
  }
  else
  {
    v2 = nullptr;
  }

  if ( !v2 )
  {
    v9 = nullptr;
    span = nullptr;
    if ( runtime_work.wbufSpans.free.first )
    {
      runtime_lock2(&runtime_work.wbufSpans.lock);
      span = runtime_work.wbufSpans.free.first;
      if ( runtime_work.wbufSpans.free.first )
      {
        runtime__ptr_mSpanList_remove(&runtime_work.wbufSpans.free, runtime_work.wbufSpans.free.first);
        runtime__ptr_mSpanList_insert(&runtime_work.wbufSpans.busy, span);
      }

      runtime_unlock2(&runtime_work.wbufSpans.lock);
      v2 = v9;
    }

    if ( !span )
    {
      v13 = runtime_getempty_func1;
      p_span = &span;
      runtime_systemstack();
      if ( !span )
      {
        head.str = (uint8 *)"out of memory";
        head.len = 13;
        runtime_throw(head);
      }

      runtime_lock2(&runtime_work.wbufSpans.lock);
      runtime__ptr_mSpanList_insert(&runtime_work.wbufSpans.busy, span);
      runtime_unlock2(&runtime_work.wbufSpans.lock);
      v2 = v9;
    }

    for ( j = 0; j + 2048 <= 32768; j = v11 )
    {
      i = j;
      v11 = j + 2048;
      v10 = v2;
      v4 = (runtime_workbuf *)(span->startAddr + j);
      newb = v4;
      v4->workbufhdr.nobj = 0;
      runtime_lfnodeValidate(&v4->workbufhdr.node);
      if ( i )
      {
        runtime_putempty(newb);
        v2 = v10;
      }
      else
      {
        v2 = newb;
      }
    }
  }

  return v2;
}
