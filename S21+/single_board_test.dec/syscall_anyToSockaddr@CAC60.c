// syscall.anyToSockaddr
retval_CAC60 __gostk syscall_anyToSockaddr(syscall_RawSockaddrAny *rsa)
{
  uint8 **v1; // r8
  int v2; // r10
  int v3; // r1
  unsigned int Family; // r1
  signed __int32 i; // r1
  uint8 v6; // r3
  uint8 v7; // r4
  uint8 v8; // r1
  syscall_SockaddrLinklayer *p_syscall_SockaddrLinklayer; // r0
  uint8 *v10; // r2
  uint8 *v11; // r1
  uint8 v12; // t1
  syscall_SockaddrInet6 *p_syscall_SockaddrInet6; // r0
  uint8 *Addr; // r2
  uint8 *v15; // r1
  uint8 v16; // t1
  uint8 *str; // r1
  uint8 **v18; // r2
  uint8 **b; // [sp+8h] [bp-18h]
  _BYTE *ba; // [sp+8h] [bp-18h]
  _WORD *bb; // [sp+8h] [bp-18h]
  retval_12650 v22; // [sp+Ch] [bp-14h]
  string v23; // [sp+10h] [bp-10h]
  int n; // [sp+18h] [bp-8h]
  uint8 **v25; // [sp+1Ch] [bp-4h]
  retval_CAC60 result; // [sp+28h] [bp+8h]

  v3 = *(_DWORD *)(v2 + 8);
  Family = rsa->Addr.Family;
  if ( Family <= 2 )
  {
    if ( Family == 1 )
    {
      b = (uint8 **)runtime_newobject((internal_abi_Type *)&RTYPE_syscall_SockaddrUnix);
      if ( !rsa->Addr.Data[0] )
      {
        rsa->Addr.Data[0] = 64;
      }

      for ( i = 0; i < 108 && rsa->Addr.Data[i]; ++i )
      {
        ;
      }

      if ( i < 0 )
      {
        runtime_panicunsafeslicelen();
      }

      v25 = b;
      n = i;
      v22 = runtime_internal_math_MulUintptr(1u, i);
      if ( v22._r1 || v22._r0 > -(int)rsa->Addr.Data )
      {
        runtime_panicunsafeslicelen();
      }

      v23 = runtime_slicebytetostring(nullptr, rsa->Addr.Data, n);
      str = v23.str;
      v18 = v25;
      v25[1] = (uint8 *)v23.len;
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier2();
        *v1 = str;
        v1[1] = *v18;
      }

      *v18 = str;
      result._r0.tab = (internal_abi_ITab *)go_itab__ptr_syscall_SockaddrUnix_comma_syscall_Sockaddr;
      result._r0.data = v18;
      result._r1.tab = nullptr;
      result._r1.data = nullptr;
      return result;
    }

    if ( Family == 2 )
    {
      ba = runtime_newobject((internal_abi_Type *)&RTYPE_syscall_SockaddrInet4);
      *(_DWORD *)ba = rsa->Addr.Data[1] + (rsa->Addr.Data[0] << 8);
      v6 = rsa->Addr.Data[3];
      v7 = rsa->Addr.Data[4];
      v8 = rsa->Addr.Data[5];
      ba[4] = rsa->Addr.Data[2];
      ba[5] = v6;
      ba[6] = v7;
      ba[7] = v8;
      result._r0.tab = (internal_abi_ITab *)go_itab__ptr_syscall_SockaddrInet4_comma_syscall_Sockaddr;
      result._r0.data = ba;
      result._r1.tab = nullptr;
      result._r1.data = nullptr;
      return result;
    }

LABEL_xD40:
    result._r0.tab = nullptr;
    result._r0.data = nullptr;
    result._r1.tab = (internal_abi_ITab *)&go_itab_syscall_Errno_comma_error;
    result._r1.data = "a";
    return result;
  }

  switch ( Family )
  {
    case 10u:
      p_syscall_SockaddrInet6 = (syscall_SockaddrInet6 *)runtime_newobject((internal_abi_Type *)&RTYPE_syscall_SockaddrInet6);
      p_syscall_SockaddrInet6->Port = rsa->Addr.Data[1] + (rsa->Addr.Data[0] << 8);
      p_syscall_SockaddrInet6->ZoneId = *(_DWORD *)&rsa->Pad[8];
      Addr = p_syscall_SockaddrInet6->Addr;
      v15 = &rsa->Addr.Data[6];
      do
      {
        v16 = *v15++;
        *Addr++ = v16;
      }
      while ( (int)v15 <= (int)&rsa->Pad[7] );

      result._r0.tab = (internal_abi_ITab *)go_itab__ptr_syscall_SockaddrInet6_comma_syscall_Sockaddr;
      result._r0.data = p_syscall_SockaddrInet6;
      result._r1.tab = nullptr;
      result._r1.data = nullptr;
      break;

    case 16u:
      bb = runtime_newobject((internal_abi_Type *)&RTYPE_syscall_SockaddrNetlink);
      *bb = rsa->Addr.Family;
      bb[1] = *(_WORD *)rsa->Addr.Data;
      *((_DWORD *)bb + 1) = *(_DWORD *)&rsa->Addr.Data[2];
      *((_DWORD *)bb + 2) = *(_DWORD *)&rsa->Addr.Data[6];
      result._r0.tab = (internal_abi_ITab *)go_itab__ptr_syscall_SockaddrNetlink_comma_syscall_Sockaddr;
      result._r0.data = bb;
      result._r1.tab = nullptr;
      result._r1.data = nullptr;
      return result;

    case 17u:
      p_syscall_SockaddrLinklayer = (syscall_SockaddrLinklayer *)runtime_newobject((internal_abi_Type *)&RTYPE_syscall_SockaddrLinklayer);
      p_syscall_SockaddrLinklayer->Protocol = *(_WORD *)rsa->Addr.Data;
      p_syscall_SockaddrLinklayer->Ifindex = *(_DWORD *)&rsa->Addr.Data[2];
      p_syscall_SockaddrLinklayer->Hatype = *(_WORD *)&rsa->Addr.Data[6];
      p_syscall_SockaddrLinklayer->Pkttype = rsa->Addr.Data[8];
      p_syscall_SockaddrLinklayer->Halen = rsa->Addr.Data[9];
      v10 = p_syscall_SockaddrLinklayer->Addr;
      v11 = &rsa->Addr.Data[10];
      do
      {
        v12 = *v11++;
        *v10++ = v12;
      }
      while ( (int)v11 <= (int)&rsa->Pad[3] );

      result._r0.tab = (internal_abi_ITab *)go_itab__ptr_syscall_SockaddrLinklayer_comma_syscall_Sockaddr;
      result._r0.data = p_syscall_SockaddrLinklayer;
      result._r1.tab = nullptr;
      result._r1.data = nullptr;
      break;

    default:
      goto LABEL_xD40;
  }

  return result;
}
