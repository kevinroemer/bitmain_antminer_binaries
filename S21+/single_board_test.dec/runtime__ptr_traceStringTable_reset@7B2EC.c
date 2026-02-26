// runtime.(*traceStringTable).reset
void __gostk runtime__ptr_traceStringTable_reset(runtime_traceStringTable *t, uintptr gen)
{
  int v2; // r10
  int v3; // r1
  runtime_traceStringTable *v4; // r0

  v3 = *(_DWORD *)(v2 + 8);
  v4 = t;
  if ( t->buf )
  {
    runtime_systemstack();
    t->buf = nullptr;
    v4 = t;
  }

  runtime__ptr_traceMap_reset(&v4->tab);
}
