// runtime.fatalthrow.func1
void __gostk __noreturn runtime_fatalthrow_func1()
{
  _DWORD *v0; // r7
  int v1; // r10
  int v2; // r1
  uintptr sp; // [sp+14h] [bp-Ch]
  uintptr pc; // [sp+18h] [bp-8h]
  runtime_g_0 *gp; // [sp+1Ch] [bp-4h]

  v2 = *(_DWORD *)(v1 + 8);
  pc = v0[2];
  sp = v0[3];
  gp = (runtime_g_0 *)v0[1];
  if ( runtime_secureMode )
  {
    runtime_exit();
  }

  runtime_startpanic_m();
  if ( runtime_dopanic_m(gp, pc, sp) )
  {
    runtime_dieFromSignal(6u);
  }

  runtime_exit();
}
