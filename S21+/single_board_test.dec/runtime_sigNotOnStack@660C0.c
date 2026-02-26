// runtime.sigNotOnStack
void __gostk __noreturn runtime_sigNotOnStack(uint32 sig, uintptr sp, runtime_m_0 *mp)
{
  int v3; // r10
  int v4; // r1
  runtime_g_0 *gsignal; // r1
  string s; // [sp+4h] [bp-10h]
  string sa; // [sp+4h] [bp-10h]
  string sb; // [sp+4h] [bp-10h]
  string sc; // [sp+4h] [bp-10h]
  string sd; // [sp+4h] [bp-10h]
  string se; // [sp+4h] [bp-10h]
  uintptr v; // [sp+Ch] [bp-8h]
  uintptr va; // [sp+Ch] [bp-8h]
  uintptr v_4; // [sp+10h] [bp-4h]
  uintptr v_4a; // [sp+10h] [bp-4h]

  v4 = *(_DWORD *)(v3 + 8);
  runtime_printlock();
  s.str = (uint8 *)"signal ";
  s.len = 7;
  runtime_printstring(s);
  runtime_printuint(sig);
  sa.str = (uint8 *)" received but handler not on signal stack\n";
  sa.len = 42;
  runtime_printstring(sa);
  runtime_printunlock();
  gsignal = mp->gsignal;
  v_4 = gsignal->stack.lo;
  v = gsignal->stack.hi;
  runtime_printlock();
  sb.str = (uint8 *)"mp.gsignal stack [";
  sb.len = 18;
  runtime_printstring(sb);
  runtime_printhex(v_4);
  runtime_printsp();
  runtime_printhex(v);
  runtime_printstring((string)(*(unsigned int *)"Y\x8A0" | 0x300000000LL));
  runtime_printunlock();
  v_4a = mp->g0->stack.lo;
  va = mp->g0->stack.hi;
  runtime_printlock();
  sc.str = (uint8 *)"mp.g0 stack [";
  sc.len = 13;
  runtime_printstring(sc);
  runtime_printhex(v_4a);
  runtime_printsp();
  runtime_printhex(va);
  sd.str = (uint8 *)"], sp=";
  sd.len = 6;
  runtime_printstring(sd);
  runtime_printhex(sp);
  runtime_printnl();
  runtime_printunlock();
  se.str = (uint8 *)"non-Go code set up signal handler without SA_ONSTACK flag";
  se.len = 57;
  runtime_throw(se);
}
