// net.(*sysDialer).dialSerial
retval_1BDC20 __gostk net__ptr_sysDialer_dialSerial(net_sysDialer_0 *sd, context_Context_0 ctx, net_addrList_0 ras)
{
  uint8 **v3; // r8
  int v4; // r10
  int v5; // r1
  internal_abi_ITab *v6; // r0
  _DWORD *v7; // r1
  int j; // r2
  _ptr_internal_abi_InterfaceType Inter; // r4
  int v10; // r0
  int (__fastcall *v11)(int); // r3
  int v12; // r0
  int v13; // r0
  context_Context_0 v14; // r0
  int v15; // r0
  int v16; // r0
  int v17; // r0
  uint8 *v18; // r3
  int v19; // r0
  int v20; // r0
  internal_abi_ITab *v21; // r4
  _DWORD *v22; // r0
  net_sysDialer_0 *v23; // r3
  uint8 *v24; // r5
  uint8 *v25; // r5
  void *v26; // r4
  uint8 *v27; // r6
  internal_abi_ITab *tab; // r0
  internal_godebug_runtimeStderr *v29; // r2
  _DWORD *v30; // r0
  net_sysDialer_0 *v31; // r1
  uint8 *v32; // r3
  internal_abi_ITab *v33; // r2
  uint8 *v34; // r1
  void *v35; // r2
  internal_godebug_runtimeStderr *v36; // r3
  uint8 *str; // r1
  uint8 *data; // r4
  _BYTE elem[72]; // [sp+4h] [bp-D0h] BYREF
  bool hasDeadline; // [sp+4Fh] [bp-85h]
  internal_abi_ITab *v41; // [sp+50h] [bp-84h]
  internal_abi_ITab *ra_tab; // [sp+54h] [bp-80h]
  int i; // [sp+58h] [bp-7Ch]
  internal_abi_ITab *firstErr_tab; // [sp+5Ch] [bp-78h]
  int v45; // [sp+60h] [bp-74h]
  internal_abi_ITab *v46; // [sp+64h] [bp-70h]
  internal_abi_ITab *dialCtx_tab_0; // [sp+68h] [bp-6Ch]
  internal_godebug_runtimeStderr *v48; // [sp+6Ch] [bp-68h]
  void *v49; // [sp+70h] [bp-64h]
  time_Time partialDeadline; // [sp+74h] [bp-60h] BYREF
  void *firstErr_data; // [sp+88h] [bp-4Ch]
  internal_godebug_runtimeStderr *v52; // [sp+8Ch] [bp-48h]
  void *dialCtx_data_0; // [sp+90h] [bp-44h]
  time_Time deadline; // [sp+94h] [bp-40h] BYREF
  uint8 *v55; // [sp+A8h] [bp-2Ch]
  _BYTE v56[20]; // [sp+ACh] [bp-28h] BYREF
  _BYTE v57[20]; // [sp+C0h] [bp-14h] BYREF
  retval_1BDC20 result; // [sp+F0h] [bp+1Ch]

  v5 = *(_DWORD *)(v4 + 8);
  v6 = nullptr;
  result._r0.tab = nullptr;
  v7 = nullptr;
  result._r0.data = nullptr;
  result._r1.tab = nullptr;
  result._r1.data = nullptr;
  for ( j = 0; ; j = i + 1 )
  {
    if ( ras.len <= j )
    {
      v21 = v6;
      v22 = v7;

LABEL_xE124:
      if ( !v21 )
      {
        *(_DWORD *)&elem[4] = runtime_newobject((internal_abi_Type *)&RTYPE_net_OpError);
        v22 = *(_DWORD **)&elem[4];
        *(_DWORD *)(*(_DWORD *)&elem[4] + 4) = 4;
        *v22 = "dial";
        str = sd->network.str;
        v22[3] = sd->network.len;
        if ( *(_DWORD *)&runtime_writeBarrier.enabled )
        {
          runtime_gcWriteBarrier1();
          *v3 = str;
        }

        v22[2] = str;
        v22[4] = 0;
        v22[5] = 0;
        v22[6] = 0;
        v22[7] = 0;
        data = (uint8 *)net_errMissingAddress.data;
        v22[8] = net_errMissingAddress.tab;
        if ( *(_DWORD *)&runtime_writeBarrier.enabled )
        {
          runtime_gcWriteBarrier1();
          *v3 = data;
        }

        v22[9] = data;
        v21 = (internal_abi_ITab *)"`]-";
      }

      result._r0.tab = nullptr;
      result._r0.data = nullptr;
      result._r1.tab = v21;
      result._r1.data = v22;
      runtime_deferreturn();
      return result;
    }

    i = j;
    firstErr_data = v7;
    firstErr_tab = v6;
    Inter = ctx.tab[1].Inter;
    ra_tab = ras.array[j].tab;
    v49 = ras.array[j].data;
    *(_DWORD *)&elem[4] = ((int (__gostk *)(void *))Inter)(ctx.data);
    *(retval_16050 *)&elem[8] = runtime_selectnbrecv(nullptr, *(runtime_hchan_0 **)&elem[4]);
    if ( elem[8] )
    {
      break;
    }

    v10 = ((int (__fastcall *)(_DWORD, _BYTE *))loc_8ECBC)(0, v57);
    v11 = (int (__fastcall *)(int))ctx.tab->Fun[0];
    *(_DWORD *)elem = ctx.data;
    v12 = v11(v10);
    hasDeadline = elem[24];
    v13 = ((int (__fastcall *)(int, _BYTE *, _BYTE *))loc_8F0AC)(v12, &elem[4], v57);
    ((void (__fastcall *)(int, _BYTE *, time_Time *))loc_8F0AC)(v13, v57, &deadline);
    if ( hasDeadline )
    {
      *(time_Time *)elem = time_Now();
      ((void (*)(void))loc_8F0AC)();
      v15 = ((int (__fastcall *)(_DWORD, _BYTE *))loc_8ECBC)(0, v56);
      v16 = ((int (__fastcall *)(int, _BYTE *, _BYTE *))loc_8F0AC)(v15, v57, elem);
      ((void (__fastcall *)(int, time_Time *, _BYTE *))loc_8F0AC)(v16, &deadline, &elem[20]);
      *(retval_1BB410 *)&elem[44] = net_partialDeadline(*(time_Time *)elem, *(time_Time *)&elem[20], ras.len - i);
      v45 = *(_DWORD *)&elem[64];
      v17 = ((int (*)(void))loc_8F0AC)();
      ((void (__fastcall *)(int, _BYTE *, time_Time *))loc_8F0AC)(v17, v56, &partialDeadline);
      if ( v45 )
      {
        if ( firstErr_tab )
        {
          v21 = firstErr_tab;
          v22 = firstErr_data;
        }
        else
        {
          v55 = v18;
          *(_DWORD *)&elem[4] = runtime_newobject((internal_abi_Type *)&RTYPE_net_OpError);
          v22 = *(_DWORD **)&elem[4];
          *(_DWORD *)(*(_DWORD *)&elem[4] + 4) = 4;
          *v22 = "dial";
          v23 = sd;
          v24 = sd->network.str;
          v22[3] = sd->network.len;
          if ( *(_DWORD *)&runtime_writeBarrier.enabled )
          {
            runtime_gcWriteBarrier1();
            *v3 = v24;
          }

          v22[2] = v24;
          v25 = (uint8 *)v23->Dialer.LocalAddr.data;
          v22[4] = v23->Dialer.LocalAddr.tab;
          if ( *(_DWORD *)&runtime_writeBarrier.enabled )
          {
            runtime_gcWriteBarrier3();
            *v3 = v25;
            v26 = v49;
            v3[1] = (uint8 *)v49;
            v27 = v55;
            v3[2] = v55;
          }
          else
          {
            v26 = v49;
            v27 = v55;
          }

          v22[5] = v25;
          v22[6] = ra_tab;
          v22[7] = v26;
          v22[8] = v45;
          v22[9] = v27;
          v21 = (internal_abi_ITab *)"`]-";
        }

        goto LABEL_xE124;
      }

      v19 = ((int (*)(void))loc_8F0AC)();
      ((void (__fastcall *)(int, time_Time *, _BYTE *))loc_8F0AC)(v19, &deadline, &elem[20]);
      elem[40] = time_Time_Before(*(time_Time *)elem, *(time_Time *)&elem[20]);
      if ( elem[40] )
      {
        ((void (*)(void))loc_8F0AC)();
        *(context_Context_0 *)elem = ctx;
        ((void (*)(void))loc_8F0AC)();
        *(retval_11A8B8 *)&elem[36] = context_WithDeadlineCause(*(context_Context_0 *)elem, *(time_Time *)&elem[8], 0);
        dialCtx_tab_0 = *(internal_abi_ITab **)&elem[36];
        dialCtx_data_0 = *(void **)&elem[40];
        runtime_deferproc(*(func *)&elem[44]);
        if ( v20 )
        {
          runtime_deferreturn();
          return result;
        }

        v14 = (context_Context_0)__PAIR64__((unsigned int)dialCtx_data_0, (unsigned int)dialCtx_tab_0);
      }
      else
      {
        v14 = ctx;
      }
    }
    else
    {
      v14 = ctx;
    }

    *(retval_1BE22C *)&elem[20] = net__ptr_sysDialer_dialSingle(
                                    sd,
                                    v14,
                                    (net_Addr_0)__PAIR64__((unsigned int)v49, (unsigned int)ra_tab));
    v6 = *(internal_abi_ITab **)&elem[28];
    if ( !*(_DWORD *)&elem[28] )
    {
      result._r0 = *(net_Conn_0 *)&elem[20];
      result._r1.tab = nullptr;
      result._r1.data = nullptr;
      runtime_deferreturn();
      return result;
    }

    if ( firstErr_tab )
    {
      v6 = firstErr_tab;
      v7 = firstErr_data;
    }
    else
    {
      v7 = *(_DWORD **)&elem[32];
    }
  }

  *(_DWORD *)&elem[4] = ((int (__gostk *)(void *))ctx.tab[1].Type)(ctx.data);
  tab = *(internal_abi_ITab **)&elem[4];
  v46 = *(internal_abi_ITab **)&elem[4];
  v29 = *(internal_godebug_runtimeStderr **)&elem[8];
  v52 = *(internal_godebug_runtimeStderr **)&elem[8];
  if ( context_Canceled.tab != *(internal_abi_ITab **)&elem[4] )
  {
    goto LABEL_xDFEC;
  }

  elem[12] = runtime_ifaceeq(*(internal_abi_ITab **)&elem[4], *(void **)&elem[8], context_Canceled.data);
  if ( !elem[12] )
  {
    tab = v46;
    v29 = v52;

LABEL_xDFEC:
    if ( context_DeadlineExceeded.tab == tab )
    {
      elem[12] = runtime_ifaceeq(tab, v29, context_DeadlineExceeded.data);
      if ( elem[12] )
      {
        tab = net_errTimeout.tab;
        v29 = (internal_godebug_runtimeStderr *)net_errTimeout.data;
      }
      else
      {
        tab = v46;
        v29 = v52;
      }
    }

    goto LABEL_xE03C;
  }

  v29 = &internal_godebug_stderr;
  tab = (internal_abi_ITab *)"`]-";

LABEL_xE03C:
  v41 = tab;
  v48 = v29;
  *(_DWORD *)&elem[4] = runtime_newobject((internal_abi_Type *)&RTYPE_net_OpError);
  v30 = *(_DWORD **)&elem[4];
  *(_DWORD *)(*(_DWORD *)&elem[4] + 4) = 4;
  *v30 = "dial";
  v31 = sd;
  v32 = sd->network.str;
  v30[3] = sd->network.len;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier1();
    *v3 = v32;
  }

  v30[2] = v32;
  v33 = v31->Dialer.LocalAddr.tab;
  v34 = (uint8 *)v31->Dialer.LocalAddr.data;
  v30[4] = v33;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier3();
    *v3 = v34;
    v35 = v49;
    v3[1] = (uint8 *)v49;
    v36 = v48;
    v3[2] = (uint8 *)v48;
  }
  else
  {
    v35 = v49;
    v36 = v48;
  }

  v30[5] = v34;
  v30[6] = ra_tab;
  v30[7] = v35;
  v30[8] = v41;
  v30[9] = v36;
  result._r0.tab = nullptr;
  result._r0.data = nullptr;
  result._r1.tab = (internal_abi_ITab *)"`]-";
  result._r1.data = v30;
  runtime_deferreturn();
  return result;
}
