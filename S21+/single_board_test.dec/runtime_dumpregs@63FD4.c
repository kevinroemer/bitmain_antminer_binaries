// runtime.dumpregs
void __gostk runtime_dumpregs(runtime_sigctxt *c)
{
  int v1; // r10
  int v2; // r1
  string s; // [sp+4h] [bp-5Ch]
  string sa; // [sp+4h] [bp-5Ch]
  string sb; // [sp+4h] [bp-5Ch]
  string sc; // [sp+4h] [bp-5Ch]
  string sd; // [sp+4h] [bp-5Ch]
  string se; // [sp+4h] [bp-5Ch]
  string sf; // [sp+4h] [bp-5Ch]
  string sg; // [sp+4h] [bp-5Ch]
  string sh; // [sp+4h] [bp-5Ch]
  string si; // [sp+4h] [bp-5Ch]
  string sj; // [sp+4h] [bp-5Ch]
  string sk; // [sp+4h] [bp-5Ch]
  string sl; // [sp+4h] [bp-5Ch]
  string sm; // [sp+4h] [bp-5Ch]
  string sn; // [sp+4h] [bp-5Ch]
  string so; // [sp+4h] [bp-5Ch]
  string sp; // [sp+4h] [bp-5Ch]
  string sq; // [sp+4h] [bp-5Ch]
  string sr; // [sp+4h] [bp-5Ch]
  string ss; // [sp+4h] [bp-5Ch]
  string st; // [sp+4h] [bp-5Ch]
  unsigned int v; // [sp+Ch] [bp-54h]
  unsigned int v_4; // [sp+10h] [bp-50h]
  unsigned int v26; // [sp+14h] [bp-4Ch]
  unsigned int v27; // [sp+18h] [bp-48h]
  unsigned int v28; // [sp+1Ch] [bp-44h]
  unsigned int v29; // [sp+20h] [bp-40h]
  unsigned int v30; // [sp+24h] [bp-3Ch]
  unsigned int v31; // [sp+28h] [bp-38h]
  unsigned int v32; // [sp+2Ch] [bp-34h]
  unsigned int v33; // [sp+30h] [bp-30h]
  unsigned int v34; // [sp+34h] [bp-2Ch]
  unsigned int v35; // [sp+38h] [bp-28h]
  unsigned int v36; // [sp+3Ch] [bp-24h]
  unsigned int v37; // [sp+40h] [bp-20h]
  unsigned int v38; // [sp+44h] [bp-1Ch]
  unsigned int v39; // [sp+48h] [bp-18h]
  unsigned int v40; // [sp+4Ch] [bp-14h]
  unsigned int v41; // [sp+50h] [bp-10h]
  unsigned int v42; // [sp+54h] [bp-Ch]
  unsigned int v43; // [sp+58h] [bp-8h]
  unsigned int v44; // [sp+5Ch] [bp-4h]

  v2 = *(_DWORD *)(v1 + 8);
  v43 = *((_DWORD *)c->ctxt + 5);
  runtime_printlock();
  s.str = (uint8 *)"trap    ";
  s.len = 8;
  runtime_printstring(s);
  runtime_printhex(v43);
  runtime_printnl();
  runtime_printunlock();
  v42 = *((_DWORD *)c->ctxt + 6);
  runtime_printlock();
  sa.str = (uint8 *)"error   ";
  sa.len = 8;
  runtime_printstring(sa);
  runtime_printhex(v42);
  runtime_printnl();
  runtime_printunlock();
  v41 = *((_DWORD *)c->ctxt + 7);
  runtime_printlock();
  sb.str = (uint8 *)"oldmask ";
  sb.len = 8;
  runtime_printstring(sb);
  runtime_printhex(v41);
  runtime_printnl();
  runtime_printunlock();
  v40 = *((_DWORD *)c->ctxt + 8);
  runtime_printlock();
  sc.str = (uint8 *)"r0      ";
  sc.len = 8;
  runtime_printstring(sc);
  runtime_printhex(v40);
  runtime_printnl();
  runtime_printunlock();
  v39 = *((_DWORD *)c->ctxt + 9);
  runtime_printlock();
  sd.str = (uint8 *)"r1      ";
  sd.len = 8;
  runtime_printstring(sd);
  runtime_printhex(v39);
  runtime_printnl();
  runtime_printunlock();
  v38 = *((_DWORD *)c->ctxt + 10);
  runtime_printlock();
  se.str = (uint8 *)"r2      ";
  se.len = 8;
  runtime_printstring(se);
  runtime_printhex(v38);
  runtime_printnl();
  runtime_printunlock();
  v37 = *((_DWORD *)c->ctxt + 11);
  runtime_printlock();
  sf.str = (uint8 *)"r3      ";
  sf.len = 8;
  runtime_printstring(sf);
  runtime_printhex(v37);
  runtime_printnl();
  runtime_printunlock();
  v36 = *((_DWORD *)c->ctxt + 12);
  runtime_printlock();
  sg.str = (uint8 *)"r4      ";
  sg.len = 8;
  runtime_printstring(sg);
  runtime_printhex(v36);
  runtime_printnl();
  runtime_printunlock();
  v35 = *((_DWORD *)c->ctxt + 13);
  runtime_printlock();
  sh.str = (uint8 *)"r5      ";
  sh.len = 8;
  runtime_printstring(sh);
  runtime_printhex(v35);
  runtime_printnl();
  runtime_printunlock();
  v34 = *((_DWORD *)c->ctxt + 14);
  runtime_printlock();
  si.str = (uint8 *)"r6      ";
  si.len = 8;
  runtime_printstring(si);
  runtime_printhex(v34);
  runtime_printnl();
  runtime_printunlock();
  v33 = *((_DWORD *)c->ctxt + 15);
  runtime_printlock();
  sj.str = (uint8 *)"r7      ";
  sj.len = 8;
  runtime_printstring(sj);
  runtime_printhex(v33);
  runtime_printnl();
  runtime_printunlock();
  v32 = *((_DWORD *)c->ctxt + 16);
  runtime_printlock();
  sk.str = (uint8 *)"r8      ";
  sk.len = 8;
  runtime_printstring(sk);
  runtime_printhex(v32);
  runtime_printnl();
  runtime_printunlock();
  v31 = *((_DWORD *)c->ctxt + 17);
  runtime_printlock();
  sl.str = (uint8 *)"r9      ";
  sl.len = 8;
  runtime_printstring(sl);
  runtime_printhex(v31);
  runtime_printnl();
  runtime_printunlock();
  v30 = *((_DWORD *)c->ctxt + 18);
  runtime_printlock();
  sm.str = (uint8 *)"r10     ";
  sm.len = 8;
  runtime_printstring(sm);
  runtime_printhex(v30);
  runtime_printnl();
  runtime_printunlock();
  v29 = *((_DWORD *)c->ctxt + 19);
  runtime_printlock();
  sn.str = (uint8 *)"fp      ";
  sn.len = 8;
  runtime_printstring(sn);
  runtime_printhex(v29);
  runtime_printnl();
  runtime_printunlock();
  v28 = *((_DWORD *)c->ctxt + 20);
  runtime_printlock();
  so.str = (uint8 *)"ip      ";
  so.len = 8;
  runtime_printstring(so);
  runtime_printhex(v28);
  runtime_printnl();
  runtime_printunlock();
  v27 = *((_DWORD *)c->ctxt + 21);
  runtime_printlock();
  sp.str = (uint8 *)"sp      ";
  sp.len = 8;
  runtime_printstring(sp);
  runtime_printhex(v27);
  runtime_printnl();
  runtime_printunlock();
  v26 = *((_DWORD *)c->ctxt + 22);
  runtime_printlock();
  sq.str = (uint8 *)"lr      ";
  sq.len = 8;
  runtime_printstring(sq);
  runtime_printhex(v26);
  runtime_printnl();
  runtime_printunlock();
  v_4 = *((_DWORD *)c->ctxt + 23);
  runtime_printlock();
  sr.str = (uint8 *)"pc      ";
  sr.len = 8;
  runtime_printstring(sr);
  runtime_printhex(v_4);
  runtime_printnl();
  runtime_printunlock();
  v = *((_DWORD *)c->ctxt + 24);
  runtime_printlock();
  ss.str = (uint8 *)"cpsr    ";
  ss.len = 8;
  runtime_printstring(ss);
  runtime_printhex(v);
  runtime_printnl();
  runtime_printunlock();
  v44 = *((_DWORD *)c->ctxt + 25);
  runtime_printlock();
  st.str = (uint8 *)"fault   ";
  st.len = 8;
  runtime_printstring(st);
  runtime_printhex(v44);
  runtime_printnl();
  runtime_printunlock();
}
