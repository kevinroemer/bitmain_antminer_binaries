// runtime.dumpgstatus
void __gostk runtime_dumpgstatus(runtime_g_0 *gp)
{
  _DWORD *v1; // r10
  int v2; // r1
  int lo_low; // r11
  int v4; // r11
  string s; // [sp+4h] [bp-1Ch]
  string sa; // [sp+4h] [bp-1Ch]
  string sb; // [sp+4h] [bp-1Ch]
  string sc; // [sp+4h] [bp-1Ch]
  string sd; // [sp+4h] [bp-1Ch]
  string se; // [sp+4h] [bp-1Ch]
  unsigned int s_4; // [sp+8h] [bp-18h]
  unsigned int s_4a; // [sp+8h] [bp-18h]
  unsigned int v13; // [sp+Ch] [bp-14h]
  unsigned int v14; // [sp+10h] [bp-10h]
  unsigned int goid_high; // [sp+14h] [bp-Ch]
  unsigned int v16; // [sp+14h] [bp-Ch]
  unsigned int v; // [sp+18h] [bp-8h]
  unsigned int va; // [sp+18h] [bp-8h]

  v2 = v1[2];
  lo_low = SLOBYTE(gp->stack.lo);
  internal_runtime_atomic_Load();
  v = gp->goid;
  goid_high = HIDWORD(gp->goid);
  v14 = s_4;
  runtime_printlock();
  s.str = (uint8 *)"runtime:   gp: gp=";
  s.len = 18;
  runtime_printstring(s);
  runtime_printpointer(gp);
  sa.str = (uint8 *)", goid=";
  sa.len = 7;
  runtime_printstring(sa);
  runtime_printuint(__PAIR64__(goid_high, v));
  sb.str = (uint8 *)", gp->atomicstatus=";
  sb.len = 19;
  runtime_printstring(sb);
  runtime_printuint(v14);
  runtime_printnl();
  runtime_printunlock();
  v4 = *(char *)v1;
  internal_runtime_atomic_Load();
  va = v1[21];
  v16 = v1[22];
  v13 = s_4a;
  runtime_printlock();
  sc.str = (uint8 *)"runtime: getg:  g=";
  sc.len = 18;
  runtime_printstring(sc);
  runtime_printpointer(v1);
  sd.str = (uint8 *)", goid=";
  sd.len = 7;
  runtime_printstring(sd);
  runtime_printuint(__PAIR64__(v16, va));
  se.str = (uint8 *)",  g->atomicstatus=";
  se.len = 19;
  runtime_printstring(se);
  runtime_printuint(v13);
  runtime_printnl();
  runtime_printunlock();
}
