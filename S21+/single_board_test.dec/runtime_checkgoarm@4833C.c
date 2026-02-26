// runtime.checkgoarm
void __gostk runtime_checkgoarm()
{
  int v0; // r10
  int v1; // r1
  string s; // [sp+4h] [bp-8h]
  string sa; // [sp+4h] [bp-8h]
  string sb; // [sp+4h] [bp-8h]
  string sc; // [sp+4h] [bp-8h]
  string sd; // [sp+4h] [bp-8h]
  string se; // [sp+4h] [bp-8h]

  v1 = *(_DWORD *)(v0 + 8);
  if ( (internal_cpu_HWCap & 0x40) == 0 && !runtime_goarmsoftfp[0] )
  {
    runtime_printlock();
    s.str = (uint8 *)"runtime: this CPU has no floating point hardware, so it cannot run\n";
    s.len = 67;
    runtime_printstring(s);
    runtime_printunlock();
    runtime_printlock();
    sa.str = (uint8 *)"a binary compiled for hard floating point. Recompile adding ,softfloat\n";
    sa.len = 71;
    runtime_printstring(sa);
    runtime_printunlock();
    runtime_printlock();
    sb.str = (uint8 *)"to GOARM.\n";
    sb.len = 10;
    runtime_printstring(sb);
    runtime_printunlock();
    runtime_exit();
  }

  if ( runtime_goarm[0] > 6u && (internal_cpu_HWCap & 0x2000) == 0 && !runtime_goarmsoftfp[0] )
  {
    runtime_printlock();
    sc.str = (uint8 *)"runtime: this CPU has no VFPv3 floating point hardware, so it cannot run\n";
    sc.len = 73;
    runtime_printstring(sc);
    runtime_printunlock();
    runtime_printlock();
    sd.str = (uint8 *)"a binary compiled for VFPv3 hard floating point. Recompile adding ,softfloat\n";
    sd.len = 77;
    runtime_printstring(sd);
    runtime_printunlock();
    runtime_printlock();
    se.str = (uint8 *)"to GOARM or changing GOARM to 6.\n";
    se.len = 33;
    runtime_printstring(se);
    runtime_printunlock();
    runtime_exit();
  }
}
