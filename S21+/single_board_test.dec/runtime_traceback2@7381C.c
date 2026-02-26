// runtime.traceback2
retval_7381C __gostk runtime_traceback2(runtime_unwinder *u, bool showRuntime, int skip, int max)
{
  int v4; // r10
  int v5; // r1
  int v6; // r0
  uintptr v7; // r1
  int v8; // r2
  char *v9; // r3
  int v10; // r4
  runtime_unwinder *v11; // r5
  _BOOL4 v12; // r6
  int i; // r7
  unsigned int v14; // r2
  signed int v15; // r1
  int v16; // r3
  int v17; // r4
  runtime_moduledata_0 *v18; // r3
  int32 v19; // r7
  int v20; // r8
  unsigned __int8 v21; // r2
  int v22; // r11
  char *v23; // r9
  unsigned __int8 calleeID; // r9
  int v25; // r2
  int v26; // r2
  int v27; // r8
  unsigned int v28; // r2
  int v29; // r3
  runtime_unwinder *v30; // r0
  runtime_m_0 *m; // r2
  unsigned int v32; // r7
  int v33; // r5
  int v34; // r8
  _BYTE f[32]; // [sp+4h] [bp-134h]
  string fa; // [sp+4h] [bp-134h]
  uintptr f_4; // [sp+8h] [bp-130h]
  _slice_uintptr f_4a; // [sp+8h] [bp-130h]
  uintptr f_4b; // [sp+8h] [bp-130h]
  uintptr targetpc; // [sp+Ch] [bp-12Ch]
  uintptr targetpca; // [sp+Ch] [bp-12Ch]
  bool strict; // [sp+10h] [bp-128h]
  runtime_g_0 *v43; // [sp+14h] [bp-124h]
  retval_8B1E8 v44; // [sp+14h] [bp-124h]
  bool anySymbolized; // [sp+26h] [bp-112h]
  runtime_moduledata_0 *v46; // [sp+2Ch] [bp-10Ch]
  unsigned int v47; // [sp+30h] [bp-108h]
  uintptr v48; // [sp+38h] [bp-100h]
  int level; // [sp+44h] [bp-F4h]
  _DWORD v50[32]; // [sp+4Ch] [bp-ECh] BYREF
  signed int v51; // [sp+CCh] [bp-6Ch]
  unsigned int v52; // [sp+D0h] [bp-68h]
  uintptr v; // [sp+D4h] [bp-64h]
  uintptr v_4; // [sp+D8h] [bp-60h]
  uintptr pc; // [sp+DCh] [bp-5Ch]
  int32 line; // [sp+E0h] [bp-58h]
  runtime_funcInfo_1 fn; // [sp+E4h] [bp-54h]
  _DWORD name[3]; // [sp+ECh] [bp-4Ch] BYREF
  char *v59; // [sp+F8h] [bp-40h]
  uint8 *file_str; // [sp+FCh] [bp-3Ch]
  void *argp; // [sp+100h] [bp-38h]
  runtime_cgoSymbolizerArg arg; // [sp+104h] [bp-34h] BYREF
  bool_comma__bool (*commitFrame[5])(); // [sp+120h] [bp-18h] BYREF
  runtime_g_0 *gp; // [sp+134h] [bp-4h]
  retval_7381C result; // [sp+14Ch] [bp+14h] BYREF

  v5 = *(_DWORD *)(v4 + 8);
  result.n = 0;
  result.lastN = 0;
  commitFrame[0] = runtime_traceback2_func1;
  commitFrame[1] = (bool_comma__bool (*)())&skip;
  commitFrame[2] = (bool_comma__bool (*)())&max;
  commitFrame[3] = (bool_comma__bool (*)())&result;
  commitFrame[4] = (bool_comma__bool (*)())&result.lastN;
  gp = (runtime_g_0 *)u->g;
  level = runtime_gotraceback().level;
  ((void (__fastcall *)(_DWORD, _DWORD *, int))loc_8EC50)(0, v50, level);
  while ( u->frame.pc )
  {
    result.lastN = 0;
    fn = u->frame.fn;
    f_4 = runtime__ptr_unwinder_symPC(u);
    *(retval_8B56C *)&f[12] = runtime_newInlineUnwinder(fn, f_4);
    v6 = *(_DWORD *)&f[12];
    v7 = *(_DWORD *)&f[24];
    v8 = *(_DWORD *)&f[16];
    v9 = *(char **)&f[20];
    v10 = *(_DWORD *)&f[28];
    v11 = u;
    v12 = showRuntime;
    for ( i = 1; ; i = 0 )
    {
      name[1] = v6;
      name[2] = v8;
      v59 = v9;
      if ( !i )
      {
        *(runtime_inlineFrame *)&f[12] = runtime__ptr_inlineUnwinder_next(
                                           (runtime_inlineUnwinder *)&name[1],
                                           (runtime_inlineFrame)__PAIR64__(v10, v7));
        v10 = *(_DWORD *)&f[16];
        v7 = *(_DWORD *)&f[12];
        v11 = u;
        v12 = showRuntime;
      }

      if ( !v7 )
      {
        break;
      }

      if ( v10 >= 0 )
      {
        if ( (unsigned int)v10 >= 1048576 )
        {
          runtime_panicIndex();
        }

        v22 = *v59;
        v23 = &v59[16 * v10];
        v18 = (runtime_moduledata_0 *)name[2];
        v19 = *((_DWORD *)v23 + 1);
        v20 = *((_DWORD *)v23 + 3);
        v21 = *v23;
      }

      else if ( name[1] )
      {
        v18 = (runtime_moduledata_0 *)name[2];
        v19 = *(_DWORD *)(name[1] + 4);
        v20 = *(_DWORD *)(name[1] + 36);
        v21 = *(_BYTE *)(name[1] + 40);
      }
      else
      {
        v21 = 0;
        v20 = 0;
        v19 = 0;
        v18 = nullptr;
      }

      v48 = v7;
      calleeID = v11->calleeFuncID;
      v11->calleeFuncID = v21;
      if ( v12 )
      {
        v25 = 1;
      }
      else
      {
        v46 = v18;
        *(_DWORD *)f = v18;
        *(_DWORD *)&f[4] = v19;
        *(_DWORD *)&f[8] = v20;
        f[12] = v21;
        f[24] = runtime_showframe(*(runtime_srcFunc *)f, gp, result.n == 0, calleeID);
        v7 = v48;
        v18 = v46;
        v11 = u;
        v12 = showRuntime;
        v25 = f[24];
      }

      if ( v25 )
      {
        if ( skip || max )
        {
          ++result.n;
          ++result.lastN;
          if ( skip <= 0 )
          {
            --max;
            v26 = 0;
            v27 = 1;
          }
          else
          {
            --skip;
            v26 = 0;
            v27 = 0;
          }
        }
        else
        {
          v26 = 1;
          v27 = 0;
        }

        if ( v26 )
        {
          return result;
        }

        if ( v27 )
        {
          if ( v18 )
          {
            *(string *)&f[8] = runtime__ptr_moduledata_funcName(v18, v19);
            v28 = *(_DWORD *)&f[12];
            v29 = *(_DWORD *)&f[8];
            v7 = v48;
          }
          else
          {
            v28 = 0;
            v29 = 0;
          }

          v47 = v28;
          name[0] = v29;
          v44 = runtime_funcline1(*(runtime_funcInfo_1 *)&name[1], v7, 0);
          line = v44.line;
          file_str = v44.file.str;
          runtime_printFuncName((string)__PAIR64__(v47, name[0]));
          runtime_printlock();
          runtime_printstring((string)(*(unsigned int *)"X" | 0x100000000LL));
          runtime_printunlock();
          if ( v10 < 0 )
          {
            argp = (void *)u->frame.argp;
            f_4b = runtime__ptr_unwinder_symPC(u);
            runtime_printArgs(fn, argp, f_4b);
          }
          else
          {
            runtime_printlock();
            runtime_printstring((string)(*(unsigned int *)"\xAE\x890" | 0x300000000LL));
            runtime_printunlock();
          }

          runtime_printlock();
          runtime_printstring((string)(*(unsigned int *)"?\x89" | 0x200000000LL));
          runtime_printunlock();
          runtime_printlock();
          runtime_printstring((string)(*(unsigned int *)"\x88" | 0x100000000LL));
          runtime_printstring((string)__PAIR64__(v44.file.len, (unsigned int)file_str));
          runtime_printstring((string)(*(unsigned int *)"@" | 0x100000000LL));
          runtime_printint(line);
          runtime_printunlock();
          if ( v10 < 0 )
          {
            targetpc = runtime__ptr_moduledata_textAddr(fn.datap, fn._func->entryOff);
            v30 = u;
            if ( targetpc < u->frame.pc )
            {
              targetpca = runtime__ptr_moduledata_textAddr(fn.datap, fn._func->entryOff);
              pc = u->frame.pc;
              runtime_printlock();
              runtime_printstring((string)(*(unsigned int *)"U\x89" | 0x200000000LL));
              runtime_printhex(pc - targetpca);
              runtime_printunlock();
              v30 = u;
            }

            m = gp->m;
            if ( m && m->throwing >= 2 && gp == m->curg || level >= 2 )
            {
              pc = v30->frame.fp;
              v_4 = v30->frame.sp;
              v = v30->frame.pc;
              runtime_printlock();
              runtime_printstring((string)(*(unsigned int *)"W\x8C0" | 0x400000000LL));
              runtime_printhex(pc);
              runtime_printstring((string)(*(unsigned int *)"K\x8C0" | 0x400000000LL));
              runtime_printhex(v_4);
              runtime_printstring((string)(*(unsigned int *)"#\x8C0" | 0x400000000LL));
              runtime_printhex(v);
              runtime_printunlock();
            }
          }

          runtime_printlock();
          runtime_printnl();
          runtime_printunlock();
          v7 = v48;
          v11 = u;
          v12 = showRuntime;
        }
      }

      v8 = name[2];
      v9 = v59;
      v6 = name[1];
    }

    f_4a.array = v50;
    *(_QWORD *)&f_4a.len = 137438953504LL;
    v43 = (runtime_g_0 *)runtime__ptr_unwinder_cgoCallers(v11, f_4a);
    if ( (int)v43 > 0 )
    {
      ((void (__fastcall *)(_DWORD, runtime_cgoSymbolizerArg *, runtime_g_0 *))loc_8ECB4)(0, &arg, v43);
      if ( v14 > 32 )
      {
        runtime_panicSliceAlen();
      }

      v52 = v14;
      v15 = 0;
      v16 = 0;
      v17 = 0;
      while ( v15 < (int)v14 )
      {
        v51 = v15;
        v32 = v50[v15];
        if ( runtime_cgoSymbolizer )
        {
          strict = runtime_printOneCgoTraceback(v50[v15], commitFrame, &arg);
          if ( strict )
          {
            v16 = 1;
            v17 = strict;
            break;
          }

          v15 = v51;
          v14 = v52;
          v16 = 1;
          v17 = 0;
        }
        else
        {
          if ( skip || max )
          {
            ++result.n;
            ++result.lastN;
            if ( skip <= 0 )
            {
              --max;
              v33 = 0;
              v34 = 1;
            }
            else
            {
              --skip;
              v33 = 0;
              v34 = 0;
            }
          }
          else
          {
            v33 = 1;
            v34 = 0;
          }

          if ( v33 )
          {
            break;
          }

          if ( v34 )
          {
            anySymbolized = v16;
            runtime_printlock();
            fa.str = (uint8 *)"non-Go function at pc=";
            fa.len = 22;
            runtime_printstring(fa);
            runtime_printhex(v32);
            runtime_printnl();
            runtime_printunlock();
            v15 = v51;
            v14 = v52;
            v16 = anySymbolized;
            v17 = 0;
          }
        }

        ++v15;
      }

      if ( v16 )
      {
        arg.pc = 0;
        runtime_callCgoSymbolizer(&arg);
        v17 = (unsigned __int8)v17;
      }

      if ( v17 )
      {
        return result;
      }
    }

    runtime__ptr_unwinder_next(u);
  }

  result.lastN = 0;
  return result;
}
