// net.(*Resolver).resolveAddrList
retval_1BBBE8 __gostk net__ptr_Resolver_resolveAddrList(
        net_Resolver_0 *r,
        context_Context_0 ctx,
        string op,
        string network,
        string addr,
        net_Addr_0 hint)
{
  net_UDPAddr *v6; // r8
  int v7; // r10
  int v8; // r1
  __int32 len; // r2
  __int32 v10; // r3
  uint8 *str; // r4
  bool v12; // zf
  net_UnixAddr *p_net_UnixAddr; // r0
  uint8 *v14; // r1
  uint8 *v15; // r2
  internal_abi_ITab *v16; // r1
  void *v17; // r2
  int v18; // r0
  net_AddrError *p_net_AddrError; // r0
  uint8 *v20; // r1
  _1_net_Addr *p__1_net_Addr; // r0
  net_UnixAddr *v22; // r1
  net_Addr_0 *array; // r1
  int v24; // r2
  int cap; // r3
  uint32 Hash; // r0
  net_TCPAddr *data; // r5
  char v28; // r6
  net_IP *v29; // r9
  net_UDPAddr *v30; // r5
  net_UDPAddr *v31; // r7
  net_IP *v32; // r5
  net_IP *v33; // r7
  net_Addr_0 *v34; // r12
  int v35; // lr
  uint32 v36; // r1
  net_IP *v37; // r2
  int v38; // r3
  int v39; // r3
  int v40; // r4
  int v41; // r3
  net_Addr_0 *v42; // r5
  net_Addr_0 *v43; // r6
  net_IP *v44; // r2
  int v45; // r3
  int v46; // r3
  net_Addr_0 *v47; // r6
  net_IP *v48; // r2
  int v49; // r3
  int v50; // r3
  net_Addr_0 *v51; // r6
  net_AddrError *v52; // r0
  uint8 *tab; // r1
  uint8 *v54; // r2
  net_IP ctxa; // [sp+4h] [bp-84h]
  net_IP ctxb; // [sp+4h] [bp-84h]
  net_IP ctxc; // [sp+4h] [bp-84h]
  context_Context_0 ctx_4; // [sp+8h] [bp-80h]
  __int32 networka; // [sp+Ch] [bp-7Ch]
  __int32 networkb; // [sp+Ch] [bp-7Ch]
  unsigned __int8 network_4; // [sp+10h] [bp-78h]
  bool network_4a; // [sp+10h] [bp-78h]
  retval_1BB664 val; // [sp+18h] [bp-70h]
  runtime_slice vala; // [sp+18h] [bp-70h]
  runtime_slice valb; // [sp+18h] [bp-70h]
  runtime_slice valc; // [sp+18h] [bp-70h]
  bool val_4; // [sp+1Ch] [bp-6Ch]
  bool val_4a; // [sp+1Ch] [bp-6Ch]
  bool val_4b; // [sp+1Ch] [bp-6Ch]
  retval_1BBBE8 v70; // [sp+20h] [bp-68h]
  bool wildcard; // [sp+37h] [bp-51h]
  __int32 v72; // [sp+38h] [bp-50h]
  int v73; // [sp+3Ch] [bp-4Ch]
  unsigned int oldCap; // [sp+40h] [bp-48h]
  internal_abi_ITab *addr_tab; // [sp+50h] [bp-38h]
  int v76; // [sp+58h] [bp-30h]
  uint8 *v77; // [sp+5Ch] [bp-2Ch]
  net_UnixAddr *addra; // [sp+60h] [bp-28h]
  net_UDPAddr *udp; // [sp+64h] [bp-24h]
  net_TCPAddr *tcp; // [sp+68h] [bp-20h]
  net_Addr *oldPtr; // [sp+6Ch] [bp-1Ch]
  net_Addr_0 *v82; // [sp+78h] [bp-10h]
  net_IP *v83; // [sp+7Ch] [bp-Ch]
  int v84; // [sp+80h] [bp-8h]
  int v85; // [sp+84h] [bp-4h]
  retval_1BBBE8 result; // [sp+B8h] [bp+30h]

  v8 = *(_DWORD *)(v7 + 8);
  val = net_parseNetwork(ctx, network, 1);
  if ( val.err.tab )
  {
    result._r0.array = nullptr;
    result._r0.len = 0;
    result._r0.cap = 0;
    result._r1 = val.err;
    return result;
  }

  if ( op.len == 4 )
  {
    if ( *op.str == 100 )
    {
      if ( op.str[1] == 105 )
      {
        if ( op.str[2] == 97 )
        {
          if ( op.str[3] == 108 )
          {
            len = addr.len;
            if ( !addr.len )
            {
              result._r0.array = nullptr;
              result._r0.len = 0;
              result._r0.cap = 0;
              result._r1 = net_errMissingAddress;
              return result;
            }
          }
          else
          {
            len = addr.len;
          }
        }
        else
        {
          len = addr.len;
        }
      }
      else
      {
        len = addr.len;
      }
    }
    else
    {
      len = addr.len;
    }
  }
  else
  {
    len = addr.len;
  }

  v10 = val.afnet.len;
  str = val.afnet.str;
  if ( val.afnet.len != 4 )
  {
    if ( val.afnet.len == 8 )
    {
      networka = 8;
      runtime_memequal();
      if ( !network_4 )
      {
        len = addr.len;
        v10 = val.afnet.len;
        str = val.afnet.str;
        goto LABEL_xC0C8;
      }
    }
    else
    {
      if ( val.afnet.len != 10 )
      {
        goto LABEL_xC0C8;
      }

      networka = 10;
      runtime_memequal();
      if ( !network_4 )
      {
        len = addr.len;
        v10 = val.afnet.len;
        str = val.afnet.str;
        goto LABEL_xC0C8;
      }
    }

    v12 = val.afnet.len == 4;
    v10 = val.afnet.len;
    str = val.afnet.str;

LABEL_xBDCC:
    if ( v12 )
    {
      if ( *str != 117 || str[1] != 110 || str[2] != 105 || str[3] != 120 )
      {
        goto LABEL_xBED4;
      }
    }

    else if ( v10 == 8 )
    {
      networka = 8;
      runtime_memequal();
      if ( !network_4 )
      {
        v10 = val.afnet.len;
        str = val.afnet.str;
        goto LABEL_xBED4;
      }
    }
    else
    {
      if ( v10 != 10 )
      {
LABEL_xBED4:
        networka = (__int32)runtime_convTstring((string)__PAIR64__(v10, (unsigned int)str));
        v16 = (internal_abi_ITab *)"`]-";
        v17 = (void *)networka;
        p_net_UnixAddr = nullptr;
        goto LABEL_xBEF0;
      }

      networka = 10;
      runtime_memequal();
      if ( !network_4 )
      {
        v10 = val.afnet.len;
        str = val.afnet.str;
        goto LABEL_xBED4;
      }
    }

    p_net_UnixAddr = (net_UnixAddr *)runtime_newobject((internal_abi_Type *)&RTYPE_net_UnixAddr);
    p_net_UnixAddr->Name.len = addr.len;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier2();
      v14 = addr.str;
      v6->IP.array = addr.str;
      v15 = val.afnet.str;
      v6->IP.len = (signed __int32)val.afnet.str;
    }
    else
    {
      v14 = addr.str;
      v15 = val.afnet.str;
    }

    p_net_UnixAddr->Name.str = v14;
    p_net_UnixAddr->Net.len = val.afnet.len;
    p_net_UnixAddr->Net.str = v15;
    v16 = nullptr;
    v17 = nullptr;

LABEL_xBEF0:
    if ( v16 )
    {
      result._r0.array = nullptr;
      result._r0.len = 0;
      result._r0.cap = 0;
      result._r1.tab = v16;
      result._r1.data = v17;
    }
    else
    {
      addra = p_net_UnixAddr;
      if ( op.len == 4 && *op.str == 100 && __PAIR64__(op.str[2], op.str[1]) == 416611827817LL && op.str[3] == 108 )
      {
        if ( hint.tab )
        {
          v72 = p_net_UnixAddr->Net.len;
          v77 = p_net_UnixAddr->Net.str;
          ((void (__gostk *)(void *))hint.tab->Fun[0])(hint.data);
          if ( v72 == networka )
          {
            networka = v72;
            runtime_memequal();
            v18 = network_4 ^ 1;
          }
          else
          {
            v18 = 1;
          }

          if ( v18 )
          {
            v85 = ((int (__gostk *)(void *))hint.tab[1].Inter)(hint.data);
            p_net_AddrError = (net_AddrError *)runtime_newobject((internal_abi_Type *)&RTYPE_net_AddrError);
            p_net_AddrError->Err.len = 29;
            p_net_AddrError->Err.str = (uint8 *)"mismatched local address type";
            p_net_AddrError->Addr.len = networka;
            if ( *(_DWORD *)&runtime_writeBarrier.enabled )
            {
LABEL_xC004:
              runtime_gcWriteBarrier1();
              v20 = (uint8 *)v85;
              v6->IP.array = (uint8 *)v85;
            }
            else
            {
              v20 = (uint8 *)v85;
            }

            goto LABEL_xC010;
          }
        }
      }

      p__1_net_Addr = (_1_net_Addr *)runtime_newobject((internal_abi_Type *)&RTYPE__1_net_Addr);
      (*p__1_net_Addr)[0].tab = go_itab__ptr_net_UnixAddr_comma_net_Addr;
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier1();
        v22 = addra;
        v6->IP.array = (uint8 *)addra;
      }
      else
      {
        v22 = addra;
      }

      (*p__1_net_Addr)[0].data = v22;
      result._r0.array = (net_Addr_0 *)p__1_net_Addr;
      result._r0.len = 1;
      result._r0.cap = 1;
      result._r1.tab = nullptr;
      result._r1.data = nullptr;
    }

    return result;
  }

  if ( *val.afnet.str == 117 && val.afnet.str[1] == 110 && val.afnet.str[2] == 105 && val.afnet.str[3] == 120 )
  {
    v12 = 1;
    goto LABEL_xBDCC;
  }

