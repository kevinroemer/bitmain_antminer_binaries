// net.SplitHostPort
retval_1CB134 __gostk net_SplitHostPort(string hostport)
{
  uint8 **v1; // r8
  int v2; // r10
  int v3; // r1
  __int32 j; // r3
  unsigned __int32 len; // r2
  unsigned int v6; // r1
  unsigned __int32 v7; // r0
  __int32 v8; // r6
  uint8 *v9; // r4
  net_AddrError *p_net_AddrError; // r0
  uint8 *str; // r1
  __int32 v12; // [sp+10h] [bp-14h]
  unsigned int k; // [sp+14h] [bp-10h]
  int i; // [sp+18h] [bp-Ch]
  retval_1CB134 host; // [sp+30h] [bp+Ch]

  v3 = *(_DWORD *)(v2 + 8);
  for ( j = hostport.len - 1; j >= 0; --j )
  {
    if ( hostport.len <= (unsigned int)j )
    {
      runtime_panicIndex();
    }

    if ( hostport.str[j] == 58 )
    {
      goto LABEL_x180;
    }
  }

  j = -1;

LABEL_x180:
  if ( j < 0 )
  {
    p_net_AddrError = (net_AddrError *)runtime_newobject((internal_abi_Type *)&RTYPE_net_AddrError);
    p_net_AddrError->Err.len = 23;
    p_net_AddrError->Err.str = (uint8 *)"missing port in address";
    p_net_AddrError->Addr.len = hostport.len;
    if ( !*(_DWORD *)&runtime_writeBarrier.enabled )
    {
      str = hostport.str;
      goto LABEL_x6E0;
    }

    goto LABEL_x6D4;
  }

  if ( !hostport.len )
  {
    runtime_panicIndex();
  }

  i = j;
  if ( *hostport.str == 91 )
  {
    internal_bytealg_IndexByteString();
    if ( v12 < 0 )
    {
      p_net_AddrError = (net_AddrError *)runtime_newobject((internal_abi_Type *)&RTYPE_net_AddrError);
      p_net_AddrError->Err.len = 22;
      p_net_AddrError->Err.str = (uint8 *)"missing ']' in address";
      p_net_AddrError->Addr.len = hostport.len;
      if ( !*(_DWORD *)&runtime_writeBarrier.enabled )
      {
        str = hostport.str;
        goto LABEL_x6E0;
      }

      goto LABEL_x6D4;
    }

    v7 = v12 + 1;
    len = hostport.len;
    if ( hostport.len == v12 + 1 )
    {
      p_net_AddrError = (net_AddrError *)runtime_newobject((internal_abi_Type *)&RTYPE_net_AddrError);
      p_net_AddrError->Err.len = 23;
      p_net_AddrError->Err.str = (uint8 *)"missing port in address";
      p_net_AddrError->Addr.len = hostport.len;
      if ( !*(_DWORD *)&runtime_writeBarrier.enabled )
      {
        str = hostport.str;
        goto LABEL_x6E0;
      }

      goto LABEL_x6D4;
    }

    if ( i != v7 )
    {
      if ( hostport.len <= v7 )
      {
        runtime_panicIndex();
      }

      if ( hostport.str[v7] == 58 )
      {
        p_net_AddrError = (net_AddrError *)runtime_newobject((internal_abi_Type *)&RTYPE_net_AddrError);
        p_net_AddrError->Err.len = 26;
        p_net_AddrError->Err.str = (uint8 *)"too many colons in address";
        p_net_AddrError->Addr.len = hostport.len;
        if ( !*(_DWORD *)&runtime_writeBarrier.enabled )
        {
          str = hostport.str;
          goto LABEL_x6E0;
        }
      }
      else
      {
        p_net_AddrError = (net_AddrError *)runtime_newobject((internal_abi_Type *)&RTYPE_net_AddrError);
        p_net_AddrError->Err.len = 23;
        p_net_AddrError->Err.str = (uint8 *)"missing port in address";
        p_net_AddrError->Addr.len = hostport.len;
        if ( !*(_DWORD *)&runtime_writeBarrier.enabled )
        {
          str = hostport.str;
          goto LABEL_x6E0;
        }
      }

      goto LABEL_x6D4;
    }

    if ( hostport.len < (unsigned int)v12 )
    {
      runtime_panicSliceAlen();
    }

    if ( !v12 )
    {
      runtime_panicSliceB();
    }

    v9 = &hostport.str[((1 - v12) >> 31) & 1];
    v8 = v12 - 1;
    v6 = 1;
  }
  else
  {
    if ( hostport.len < (unsigned int)j )
    {
      runtime_panicSliceAlen();
    }

    internal_bytealg_IndexByteString();
    if ( v12 >= 0 )
    {
      p_net_AddrError = (net_AddrError *)runtime_newobject((internal_abi_Type *)&RTYPE_net_AddrError);
      p_net_AddrError->Err.len = 26;
      p_net_AddrError->Err.str = (uint8 *)"too many colons in address";
      p_net_AddrError->Addr.len = hostport.len;
      if ( !*(_DWORD *)&runtime_writeBarrier.enabled )
      {
        str = hostport.str;

LABEL_x6E0:
        p_net_AddrError->Addr.str = str;
        host.host.str = nullptr;
        host.host.len = 0;
        host.port.str = nullptr;
        host.port.len = 0;
        host.err.tab = (internal_abi_ITab *)"`]-";
        host.err.data = p_net_AddrError;
        return host;
      }

LABEL_x6D4:
      runtime_gcWriteBarrier1();
      str = hostport.str;
      *v1 = hostport.str;
      goto LABEL_x6E0;
    }

    len = hostport.len;
    v6 = 0;
    v7 = 0;
    v8 = i;
    v9 = hostport.str;
  }

  if ( len < v6 )
  {
    runtime_panicSliceB();
  }

  k = v7;
  internal_bytealg_IndexByteString();
  if ( v12 >= 0 )
  {
    p_net_AddrError = (net_AddrError *)runtime_newobject((internal_abi_Type *)&RTYPE_net_AddrError);
    p_net_AddrError->Err.len = 25;
    p_net_AddrError->Err.str = (uint8 *)"unexpected '[' in address";
    p_net_AddrError->Addr.len = hostport.len;
    if ( !*(_DWORD *)&runtime_writeBarrier.enabled )
    {
      str = hostport.str;
      goto LABEL_x6E0;
    }

    goto LABEL_x6D4;
  }

  if ( hostport.len < k )
  {
    runtime_panicSliceB();
  }

  internal_bytealg_IndexByteString();
  if ( hostport.len < (unsigned int)(i + 1) )
  {
    runtime_panicSliceB();
  }

  host.host.str = v9;
  host.host.len = v8;
  host.port.str = &hostport.str[(i + 1) & ((1 - (hostport.len - i)) >> 31)];
  host.port.len = hostport.len - i - 1;
  host.err.tab = nullptr;
  host.err.data = nullptr;
  return host;
}
