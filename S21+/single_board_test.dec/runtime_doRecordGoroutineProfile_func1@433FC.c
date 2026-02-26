// runtime.doRecordGoroutineProfile.func1
void __gostk runtime_doRecordGoroutineProfile_func1()
{
  int v0; // r7
  int v1; // r10
  int v2; // r1
  unsigned int v3; // r0

  v2 = *(_DWORD *)(v1 + 8);
  v3 = *(_DWORD *)(v0 + 8);
  if ( runtime_goroutineProfile.records.len <= v3 )
  {
    runtime_panicIndex();
  }

  runtime_saveg(
    4294967295u,
    4294967295u,
    *(runtime_g_0 **)(v0 + 4),
    &runtime_goroutineProfile.records.array[v3],
    *(_slice_uintptr *)(v0 + 12));
}
