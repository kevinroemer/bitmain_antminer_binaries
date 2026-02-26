// runtime.casfrom_Gscanstatus
void __gostk runtime_casfrom_Gscanstatus(runtime_g_0 *gp, uint32 oldval, uint32 newval)
{
  int v3; // r10
  int v4; // r1
  int lo_low; // r11
  int v6; // r0
  int v7; // r1
  string s; // [sp+4h] [bp-10h]
  string sa; // [sp+4h] [bp-10h]
  string sb; // [sp+4h] [bp-10h]
  string sc; // [sp+4h] [bp-10h]
  string sd; // [sp+4h] [bp-10h]
  string se; // [sp+4h] [bp-10h]
  string sf; // [sp+4h] [bp-10h]
  string sg; // [sp+4h] [bp-10h]
  char v16; // [sp+10h] [bp-4h]

  v4 = *(_DWORD *)(v3 + 8);
  if ( oldval - 4097 > 3 && oldval != 4105 )
  {
LABEL_x9E0:
    runtime_printlock();
    sd.str = (uint8 *)"runtime: casfrom_Gscanstatus bad oldval gp=";
    sd.len = 43;
    runtime_printstring(sd);
    runtime_printpointer(gp);
    se.str = (uint8 *)", oldval=";
    se.len = 9;
    runtime_printstring(se);
    runtime_printhex(oldval);
    sf.str = (uint8 *)", newval=";
    sf.len = 9;
    runtime_printstring(sf);
    runtime_printhex(newval);
    runtime_printnl();
    runtime_printunlock();
    runtime_dumpgstatus(gp);
    sg.str = (uint8 *)"casfrom_Gscanstatus:top gp->status is not in scan state";
    sg.len = 55;
    runtime_throw(sg);
  }

  if ( newval != (oldval & 0xFFFFEFFF) || (lo_low = SLOBYTE(gp->stack.lo), internal_runtime_atomic_Cas(), !v16) )
  {
    runtime_printlock();
    s.str = (uint8 *)"runtime: casfrom_Gscanstatus failed gp=";
    s.len = 39;
    runtime_printstring(s);
    runtime_printpointer(gp);
    sa.str = (uint8 *)", oldval=";
    sa.len = 9;
    runtime_printstring(sa);
    runtime_printhex(oldval);
    sb.str = (uint8 *)", newval=";
    sb.len = 9;
    runtime_printstring(sb);
    runtime_printhex(newval);
    runtime_printnl();
    runtime_printunlock();
    runtime_dumpgstatus(gp);
    sc.str = (uint8 *)"casfrom_Gscanstatus: gp->status is not in scan state";
    sc.len = 52;
    runtime_throw(sc);
    goto LABEL_x9E0;
  }

  v6 = *(_DWORD *)(v3 + 24);
  v7 = *(_DWORD *)(v6 + 152);
  *(_DWORD *)(v6 + 152) = v7 - 1;
  if ( v7 == 1 )
  {
    if ( *(_BYTE *)(v3 + 105) )
    {
      *(_DWORD *)(v3 + 8) = -1314;
    }
  }
}
