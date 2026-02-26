// net.(*Resolver).lookupIPAddr
retval_1CD684 __gostk net__ptr_Resolver_lookupIPAddr(
        net_Resolver_0 *r,
        context_Context_0 ctx,
        string network,
        string host)
{
  _DWORD *v4; // r8
  int v5; // r10
  int v6; // r1
  unsigned int v7; // r2
  int v8; // r0
  internal_nettrace_Trace_0 *v9; // r0
  void (**v10)(context_Context_0, string, string, _slice_net_IPAddr *, error_0 *); // r0
  net_Resolver_0 *v11; // r1
  funccontext_Context_comma_string_comma_string__slice_net_IPAddr_comma_error v12; // r0
  net_onlyValuesCtx *p_net_onlyValuesCtx; // r0
  void *data; // r2
  string v15; // kr00_8
  internal_singleflight_Group_1 *p_lookupGroup; // r1
  _BOOL4 PreferGo; // r11
  interface__comma__error (**v18)(); // r0
  interface__comma__error (*v19)(); // r1
  funccontext_Context_comma_string_comma_string__slice_net_IPAddr_comma_error v20; // r2
  uint8 *str; // r3
  uint8 *v22; // r4
  int v23; // r0
  int v24; // r2
  char *tab; // r0
  internal_godebug_runtimeStderr *v26; // r3
  internal_nettrace_Trace_0 *v27; // r1
  bool v28; // zf
  int v29; // r5
  int v30; // r2
  char *v31; // r0
  int v32; // r1
  int i; // r2
  internal_singleflight_Group_1 *v34; // r0
  _BOOL4 v35; // r11
  runtime_funcval *v36; // r0
  _chan_left_chan_internal_singleflight_Result_0 v37; // r1
  runtime_funcval *v38; // r0
  _chan_left_chan_internal_singleflight_Result_0 v39; // r1
  context_CancelFunc v40; // r2
  internal_abi_ITab *v41; // r0
  internal_godebug_runtimeStderr *v42; // r2
  net_DNSError_0 *v43; // r0
  func_slice_interface__comma_bool_comma_error DNSDone; // r7
  signed __int32 v45; // r0
  uint8 *array; // r3
  signed __int32 cap; // r4
  uint8 *v48; // r0
  __int32 v49; // r1
  _1_net_IPAddr *p__1_net_IPAddr; // r0
  uint8 *v51; // r1
  uint8 *v52; // r2
  void *v53; // r2
  internal_abi_ITab *v54; // r1
  internal_godebug_runtimeStderr *v55; // r4
  net_IPAddr *v56; // r3
  void *v57; // r0
  int v58; // r3
  char *v59; // r4
  _BYTE s[36]; // [sp+4h] [bp-104h]
  context_Context_0 sa; // [sp+4h] [bp-104h]
  error_0 sb; // [sp+4h] [bp-104h]
  int s_4a; // [sp+8h] [bp-100h]
  internal_abi_ITab *s_4; // [sp+8h] [bp-100h]
  retval_119750 s_8b; // [sp+Ch] [bp-FCh]
  internal_godebug_runtimeStderr *s_8; // [sp+Ch] [bp-FCh]
  void *s_8a; // [sp+Ch] [bp-FCh]
  char *a1; // [sp+10h] [bp-F8h]
  int a1a; // [sp+10h] [bp-F8h]
  _slice_uint8 a2; // [sp+18h] [bp-F0h]
  net_DNSError_0 *a2_4; // [sp+1Ch] [bp-ECh]
  uint8 v72; // [sp+28h] [bp-E0h]
  uint8 v73; // [sp+29h] [bp-DFh]
  uint8 v74; // [sp+2Ah] [bp-DEh]
  uint8 v75; // [sp+2Bh] [bp-DDh]
  uint16 order0[4]; // [sp+2Ch] [bp-DCh] BYREF
  __int32 v77; // [sp+34h] [bp-D4h]
  signed __int32 v78; // [sp+38h] [bp-D0h]
  signed __int32 v79; // [sp+3Ch] [bp-CCh]
  __int32 len; // [sp+40h] [bp-C8h]
  internal_abi_ITab *lookupGroupCtx_tab; // [sp+44h] [bp-C4h]
  int v82; // [sp+48h] [bp-C0h]
  internal_abi_ITab *v83; // [sp+4Ch] [bp-BCh]
  internal_abi_ITab *v84; // [sp+50h] [bp-B8h]
  error_0 err; // [sp+54h] [bp-B4h]
  int v86; // [sp+5Ch] [bp-ACh]
  char *v87; // [sp+60h] [bp-A8h]
  uint8 *v88; // [sp+64h] [bp-A4h]
  uint8 *v89; // [sp+68h] [bp-A0h]
  internal_singleflight_Group_1 *g; // [sp+6Ch] [bp-9Ch]
  net_IPAddr v; // [sp+70h] [bp-98h] BYREF
  internal_nettrace_Trace_0 *trace; // [sp+84h] [bp-84h]
  funccontext_Context_comma_string_comma_string__slice_net_IPAddr_comma_error v93; // [sp+88h] [bp-80h]
  uint8 *lookupKey_str; // [sp+8Ch] [bp-7Ch]
  interface__comma__error (*v95)(); // [sp+90h] [bp-78h]
  context_CancelFunc lookupGroupCancel; // [sp+94h] [bp-74h]
  net_netip_Addr ip; // [sp+98h] [bp-70h] BYREF
  internal_godebug_runtimeStderr *v98; // [sp+ACh] [bp-5Ch]
  internal_godebug_runtimeStderr *v99; // [sp+B0h] [bp-58h]
  net_DNSError_0 *v100; // [sp+B4h] [bp-54h]
  _chan_left_chan_internal_singleflight_Result_0 ch; // [sp+B8h] [bp-50h]
  int v102; // [sp+BCh] [bp-4Ch]
  _BYTE v103[20]; // [sp+C0h] [bp-48h] BYREF
  internal_singleflight_Result_1 r_0; // [sp+D4h] [bp-34h] BYREF
  int v105; // [sp+E8h] [bp-20h]
  char *v106; // [sp+ECh] [bp-1Ch]
  internal_godebug_runtimeStderr *v107; // [sp+F0h] [bp-18h]
  funccontext_Context_comma_string_comma_string__slice_net_IPAddr_comma_error resolverFunc; // [sp+F4h] [bp-14h]
  runtime_scase cas0; // [sp+F8h] [bp-10h] BYREF
  int v110; // [sp+100h] [bp-8h]
  retval_1CD684 result; // [sp+128h] [bp+20h]

  v6 = *(_DWORD *)(v5 + 8);
  if ( !host.len )
  {
    sb.tab = (internal_abi_ITab *)"`]-";
    sb.data = net_errNoSuchHost;
    result._r0.array = nullptr;
    result._r0.len = 0;
    result._r0.cap = 0;
    result._r1.tab = (internal_abi_ITab *)"`]-";
    result._r1.data = net_newDNSError(sb, (string)(unsigned int)host.str, 0);
    return result;
  }

  ((void (__fastcall *)(_DWORD, internal_singleflight_Result_1 *))loc_8ECBC)(0, &r_0);
  *(retval_1AC810 *)&s[8] = net_netip_ParseAddr((string)__PAIR64__(v7, (unsigned int)host.str));
  err.tab = *(internal_abi_ITab **)&s[28];
  v8 = ((int (*)(void))loc_8F0AC)();
  ((void (__fastcall *)(int, internal_singleflight_Result_1 *, net_netip_Addr *))loc_8F0AC)(v8, &r_0, &ip);
  if ( *(_DWORD *)&s[28] )
  {
    if ( (RTYPE *)((int (__gostk *)(void *, RTYPE *, internal_godebug_runtimeStderr *))ctx.tab[1].Hash)(
                    ctx.data,
                    &RTYPE_internal_nettrace_TraceKey,
                    &internal_godebug_stderr) == &RTYPE__ptr_internal_nettrace_Trace )
    {
      v9 = *(internal_nettrace_Trace_0 **)&s[16];
    }
    else
    {
      v9 = nullptr;
    }

    trace = v9;
    if ( v9 )
    {
      if ( v9->DNSStart )
      {
        (*(void (__gostk **)(uint8 *, __int32))v9->DNSStart)(host.str, host.len);
      }
    }

    v10 = (void (**)(context_Context_0, string, string, _slice_net_IPAddr *, error_0 *))runtime_newobject((internal_abi_Type *)&stru_2D69C0);
    *v10 = (void (*)(context_Context_0, string, string, _slice_net_IPAddr *, error_0 *))net__ptr_Resolver_lookupIP_fm;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier1();
      v11 = r;
      *v4 = r;
    }
    else
    {
      v11 = r;
    }

    resolverFunc = v10;
    v10[1] = (void (*)(context_Context_0, string, string, _slice_net_IPAddr *, error_0 *))v11;
    if ( (RTYPE *)((int (__gostk *)(void *, RTYPE *, internal_godebug_runtimeStderr *))ctx.tab[1].Hash)(
                    ctx.data,
                    &RTYPE_internal_nettrace_LookupIPAltResolverKey,
                    &internal_godebug_stderr) == &RTYPE_PTR_funccontext_Context_comma__string_comma__string__slice_net_IPAddr_comma__error )
    {
      v12 = *(funccontext_Context_comma_string_comma_string__slice_net_IPAddr_comma_error *)&s[16];
    }
    else
    {
      v12 = nullptr;
    }

    if ( !v12 )
    {
      v12 = resolverFunc;
    }

    v93 = v12;
    p_net_onlyValuesCtx = (net_onlyValuesCtx *)runtime_newobject((internal_abi_Type *)&RTYPE_net_onlyValuesCtx);
    p_net_onlyValuesCtx->Context.tab = go_itab_context_backgroundCtx_comma_context_Context;
    p_net_onlyValuesCtx->Context.data = &internal_godebug_stderr;
    p_net_onlyValuesCtx->lookupValues.tab = ctx.tab;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier1();
      data = ctx.data;
      *v4 = ctx.data;
    }
    else
    {
      data = ctx.data;
    }

    p_net_onlyValuesCtx->lookupValues.data = data;
    sa.tab = (internal_abi_ITab *)go_itab__ptr_net_onlyValuesCtx_comma_context_Context;
    sa.data = p_net_onlyValuesCtx;
    s_8b = context_WithCancel(sa);
    lookupGroupCancel = s_8b.cancel;
    lookupGroupCtx_tab = s_8b.ctx.tab;
    v95 = (interface__comma__error (*)())s_8b.ctx.data;
    v15 = runtime_concatstring3(nullptr, network, (string)(*(unsigned int *)asc_1CDEB4 | 0x100000000LL), host);
    len = v15.len;
    lookupKey_str = v15.str;
    sync__ptr_WaitGroup_Add(&net_dnsWaitGroup, 1);
    if ( r )
    {
      p_lookupGroup = &r->lookupGroup;
    }
    else
    {
      PreferGo = net_DefaultResolver->PreferGo;
      p_lookupGroup = &net_DefaultResolver->lookupGroup;
    }

    g = p_lookupGroup;
    v18 = (interface__comma__error (**)())runtime_newobject((internal_abi_Type *)&stru_2E7C28);
    *v18 = net__ptr_Resolver_lookupIPAddr_func1;
    v18[1] = (interface__comma__error (*)())lookupGroupCtx_tab;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier4();
      v19 = v95;
      *v4 = v95;
      v20 = v93;
      v4[1] = v93;
      str = network.str;
      v4[2] = network.str;
      v22 = host.str;
      v4[3] = host.str;
    }
    else
    {
      v19 = v95;
      v20 = v93;
      str = network.str;
      v22 = host.str;
    }

    v18[2] = v19;
    v18[3] = (interface__comma__error (*)())v20;
    v18[5] = (interface__comma__error (*)())network.len;
    v18[4] = (interface__comma__error (*)())str;
    v18[7] = (interface__comma__error (*)())host.len;
    v18[6] = (interface__comma__error (*)())v22;
    ch = internal_singleflight__ptr_Group_DoChan(g, (string)__PAIR64__(len, (unsigned int)lookupKey_str), v18);
    s_4a = ((int (__gostk *)(void *))ctx.tab[1].Inter)(ctx.data);
    v23 = ((int (__fastcall *)(_DWORD, _BYTE *, int))loc_8ECBC)(0, v103, s_4a);
    ((void (__fastcall *)(int, runtime_scase *))loc_8ECC0)(v23, &cas0);
    v110 = v24;
    cas0.c = (runtime_hchan_0 *)ch;
    cas0.elem = v103;
    if ( !runtime_selectgo(&cas0, order0, nullptr, 0, 2, 1)._r0 )
    {
      ((void (*)(void))loc_8F0AC)();
      sync__ptr_WaitGroup_Add(&net_dnsWaitGroup, -1);
      (*lookupGroupCancel)();
      tab = (char *)r_0.Err.tab;
      v26 = (internal_godebug_runtimeStderr *)r_0.Err.data;
      if ( !r_0.Err.tab )
      {
        v27 = trace;
        v28 = trace == nullptr;
        goto LABEL_xDB68;
      }

      if ( (char *)r_0.Err.tab == "`]-" )
      {
        v27 = trace;
        v28 = trace == nullptr;

LABEL_xDB68:
        if ( !v28 )
        {
          if ( v27->DNSDone )
          {
            v107 = v26;
            v87 = tab;
            if ( r_0.Val._type == &RTYPE__slice_net_IPAddr )
            {
              v29 = *(_DWORD *)r_0.Val.data;
              v30 = *((_DWORD *)r_0.Val.data + 1);
            }
            else
            {
              v30 = 0;
              v29 = 0;
            }

            v86 = v30;
            v102 = v29;
            a1 = (char *)runtime_makeslice((internal_abi_Type *)&RTYPE_interface_, v30, v30);
            v31 = a1;
            v106 = a1;
            v32 = v102;
            for ( i = 0; i < v86; i = v58 + 1 )
            {
              v82 = i;
              v105 = v32;
              ((void (*)(void))loc_8F0AC)();
              s_8a = runtime_convT((internal_abi_Type *)&RTYPE_net_IPAddr, &v);
              v31 = v106;
              v58 = v82;
              v59 = &v106[8 * v82];
              *(_DWORD *)v59 = &RTYPE_net_IPAddr;
              if ( *(_DWORD *)&runtime_writeBarrier.enabled )
              {
                runtime_gcWriteBarrier2();
                *v4 = s_8a;
                v4[1] = *((_DWORD *)v59 + 1);
              }

              *((_DWORD *)v59 + 1) = s_8a;
              v32 = v105 + 20;
            }

            LOBYTE(a1) = r_0.Shared;
            (*(void (__gostk **)(char *, int, int, char *, char *, internal_godebug_runtimeStderr *))trace->DNSDone)(
              v31,
              v86,
              v86,
              a1,
              v87,
              v107);
            tab = v87;
            v26 = v107;
          }
        }

        if ( tab )
        {
          v53 = nullptr;
          v54 = (internal_abi_ITab *)tab;
          v55 = v26;
          v56 = nullptr;
          v57 = nullptr;
        }
        else
        {
          if ( r_0.Val._type != &RTYPE__slice_net_IPAddr )
          {
            runtime_panicdottypeE(
              r_0.Val._type,
              (internal_abi_Type *)&RTYPE__slice_net_IPAddr,
              (internal_abi_Type *)&RTYPE_interface_);
          }

          v53 = *((void **)r_0.Val.data + 1);
          v56 = *(net_IPAddr **)r_0.Val.data;
          v57 = *((void **)r_0.Val.data + 2);
          if ( r_0.Shared )
          {
            err.data = *((void **)r_0.Val.data + 1);
            v56 = (net_IPAddr *)runtime_makeslicecopy((internal_abi_Type *)&RTYPE_net_IPAddr, (int)v53, (int)v53, v56);
            v53 = err.data;
            v57 = err.data;
          }

          v54 = nullptr;
          v55 = nullptr;
        }

        result._r0.array = v56;
        result._r0.len = (signed __int32)v53;
        result._r0.cap = (signed __int32)v57;
        result._r1.tab = v54;
        result._r1.data = v55;
        return result;
      }

      v99 = (internal_godebug_runtimeStderr *)r_0.Err.data;
      v84 = r_0.Err.tab;
      if ( context_Canceled.tab == r_0.Err.tab )
      {
        if ( runtime_ifaceeq(r_0.Err.tab, r_0.Err.data, context_Canceled.data) )
        {
          tab = "`]-";
          v26 = &internal_godebug_stderr;

LABEL_xDB1C:
          v26 = (internal_godebug_runtimeStderr *)net_newDNSError(
                                                    (error_0)__PAIR64__((unsigned int)v26, (unsigned int)tab),
                                                    host,
                                                    0);
          v28 = trace == nullptr;
          v27 = trace;
          tab = "`]-";
          goto LABEL_xDB68;
        }

        tab = (char *)v84;
        v26 = v99;
      }

      if ( (char *)context_DeadlineExceeded.tab == tab )
      {
        if ( runtime_ifaceeq((internal_abi_ITab *)tab, v26, context_DeadlineExceeded.data) )
        {
          tab = (char *)net_errTimeout.tab;
          v26 = (internal_godebug_runtimeStderr *)net_errTimeout.data;
        }
        else
        {
          tab = (char *)v84;
          v26 = v99;
        }
      }

      goto LABEL_xDB1C;
    }

    if ( r )
    {
      v34 = &r->lookupGroup;
    }
    else
    {
      v35 = net_DefaultResolver->PreferGo;
      v34 = &net_DefaultResolver->lookupGroup;
    }

    if ( internal_singleflight__ptr_Group_ForgetUnshared(v34, (string)__PAIR64__(len, (unsigned int)lookupKey_str)) )
    {
      (*lookupGroupCancel)();
      v36 = (runtime_funcval *)runtime_newobject((internal_abi_Type *)&stru_2E23D8);
      v36->fn = (uintptr)net__ptr_Resolver_lookupIPAddr_gowrap1;
      v36[1].fn = (uintptr)&off_323430;
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier1();
        v37 = ch;
        *v4 = ch;
      }
      else
      {
        v37 = ch;
      }

      v36[2].fn = (uintptr)v37;
      v36[3].fn = (uintptr)&off_323434;
      runtime_newproc(v36);
    }
    else
    {
      v38 = (runtime_funcval *)runtime_newobject((internal_abi_Type *)&stru_2E23D8);
      v38->fn = (uintptr)net__ptr_Resolver_lookupIPAddr_gowrap2;
      v38[1].fn = (uintptr)&off_323430;
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier2();
        v39 = ch;
        *v4 = ch;
        v40 = lookupGroupCancel;
        v4[1] = lookupGroupCancel;
      }
      else
      {
        v39 = ch;
        v40 = lookupGroupCancel;
      }

      v38[2].fn = (uintptr)v39;
      v38[3].fn = (uintptr)v40;
      runtime_newproc(v38);
    }

    s_4 = (internal_abi_ITab *)((int (__gostk *)(void *))ctx.tab[1].Type)(ctx.data);
    v41 = s_4;
    v83 = s_4;
    v42 = s_8;
    v98 = s_8;
    if ( context_Canceled.tab == s_4 )
    {
      if ( runtime_ifaceeq(s_4, s_8, context_Canceled.data) )
      {
        v41 = (internal_abi_ITab *)"`]-";
        v42 = &internal_godebug_stderr;

LABEL_xDDA4:
        a2_4 = net_newDNSError((error_0)__PAIR64__((unsigned int)v42, (unsigned int)v41), host, 0);
        v43 = a2_4;
        if ( trace )
        {
          DNSDone = trace->DNSDone;
          if ( DNSDone )
          {
            v100 = a2_4;
            LOBYTE(a1a) = 0;
            ((void (__gostk *)(_DWORD, _DWORD, _DWORD, int, const char *, net_DNSError_0 *))*DNSDone)(
              0,
              0,
              0,
              a1a,
              "`]-",
              a2_4);
            v43 = v100;
          }
        }

        result._r0.array = nullptr;
        result._r0.len = 0;
        result._r0.cap = 0;
        result._r1.tab = (internal_abi_ITab *)"`]-";
        result._r1.data = v43;
        return result;
      }

      v41 = v83;
      v42 = v98;
    }

    if ( context_DeadlineExceeded.tab == v41 )
    {
      if ( runtime_ifaceeq(v41, v42, context_DeadlineExceeded.data) )
      {
        v41 = net_errTimeout.tab;
        v42 = (internal_godebug_runtimeStderr *)net_errTimeout.data;
      }
      else
      {
        v41 = v83;
        v42 = v98;
      }
    }

    goto LABEL_xDDA4;
  }

  ((void (*)(void))loc_8F0AC)();
  a2 = net_netip_Addr_AsSlice(*(net_netip_Addr *)s);
  v45 = a2.len;
  array = a2.array;
  if ( a2.len == 4 )
  {
    v75 = *a2.array;
    v74 = a2.array[1];
    v73 = a2.array[2];
    v72 = a2.array[3];
    array = (uint8 *)runtime_makeslicecopy(
                       (internal_abi_Type *)&RTYPE_uint8,
                       16,
                       net_v4InV6Prefix.len,
                       net_v4InV6Prefix.array);
    array[12] = v75;
    array[13] = v74;
    array[14] = v73;
    array[15] = v72;
    cap = 16;
    v45 = 16;
  }

  else if ( a2.len == 16 )
  {
    cap = a2.cap;
  }
  else
  {
    array = nullptr;
    cap = 0;
    v45 = 0;
  }

  v79 = cap;
  v78 = v45;
  v89 = array;
  ((void (*)(void))loc_8F0AC)();
  if ( net_netip_z0.value == *(_ptr_net_netip_addrDetail *)&r_0.Shared )
  {
    v48 = nullptr;
    v49 = 0;
  }
  else
  {
    v48 = *(uint8 **)(*(_DWORD *)&r_0.Shared + 4);
    v49 = *(_DWORD *)(*(_DWORD *)&r_0.Shared + 8);
  }

  v77 = v49;
  v88 = v48;
  p__1_net_IPAddr = (_1_net_IPAddr *)runtime_newobject((internal_abi_Type *)&RTYPE__1_net_IPAddr);
  (*p__1_net_IPAddr)[0].IP.len = v78;
  (*p__1_net_IPAddr)[0].IP.cap = v79;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier2();
    v51 = v89;
    *v4 = v89;
    v52 = v88;
    v4[1] = v88;
  }
  else
  {
    v51 = v89;
    v52 = v88;
  }

  (*p__1_net_IPAddr)[0].IP.array = v51;
  (*p__1_net_IPAddr)[0].Zone.len = v77;
  (*p__1_net_IPAddr)[0].Zone.str = v52;
  result._r0.array = (net_IPAddr *)p__1_net_IPAddr;
  result._r0.len = 1;
  result._r0.cap = 1;
  result._r1.tab = nullptr;
  result._r1.data = nullptr;
  return result;
}
