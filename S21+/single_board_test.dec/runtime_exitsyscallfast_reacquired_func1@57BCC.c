// runtime.exitsyscallfast_reacquired.func1
void __gostk runtime_exitsyscallfast_reacquired_func1()
{
  unsigned int *v0; // r7
  int v1; // r10
  int v2; // r1
  unsigned int v3; // [sp+14h] [bp-8h]
  unsigned int v4; // [sp+18h] [bp-4h]

  v2 = *(_DWORD *)(v1 + 8);
  v4 = v0[1];
  v3 = v0[2];
  runtime_traceLocker_ProcSteal(*(runtime_traceLocker *)(v0 + 1), *(runtime_p_0 **)(*(_DWORD *)(v0[3] + 24) + 116), 1);
  runtime_traceLocker_ProcStart((runtime_traceLocker)__PAIR64__(v3, v4));
}
