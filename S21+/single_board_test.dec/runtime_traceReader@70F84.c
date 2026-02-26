// runtime.traceReader
runtime_g_0 *__gostk runtime_traceReader()
{
  int v0; // r10
  int v1; // r1
  runtime_g_0 *v2; // [sp+4h] [bp-14h]
  char v3; // [sp+10h] [bp-8h]

  v1 = *(_DWORD *)(v0 + 12);
  v2 = runtime_traceReaderAvailable();
  if ( v2 && (internal_runtime_atomic_Casp1(), v3) )
  {
    return v2;
  }
  else
  {
    return nullptr;
  }
}
