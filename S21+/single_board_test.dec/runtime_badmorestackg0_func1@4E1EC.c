// runtime.badmorestackg0.func1
void __gostk __noreturn runtime_badmorestackg0_func1()
{
  int v0; // r7
  int v1; // r10
  int v2; // r1
  string s; // [sp+4h] [bp-24h]
  string sa; // [sp+4h] [bp-24h]
  string sb; // [sp+4h] [bp-24h]
  string sc; // [sp+4h] [bp-24h]
  uintptr v; // [sp+18h] [bp-10h]
  uintptr v_4; // [sp+1Ch] [bp-Ch]
  uintptr lo; // [sp+20h] [bp-8h]
  runtime_g_0 *gp; // [sp+24h] [bp-4h]

  v2 = *(_DWORD *)(v1 + 8);
  gp = *(runtime_g_0 **)(v0 + 4);
  lo = gp->stack.lo;
  v_4 = gp->stack.hi;
  v = gp->sched.sp;
  runtime_printlock();
  s.str = (uint8 *)"runtime: morestack on g0, stack [";
  s.len = 33;
  runtime_printstring(s);
  runtime_printhex(lo);
  runtime_printsp();
  runtime_printhex(v_4);
  sa.str = (uint8 *)"], sp=";
  sa.len = 6;
  runtime_printstring(sa);
  runtime_printhex(v);
  sb.str = (uint8 *)", called from\n";
  sb.len = 14;
  runtime_printstring(sb);
  runtime_printunlock();
  gp->m->traceback = 2;
  runtime_traceback1(gp->sched.pc, gp->sched.sp, gp->sched.lr, gp, 0);
  runtime_printlock();
  runtime_printnl();
  runtime_printunlock();
  sc.str = (uint8 *)"morestack on g0";
  sc.len = 15;
  runtime_throw(sc);
}
