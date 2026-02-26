// net.ipToSockaddrInet4
retval_1CCAA8 __gostk net_ipToSockaddrInet4(net_IP ip, int port)
{
  uint8 **v2; // r8
  int v3; // r10
  int v4; // r1
  uint8 *array; // r3
  signed __int32 len; // r4
  signed __int32 cap; // r5
  int i; // r1
  uint8 *v9; // r1
  int v10; // r2
  char *v11; // r3
  net_AddrError *p_net_AddrError; // r0
  uint8 *v13; // r2
  void *v14; // r2
  net_IP ipa; // [sp+4h] [bp-34h]
  string v16; // [sp+10h] [bp-28h]
  char v17; // [sp+1Ch] [bp-1Ch] BYREF
  __int32 v18; // [sp+30h] [bp-8h]
  uint8 *str; // [sp+34h] [bp-4h]
  retval_1CCAA8 result; // [sp+4Ch] [bp+14h] BYREF

  v4 = *(_DWORD *)(v3 + 8);
  ((void (__fastcall *)(_DWORD, retval_1CCAA8 *))loc_8ECB8)(0, &result);
  if ( ip.len )
  {
    len = ip.len;
    array = ip.array;
    cap = ip.cap;
  }
  else
  {
    array = net_IPv4zero.array;
    len = net_IPv4zero.len;
    cap = net_IPv4zero.cap;
  }

  if ( len == 4 )
  {
    v9 = array;
    v10 = 4;
  }
  else
  {
    if ( len != 16 )
    {
      goto LABEL_xC08;
    }

    for ( i = 0; i < 10; ++i )
    {
      if ( array[i] )
      {
        goto LABEL_xC08;
      }
    }

    if ( array[10] == 255 && array[11] == 255 )
    {
      v9 = array;
      v10 = 16;
      array += 12;
    }
    else
    {
LABEL_xC08:
      v9 = array;
      v10 = len;
      array = nullptr;
    }
  }

  if ( array )
  {
    ((void (*)(void))loc_8ECB8)();
    if ( v11 != &v17 )
    {
      runtime_memmove();
    }

    ((void (*)(void))loc_8F0A4)();
    result._r1.tab = nullptr;
    result._r1.data = nullptr;
  }
  else
  {
    ipa.array = v9;
    *(_QWORD *)&ipa.len = __PAIR64__(cap, v10);
    v16 = net_IP_String(ipa);
    v18 = v16.len;
    str = v16.str;
    p_net_AddrError = (net_AddrError *)runtime_newobject((internal_abi_Type *)&RTYPE_net_AddrError);
    p_net_AddrError->Err.len = 16;
    p_net_AddrError->Err.str = (uint8 *)"non-IPv4 address";
    p_net_AddrError->Addr.len = v18;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier1();
      v13 = str;
      *v2 = str;
    }
    else
    {
      v13 = str;
    }

    p_net_AddrError->Addr.str = v13;
    ((void (__fastcall *)(_DWORD, retval_1CCAA8 *, net_AddrError *))loc_8ECB8)(0, &result, p_net_AddrError);
    result._r1.tab = (internal_abi_ITab *)"`]-";
    result._r1.data = v14;
  }

  return result;
}
