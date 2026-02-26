// type:.eq.runtime.traceBuf
bool __gostk type__eq_runtime_traceBuf(runtime_traceBuf *p, runtime_traceBuf *q)
{
  int v2; // r10
  int v3; // r1
  bool v5; // [sp+10h] [bp-4h]

  v3 = *(_DWORD *)(v2 + 8);
  runtime_memequal();
  if ( !v5 )
  {
    return 0;
  }

  runtime_memequal();
  return v5;
}
