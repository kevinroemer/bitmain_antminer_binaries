// context.WithDeadlineCause
retval_11A8B8 __gostk context_WithDeadlineCause(context_Context_0 parent, time_Time d, error_0 cause)
{
  context_timerCtx_0 **v3; // r8
  int v4; // r10
  int v5; // r1
  int v6; // r0
  int v7; // r3
  int (__fastcall *v8)(int); // r2
  int v9; // r0
  int v10; // r0
  int wall_high; // r0
  context_timerCtx_0 *v12; // r1
  int v13; // r0
  context_timerCtx_0 *v14; // r1
  void *data; // r2
  time_Timer_0 *ext_high; // r1
  context_timerCtx_0 *v17; // r0
  int v18; // r0
  context_timerCtx_0 *v19; // r1
  time_Time v20; // [sp+4h] [bp-64h] BYREF
  time_Time v21; // [sp+18h] [bp-50h] BYREF
  bool v22; // [sp+2Ch] [bp-3Ch]
  bool ok; // [sp+32h] [bp-36h]
  char v24; // [sp+33h] [bp-35h]
  __int64 wall; // [sp+34h] [bp-34h]
  context_timerCtx_0 *c; // [sp+3Ch] [bp-2Ch]
  sync_Mutex *p_mu; // [sp+40h] [bp-28h]
  int v28; // [sp+44h] [bp-24h]
  _DWORD v29[2]; // [sp+48h] [bp-20h] BYREF
  _BYTE v30[20]; // [sp+50h] [bp-18h] BYREF
  void (**v31)(void); // [sp+64h] [bp-4h]
  retval_11A8B8 result; // [sp+90h] [bp+28h] BYREF

  v5 = *(_DWORD *)(v4 + 8);
  v31 = nullptr;
  v24 = 0;
  memset(&result, 0, sizeof(result));
  if ( parent.tab )
  {
    v6 = ((int (__fastcall *)(_DWORD, _BYTE *))loc_8ECBC)(0, v30);
    v8 = *(int (__fastcall **)(int))(v7 + 12);
    LODWORD(v20.wall) = parent.data;
    v9 = v8(v6);
    ok = BYTE4(v21.wall);
    ((void (__fastcall *)(int, char *, _BYTE *))loc_8F0AC)(v9, (char *)&v20.wall + 4, v30);
    if ( ok
      && (v10 = ((int (*)(void))loc_8F0AC)(),
          ((void (__fastcall *)(int, time_Time *, time_Time *))loc_8F0AC)(v10, &d, &v21),
          v22 = time_Time_Before(v20, v21)) )
    {
      return context_WithCancel(parent);
    }
    else
    {
      HIDWORD(v20.wall) = runtime_newobject((internal_abi_Type *)&RTYPE_context_timerCtx);
      c = (context_timerCtx_0 *)HIDWORD(v20.wall);
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        v28 = HIDWORD(v20.wall) + 48;
        runtime_wbMove((internal_abi_Type *)&RTYPE_time_Time, (void *)(HIDWORD(v20.wall) + 48), &d);
      }

      ((void (*)(void))loc_8F0AC)();
      HIDWORD(v20.wall) = parent.tab;
      v20.ext = __PAIR64__(go_itab__ptr_context_timerCtx_comma_context_canceler, (unsigned int)parent.data);
      v20.loc = (_ptr_time_Location)c;
      context__ptr_cancelCtx_propagateCancel(
        &c->cancelCtx,
        *(context_Context_0 *)((char *)&v20.wall + 4),
        *(context_canceler_0 *)((char *)&v20.ext + 4));
      ((void (*)(void))loc_8F0AC)();
      v21.wall = time_Until(v20);
      if ( (v21.wall & -9223372036854775808LL) != 0LL || HIDWORD(v21.wall) == 0 && LODWORD(v21.wall) == 0 )
      {
        context__ptr_timerCtx_cancel(c, 1, context_DeadlineExceeded, cause);
        result._r0.tab = (internal_abi_ITab *)go_itab__ptr_context_timerCtx_comma_context_Context;
        result._r0.data = c;
        HIDWORD(v20.wall) = runtime_newobject((internal_abi_Type *)&RTYPE_struct__F_uintptr_X0__ptr_context_timerCtx_);
        wall_high = HIDWORD(v20.wall);
        *(_DWORD *)HIDWORD(v20.wall) = context_WithDeadlineCause_func1;
        if ( *(_DWORD *)&runtime_writeBarrier.enabled )
        {
          runtime_gcWriteBarrier1();
          v12 = c;
          *v3 = c;
        }
        else
        {
          v12 = c;
        }

        *(_DWORD *)(wall_high + 4) = v12;
        result._r1 = (context_CancelFunc)wall_high;
      }
      else
      {
        wall = v21.wall;
        p_mu = &c->cancelCtx.mu;
        sync__ptr_Mutex_Lock(&c->cancelCtx.mu);
        v29[0] = context_WithDeadlineCause_deferwrap1;
        v29[1] = p_mu;
        v31 = (void (**)(void))v29;
        v24 = 1;
        if ( !c->cancelCtx.err.tab )
        {
          HIDWORD(v20.wall) = runtime_newobject((internal_abi_Type *)&RTYPE_struct__F_uintptr_X0__ptr_context_timerCtx_X1_error_);
          v13 = HIDWORD(v20.wall);
          *(_DWORD *)HIDWORD(v20.wall) = context_WithDeadlineCause_func2;
          if ( *(_DWORD *)&runtime_writeBarrier.enabled )
          {
            runtime_gcWriteBarrier2();
            v14 = c;
            *v3 = c;
            data = cause.data;
            v3[1] = (context_timerCtx_0 *)cause.data;
          }
          else
          {
            v14 = c;
            data = cause.data;
          }

          *(_DWORD *)(v13 + 4) = v14;
          *(_DWORD *)(v13 + 8) = cause.tab;
          *(_DWORD *)(v13 + 12) = data;
          HIDWORD(v20.ext) = time_AfterFunc(wall, (func)v13);
          ext_high = (time_Timer_0 *)HIDWORD(v20.ext);
          if ( *(_DWORD *)&runtime_writeBarrier.enabled )
          {
            runtime_gcWriteBarrier2();
            *v3 = (context_timerCtx_0 *)ext_high;
            v17 = c;
            v3[1] = (context_timerCtx_0 *)c->timer;
          }
          else
          {
            v17 = c;
          }

          v17->timer = ext_high;
        }

        HIDWORD(v20.wall) = runtime_newobject((internal_abi_Type *)&RTYPE_struct__F_uintptr_X0__ptr_context_timerCtx_);
        v18 = HIDWORD(v20.wall);
        *(_DWORD *)HIDWORD(v20.wall) = context_WithDeadlineCause_func3;
        if ( *(_DWORD *)&runtime_writeBarrier.enabled )
        {
          runtime_gcWriteBarrier1();
          v19 = c;
          *v3 = c;
        }
        else
        {
          v19 = c;
        }

        *(_DWORD *)(v18 + 4) = v19;
        result._r0.tab = (internal_abi_ITab *)go_itab__ptr_context_timerCtx_comma_context_Context;
        result._r0.data = v19;
        result._r1 = (context_CancelFunc)v18;
        v24 = 0;
        (*v31)();
      }
    }
  }
  else
  {
    LODWORD(v20.wall) = &RTYPE_string;
    HIDWORD(v20.wall) = "RT1";
    runtime_gopanic((interface__0)v20.wall);
    runtime_deferreturn();
  }

  return result;
}
