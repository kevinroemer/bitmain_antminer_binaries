// type:.eq.runtime.workbuf
bool __gostk type__eq_runtime_workbuf(runtime_workbuf *p, runtime_workbuf *q)
{
  int v2; // r10
  int v3; // r1
  bool v5; // [sp+10h] [bp-4h]

  v3 = *(_DWORD *)(v2 + 8);
  if ( HIDWORD(q->workbufhdr.node.next) != HIDWORD(p->workbufhdr.node.next)
    || LODWORD(p->workbufhdr.node.next) != LODWORD(q->workbufhdr.node.next)
    || q->workbufhdr.node.pushcnt != p->workbufhdr.node.pushcnt
    || q->workbufhdr.nobj != p->workbufhdr.nobj )
  {
    return 0;
  }

  runtime_memequal();
  return v5;
}
