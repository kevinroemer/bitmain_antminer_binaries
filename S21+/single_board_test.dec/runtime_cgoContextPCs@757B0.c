// runtime.cgoContextPCs
void __gostk runtime_cgoContextPCs(uintptr ctxt, _slice_uintptr buf)
{
  int v2; // r10
  int v3; // r1
  void (__gostk **v4)(void *, void *); // r0
  int v5; // [sp+8h] [bp-18h]
  runtime_cgoTracebackArg arg; // [sp+10h] [bp-10h] BYREF

  v3 = *(_DWORD *)(v2 + 8);
  if ( runtime_cgoTraceback )
  {
    internal_runtime_atomic_Load();
    if ( !v5 && v2 == *(_DWORD *)(*(_DWORD *)(v2 + 24) + 108) )
    {
      v4 = (void (__gostk **)(void *, void *))&off_323524;
    }
    else
    {
      v4 = (void (__gostk **)(void *, void *))&off_323518;
    }

    if ( !buf.len )
    {
      runtime_panicIndex();
    }

    arg.context = ctxt;
    arg.sigContext = 0;
    arg.buf = buf.array;
    arg.max = buf.len;
    (*v4)(runtime_cgoTraceback, &arg);
  }
}