LABEL_xC0C8:
  v70 = net__ptr_Resolver_internetAddrList(
          r,
          ctx,
          (string)__PAIR64__(v10, (unsigned int)str),
          (string)__PAIR64__(len, (unsigned int)addr.str));
  array = v70._r0.array;
  v24 = v70._r0.len;
  cap = v70._r0.cap;
  if ( v70._r1.tab
    || op.len != 4
    || *op.str != 100
    || __PAIR64__(op.str[2], op.str[1]) != 416611827817LL
    || op.str[3] != 108
    || !hint.tab )
  {
    return v70;
  }

  v82 = v70._r0.array;
  Hash = hint.tab->Hash;
  if ( Hash == 183178596 )
  {
    if ( (internal_abi_Type **)hint.tab == go_itab__ptr_net_TCPAddr_comma_net_Addr )
    {
      data = (net_TCPAddr *)hint.data;
      if ( hint.data && *(_DWORD *)hint.data )
      {
        ctxa.array = *(uint8 **)hint.data;
        *(_QWORD *)&ctxa.len = *(_QWORD *)((char *)hint.data + 4);
        network_4a = net_IP_IsUnspecified(ctxa);
        array = v70._r0.array;
        v24 = v70._r0.len;
        cap = v70._r0.cap;
        data = (net_TCPAddr *)hint.data;
        v28 = network_4a;
      }
      else
      {
        v28 = 1;
      }

      v6 = nullptr;
      v29 = nullptr;
      goto LABEL_xC348;
    }
  }

  else if ( Hash == 328801505 )
  {
    if ( (internal_abi_Type **)hint.tab == go_itab__ptr_net_UDPAddr_comma_net_Addr )
    {
      v30 = (net_UDPAddr *)hint.data;
      if ( hint.data && *(_DWORD *)hint.data )
      {
        ctxb.array = *(uint8 **)hint.data;
        *(_QWORD *)&ctxb.len = *(_QWORD *)((char *)hint.data + 4);
        network_4a = net_IP_IsUnspecified(ctxb);
        array = v70._r0.array;
        v24 = v70._r0.len;
        cap = v70._r0.cap;
        v30 = (net_UDPAddr *)hint.data;
        v28 = network_4a;
      }
      else
      {
        v28 = 1;
      }

      v31 = v30;
      data = nullptr;
      v6 = v31;
      v29 = nullptr;
      goto LABEL_xC348;
    }
  }

  else if ( Hash == 1829329910 && (internal_abi_Type **)hint.tab == go_itab__ptr_net_IPAddr_comma_net_Addr )
  {
    v32 = (net_IP *)hint.data;
    if ( hint.data && *(_DWORD *)hint.data )
    {
      ctxc.array = *(uint8 **)hint.data;
      *(_QWORD *)&ctxc.len = *(_QWORD *)((char *)hint.data + 4);
      network_4a = net_IP_IsUnspecified(ctxc);
      array = v70._r0.array;
      v24 = v70._r0.len;
      cap = v70._r0.cap;
      v32 = (net_IP *)hint.data;
      v28 = network_4a;
    }
    else
    {
      v28 = 1;
    }

    v33 = v32;
    data = nullptr;
    v6 = nullptr;
    v29 = v33;
    goto LABEL_xC348;
  }

  data = nullptr;
  v6 = nullptr;
  v28 = 0;
  v29 = nullptr;

