// net.(*Resolver).dial
retval_1CE714 __gostk net__ptr_Resolver_dial(net_Resolver_0 *r, context_Context_0 ctx, string network, string server)
{
  int v4; // r10
  int v5; // r1
  funccontext_Context_comma_string_comma_string_net_Conn_comma_error Dial; // r7
  internal_abi_ITab *v7; // r0
  internal_abi_ITab *v8; // r1
  void *data; // r2
  internal_godebug_runtimeStderr *v10; // r3
  internal_abi_ITab *address_4; // [sp+1Ch] [bp-80h]
  void *v12; // [sp+20h] [bp-7Ch]
  retval_1BCB80 v13; // [sp+20h] [bp-7Ch]
  internal_abi_ITab *tab; // [sp+24h] [bp-78h]
  internal_godebug_runtimeStderr *x; // [sp+28h] [bp-74h]
  internal_abi_ITab *v16; // [sp+30h] [bp-6Ch]
  internal_godebug_runtimeStderr *v17; // [sp+34h] [bp-68h]
  net_Dialer_1 d; // [sp+38h] [bp-64h] BYREF
  retval_1CE714 result; // [sp+BCh] [bp+20h]

  v5 = *(_DWORD *)(v4 + 8);
  if ( r && (Dial = r->Dial) != nullptr )
  {
    ((void (*)(void))*Dial)();
    v7 = address_4;
    v8 = tab;
    data = v12;
    v10 = x;
  }
  else
  {
    ((void (__fastcall *)(_DWORD, net_Dialer_1 *))loc_8EC6C)(0, &d);
    v13 = net__ptr_Dialer_DialContext(&d, ctx, network, server);
    v7 = v13._r0.tab;
    v8 = v13._r1.tab;
    data = v13._r0.data;
    v10 = (internal_godebug_runtimeStderr *)v13._r1.data;
  }

  if ( v8 )
  {
    v16 = v8;
    v17 = v10;
    if ( v8 == context_Canceled.tab )
    {
      if ( runtime_ifaceeq(v8, v10, context_Canceled.data) )
      {
        v8 = (internal_abi_ITab *)"`]-";
        v10 = &internal_godebug_stderr;

LABEL_xE88C:
        result._r0.tab = nullptr;
        result._r0.data = nullptr;
        result._r1.tab = v8;
        result._r1.data = v10;
        return result;
      }

      v8 = v16;
      v10 = v17;
    }

    if ( v8 == context_DeadlineExceeded.tab )
    {
      if ( runtime_ifaceeq(v8, v10, context_DeadlineExceeded.data) )
      {
        v8 = net_errTimeout.tab;
        v10 = (internal_godebug_runtimeStderr *)net_errTimeout.data;
      }
      else
      {
        v8 = v16;
        v10 = v17;
      }
    }

    goto LABEL_xE88C;
  }

  result._r0.tab = v7;
  result._r0.data = data;
  result._r1.tab = nullptr;
  result._r1.data = nullptr;
  return result;
}
