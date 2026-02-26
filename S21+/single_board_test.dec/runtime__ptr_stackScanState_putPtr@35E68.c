// runtime.(*stackScanState).putPtr
void __gostk runtime__ptr_stackScanState_putPtr(runtime_stackScanState *s, uintptr p, bool conservative)
{
  int v3; // r10
  int v4; // r1
  uintptr v5; // r4
  runtime_stackWorkBuf **p_buf; // r3
  runtime_stackWorkBuf *freeBuf; // r5
  unsigned int nobj; // r0
  string v9; // [sp+4h] [bp-Ch]
  runtime_stackWorkBuf **head; // [sp+Ch] [bp-4h]

  v4 = *(_DWORD *)(v3 + 8);
  v5 = p;
  if ( p < s->stack.lo || p >= s->stack.hi )
  {
    v9.str = (uint8 *)"address not a stack address";
    v9.len = 27;
    runtime_throw(v9);
  }

  p_buf = &s->buf;
  if ( conservative )
  {
    p_buf = &s->cbuf;
  }

  head = p_buf;
  freeBuf = *p_buf;
  if ( *p_buf )
  {
    if ( freeBuf->stackWorkBufHdr.workbufhdr.nobj == 507 )
    {
      freeBuf = s->freeBuf;
      if ( freeBuf )
      {
        s->freeBuf = nullptr;
      }
      else
      {
        freeBuf = (runtime_stackWorkBuf *)runtime_getempty();
        p_buf = head;
        v5 = p;
      }

      freeBuf->stackWorkBufHdr.workbufhdr.nobj = 0;
      freeBuf->stackWorkBufHdr.next = *p_buf;
      *p_buf = freeBuf;
    }
  }
  else
  {
    freeBuf = (runtime_stackWorkBuf *)runtime_getempty();
    freeBuf->stackWorkBufHdr.workbufhdr.nobj = 0;
    freeBuf->stackWorkBufHdr.next = nullptr;
    *head = freeBuf;
    v5 = p;
  }

  nobj = freeBuf->stackWorkBufHdr.workbufhdr.nobj;
  if ( nobj >= 507 )
  {
    runtime_panicIndex();
  }

  freeBuf->obj[nobj] = v5;
  ++freeBuf->stackWorkBufHdr.workbufhdr.nobj;
}
