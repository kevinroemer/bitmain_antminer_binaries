// runtime.init.5
void __gostk runtime_init_5()
{
  _DWORD *v0; // r8
  int v1; // r10
  int v2; // r1
  int v3; // r0

  v2 = *(_DWORD *)(v1 + 8);
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier3();
    *v0 = v3;
    v0[1] = internal_runtime_exithook_Goid;
    v0[2] = internal_runtime_exithook_Throw;
  }

  internal_runtime_exithook_Gosched = (func)&off_323514;
  internal_runtime_exithook_Goid = (func_uint64)&off_323588;
  internal_runtime_exithook_Throw = (funcstring)&off_3236DC;
}
