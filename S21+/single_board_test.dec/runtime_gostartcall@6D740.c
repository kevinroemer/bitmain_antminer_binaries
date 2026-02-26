// runtime.gostartcall
void __gostk runtime_gostartcall(runtime_gobuf *buf, void *fn, void *ctxt)
{
  void **v3; // r8
  int v4; // r10
  int v5; // r1
  runtime_gobuf *v6; // r0
  void *v7; // r1
  string s; // [sp+4h] [bp-8h]

  v5 = *(_DWORD *)(v4 + 8);
  v6 = buf;
  if ( buf->lr )
  {
    s.str = (uint8 *)"invalid use of gostartcall";
    s.len = 26;
    runtime_throw(s);
  }

  buf->lr = buf->pc;
  buf->pc = (uintptr)fn;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier2();
    v7 = ctxt;
    *v3 = ctxt;
    v3[1] = v6->ctxt;
  }
  else
  {
    v7 = ctxt;
  }

  v6->ctxt = v7;
}
