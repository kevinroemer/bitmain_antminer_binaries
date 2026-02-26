// runtime.resumeG
void __gostk runtime_resumeG(runtime_suspendGState state)
{
  int v1; // r10
  int v2; // r1
  int lo_low; // r11
  string gp; // [sp+4h] [bp-Ch]
  uint32 oldval; // [sp+8h] [bp-8h]

  v2 = *(_DWORD *)(v1 + 8);
  if ( !state.dead )
  {
    lo_low = SLOBYTE(state.g->stack.lo);
    internal_runtime_atomic_Load();
    if ( oldval != 4097 && oldval - 4099 > 1 )
    {
      runtime_dumpgstatus(state.g);
      gp.str = (uint8 *)"unexpected g status";
      gp.len = 19;
      runtime_throw(gp);
    }

    runtime_casfrom_Gscanstatus(state.g, oldval, oldval & 0xFFFFEFFF);
    if ( state.stopped )
    {
      runtime_ready(state.g, 0, 1);
    }
  }
}
