// net.unixSocket
retval_1D99A0 __gostk net_unixSocket(
        context_Context_0 ctx,
        string net,
        net_sockaddr_0 laddr,
        net_sockaddr_0 raddr,
        string mode,
        funccontext_Context_comma_string_comma_string_comma_syscall_RawConn_error ctxCtrlFn)
{
  uint8 **v6; // r8
  int v7; // r10
  int v8; // r1
  __int32 len; // r0
  uint8 *str; // r1
  int v11; // r2
  uint8 *v12; // r4
  internal_abi_ITab *tab; // r3
  void *data; // r4
  internal_abi_ITab *v15; // r5
  void *v16; // r6
  errors_errorString *p_errors_errorString; // r0
  uint8 *v18; // r1
  const char *ctx_4; // [sp+8h] [bp-50h]
  string ctx_4a; // [sp+8h] [bp-50h]
  char net_4; // [sp+10h] [bp-48h]
  string v22; // [sp+18h] [bp-40h]
  retval_1D3B2C v23; // [sp+38h] [bp-20h]
  int sotype; // [sp+48h] [bp-10h]
  internal_abi_ITab *laddr_tab_0; // [sp+4Ch] [bp-Ch]
  retval_1D99A0 result; // [sp+88h] [bp+30h]

  v8 = *(_DWORD *)(v7 + 8);
  len = net.len;
  switch ( net.len )
  {
    case 4:
      str = net.str;
      if ( *net.str == 117 && __PAIR64__(net.str[2], net.str[1]) == 450971566190LL && net.str[3] == 120 )
      {
        v11 = 1;
        break;
      }

LABEL_xD64:
      result._r0 = nullptr;
      result._r1.tab = (internal_abi_ITab *)"`]-";
      result._r1.data = runtime_convTstring((string)__PAIR64__(len, (unsigned int)str));
      return result;

    case 8:
      ctx_4 = "unixgram";
      runtime_memequal();
      if ( !net_4 )
      {
        len = 8;
        str = net.str;
        goto LABEL_xD64;
      }

      len = 8;
      str = net.str;
      v11 = 2;
      break;

    case 10:
      ctx_4 = "unixpacket";
      runtime_memequal();
      if ( !net_4 )
      {
        len = 10;
        str = net.str;
        goto LABEL_xD64;
      }

      len = 10;
      str = net.str;
      v11 = 5;
      break;

    default:
      str = net.str;
      goto LABEL_xD64;
  }

  if ( mode.len == 4 )
  {
    v12 = mode.str;
    if ( *mode.str == 100 && __PAIR64__(mode.str[2], mode.str[1]) == 416611827817LL && mode.str[3] == 108 )
    {
      sotype = v11;
      tab = laddr.tab;
      if ( laddr.tab )
      {
        ((void (*)(void))laddr.tab[1].Hash)();
        len = net.len;
        str = net.str;
        v11 = sotype;
        if ( (_BYTE)ctx_4 )
        {
          tab = nullptr;
          data = nullptr;
        }
        else
        {
          tab = laddr.tab;
          data = laddr.data;
        }
      }
      else
      {
        data = laddr.data;
      }

      v15 = raddr.tab;
      if ( raddr.tab )
      {
        laddr_tab_0 = tab;
        ((void (*)(void))raddr.tab[1].Hash)();
        len = net.len;
        str = net.str;
        v11 = sotype;
        tab = laddr_tab_0;
        if ( (_BYTE)ctx_4 )
        {
          v15 = nullptr;
          v16 = nullptr;
        }
        else
        {
          v15 = raddr.tab;
          v16 = raddr.data;
        }
      }
      else
      {
        v16 = raddr.data;
      }

      if ( !v15 && (v11 != 2 || !tab) )
      {
        result._r0 = nullptr;
        result._r1 = net_errMissingAddress;
        return result;
      }

      goto LABEL_xC3C;
    }
  }

  else if ( mode.len == 6 )
  {
    v12 = mode.str;
    if ( *mode.str == 108
      && __PAIR64__(mode.str[2], mode.str[1]) == 493921239145LL
      && __PAIR64__(mode.str[4], mode.str[3]) == 433791697012LL
      && mode.str[5] == 110 )
    {
      tab = laddr.tab;
      v15 = raddr.tab;
      data = laddr.data;
      v16 = raddr.data;

LABEL_xC3C:
      v23 = net_socket(
              ctx,
              (string)__PAIR64__(len, (unsigned int)str),
              1,
              v11,
              0,
              0,
              (net_sockaddr_0)__PAIR64__((unsigned int)data, (unsigned int)tab),
              (net_sockaddr_0)__PAIR64__((unsigned int)v16, (unsigned int)v15),
              ctxCtrlFn);
      if ( v23.err.tab )
      {
        result._r0 = nullptr;
        result._r1 = v23.err;
      }
      else
      {
        result._r0 = v23.fd;
        result._r1.tab = nullptr;
        result._r1.data = nullptr;
      }

      return result;
    }
  }
  else
  {
    v12 = mode.str;
  }

  ctx_4a.str = (uint8 *)"unknown mode: ";
  ctx_4a.len = 14;
  v22 = runtime_concatstring2(nullptr, ctx_4a, (string)__PAIR64__(mode.len, (unsigned int)v12));
  p_errors_errorString = (errors_errorString *)runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
  p_errors_errorString->s.len = v22.len;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier1();
    v18 = v22.str;
    *v6 = v22.str;
  }
  else
  {
    v18 = v22.str;
  }

  p_errors_errorString->s.str = v18;
  result._r0 = nullptr;
  result._r1.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
  result._r1.data = p_errors_errorString;
  return result;
}
