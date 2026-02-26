// internal/runtime/exithook.Run.func1
void __gostk internal_runtime_exithook_Run_func1()
{
  int v0; // r10
  int v1; // r1
  int argp; // [sp+14h] [bp+4h] BYREF

  v1 = *(_DWORD *)(v0 + 8);
  if ( runtime_gorecover((uintptr)&argp)._type )
  {
    ((void (__gostk *)(const char *, int))*internal_runtime_exithook_Throw)("exit hook invoked panic", 23);
  }
}
