// runtime.(*unwinder).resolveInternal
void __gostk runtime__ptr_unwinder_resolveInternal(runtime_unwinder *u, bool innermost, bool isSyscall)
{
  int v3; // r10
  int v4; // r1
  runtime_unwinder *v5; // r0
  runtime__func *func; // r1
  uint32 off; // r2
  int funcID; // r3
  internal_abi_FuncFlag flag; // r4
  runtime_moduledata_0 *datap; // r6
  unsigned int g; // r5
  _DWORD *v12; // r7
  unsigned int v13; // r8
  unsigned int curg; // r2
  uintptr v15; // r2
  runtime_funcInfo_1 v16; // kr00_8
  _BOOL4 v17; // r2
  string i; // kr08_8
  string f; // [sp+4h] [bp-40h]
  string fa; // [sp+4h] [bp-40h]
  int32 r0; // [sp+18h] [bp-2Ch]
  runtime__func *v22; // [sp+2Ch] [bp-18h]
  runtime__func *v23; // [sp+30h] [bp-14h]
  uintptr *s_4; // [sp+3Ch] [bp-8h]
  runtime_g_0 *gp; // [sp+40h] [bp-4h]

  v4 = *(_DWORD *)(v3 + 8);
  v5 = u;
  func = u->frame.fn._func;
  off = u->frame.fn._func->pcsp;
  if ( !off )
  {
    runtime__ptr_unwinder_finishInternal(u);
    return;
  }

  funcID = func->funcID;
  flag = func->flag;
  if ( funcID == 4 )
  {
    flag &= ~2u;
  }

  if ( isSyscall )
  {
    flag &= ~2u;
  }

  datap = u->frame.fn.datap;
  if ( !u->frame.fp )
  {
    if ( (u->flags & 8) != 0 )
    {
      g = u->g;
      v12 = *(_DWORD **)(g + 24);
      if ( g == *v12 )
      {
        v13 = v12[27];
        if ( v13 )
        {
          if ( *(_DWORD **)(v13 + 24) == v12 )
          {
            if ( funcID == 13 )
            {
              s_4 = (uintptr *)v12[27];
              u->g = v13;
              v15 = *(_DWORD *)(v13 + 32);
              u->frame.pc = v15;
              v16 = runtime_findfunc(v15);
              datap = v16.datap;
              func = v16._func;
              v5 = u;
              u->frame.fn = v16;
              flag = v16._func->flag;
              u->frame.lr = s_4[12];
              u->frame.sp = s_4[7];
              u->cgoCtxt = s_4[50] - 1;
            }

            else if ( funcID == 20 )
            {
              gp = (runtime_g_0 *)u->g;
              v23 = u->frame.fn._func;
              if ( runtime_pcvalue(
                     (runtime_funcInfo_1)__PAIR64__((unsigned int)datap, (unsigned int)func),
                     off,
                     u->frame.pc,
                     1)._r0 )
              {
                curg = (unsigned int)gp->m->curg;
                u->g = curg;
                u->frame.sp = *(_DWORD *)(curg + 28);
                u->cgoCtxt = *(_DWORD *)(curg + 200) - 1;
              }

              flag &= ~2u;
              v5 = u;
              func = v23;
            }
          }
        }
      }
    }

    v22 = func;
    r0 = runtime_pcvalue(
           (runtime_funcInfo_1)__PAIR64__((unsigned int)datap, (unsigned int)func),
           func->pcsp,
           v5->frame.pc,
           1)._r0;
    v5 = u;
    u->frame.fp = u->frame.sp + r0;
    func = v22;
  }

  if ( (flag & 1) != 0 )
  {
    v5->frame.lr = 0;
  }
  else
  {
    if ( (flag & 2) != 0 )
    {
      v17 = innermost;
      if ( !innermost || (v5->flags & 3) != 0 )
      {
        if ( (v5->flags & 3) == 0 && !innermost )
        {
          if ( func )
          {
            goto LABEL_xE70;
          }

          for ( i = 0; ; i = runtime__ptr_moduledata_funcName(datap, func->nameOff) )
          {
            runtime_printlock();
            f.str = (uint8 *)"traceback: unexpected SPWRITE function ";
            f.len = 39;
            runtime_printstring(f);
            runtime_printstring(i);
            runtime_printnl();
            runtime_printunlock();
            fa.str = (uint8 *)"traceback";
            fa.len = 9;
            runtime_throw(fa);

LABEL_xE70:
            ;
          }
        }

        v5->frame.lr = 0;
        goto LABEL_xD90;
      }
    }
    else
    {
      v17 = innermost;
    }

    if ( v17 && v5->frame.fp > v5->frame.sp || !v5->frame.lr )
    {
      v5->frame.lr = *(_DWORD *)v5->frame.sp;
    }
  }

LABEL_xD90:
  v5->frame.varp = v5->frame.fp;
  v5->frame.argp = v5->frame.fp + 4;
  v5->frame.continpc = v5->frame.pc;
  if ( v5->calleeFuncID == 19 )
  {
    if ( v5->frame.fn._func->deferreturn )
    {
      u->frame.continpc = runtime__ptr_moduledata_textAddr(v5->frame.fn.datap, v5->frame.fn._func->entryOff)
                        + u->frame.fn._func->deferreturn
                        + 1;
    }
    else
    {
      v5->frame.continpc = 0;
    }
  }
}