LABEL_xC348:
  wildcard = v28;
  udp = v6;
  tcp = data;
  v34 = array;
  v35 = 0;
  v73 = 0;
  while ( 1 )
  {
    if ( v35 >= v24 )
    {
      if ( v73 )
      {
        result._r0.array = array;
        result._r0.len = v73;
        result._r0.cap = cap;
        result._r1.tab = nullptr;
        result._r1.data = nullptr;
      }
      else
      {
        ctx_4 = (context_Context_0)((string (__gostk *)(errors_errorString *))net_errNoSuitableAddress.tab->Fun[0])((errors_errorString *)net_errNoSuitableAddress.data);
        v84 = ((int (__gostk *)(void *))hint.tab[1].Inter)(hint.data);
        v52 = (net_AddrError *)runtime_newobject((internal_abi_Type *)&RTYPE_net_AddrError);
        v52->Err.len = (__int32)ctx_4.data;
        if ( *(_DWORD *)&runtime_writeBarrier.enabled )
        {
          runtime_gcWriteBarrier2();
          tab = (uint8 *)ctx_4.tab;
          v6->IP.array = (uint8 *)ctx_4.tab;
          v54 = (uint8 *)v84;
          v6->IP.len = v84;
        }
        else
        {
          tab = (uint8 *)ctx_4.tab;
          v54 = (uint8 *)v84;
        }

        v52->Err.str = tab;
        v52->Addr.len = (__int32)ctx_4.data;
        v52->Addr.str = v54;
        result._r0.array = nullptr;
        result._r0.len = 0;
        result._r0.cap = 0;
        result._r1.tab = (internal_abi_ITab *)"`]-";
        result._r1.data = v52;
      }

      return result;
    }

    v76 = v35;
    oldCap = cap;
    oldPtr = (net_Addr *)array;
    addr_tab = v34[v35].tab;
    v83 = (net_IP *)v34[v35].data;
    ((void (__gostk *)(net_IP *))addr_tab->Fun[0])(v83);
    ((void (__gostk *)(void *))hint.tab->Fun[0])(hint.data);
    runtime_memequal();
    if ( !network_4a )
    {
      break;
    }

    if ( addr_tab )
    {
      v36 = addr_tab->Hash;
      if ( v36 == 183178596 )
      {
        if ( addr_tab != (internal_abi_ITab *)go_itab__ptr_net_TCPAddr_comma_net_Addr )
        {
          goto LABEL_xC980;
        }

        if ( wildcard )
        {
          v37 = v83;
          v38 = 0;
        }
        else
        {
          v37 = v83;
          if ( v83 && v83->array )
          {
            network_4a = net_IP_IsUnspecified(*v83);
            v37 = v83;
            v39 = network_4a;
          }
          else
          {
            v39 = 1;
          }

          if ( v39 )
          {
            v38 = 0;
          }
          else
          {
            val_4 = net_IP_matchAddrFamily(*v37, tcp->IP);
            v37 = v83;
            v38 = !val_4;
          }
        }

        if ( v38 )
        {
          v40 = oldCap;
          v41 = v73;
          v42 = (net_Addr_0 *)oldPtr;
        }
        else
        {
          v41 = v73 + 1;
          v40 = oldCap;
          if ( oldCap < v73 + 1 )
          {
            vala = runtime_growslice(oldPtr, v73 + 1, oldCap, 1, (internal_abi_Type *)&RTYPE_net_Addr);
            v41 = vala.len;
            v37 = v83;
            v42 = (net_Addr_0 *)vala.array;
            v40 = vala.cap;
          }
          else
          {
            v42 = (net_Addr_0 *)oldPtr;
          }

          v42[v41 - 1].tab = (internal_abi_ITab *)go_itab__ptr_net_TCPAddr_comma_net_Addr;
          v43 = &v42[v41 - 1];
          if ( *(_DWORD *)&runtime_writeBarrier.enabled )
          {
            runtime_gcWriteBarrier2();
            v6->IP.array = (uint8 *)v37;
            v6->IP.len = (signed __int32)v43->data;
          }

          v43->data = v37;
        }
      }

      else if ( v36 == 328801505 )
      {
        if ( addr_tab != (internal_abi_ITab *)go_itab__ptr_net_UDPAddr_comma_net_Addr )
        {
          goto LABEL_xC980;
        }

        if ( wildcard )
        {
          v44 = v83;
          v45 = 0;
        }
        else
        {
          v44 = v83;
          if ( v83 && v83->array )
          {
            network_4a = net_IP_IsUnspecified(*v83);
            v44 = v83;
            v46 = network_4a;
          }
          else
          {
            v46 = 1;
          }

          if ( v46 )
          {
            v45 = 0;
          }
          else
          {
            val_4a = net_IP_matchAddrFamily(*v44, udp->IP);
            v44 = v83;
            v45 = !val_4a;
          }
        }

        if ( v45 )
        {
          v40 = oldCap;
          v41 = v73;
          v42 = (net_Addr_0 *)oldPtr;
        }
        else
        {
          v41 = v73 + 1;
          v40 = oldCap;
          if ( oldCap < v73 + 1 )
          {
            valb = runtime_growslice(oldPtr, v73 + 1, oldCap, 1, (internal_abi_Type *)&RTYPE_net_Addr);
            v41 = valb.len;
            v44 = v83;
            v42 = (net_Addr_0 *)valb.array;
            v40 = valb.cap;
          }
          else
          {
            v42 = (net_Addr_0 *)oldPtr;
          }

          v42[v41 - 1].tab = (internal_abi_ITab *)go_itab__ptr_net_UDPAddr_comma_net_Addr;
          v47 = &v42[v41 - 1];
          if ( *(_DWORD *)&runtime_writeBarrier.enabled )
          {
            runtime_gcWriteBarrier2();
            v6->IP.array = (uint8 *)v44;
            v6->IP.len = (signed __int32)v47->data;
          }

          v47->data = v44;
        }
      }
      else
      {
        if ( v36 != 1829329910 || addr_tab != (internal_abi_ITab *)go_itab__ptr_net_IPAddr_comma_net_Addr )
        {
LABEL_xC980:
          v40 = oldCap;
          v41 = v73;
          v42 = (net_Addr_0 *)oldPtr;
          goto LABEL_xC3B0;
        }

        if ( wildcard )
        {
          v48 = v83;
          v49 = 0;
        }
        else
        {
          v48 = v83;
          if ( v83 && v83->array )
          {
            network_4a = net_IP_IsUnspecified(*v83);
            v48 = v83;
            v50 = network_4a;
          }
          else
          {
            v50 = 1;
          }

          if ( v50 )
          {
            v49 = 0;
          }
          else
          {
            val_4b = net_IP_matchAddrFamily(*v48, *v29);
            v48 = v83;
            v49 = !val_4b;
          }
        }

        if ( v49 )
        {
          v40 = oldCap;
          v41 = v73;
          v42 = (net_Addr_0 *)oldPtr;
        }
        else
        {
          v41 = v73 + 1;
          v40 = oldCap;
          if ( oldCap < v73 + 1 )
          {
            valc = runtime_growslice(oldPtr, v73 + 1, oldCap, 1, (internal_abi_Type *)&RTYPE_net_Addr);
            v41 = valc.len;
            v48 = v83;
            v42 = (net_Addr_0 *)valc.array;
            v40 = valc.cap;
          }
          else
          {
            v42 = (net_Addr_0 *)oldPtr;
          }

          v42[v41 - 1].tab = (internal_abi_ITab *)go_itab__ptr_net_IPAddr_comma_net_Addr;
          v51 = &v42[v41 - 1];
          if ( *(_DWORD *)&runtime_writeBarrier.enabled )
          {
            runtime_gcWriteBarrier2();
            v6->IP.array = (uint8 *)v48;
            v6->IP.len = (signed __int32)v51->data;
          }

          v51->data = v48;
        }
      }
    }
    else
    {
      v40 = oldCap;
      v41 = v73;
      v42 = (net_Addr_0 *)oldPtr;
    }

LABEL_xC3B0:
    v35 = v76 + 1;
    v24 = v70._r0.len;
    v6 = udp;
    v34 = v82;
    array = v42;
    v73 = v41;
    cap = v40;
  }

  v85 = ((int (__gostk *)(void *))hint.tab[1].Inter)(hint.data);
  p_net_AddrError = (net_AddrError *)runtime_newobject((internal_abi_Type *)&RTYPE_net_AddrError);
  p_net_AddrError->Err.len = 29;
  p_net_AddrError->Err.str = (uint8 *)"mismatched local address type";
  p_net_AddrError->Addr.len = networkb;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    goto LABEL_xC004;
  }

  v20 = (uint8 *)v85;

LABEL_xC010:
  p_net_AddrError->Addr.str = v20;
  result._r0.array = nullptr;
  result._r0.len = 0;
  result._r0.cap = 0;
  result._r1.tab = (internal_abi_ITab *)"`]-";
  result._r1.data = p_net_AddrError;
  return result;
}
