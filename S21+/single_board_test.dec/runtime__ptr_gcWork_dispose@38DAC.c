// runtime.(*gcWork).dispose
void __gostk runtime__ptr_gcWork_dispose(runtime_gcWork *w)
{
  int v1; // r10
  int v2; // r1
  runtime_gcWork *v3; // r1
  runtime_gcWork *v4; // r1
  int bytesMarked; // [sp+8h] [bp-10h]
  int heapScanWork; // [sp+8h] [bp-10h]
  int bytesMarked_high; // [sp+Ch] [bp-Ch]
  int heapScanWork_high; // [sp+Ch] [bp-Ch]

  v2 = *(_DWORD *)(v1 + 8);
  if ( w->wbuf1 )
  {
    if ( w->wbuf1->workbufhdr.nobj )
    {
      runtime_putfull(w->wbuf1);
      v3 = w;
      w->flushedWork = 1;
    }
    else
    {
      runtime_putempty(w->wbuf1);
      v3 = w;
    }

    v3->wbuf1 = nullptr;
    if ( v3->wbuf2->workbufhdr.nobj )
    {
      runtime_putfull(v3->wbuf2);
      v4 = w;
      w->flushedWork = 1;
    }
    else
    {
      runtime_putempty(v3->wbuf2);
      v4 = w;
    }

    v4->wbuf2 = nullptr;
  }
  else
  {
    v4 = w;
  }

  if ( LODWORD(v4->bytesMarked) != 0 || HIDWORD(v4->bytesMarked) != 0 )
  {
    bytesMarked = v4->bytesMarked;
    bytesMarked_high = HIDWORD(v4->bytesMarked);
    internal_runtime_atomic_Xadd64();
    v4 = w;
    w->bytesMarked = 0;
  }

  if ( LODWORD(v4->heapScanWork) != 0 || HIDWORD(v4->heapScanWork) != 0 )
  {
    heapScanWork = v4->heapScanWork;
    heapScanWork_high = HIDWORD(v4->heapScanWork);
    internal_runtime_atomic_Xaddint64();
    w->heapScanWork = 0;
  }
}
