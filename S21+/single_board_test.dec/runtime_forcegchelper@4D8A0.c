// runtime.forcegchelper
void __gostk __noreturn runtime_forcegchelper()
{
  runtime_g_0 **v0; // r8
  runtime_g_0 *v1; // r10
  uintptr stackguard0; // r1
  string l; // [sp+4h] [bp-14h]
  char lock; // [sp+8h] [bp-10h]

  stackguard0 = v1->stackguard0;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier2();
    *v0 = v1;
    v0[1] = runtime_forcegc.g;
  }

  runtime_forcegc.g = v1;
  runtime_lock2(&runtime_forcegc.lock);
  internal_runtime_atomic_Load8();
  if ( !lock )
  {
    internal_runtime_atomic_Store8();
    runtime_gopark((func_ptr_runtime_g_comma_unsafe_Pointer_bool)&off_323694, &runtime_forcegc, 17u, 10u, 1);
  }

  l.str = (uint8 *)"forcegc: phase error";
  l.len = 20;
  runtime_throw(l);
}
