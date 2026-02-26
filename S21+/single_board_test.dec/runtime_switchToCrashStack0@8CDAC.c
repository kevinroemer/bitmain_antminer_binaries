// runtime.switchToCrashStack0
void __gostk __noreturn runtime_switchToCrashStack0()
{
  int v0; // r10
  int v1; // r1
  _DWORD *v2; // r1
  int v3; // r1
  void (**v4)(void); // [sp+8h] [bp+8h]

  v1 = *(_DWORD *)(v0 + 24);
  setg();
  *(_DWORD *)(v0 + 24) = v2;
  *v2 = v0;
  v3 = *(_DWORD *)(v0 + 4) - 32;
  (*v4)();
  runtime_abort();
  while ( 1 )
  {
    ;
  }
}
