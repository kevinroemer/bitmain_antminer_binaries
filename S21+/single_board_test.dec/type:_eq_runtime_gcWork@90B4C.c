// type:.eq.runtime.gcWork
bool __gostk type__eq_runtime_gcWork(runtime_gcWork *p, runtime_gcWork *q)
{
  if ( q->wbuf1 == p->wbuf1
    && q->wbuf2 == p->wbuf2
    && HIDWORD(p->bytesMarked) == HIDWORD(q->bytesMarked)
    && LODWORD(p->bytesMarked) == LODWORD(q->bytesMarked)
    && LODWORD(q->heapScanWork) == LODWORD(p->heapScanWork)
    && HIDWORD(q->heapScanWork) == HIDWORD(p->heapScanWork) )
  {
    return p->flushedWork ^ q->flushedWork ^ 1;
  }
  else
  {
    return 0;
  }
}
