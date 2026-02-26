// runtime.exitsyscall.func2
void __gostk runtime_exitsyscall_func2()
{
  int v0; // r7
  int v1; // r10
  int v2; // r1
  char lostP; // [sp+13h] [bp-9h]
  unsigned int v4; // [sp+14h] [bp-8h]
  unsigned int v5; // [sp+18h] [bp-4h]

  v2 = *(_DWORD *)(v1 + 8);
  v5 = *(_DWORD *)(v0 + 4);
  v4 = *(_DWORD *)(v0 + 8);
  lostP = *(_BYTE *)(v0 + 12);
  runtime_traceLocker_GoSysExit(*(runtime_traceLocker *)(v0 + 4), lostP);
  if ( lostP )
  {
    runtime_traceLocker_GoStart((runtime_traceLocker)__PAIR64__(v4, v5));
  }
}
