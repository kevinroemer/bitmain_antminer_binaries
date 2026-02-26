// net.(*Dialer).DialContext
retval_1BCB80 __gostk net__ptr_Dialer_DialContext(
        net_Dialer_1 *d,
        context_Context_0 ctx,
        string network,
        string address)
{
  _chan_left_chan_struct__0 *v4; // r8
  int v5; // r10
  int v6; // r1
  int v7; // r0
  unsigned __int64 v8; // kr00_8
  internal_abi_ITab *tab; // r3
  void *data; // r4
  char v11; // r0
  void (*v12)(void); // r1
  int v13; // r0
  int v14; // r0
  runtime_funcval *v15; // r0
  _chan_left_chan_struct__0 v16; // r1
  uintptr v17; // r2
  void *v18; // r3
  internal_nettrace_Trace_0 *v19; // r0
  internal_abi_ITab *v20; // r3
  void *v21; // r4
  funcstring *v22; // r1
  funcstring DNSStart; // r3
  func_slice_interface__comma_bool_comma_error DNSDone; // r2
  funcstring v25; // r0
  hchan<struct_> *v26; // r0
  net_Resolver_0 *Resolver; // r1
  internal_abi_ITab *v28; // r2
  void *v29; // r5
  int v30; // r0
  uint8 *str; // r1
  internal_abi_ITab *v32; // r1
  void *v33; // r2
  int v34; // r3
  char v35; // r0
  _DWORD *v36; // r2
  net_sysDialer_0 *v37; // r3
  net_Addr_0 *array; // r1
  int v39; // r0
  int v40; // r2
  int v41; // r3
  int v42; // r4
  int v43; // r5
  char v44; // r0
  _BYTE v45[64]; // [sp+4h] [bp-D0h] BYREF
  bool ok; // [sp+45h] [bp-8Fh]
  char v47; // [sp+46h] [bp-8Eh]
  char v48; // [sp+47h] [bp-8Dh]
  internal_abi_ITab *ctx_tab_0; // [sp+48h] [bp-8Ch]
  internal_abi_ITab *ctx_tab_1; // [sp+4Ch] [bp-88h]
  int v51; // [sp+50h] [bp-84h]
  int v52; // [sp+54h] [bp-80h]
  int v53; // [sp+58h] [bp-7Ch]
  internal_nettrace_Trace_0 *trace; // [sp+5Ch] [bp-78h]
  _QWORD v55[2]; // [sp+60h] [bp-74h] BYREF
  void *ctx_data_0; // [sp+74h] [bp-60h]
  net_sysDialer_0 *sd; // [sp+78h] [bp-5Ch]
  void *ctx_data_1; // [sp+7Ch] [bp-58h]
  _chan_left_chan_struct__0 oldCancel; // [sp+80h] [bp-54h]
  int v60; // [sp+84h] [bp-50h]
  time_Time deadline; // [sp+88h] [bp-4Ch] BYREF
  time_Time d_0; // [sp+9Ch] [bp-38h] BYREF
  hchan<struct_> *v63; // [sp+B0h] [bp-24h]
  net_addrList_0 addrs; // [sp+B4h] [bp-20h] BYREF
  void (**v65)(void); // [sp+CCh] [bp-8h]
  void (**v66)(void); // [sp+D0h] [bp-4h]
  retval_1BCB80 result; // [sp+F4h] [bp+20h]

  v6 = *(_DWORD *)(v5 + 8);
  v65 = nullptr;
  v66 = nullptr;
  v48 = 0;
  result._r0.tab = nullptr;
  result._r0.data = nullptr;
  result._r1.tab = nullptr;
  result._r1.data = nullptr;
  if ( ctx.tab )
  {
    *(time_Time *)v45 = time_Now();
    ((void (*)(void))loc_8F0AC)();
    *(_QWORD *)v45 = __PAIR64__((unsigned int)ctx.tab, (unsigned int)d);
    *(_DWORD *)&v45[8] = ctx.data;
    ((void (*)(void))loc_8F0AC)();
    *(time_Time *)&v45[32] = net__ptr_Dialer_deadline(d, *(context_Context_0 *)&v45[4], *(time_Time *)&v45[12]);
    v7 = ((int (*)(void))loc_8F0AC)();
    ((void (__fastcall *)(int, time_Time *, _QWORD *))loc_8F0AC)(v7, &deadline, v55);
    if ( v55[0] >= 0LL )
    {
      v8 = v55[1];
    }
    else
    {
      v8 = __PAIR64__((unsigned int)(v55[0] >> 31) >> 31, (LODWORD(v55[0]) >> 30) & 1 | (2 * (v55[0] >> 31)))
         + 59453308800LL;
    }

    if ( HIDWORD(v8) != 0 || (_DWORD)v8 != 0 || (v55[0] & 0x3FFFFFFF) != 0 )
    {
      (*net_testHookStepTime)();
      ((void (__fastcall *)(_DWORD, int *))loc_8ECBC)(0, &addrs.len);
      v12 = (void (*)(void))ctx.tab->Fun[0];
      *(_DWORD *)v45 = ctx.data;
      v12();
      ok = v45[24];
      v13 = ((int (*)(void))loc_8F0AC)();
      ((void (__fastcall *)(int, int *, time_Time *))loc_8F0AC)(v13, &addrs.len, &d_0);
      if ( v45[24]
        && (v14 = ((int (*)(void))loc_8F0AC)(),
            ((void (__fastcall *)(int, time_Time *, _BYTE *))loc_8F0AC)(v14, &d_0, &v45[20]),
            (v45[40] = time_Time_Before(*(time_Time *)v45, *(time_Time *)&v45[20])) == 0) )
      {
        tab = ctx.tab;
        data = ctx.data;
        v11 = 0;
      }
      else
      {
        ((void (*)(void))loc_8F0AC)();
        ((void (*)(void))loc_8F0AC)();
        *(retval_11A8B8 *)&v45[36] = context_WithDeadlineCause(ctx, *(time_Time *)&v45[8], 0);
        tab = *(internal_abi_ITab **)&v45[36];
        data = *(void **)&v45[40];
        v65 = *(void (***)(void))&v45[44];
        v11 = 1;
        v48 = 1;
      }
    }
    else
    {
      tab = ctx.tab;
      data = ctx.data;
      v11 = 0;
    }

    if ( d->Cancel )
    {
      oldCancel = d->Cancel;
      v47 = v11;
      *(retval_119750 *)&v45[8] = context_WithCancel((context_Context_0)__PAIR64__(
                                                                          (unsigned int)data,
                                                                          (unsigned int)tab));
      v63 = *(hchan<struct_> **)&v45[16];
      v47 |= 2u;
      ctx_data_0 = *(void **)&v45[12];
      ctx_tab_0 = *(internal_abi_ITab **)&v45[8];
      v66 = *(void (***)(void))&v45[16];
      v48 = v47;
      *(_DWORD *)&v45[4] = runtime_newobject((internal_abi_Type *)&stru_2E2378);
      v15 = *(runtime_funcval **)&v45[4];
      **(_DWORD **)&v45[4] = net__ptr_Dialer_DialContext_func1;
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier3();
        v16 = oldCancel;
        *v4 = oldCancel;
        v17 = (uintptr)v63;
        v4[1] = v63;
        v18 = ctx_data_0;
        v4[2] = (_chan_left_chan_struct__0)ctx_data_0;
      }
      else
      {
        v16 = oldCancel;
        v17 = (uintptr)v63;
        v18 = ctx_data_0;
      }

      v15[1].fn = (uintptr)v16;
      v15[2].fn = v17;
      v15[3].fn = (uintptr)ctx_tab_0;
      v15[4].fn = (uintptr)v18;
      runtime_newproc(v15);
      tab = ctx_tab_0;
      data = ctx_data_0;
      v11 = v47;
    }

    v47 = v11;
    ctx_tab_1 = tab;
    ctx_data_1 = data;
    *(_DWORD *)&v45[12] = ((int (__gostk *)(void *, RTYPE *, internal_godebug_runtimeStderr *))tab[1].Hash)(
                            data,
                            &RTYPE_internal_nettrace_TraceKey,
                            &internal_godebug_stderr);
    if ( *(RTYPE **)&v45[12] == &RTYPE__ptr_internal_nettrace_Trace )
    {
      v19 = *(internal_nettrace_Trace_0 **)&v45[16];
    }
    else
    {
      v19 = nullptr;
    }

    if ( v19 )
    {
      trace = v19;
      *(_DWORD *)&v45[4] = runtime_newobject((internal_abi_Type *)&RTYPE_internal_nettrace_Trace);
      v22 = *(funcstring **)&v45[4];
      DNSStart = trace->DNSStart;
      DNSDone = trace->DNSDone;
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier2();
        *v4 = (_chan_left_chan_struct__0)DNSStart;
        v4[1] = (_chan_left_chan_struct__0)DNSDone;
      }

      *v22 = DNSStart;
      v22[1] = (funcstring)DNSDone;
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        v25 = v22[2];
        runtime_gcWriteBarrier2();
        *v4 = v26;
        v4[1] = (_chan_left_chan_struct__0)v22[3];
      }

      v22[2] = nullptr;
      v22[3] = nullptr;
      *(_DWORD *)&v45[8] = &RTYPE_internal_nettrace_TraceKey;
      *(_DWORD *)&v45[12] = &internal_godebug_stderr;
      *(_DWORD *)&v45[16] = &RTYPE__ptr_internal_nettrace_Trace;
      *(_DWORD *)&v45[20] = v22;
      *(context_Context_0 *)&v45[24] = context_WithValue(
                                         (context_Context_0)__PAIR64__(
                                                              (unsigned int)ctx_data_1,
                                                              (unsigned int)ctx_tab_1),
                                         *(interface__0 *)&v45[8],
                                         *(interface__0 *)&v45[16]);
      v20 = *(internal_abi_ITab **)&v45[24];
      v21 = *(void **)&v45[28];
    }
    else
    {
      v20 = ctx_tab_1;
      v21 = ctx_data_1;
    }

    Resolver = d->Resolver;
    if ( !Resolver )
    {
      Resolver = net_DefaultResolver;
    }

    v28 = d->LocalAddr.tab;
    v29 = d->LocalAddr.data;
    *(_DWORD *)&v45[4] = v20;
    *(_DWORD *)&v45[8] = v21;
    strcpy(&v45[12], "\xB3\x8B0");
    *(_DWORD *)&v45[16] = 4;
    *(retval_1BBBE8 *)&v45[44] = net__ptr_Resolver_resolveAddrList(
                                   Resolver,
                                   *(context_Context_0 *)&v45[4],
                                   *(string *)&v45[12],
                                   network,
                                   address,
                                   (net_Addr_0)__PAIR64__((unsigned int)v29, (unsigned int)v28));
    if ( *(_DWORD *)&v45[56] )
    {
      v60 = *(_DWORD *)&v45[60];
      v51 = *(_DWORD *)&v45[56];
      *(_DWORD *)&v45[4] = runtime_newobject((internal_abi_Type *)&RTYPE_net_OpError);
      v30 = *(_DWORD *)&v45[4];
      *(_DWORD *)(*(_DWORD *)&v45[4] + 4) = 4;
      strcpy((char *)v30, "\xB3\x8B0");
      *(_DWORD *)(v30 + 12) = network.len;
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier1();
        str = network.str;
        *(_DWORD *)address.len = network.str;
      }
      else
      {
        str = network.str;
      }

      *(_DWORD *)(v30 + 8) = str;
      v32 = nullptr;
      *(_DWORD *)(v30 + 16) = 0;
      v33 = nullptr;
      *(_DWORD *)(v30 + 20) = 0;
      *(_DWORD *)(v30 + 24) = 0;
      *(_DWORD *)(v30 + 28) = 0;
      *(_DWORD *)(v30 + 32) = v51;
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier1();
        v34 = v60;
        *(_DWORD *)address.len = v60;
      }
      else
      {
        v34 = v60;
      }

      *(_DWORD *)(v30 + 36) = v34;
      result._r0.tab = v32;
      result._r0.data = v33;
      result._r1.tab = (internal_abi_ITab *)"`]-";
      result._r1.data = (void *)v30;
      v35 = v47;
      if ( (v47 & 2) != 0 )
      {
        v47 &= ~2u;
        v48 = v47;
        (*v66)();
        v35 = v47;
      }

      if ( (v35 & 1) != 0 )
      {
        v48 = v35 & 0xFE;
        (*v65)();
      }
    }
    else
    {
      v53 = *(_DWORD *)&v45[52];
      v52 = *(_DWORD *)&v45[48];
      addrs.array = *(net_Addr_0 **)&v45[44];
      *(_DWORD *)&v45[4] = runtime_newobject((internal_abi_Type *)&RTYPE_net_sysDialer);
      sd = *(net_sysDialer_0 **)&v45[4];
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier4();
        *(_DWORD *)address.len = network.str;
        *(_DWORD *)(address.len + 4) = v36[25];
        *(_DWORD *)(address.len + 8) = address.str;
        *(_DWORD *)(address.len + 12) = v36[27];
        runtime_wbMove((internal_abi_Type *)&RTYPE_net_Dialer, v36, d);
      }

      ((void (*)(void))loc_8F00C)();
      v37 = sd;
      sd->network = network;
      v37->address = address;
      if ( (SHIDWORD(d->FallbackDelay) > 0 || HIDWORD(d->FallbackDelay) == 0)
        && network.len == 3
        && *network.str == 116
        && __PAIR64__(network.str[2], network.str[1]) == 481036337251LL )
      {
        *(_DWORD *)v45 = addrs.array;
        *(_DWORD *)&v45[4] = v52;
        *(_DWORD *)&v45[8] = v53;
        *(retval_1CAB3C *)&v45[16] = net_addrList_partition(*(net_addrList_0 *)v45, (funcnet_Addr_bool)&strategy);
        array = *(net_Addr_0 **)&v45[16];
        v39 = *(_DWORD *)&v45[28];
        v40 = *(_DWORD *)&v45[20];
        v41 = *(_DWORD *)&v45[24];
        v42 = *(_DWORD *)&v45[32];
        v43 = *(_DWORD *)&v45[36];
      }
      else
      {
        v40 = v52;
        v41 = v53;
        v42 = 0;
        v43 = 0;
        array = addrs.array;
        v39 = 0;
      }

      *(_DWORD *)&v45[4] = ctx_tab_1;
      *(_DWORD *)&v45[8] = ctx_data_1;
      *(_DWORD *)&v45[12] = array;
      *(_DWORD *)&v45[16] = v40;
      *(_DWORD *)&v45[20] = v41;
      *(_DWORD *)&v45[24] = v39;
      *(_DWORD *)&v45[28] = v42;
      *(_DWORD *)&v45[32] = v43;
      *(retval_1BD3E0 *)&v45[36] = net__ptr_sysDialer_dialParallel(
                                     sd,
                                     *(context_Context_0 *)&v45[4],
                                     *(net_addrList_0 *)&v45[12],
                                     *(net_addrList_0 *)&v45[24]);
      result = *(retval_1BCB80 *)&v45[36];
      v44 = v47;
      if ( (v47 & 2) != 0 )
      {
        v47 &= ~2u;
        v48 = v47;
        (*v66)();
        v44 = v47;
      }

      if ( (v44 & 1) != 0 )
      {
        v48 = v44 & 0xFE;
        (*v65)();
      }
    }
  }
  else
  {
    *(_DWORD *)v45 = &RTYPE_string;
    *(_DWORD *)&v45[4] = &sNilContext;
    runtime_gopanic(*(interface__0 *)v45);
    runtime_deferreturn();
  }

  return result;
}
