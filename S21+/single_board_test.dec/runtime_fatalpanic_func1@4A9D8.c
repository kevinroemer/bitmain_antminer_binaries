// runtime.fatalpanic.func1
void __gostk runtime_fatalpanic_func1()
{
  _DWORD *v0; // r7
  int v1; // r10
  int v2; // r1
  uintptr sp; // [sp+14h] [bp-14h]
  uintptr pc; // [sp+18h] [bp-10h]
  runtime__panic_0 *msgs; // [sp+1Ch] [bp-Ch]
  runtime_g_0 *gp; // [sp+20h] [bp-8h]
  bool *v7; // [sp+24h] [bp-4h]

  v2 = *(_DWORD *)(v1 + 8);
  v7 = (bool *)v0[2];
  gp = (runtime_g_0 *)v0[3];
  pc = v0[4];
  sp = v0[5];
  msgs = (runtime__panic_0 *)v0[1];
  if ( runtime_startpanic_m() )
  {
    if ( msgs )
    {
      internal_runtime_atomic__ptr_Uint32_Add(&runtime_runningPanicDefers, -1);
      runtime_printpanics(msgs);
    }
  }

  *v7 = runtime_dopanic_m(gp, pc, sp);
}
