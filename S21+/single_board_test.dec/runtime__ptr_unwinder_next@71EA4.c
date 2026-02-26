// runtime.(*unwinder).next
void __gostk runtime__ptr_unwinder_next(runtime_unwinder *u)
{
  int v1; // r10
  int v2; // r1
  uintptr lr; // r1
  runtime_moduledata_0 *datap; // r2
  runtime_funcInfo_1 v5; // r0
  runtime_unwinder *v6; // r2
  uintptr v7; // r3
  uintptr str; // r4
  int funcID; // r4
  _BOOL4 v10; // r4
  uintptr *fp; // r1
  runtime_funcInfo_1 v12; // r0
  runtime_unwinder *v13; // r1
  runtime_unwinder *v14; // r0
  unsigned __int8 flags; // r1
  _BOOL4 v16; // r2
  runtime_stack *v17; // r3
  __int32 len; // r2
  bool v19; // zf
  string pc; // [sp+4h] [bp-48h]
  string pca; // [sp+4h] [bp-48h]
  string pcb; // [sp+4h] [bp-48h]
  string pcc; // [sp+4h] [bp-48h]
  string pcd; // [sp+4h] [bp-48h]
  string pce; // [sp+4h] [bp-48h]
  string f_4; // [sp+Ch] [bp-40h]
  unsigned __int8 v27; // [sp+23h] [bp-29h]
  __int32 v28; // [sp+24h] [bp-28h]
  uintptr x; // [sp+28h] [bp-24h]
  uintptr v30; // [sp+30h] [bp-1Ch]
  uintptr v31; // [sp+30h] [bp-1Ch]
  uintptr lo; // [sp+34h] [bp-18h]
  uintptr v; // [sp+38h] [bp-14h]
  runtime__func *v_4; // [sp+3Ch] [bp-10h]
  runtime_moduledata_0 *md; // [sp+40h] [bp-Ch]
  runtime_stack *s_4; // [sp+48h] [bp-4h]

  v2 = *(_DWORD *)(v1 + 8);
  lr = u->frame.lr;
  datap = u->frame.fn.datap;
  if ( !lr )
  {
    runtime__ptr_unwinder_finishInternal(u);
    return;
  }

  md = u->frame.fn.datap;
  v_4 = u->frame.fn._func;
  s_4 = (runtime_stack *)u->g;
  v5 = runtime_findfunc(lr);
  if ( !v5._func )
  {
    v14 = u;
    flags = u->flags;
    v16 = (flags & 2) == 0;
    if ( (flags & 2) != 0 )
    {
      v17 = s_4;
      str = (uintptr)v_4;
    }
    else
    {
      v17 = s_4;
      if ( *(_BYTE *)(s_4[3].lo + 168) )
      {
        str = (uintptr)v_4;
        if ( v_4->funcID == 19 )
        {
          v16 = 0;
        }
      }
      else
      {
        str = (uintptr)v_4;
      }
    }

    if ( (u->flags & 3) != 0 && !v16 )
    {
      v19 = (flags & 3) == 0;
    }
    else
    {
      v27 = u->flags;
      if ( str )
      {
        f_4 = runtime__ptr_moduledata_funcName(md, *(_DWORD *)(str + 4));
        v17 = s_4;
        len = f_4.len;
        str = (uintptr)f_4.str;
        v14 = u;
      }
      else
      {
        len = 0;
        str = 0;
      }

      v28 = len;
      v = v17[10].hi;
      lo = v17[11].lo;
      v30 = v14->frame.lr;
      runtime_printlock();
      pc.str = (uint8 *)"runtime: g ";
      pc.len = 11;
      runtime_printstring(pc);
      runtime_printuint(__PAIR64__(lo, v));
      pca.str = (uint8 *)": unexpected return pc for ";
      pca.len = 27;
      runtime_printstring(pca);
      runtime_printstring((string)__PAIR64__(v28, str));
      pcb.str = (uint8 *)" called from ";
      pcb.len = 13;
      runtime_printstring(pcb);
      runtime_printhex(v30);
      runtime_printnl();
      runtime_printunlock();
      runtime_tracebackHexdump(*s_4, &u->frame, 0);
      v19 = (v27 & 3) == 0;
      v14 = u;
    }

    if ( !v19 )
    {
      v14->frame.lr = 0;
      runtime__ptr_unwinder_finishInternal(v14);
      return;
    }

    pcc.str = (uint8 *)"unknown caller pc";
    pcc.len = 17;
    runtime_throw(pcc);

LABEL_x2208:
    v31 = v7;
    runtime_printlock();
    pcd.str = (uint8 *)"runtime: traceback stuck. pc=";
    pcd.len = 29;
    runtime_printstring(pcd);
    runtime_printhex(v31);
    runtime_printstring((string)(*(unsigned int *)"K\x8C0" | 0x400000000LL));
    runtime_printhex(str);
    runtime_printnl();
    runtime_printunlock();
    runtime_tracebackHexdump(*s_4, &u->frame, u->frame.sp);
    pce.str = (uint8 *)"traceback stuck";
    pce.len = 15;
    runtime_throw(pce);
  }

  v6 = u;
  v7 = u->frame.pc;
  if ( u->frame.lr == v7 )
  {
    str = u->frame.sp;
    if ( u->frame.fp == str )
    {
      goto LABEL_x2208;
    }
  }

  funcID = v_4->funcID;
  v10 = funcID == 19 || funcID == 3 || funcID == 6;
  if ( v10 )
  {
    u->flags |= 4u;
  }
  else
  {
    u->flags &= ~4u;
  }

  u->calleeFuncID = v_4->funcID;
  u->frame.fn = v5;
  u->frame.pc = u->frame.lr;
  u->frame.lr = 0;
  fp = (uintptr *)u->frame.fp;
  u->frame.sp = (uintptr)fp;
  u->frame.fp = 0;
  if ( v10 )
  {
    x = *fp;
    u->frame.sp = (uintptr)(fp + 1);
    v12 = runtime_findfunc(u->frame.pc);
    v6 = u;
    u->frame.fn = v12;
    if ( v12._func )
    {
      if ( runtime_pcvalue(v12, v12._func->pcsp, u->frame.pc, 1)._r0 )
      {
        v13 = u;
      }
      else
      {
        v13 = u;
        u->frame.lr = x;
      }

      v6 = v13;
    }
    else
    {
      u->frame.pc = x;
    }
  }

  runtime__ptr_unwinder_resolveInternal(v6, 0, 0);
}
