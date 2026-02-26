// runtime.(*godebugInc).IncNonDefault
void __gostk runtime__ptr_godebugInc_IncNonDefault(runtime_godebugInc *g)
{
  int v1; // r10
  int v2; // r1
  int str_low; // r11
  void (__gostk ***old)(internal_runtime_atomic_Pointer_func_ *); // [sp+8h] [bp-18h]

  v2 = *(_DWORD *)(v1 + 8);
  str_low = SLOBYTE(g->name.str);
  internal_runtime_atomic_Loadp();
  if ( old )
  {
    (**old)(&g->inc);
  }
  else
  {
    internal_runtime_atomic_Loadp();
  }
}
