// runtime.newstack
void __gostk __noreturn runtime_newstack()
{
  int v0; // r10
  int v1; // r1
  int v2; // r0
  runtime_g_0 *v3; // r3
  runtime_g_0 *pc; // r5
  unsigned int v5; // r0
  int v6; // r1
  _DWORD *v7; // r2
  runtime_g_0 *v8; // r2
  uintptr v9; // r4
  runtime_g_0 **v10; // r1
  uintptr v11; // r1
  int v12; // r2
  unsigned __int32 v13; // r0
  int i; // r3
  int v15; // r0
  __int32 len; // r0
  const char *v17; // r1
  unsigned int v18; // r2
  int v19; // r11
  string sa; // [sp+4h] [bp-9Ch]
  string sb; // [sp+4h] [bp-9Ch]
  string sc; // [sp+4h] [bp-9Ch]
  string sd; // [sp+4h] [bp-9Ch]
  string se; // [sp+4h] [bp-9Ch]
  string sf; // [sp+4h] [bp-9Ch]
  string sg; // [sp+4h] [bp-9Ch]
  string sh; // [sp+4h] [bp-9Ch]
  string si; // [sp+4h] [bp-9Ch]
  string sj; // [sp+4h] [bp-9Ch]
  string sk; // [sp+4h] [bp-9Ch]
  string sl; // [sp+4h] [bp-9Ch]
  string sm; // [sp+4h] [bp-9Ch]
  string sn; // [sp+4h] [bp-9Ch]
  string so; // [sp+4h] [bp-9Ch]
  string sp; // [sp+4h] [bp-9Ch]
  string sq; // [sp+4h] [bp-9Ch]
  _BYTE s[12]; // [sp+4h] [bp-9Ch]
  string sr; // [sp+4h] [bp-9Ch]
  string ss; // [sp+4h] [bp-9Ch]
  string st; // [sp+4h] [bp-9Ch]
  string su; // [sp+4h] [bp-9Ch]
  string sv; // [sp+4h] [bp-9Ch]
  string sw; // [sp+4h] [bp-9Ch]
  string sx; // [sp+4h] [bp-9Ch]
  string sy; // [sp+4h] [bp-9Ch]
  string sz; // [sp+4h] [bp-9Ch]
  unsigned int s_4; // [sp+8h] [bp-98h]
  string s_4a; // [sp+8h] [bp-98h]
  string newval; // [sp+Ch] [bp-94h]
  unsigned int v50; // [sp+18h] [bp-88h]
  unsigned int v51; // [sp+1Ch] [bp-84h]
  uintptr pcoff; // [sp+24h] [bp-7Ch]
  __int32 v53; // [sp+28h] [bp-78h]
  uintptr newsize; // [sp+2Ch] [bp-74h]
  uintptr v55; // [sp+30h] [bp-70h]
  unsigned int v56; // [sp+34h] [bp-6Ch]
  runtime_moduledata_0 *v57; // [sp+38h] [bp-68h]
  uint32 *v58; // [sp+3Ch] [bp-64h]
  uintptr lr; // [sp+40h] [bp-60h]
  unsigned int goid_high; // [sp+44h] [bp-5Ch]
  unsigned int v; // [sp+48h] [bp-58h]
  uintptr v_4; // [sp+4Ch] [bp-54h]
  uintptr v_4a; // [sp+4Ch] [bp-54h]
  uintptr v64; // [sp+50h] [bp-50h]
  uintptr v65; // [sp+5Ch] [bp-44h]
  uintptr hi; // [sp+60h] [bp-40h]
  uintptr v67; // [sp+60h] [bp-40h]
  uintptr v68; // [sp+60h] [bp-40h]
  uintptr lo; // [sp+64h] [bp-3Ch]
  uintptr v70; // [sp+64h] [bp-3Ch]
  uintptr v71; // [sp+64h] [bp-3Ch]
  uintptr v72; // [sp+64h] [bp-3Ch]
  const char *v73; // [sp+6Ch] [bp-34h]
  uint8 *str; // [sp+6Ch] [bp-34h]
  uintptr v75; // [sp+70h] [bp-30h]
  uintptr v76; // [sp+74h] [bp-2Ch]
  runtime_g_0 *v77; // [sp+78h] [bp-28h]
  uintptr v78; // [sp+84h] [bp-1Ch]
  void *v79; // [sp+8Ch] [bp-14h]
  void *v80; // [sp+90h] [bp-10h]
  void *v81; // [sp+94h] [bp-Ch]
  unsafe_Pointer p; // [sp+98h] [bp-8h]
  unsafe_Pointer pa; // [sp+98h] [bp-8h]
  runtime_g_0 *gp; // [sp+9Ch] [bp-4h]

  v1 = *(_DWORD *)(v0 + 8);
  v2 = *(_DWORD *)(v0 + 24);
  v3 = *(runtime_g_0 **)(v2 + 12);
  if ( v3->stackguard0 != -1234 )
  {
    pc = *(runtime_g_0 **)(v2 + 108);
    gp = pc;
    if ( v3 == pc )
    {
      if ( !pc->throwsplit )
      {
        ((void (*)(void))loc_8F09C)();
        *(_DWORD *)(*(_DWORD *)(v0 + 24) + 8) = 0;
        *(_DWORD *)(*(_DWORD *)(v0 + 24) + 24) = 0;
        *(_DWORD *)(*(_DWORD *)(v0 + 24) + 4) = 0;
        *(_DWORD *)(*(_DWORD *)(v0 + 24) + 12) = 0;
        internal_runtime_atomic_Loaduintptr();
        v5 = s_4;
        v51 = s_4;
        if ( s_4 == -1314 )
        {
          v6 = v0;
          v7 = *(_DWORD **)(v0 + 24);
          if ( v7[38] || v7[34] || v7[37] || *(_DWORD *)(v7[29] + 4) != 1 )
          {
            pc->stackguard0 = pc->stack.lo + 928;
            runtime_gogo();
          }
        }
        else
        {
          v6 = v0;
        }

        v8 = pc;
        if ( pc->stack.lo )
        {
          v9 = pc->sched.sp;
          if ( v9 < pc->stack.lo )
          {
            lo = pc->stack.lo;
            hi = pc->stack.hi;
            pc = (runtime_g_0 *)pc->sched.pc;
            v64 = gp->sched.pc;
            v_4 = gp->sched.lr;
            p = gp->sched.ctxt;
            runtime_printlock();
            sa.str = (uint8 *)"runtime: newstack sp=";
            sa.len = 21;
            runtime_printstring(sa);
            runtime_printhex(v9);
            runtime_printstring((string)(*(unsigned int *)"\x91\x980\x00\xEB\x88\x30" | 0x800000000LL));
            runtime_printhex(lo);
            runtime_printstring((string)(*(unsigned int *)"\xEB\x88\x30" | 0x200000000LL));
            runtime_printhex(hi);
            sb.str = (uint8 *)"]\n\tmorebuf={pc:";
            sb.len = 15;
            runtime_printstring(sb);
            runtime_printhex(v76);
            runtime_printstring((string)(*(unsigned int *)"O\x8C0" | 0x400000000LL));
            runtime_printhex(v75);
            runtime_printstring((string)(*(unsigned int *)"S\x8C0" | 0x400000000LL));
            runtime_printhex(v78);
            sc.str = (uint8 *)"}\n\tsched={pc:";
            sc.len = 13;
            runtime_printstring(sc);
            runtime_printhex(v64);
            runtime_printstring((string)(*(unsigned int *)"O\x8C0" | 0x400000000LL));
            runtime_printhex(v9);
            runtime_printstring((string)(*(unsigned int *)"S\x8C0" | 0x400000000LL));
            runtime_printhex(v_4);
            runtime_printstring((string)(*(unsigned int *)"\xE9\x90\x30\x00K\x89" | 0x600000000LL));
            runtime_printpointer(p);
            runtime_printstring((string)(*(unsigned int *)"K\x89" | 0x200000000LL));
            runtime_printunlock();
            v5 = v51;
            v6 = v0;
            v8 = gp;
          }

          if ( v8->stack.lo <= v9 )
          {
            if ( v5 != -1314 )
            {
              newsize = v8->stack.hi - v8->stack.lo;
              s_4a = (string)runtime_findfunc(v8->sched.pc);
              v11 = newsize;
              v12 = 2 * newsize;
              if ( s_4a.str )
              {
                v13 = runtime_funcMaxSPDelta((runtime_funcInfo_1)s_4a) + 928;
                for ( i = 2 * newsize; i - (gp->stack.hi - gp->sched.sp) < v13; i *= 2 )
                {
                  ;
                }

                v11 = newsize;
                v12 = i;
              }

              if ( v51 != -275 )
              {
                v11 = v12;
              }

              if ( v11 <= runtime_maxstacksize && v11 <= runtime_maxstackceiling )
              {
                v55 = v11;
                runtime_casgstatus(gp, 2u, 8u);
                runtime_copystack(gp, v55);
                runtime_casgstatus(gp, 8u, 2u);
                runtime_gogo();
              }

              if ( runtime_maxstackceiling <= runtime_maxstacksize )
              {
                goto LABEL_x8DA8;
              }

              runtime_printlock();
              sd.str = (uint8 *)"runtime: goroutine stack exceeds ";
              sd.len = 33;
              runtime_printstring(sd);
              runtime_printuint(runtime_maxstacksize);
              se.str = (uint8 *)"-byte limit\n";
              se.len = 12;
              runtime_printstring(se);
              runtime_printunlock();
              while ( 1 )
              {
                v70 = gp->stack.lo;
                v67 = gp->stack.hi;
                runtime_printlock();
                sf.str = (uint8 *)"runtime: sp=";
                sf.len = 12;
                runtime_printstring(sf);
                runtime_printhex(v9);
                runtime_printstring((string)(*(unsigned int *)"\x91\x980\x00\xEB\x88\x30" | 0x800000000LL));
                runtime_printhex(v70);
                runtime_printstring((string)(*(unsigned int *)"\xEB\x88\x30" | 0x200000000LL));
                runtime_printhex(v67);
                runtime_printstring((string)(*(unsigned int *)"M\x89" | 0x200000000LL));
                runtime_printunlock();
                sg.str = (uint8 *)"stack overflow";
                sg.len = 14;
                runtime_throw(sg);

LABEL_x8DA8:
                runtime_printlock();
                sh.str = (uint8 *)"runtime: goroutine stack exceeds ";
                sh.len = 33;
                runtime_printstring(sh);
                runtime_printuint(runtime_maxstackceiling);
                si.str = (uint8 *)"-byte limit\n";
                si.len = 12;
                runtime_printstring(si);
                runtime_printunlock();
              }
            }

            v10 = *(runtime_g_0 ***)(v6 + 24);
            if ( *v10 != v8 )
            {
              if ( v10[29] || v10[38] )
              {
                if ( v8->preemptShrink )
                {
                  v8->preemptShrink = 0;
                  runtime_shrinkstack(v8);
                  v8 = gp;
                }

                if ( v8->preemptStop )
                {
                  runtime_preemptPark(v8);
                }

                runtime_goschedImpl(v8, 1);
              }

              sj.str = (uint8 *)"runtime: g is running but p is not";
              sj.len = 34;
              runtime_throw(sj);
            }

            sk.str = (uint8 *)"runtime: preempt g0";
            sk.len = 19;
            runtime_throw(sk);
          }

          internal_runtime_atomic_Load();
          v = gp->goid;
          goid_high = HIDWORD(gp->goid);
          v50 = s_4;
          runtime_printlock();
          sl.str = (uint8 *)"runtime: gp=";
          sl.len = 12;
          runtime_printstring(sl);
          runtime_printpointer(gp);
          sm.str = (uint8 *)", goid=";
          sm.len = 7;
          runtime_printstring(sm);
          runtime_printuint(__PAIR64__(goid_high, v));
          sn.str = (uint8 *)", gp->status=";
          sn.len = 13;
          runtime_printstring(sn);
          runtime_printhex(v50);
          runtime_printstring((string)(*(unsigned int *)"Q\x89" | 0x200000000LL));
          runtime_printunlock();
          v71 = gp->stack.lo;
          runtime_printlock();
          so.str = (uint8 *)"runtime: split stack overflow: ";
          so.len = 31;
          runtime_printstring(so);
          runtime_printhex(v9);
          runtime_printstring((string)(*(unsigned int *)"\\\x8A0" | 0x300000000LL));
          runtime_printhex(v71);
          runtime_printnl();
          runtime_printunlock();
          sp.str = (uint8 *)"runtime: split stack overflow";
          sp.len = 29;
          runtime_throw(sp);
        }

        sq.str = (uint8 *)"missing stack in newstack";
        sq.len = 25;
        runtime_throw(sq);
      }

      ((void (*)(void))loc_8F09C)();
      pc->syscallsp = v75;
      pc->syscallpc = v76;
      *(runtime_funcInfo_1 *)&s[4] = runtime_findfunc(pc->sched.pc);
      v15 = *(_DWORD *)&s[4];
      if ( *(_DWORD *)&s[4] )
      {
        goto LABEL_x925C;
      }

      len = 9;
      v17 = "(unknown)";
      v18 = 0;
      while ( 1 )
      {
        pcoff = v18;
        v73 = v17;
        v53 = len;
        v72 = gp->sched.sp;
        v68 = gp->stack.lo;
        v65 = gp->stack.hi;
        v_4a = gp->sched.pc;
        lr = gp->sched.lr;
        pa = gp->sched.ctxt;
        runtime_printlock();
        sr.str = (uint8 *)"runtime: newstack at ";
        sr.len = 21;
        runtime_printstring(sr);
        runtime_printstring((string)__PAIR64__(v53, (unsigned int)v73));
        runtime_printstring((string)(*(unsigned int *)asc_6933C | 0x100000000LL));
        runtime_printhex(pcoff);
        runtime_printstring((string)(*(unsigned int *)"K\x8C0" | 0x400000000LL));
        runtime_printhex(v72);
        runtime_printstring((string)(*(unsigned int *)"\x91\x980\x00\xEB\x88\x30" | 0x800000000LL));
        runtime_printhex(v68);
        runtime_printstring((string)(*(unsigned int *)"\xEB\x88\x30" | 0x200000000LL));
        runtime_printhex(v65);
        ss.str = (uint8 *)"]\n\tmorebuf={pc:";
        ss.len = 15;
        runtime_printstring(ss);
        runtime_printhex(v76);
        runtime_printstring((string)(*(unsigned int *)"O\x8C0" | 0x400000000LL));
        runtime_printhex(v75);
        runtime_printstring((string)(*(unsigned int *)"S\x8C0" | 0x400000000LL));
        runtime_printhex(v78);
        st.str = (uint8 *)"}\n\tsched={pc:";
        st.len = 13;
        runtime_printstring(st);
        runtime_printhex(v_4a);
        runtime_printstring((string)(*(unsigned int *)"O\x8C0" | 0x400000000LL));
        runtime_printhex(v72);
        runtime_printstring((string)(*(unsigned int *)"S\x8C0" | 0x400000000LL));
        runtime_printhex(lr);
        runtime_printstring((string)(*(unsigned int *)"\xE9\x90\x30\x00K\x89" | 0x600000000LL));
        runtime_printpointer(pa);
        runtime_printstring((string)(*(unsigned int *)"K\x89" | 0x200000000LL));
        runtime_printunlock();
        *(_BYTE *)(*(_DWORD *)(v0 + 24) + 178) = 2;
        runtime_traceback1(v76, v75, v78, gp, 0);
        *(_DWORD *)s = "runtime: stack split at bad time";
        *(_DWORD *)&s[4] = 32;
        runtime_throw(*(string *)s);

LABEL_x925C:
        v58 = (uint32 *)v15;
        v57 = *(runtime_moduledata_0 **)&s[8];
        newval = runtime__ptr_moduledata_funcName(*(runtime_moduledata_0 **)&s[8], *(_DWORD *)(v15 + 4));
        str = newval.str;
        newval.str = (uint8 *)runtime__ptr_moduledata_textAddr(v57, *v58);
        v18 = gp->sched.pc - (unsigned int)newval.str;
        len = newval.len;
        v17 = (const char *)str;
      }
    }

    v81 = *(void **)(v0 + 24);
    v56 = *(_DWORD *)(v2 + 12);
    v80 = *(void **)v2;
    v79 = *(void **)(v2 + 48);
    runtime_printlock();
    su.str = (uint8 *)"runtime: newstack called from g=";
    su.len = 32;
    runtime_printstring(su);
    runtime_printhex(v56);
    runtime_printstring((string)(*(unsigned int *)"G\x8C0" | 0x400000000LL));
    runtime_printpointer(v81);
    sv.str = (uint8 *)" m->curg=";
    sv.len = 9;
    runtime_printstring(sv);
    runtime_printpointer(pc);
    sw.str = (uint8 *)" m->g0=";
    sw.len = 7;
    runtime_printstring(sw);
    runtime_printpointer(v80);
    sx.str = (uint8 *)" m->gsignal=";
    sx.len = 12;
    runtime_printstring(sx);
    runtime_printpointer(v79);
    runtime_printnl();
    runtime_printunlock();
    v19 = **(char **)(v0 + 24);
    ((void (*)(void))loc_8F09C)();
    runtime_traceback1(v76, v75, v78, v77, 0);
    sy.str = (uint8 *)"runtime: wrong goroutine in newstack";
    sy.len = 36;
    runtime_throw(sy);
  }

  sz.str = (uint8 *)"stack growth after fork";
  sz.len = 23;
  runtime_throw(sz);
}
