// net.(*sysDialer).dialParallel
retval_1BD3E0 __gostk net__ptr_sysDialer_dialParallel(
        net_sysDialer_0 *sd,
        context_Context_0 ctx,
        net_addrList_0 primaries,
        net_addrList_0 fallbacks)
{
  net_Addr_0 **v4; // r8
  int v5; // r10
  int v6; // r1
  int v7; // r0
  void (**v8)(context_Context_0, bool); // r0
  net_Addr_0 *array; // r2
  net_Addr_0 *v10; // r3
  net_sysDialer_0 *v11; // r4
  chan_net_dialResult_1 v12; // r5
  chan_struct__0 v13; // r6
  int v14; // r0
  int v15; // r0
  runtime_funcval *v16; // r0
  funccontext_Context_comma_bool v17; // r1
  uintptr v18; // r2
  int FallbackDelay; // r1
  signed int FallbackDelay_high; // r0
  int v21; // r0
  _chan_left_chan_time_Time_0 C; // r3
  int v23; // r0
  int v24; // r3
  int v25; // r0
  runtime_funcval *v26; // r0
  funccontext_Context_comma_bool v27; // r2
  uintptr v28; // r3
  context_Context_0 parent; // [sp+4h] [bp-108h]
  retval_119750 pc0; // [sp+Ch] [bp-100h]
  retval_119750 pc0a; // [sp+Ch] [bp-100h]
  uint16 order0[4]; // [sp+2Ch] [bp-E0h] BYREF
  internal_abi_ITab *primaryCtx_tab; // [sp+34h] [bp-D8h]
  internal_abi_ITab *fallbackCtx_tab; // [sp+38h] [bp-D4h]
  runtime__defer_0 v35; // [sp+3Ch] [bp-D0h] BYREF
  runtime__defer_0 v36; // [sp+54h] [bp-B8h] BYREF
  runtime__defer_0 d; // [sp+6Ch] [bp-A0h] BYREF
  chan_struct__0 returned; // [sp+84h] [bp-88h]
  chan_net_dialResult_1 results; // [sp+88h] [bp-84h]
  net_dialResult_1 res; // [sp+8Ch] [bp-80h]
  net_Addr_0 *data; // [sp+A0h] [bp-6Ch]
  net_dialResult_1 primary; // [sp+A4h] [bp-68h] BYREF
  time_Timer_0 *fallbackTimer; // [sp+B8h] [bp-54h]
  net_Addr_0 *v44; // [sp+BCh] [bp-50h]
  net_dialResult_1 fallback; // [sp+C0h] [bp-4Ch] BYREF
  funccontext_Context_comma_bool startRacer; // [sp+D4h] [bp-38h]
  runtime_scase cas0; // [sp+D8h] [bp-34h] BYREF
  int v48; // [sp+E0h] [bp-2Ch]
  _DWORD v49[2]; // [sp+E8h] [bp-24h] BYREF
  _DWORD v50[2]; // [sp+F0h] [bp-1Ch] BYREF
  _BYTE v51[20]; // [sp+F8h] [bp-14h] BYREF
  retval_1BD3E0 result; // [sp+134h] [bp+28h]

  v6 = *(_DWORD *)(v5 + 8);
  result._r0.tab = nullptr;
  result._r0.data = nullptr;
  result._r1.tab = nullptr;
  result._r1.data = nullptr;
  if ( fallbacks.len )
  {
    returned = (chan_struct__0)runtime_makechan((internal_abi_ChanType *)&RTYPE_chan_struct_, 0);
    v50[0] = net__ptr_sysDialer_dialParallel_deferwrap1;
    v50[1] = returned;
    d.fn = (func)v50;
    runtime_deferprocStack(&d);
    if ( v7 )
    {
      runtime_deferreturn();
    }
    else
    {
      results = (chan_net_dialResult_1)runtime_makechan((internal_abi_ChanType *)&RTYPE_chan_net_dialResult, 0);
      v8 = (void (**)(context_Context_0, bool))runtime_newobject((internal_abi_Type *)&stru_2EC890);
      *v8 = net__ptr_sysDialer_dialParallel_func1;
      v8[2] = (void (*)(context_Context_0, bool))primaries.len;
      v8[3] = (void (*)(context_Context_0, bool))primaries.cap;
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier5();
        array = primaries.array;
        *v4 = primaries.array;
        v10 = fallbacks.array;
        v4[1] = fallbacks.array;
        v11 = sd;
        v4[2] = (net_Addr_0 *)sd;
        v12 = results;
        v4[3] = (net_Addr_0 *)results;
        v13 = returned;
        v4[4] = (net_Addr_0 *)returned;
      }
      else
      {
        array = primaries.array;
        v10 = fallbacks.array;
        v11 = sd;
        v12 = results;
        v13 = returned;
      }

      startRacer = v8;
      v8[1] = (void (*)(context_Context_0, bool))array;
      v8[5] = (void (*)(context_Context_0, bool))fallbacks.len;
      v8[6] = (void (*)(context_Context_0, bool))fallbacks.cap;
      v8[4] = (void (*)(context_Context_0, bool))v10;
      v8[7] = (void (*)(context_Context_0, bool))v11;
      v8[8] = (void (*)(context_Context_0, bool))v12;
      v8[9] = (void (*)(context_Context_0, bool))v13;
      v14 = ((int (__fastcall *)(_DWORD, net_dialResult_1 *))loc_8ECBC)(0, &primary);
      ((void (__fastcall *)(int, net_dialResult_1 *))loc_8ECBC)(v14, &fallback);
      pc0 = context_WithCancel(ctx);
      primaryCtx_tab = pc0.ctx.tab;
      data = (net_Addr_0 *)pc0.ctx.data;
      v36.fn = pc0.cancel;
      runtime_deferprocStack(&v36);
      if ( v15 )
      {
        runtime_deferreturn();
      }
      else
      {
        v16 = (runtime_funcval *)runtime_newobject((internal_abi_Type *)&stru_2DCCD8);
        v16->fn = (uintptr)net__ptr_sysDialer_dialParallel_gowrap2;
        if ( *(_DWORD *)&runtime_writeBarrier.enabled )
        {
          runtime_gcWriteBarrier2();
          v17 = startRacer;
          *v4 = (net_Addr_0 *)startRacer;
          v18 = (uintptr)data;
          v4[1] = data;
        }
        else
        {
          v17 = startRacer;
          v18 = (uintptr)data;
        }

        v16[1].fn = (uintptr)v17;
        v16[2].fn = (uintptr)primaryCtx_tab;
        v16[3].fn = v18;
        runtime_newproc(v16);
        FallbackDelay = sd->Dialer.FallbackDelay;
        FallbackDelay_high = HIDWORD(sd->Dialer.FallbackDelay);
        if ( FallbackDelay_high <= 0 && (FallbackDelay_high != 0 || FallbackDelay == 0) )
        {
          FallbackDelay_high = 0;
          FallbackDelay = 300000000;
        }

        fallbackTimer = time_NewTimer(__SPAIR64__(FallbackDelay_high, FallbackDelay));
        v49[0] = net__ptr_sysDialer_dialParallel_deferwrap3;
        v49[1] = fallbackTimer;
        v35.fn = (func)v49;
        runtime_deferprocStack(&v35);
        if ( v21 )
        {
          runtime_deferreturn();
        }
        else
        {
          while ( 1 )
          {
            while ( 1 )
            {
              C = fallbackTimer->C;
              v23 = ((int (__fastcall *)(_DWORD, _BYTE *))loc_8ECBC)(0, v51);
              ((void (__fastcall *)(int, runtime_scase *))loc_8ECC0)(v23, &cas0);
              v48 = v24;
              cas0.c = (runtime_hchan_0 *)results;
              cas0.elem = v51;
              if ( runtime_selectgo(&cas0, order0, nullptr, 0, 2, 1)._r0 )
              {
                break;
              }

              ((void (*)(void))loc_8F0AC)();
              if ( !res.error.tab )
              {
                result._r0.tab = res.Conn.tab;
                result._r0.data = res.Conn.data;
                result._r1.tab = nullptr;
                result._r1.data = nullptr;
                runtime_deferreturn();
                return result;
              }

              ((void (*)(void))loc_8F0AC)();
              if ( primary.done && fallback.done )
              {
                result._r0.tab = nullptr;
                result._r0.data = nullptr;
                result._r1 = primary.error;
                runtime_deferreturn();
                return result;
              }

              if ( res.primary )
              {
                if ( !fallbackTimer->initTimer )
                {
                  parent.tab = (internal_abi_ITab *)&RTYPE_string;
                  parent.data = &sTimeStopCalled;
                  runtime_gopanic((interface__0)parent);
                }

                if ( time_stopTimer((runtime_timeTimer_0 *)fallbackTimer) )
                {
                  time__ptr_Timer_Reset(fallbackTimer, 0);
                }
              }
            }

            pc0a = context_WithCancel(ctx);
            fallbackCtx_tab = pc0a.ctx.tab;
            v44 = (net_Addr_0 *)pc0a.ctx.data;
            runtime_deferproc(pc0a.cancel);
            if ( v25 )
            {
              break;
            }

            v26 = (runtime_funcval *)runtime_newobject((internal_abi_Type *)&stru_2DCCD8);
            v26->fn = (uintptr)net__ptr_sysDialer_dialParallel_gowrap4;
            if ( *(_DWORD *)&runtime_writeBarrier.enabled )
            {
              runtime_gcWriteBarrier2();
              v27 = startRacer;
              *v4 = (net_Addr_0 *)startRacer;
              v28 = (uintptr)v44;
              v4[1] = v44;
            }
            else
            {
              v27 = startRacer;
              v28 = (uintptr)v44;
            }

            v26[1].fn = (uintptr)v27;
            v26[2].fn = (uintptr)fallbackCtx_tab;
            v26[3].fn = v28;
            runtime_newproc(v26);
          }

          runtime_deferreturn();
        }
      }
    }
  }
  else
  {
    result = net__ptr_sysDialer_dialSerial(sd, ctx, primaries);
    runtime_deferreturn();
  }

  return result;
}
