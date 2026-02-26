// net.DialUDP
retval_1D8994 __gostk net_DialUDP(string network, net_UDPAddr *laddr, net_UDPAddr *raddr)
{
  uint8 **v3; // r8
  int v4; // r10
  int v5; // r1
  int v6; // r2
  bool v7; // zf
  net_UDPAddr *v8; // r2
  internal_abi_Type **v9; // r3
  net_OpError *p_net_OpError; // r0
  uint8 *v11; // r1
  net_UDPAddr *v12; // r2
  uint8 *v13; // r2
  __int32 v14; // r2
  uint8 *v15; // r3
  net_UDPAddr *v16; // r1
  internal_abi_Type **v17; // r2
  net_OpError *v18; // r0
  uint8 *str; // r1
  net_UDPAddr *v20; // r2
  net_UDPAddr *v21; // r3
  void *data; // r4
  net_UDPAddr *v23; // r2
  internal_abi_Type **v24; // r3
  net_UDPAddr *v25; // r4
  internal_abi_Type **v26; // r5
  net_OpError *v27; // r0
  __int32 len; // r1
  uint8 *v29; // r2
  net_UDPAddr *v30; // r3
  uint8 *v31; // r0
  net_OpError *v32; // r2
  string ctx; // [sp+8h] [bp-C0h]
  retval_1D9110 v34; // [sp+18h] [bp-B0h]
  internal_abi_Type **v35; // [sp+24h] [bp-A4h]
  internal_abi_Type **v36; // [sp+28h] [bp-A0h]
  internal_abi_Type **v37; // [sp+30h] [bp-98h]
  net_UDPAddr *v38; // [sp+38h] [bp-90h]
  net_UDPAddr *v39; // [sp+3Ch] [bp-8Ch]
  net_UDPAddr *v40; // [sp+44h] [bp-84h]
  net_OpError *v41; // [sp+4Ch] [bp-7Ch]
  net_sysDialer_0 sd; // [sp+50h] [bp-78h] BYREF
  retval_1D8994 result; // [sp+DCh] [bp+14h]

  v5 = *(_DWORD *)(v4 + 8);
  if ( network.len == 3 )
  {
    if ( *network.str == 117 && __PAIR64__(network.str[2], network.str[1]) == 481036337252LL )
    {
      goto LABEL_xA58;
    }
  }

  else if ( network.len == 4 )
  {
    v6 = *network.str;
    v7 = v6 == 117;
    if ( v6 == 117 )
    {
      if ( network.str[1] == 100 )
      {
        if ( network.str[2] == 112 )
        {
          if ( network.str[3] == 52 )
          {
LABEL_xA58:
            if ( raddr )
            {
              ctx = net__ptr_UDPAddr_String(raddr);
              ((void (__fastcall *)(_DWORD, net_sysDialer_0 *, __int32, uint8 *))loc_8EC58)(0, &sd, ctx.len, ctx.str);
              sd.network = network;
              sd.address.len = v14;
              sd.address.str = v15;
              ctx.str = (uint8 *)go_itab_context_backgroundCtx_comma_context_Context;
              ctx.len = (__int32)&internal_godebug_stderr;
              v34 = net__ptr_sysDialer_dialUDP(&sd, (context_Context_0)ctx, laddr, raddr);
              if ( v34._r1.tab )
              {
                v16 = laddr;
                if ( laddr )
                {
                  v17 = go_itab__ptr_net_UDPAddr_comma_net_Addr;
                }
                else
                {
                  v16 = nullptr;
                  v17 = nullptr;
                }

                v38 = v16;
                v35 = v17;
                v18 = (net_OpError *)runtime_newobject((internal_abi_Type *)&RTYPE_net_OpError);
                v18->Op.len = 4;
                v18->Op.str = (uint8 *)"dial";
                v18->Net.len = network.len;
                if ( *(_DWORD *)&runtime_writeBarrier.enabled )
                {
                  runtime_gcWriteBarrier4();
                  str = network.str;
                  *v3 = network.str;
                  v20 = v38;
                  v3[1] = (uint8 *)v38;
                  v21 = raddr;
                  v3[2] = (uint8 *)raddr;
                  data = v34._r1.data;
                  v3[3] = (uint8 *)v34._r1.data;
                }
                else
                {
                  str = network.str;
                  v20 = v38;
                  v21 = raddr;
                  data = v34._r1.data;
                }

                v18->Net.str = str;
                v18->Source.tab = v35;
                v18->Source.data = v20;
                v18->Addr.tab = go_itab__ptr_net_UDPAddr_comma_net_Addr;
                v18->Addr.data = v21;
                v18->Err.tab = v34._r1.tab;
                v18->Err.data = data;
                result._r0 = nullptr;
                result._r1.tab = (internal_abi_ITab *)"`]-";
                result._r1.data = v18;
              }
              else
              {
                result._r0 = v34._r0;
                result._r1.tab = nullptr;
                result._r1.data = nullptr;
              }
            }
            else
            {
              v8 = laddr;
              if ( laddr )
              {
                v9 = go_itab__ptr_net_UDPAddr_comma_net_Addr;
              }
              else
              {
                v8 = nullptr;
                v9 = nullptr;
              }

              v39 = v8;
              v36 = v9;
              p_net_OpError = (net_OpError *)runtime_newobject((internal_abi_Type *)&RTYPE_net_OpError);
              p_net_OpError->Op.len = 4;
              p_net_OpError->Op.str = (uint8 *)"dial";
              p_net_OpError->Net.len = network.len;
              if ( *(_DWORD *)&runtime_writeBarrier.enabled )
              {
                runtime_gcWriteBarrier2();
                v11 = network.str;
                *v3 = network.str;
                v12 = v39;
                v3[1] = (uint8 *)v39;
              }
              else
              {
                v11 = network.str;
                v12 = v39;
              }

              p_net_OpError->Net.str = v11;
              p_net_OpError->Source.tab = v36;
              p_net_OpError->Source.data = v12;
              p_net_OpError->Addr.tab = nullptr;
              p_net_OpError->Addr.data = nullptr;
              v13 = (uint8 *)net_errMissingAddress.data;
              p_net_OpError->Err.tab = net_errMissingAddress.tab;
              if ( *(_DWORD *)&runtime_writeBarrier.enabled )
              {
                runtime_gcWriteBarrier1();
                *v3 = v13;
              }

              p_net_OpError->Err.data = v13;
              result._r0 = nullptr;
              result._r1.tab = (internal_abi_ITab *)"`]-";
              result._r1.data = p_net_OpError;
            }

            return result;
          }

          v7 = 1;
        }
        else
        {
          v7 = 1;
        }
      }
      else
      {
        v7 = 1;
      }
    }

    if ( v7 && __PAIR64__(network.str[2], network.str[1]) == 481036337252LL && network.str[3] == 54 )
    {
      goto LABEL_xA58;
    }
  }

  v23 = laddr;
  if ( laddr )
  {
    v24 = go_itab__ptr_net_UDPAddr_comma_net_Addr;
  }
  else
  {
    v23 = nullptr;
    v24 = nullptr;
  }

  v40 = v23;
  v37 = v24;
  v25 = raddr;
  if ( raddr )
  {
    v26 = go_itab__ptr_net_UDPAddr_comma_net_Addr;
  }
  else
  {
    v25 = nullptr;
    v26 = nullptr;
  }

  v27 = (net_OpError *)runtime_newobject((internal_abi_Type *)&RTYPE_net_OpError);
  v27->Op.len = 4;
  v27->Op.str = (uint8 *)"dial";
  len = network.len;
  v27->Net.len = network.len;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier3();
    v29 = network.str;
    *v3 = network.str;
    v30 = v40;
    v3[1] = (uint8 *)v40;
    v3[2] = (uint8 *)v25;
  }
  else
  {
    v29 = network.str;
    v30 = v40;
  }

  v41 = v27;
  v27->Net.str = v29;
  v27->Source.tab = v37;
  v27->Source.data = v30;
  v27->Addr.tab = v26;
  v27->Addr.data = v25;
  v31 = (uint8 *)runtime_convTstring((string)__PAIR64__(len, (unsigned int)v29));
  v32 = v41;
  v41->Err.tab = "`]-";
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier2();
    *v3 = v31;
    v3[1] = (uint8 *)v32->Err.data;
  }

  v32->Err.data = v31;
  result._r0 = nullptr;
  result._r1.tab = (internal_abi_ITab *)"`]-";
  result._r1.data = v32;
  return result;
}
