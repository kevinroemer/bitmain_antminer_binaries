// runtime.(*cpuProfile).add
void __gostk runtime__ptr_cpuProfile_add(runtime_cpuProfile *p, void **tagPtr, _slice_uintptr stk)
{
  int v3; // r10
  int v4; // r1
  char now_4; // [sp+10h] [bp-24h]

  v4 = *(_DWORD *)(v3 + 8);
  while ( 1 )
  {
    internal_runtime_atomic_Cas();
    if ( now_4 )
    {
      break;
    }

    runtime_osyield();
  }

  internal_runtime_atomic_Loadint32();
  internal_runtime_atomic_Store();
}
