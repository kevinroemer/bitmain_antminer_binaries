// runtime.castogscanstatus
bool __gostk runtime_castogscanstatus(runtime_g_0 *gp, uint32 oldval, uint32 newval)
{
  char *v3; // r10
  int v4; // r1
  int lo_low; // r11
  int v6; // r11
  string s; // [sp+4h] [bp-10h]
  string sa; // [sp+4h] [bp-10h]
  string sb; // [sp+4h] [bp-10h]
  bool v10; // [sp+10h] [bp-4h]

  v4 = *((_DWORD *)v3 + 2);
  if ( !oldval || oldval > 4 || newval != (oldval | 0x1000) )
  {
    runtime_printlock();
    s.str = (uint8 *)"runtime: castogscanstatus oldval=";
    s.len = 33;
    runtime_printstring(s);
    runtime_printhex(oldval);
    sa.str = (uint8 *)" newval=";
    sa.len = 8;
    runtime_printstring(sa);
    runtime_printhex(newval);
    runtime_printnl();
    runtime_printunlock();
    sb.str = (uint8 *)"castogscanstatus";
    sb.len = 16;
    runtime_throw(sb);
  }

  lo_low = SLOBYTE(gp->stack.lo);
  internal_runtime_atomic_Cas();
  if ( v10 )
  {
    ++*(_DWORD *)(*((_DWORD *)v3 + 6) + 152);
    v6 = *v3;
  }

  return v10;
}
