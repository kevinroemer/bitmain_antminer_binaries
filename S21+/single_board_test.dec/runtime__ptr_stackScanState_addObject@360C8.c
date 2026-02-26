// runtime.(*stackScanState).addObject
void __gostk runtime__ptr_stackScanState_addObject(
        runtime_stackScanState *s,
        uintptr addr,
        runtime_stackObjectRecord *r)
{
  int v3; // r10
  int v4; // r1
  runtime_stackScanState *v5; // r2
  runtime_stackObjectBuf *tail; // r3
  int nobj; // r4
  uintptr v8; // r6
  unsigned int v9; // r0
  runtime_stackObject *v10; // r5
  string v11; // [sp+4h] [bp-Ch]
  runtime_stackObjectBuf *x; // [sp+Ch] [bp-4h]

  v4 = *(_DWORD *)(v3 + 8);
  v5 = s;
  tail = s->tail;
  if ( !tail )
  {
    tail = (runtime_stackObjectBuf *)runtime_getempty();
    tail->stackObjectBufHdr.next = nullptr;
    s->head = tail;
    s->tail = tail;
    v5 = s;
  }

  nobj = tail->stackObjectBufHdr.workbufhdr.nobj;
  if ( nobj <= 0 )
  {
    v8 = addr;
    goto LABEL_x190;
  }

  v8 = addr;
  if ( (unsigned int)(nobj - 1) >= 101 )
  {
LABEL_x1FC:
    runtime_panicIndex();
  }

  if ( addr - v5->stack.lo < *((_DWORD *)&tail->stackObjectBufHdr.workbufhdr.node.next + 5 * nobj)
                           + *((_DWORD *)&tail->stackObjectBufHdr.workbufhdr.node.next + 5 * nobj + 1) )
  {
    v11.str = (uint8 *)"objects added out of order or overlapping";
    v11.len = 41;
    runtime_throw(v11);
    goto LABEL_x1FC;
  }

  if ( nobj == 101 )
  {
    x = tail;
    tail = (runtime_stackObjectBuf *)runtime_getempty();
    tail->stackObjectBufHdr.next = nullptr;
    x->stackObjectBufHdr.next = tail;
    s->tail = tail;
    v5 = s;
    v8 = addr;
  }

LABEL_x190:
  v9 = tail->stackObjectBufHdr.workbufhdr.nobj;
  if ( v9 >= 101 )
  {
    runtime_panicIndex();
  }

  v10 = &tail->obj[v9];
  tail->stackObjectBufHdr.workbufhdr.nobj = v9 + 1;
  v10->off = v8 - v5->stack.lo;
  v10->size = r->size;
  v10->r = r;
  ++v5->nobjs;
}
