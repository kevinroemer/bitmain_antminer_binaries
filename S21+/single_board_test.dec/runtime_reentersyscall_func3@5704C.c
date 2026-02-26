// runtime.reentersyscall.func3
void __gostk runtime_reentersyscall_func3()
{
  int v0; // r7
  int v1; // r10
  int v2; // r1
  unsigned int v3; // [sp+Ch] [bp-8h]
  unsigned int v4; // [sp+10h] [bp-4h]

  v2 = *(_DWORD *)(v1 + 8);
  v4 = *(_DWORD *)(v0 + 4);
  v3 = *(_DWORD *)(v0 + 8);
  runtime_traceLocker_GoSysCall(*(runtime_traceLocker *)(v0 + 4));
  runtime_traceRelease((runtime_traceLocker)__PAIR64__(v3, v4));
}
