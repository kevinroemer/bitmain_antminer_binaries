// runtime.(*stackScanState).getPtr
retval_35F8C __gostk runtime__ptr_stackScanState_getPtr(runtime_stackScanState *s)
{
  int v1; // r10
  int v2; // r1
  runtime_stackScanState *v3; // r2
  int lo_low; // r11
  runtime_stackWorkBuf **p_cbuf; // r3
  int i; // r0
  runtime_stackWorkBuf **v7; // r5
  runtime_stackWorkBuf *next; // r6
  runtime_workbuf *b; // r7
  unsigned int v10; // r0
  runtime_stackWorkBuf *buf; // [sp+Ch] [bp-18h]
  int v12; // [sp+10h] [bp-14h]
  runtime_stackWorkBuf **head; // [sp+14h] [bp-10h]
  _DWORD v14[2]; // [sp+18h] [bp-Ch] BYREF
  runtime_stackWorkBuf **v15; // [sp+20h] [bp-4h]
  retval_35F8C result; // [sp+2Ch] [bp+8h]

  v2 = *(_DWORD *)(v1 + 8);
  ((void (__fastcall *)(_DWORD, _DWORD *))loc_8ECC8)(0, v14);
  v3 = s;
  lo_low = SLOBYTE(s->stack.lo);
  v14[0] = &s->buf;
  p_cbuf = &s->cbuf;
  v15 = &s->cbuf;
  v14[1] = &s->cbuf;
  for ( i = 0; i < 2; ++i )
  {
    v7 = (runtime_stackWorkBuf **)v14[i];
    next = *v7;
    if ( *v7 )
    {
      if ( next->stackWorkBufHdr.workbufhdr.nobj )
      {
        goto LABEL_x6044;
      }

      b = (runtime_workbuf *)v3->freeBuf;
      if ( b )
      {
        v12 = i;
        head = (runtime_stackWorkBuf **)v14[i];
        buf = *v7;
        runtime_putempty(b);
        i = v12;
        v3 = s;
        p_cbuf = v15;
      }

      v3->freeBuf = next;
      next = next->stackWorkBufHdr.next;
      *v7 = next;
      if ( next )
      {
LABEL_x6044:
        v10 = next->stackWorkBufHdr.workbufhdr.nobj - 1;
        next->stackWorkBufHdr.workbufhdr.nobj = v10;
        if ( v10 >= 507 )
        {
          runtime_panicIndex();
        }

        result.p = next->obj[v10];
        result.conservative = v7 == p_cbuf;
        return result;
      }
    }
  }

  if ( v3->freeBuf )
  {
    runtime_putempty((runtime_workbuf *)v3->freeBuf);
    s->freeBuf = nullptr;
  }

  result.p = 0;
  result.conservative = 0;
  return result;
}
