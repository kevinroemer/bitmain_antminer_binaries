// runtime.traceBufFlush
void __gostk runtime_traceBufFlush(runtime_traceBuf *buf, uintptr gen)
{
  int v2; // r10
  int v3; // r1
  uintptr v4; // r0
  runtime_traceBufQueue *v5; // r2
  char pos; // [sp+8h] [bp-Ch]

  v3 = *(_DWORD *)(v2 + 12);
  runtime__ptr_traceBuf_varintAt(
    buf,
    buf->traceBufHeader.lenPos,
    buf->traceBufHeader.pos - buf->traceBufHeader.lenPos - 10);
  v4 = gen & 1;
  v5 = &runtime_trace.full[v4];
  buf->traceBufHeader.link = nullptr;
  if ( v5->head )
  {
    v5->tail->traceBufHeader.link = buf;
  }
  else
  {
    runtime_trace.full[v4].head = buf;
  }

  v5->tail = buf;
  internal_runtime_atomic_Load8();
  if ( !pos )
  {
    internal_runtime_atomic_Store8();
  }
}
