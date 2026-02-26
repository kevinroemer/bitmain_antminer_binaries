// net.interfaceTable
retval_1C7FBC __gostk net_interfaceTable(int ifindex)
{
  _DWORD *v1; // r8
  int v2; // r10
  int v3; // r1
  os_SyscallError *p_os_SyscallError; // r0
  void *v5; // r1
  syscall_NetlinkMessage *array; // r0
  int len; // r3
  int v8; // r4
  unsigned int v9; // r1
  net_Interface *v10; // r2
  int v11; // r5
  net_Interface *v12; // r6
  unsigned int v13; // r7
  int v14; // r0
  int v15; // r3
  _DWORD *v16; // r8
  char Index; // r11
  char *v18; // r2
  int cap; // r1
  int v20; // r0
  unsigned int v21; // r5
  net_Interface *v22; // r3
  retval_C9B24 family; // [sp+8h] [bp-90h]
  retval_C9270 b; // [sp+Ch] [bp-8Ch]
  retval_C98BC b_4; // [sp+10h] [bp-88h]
  runtime_slice v26; // [sp+18h] [bp-80h]
  int v27; // [sp+2Ch] [bp-6Ch]
  int oldCap; // [sp+3Ch] [bp-5Ch]
  int v29; // [sp+40h] [bp-58h]
  syscall_NetlinkMessage m; // [sp+44h] [bp-54h] BYREF
  char *v31; // [sp+60h] [bp-38h]
  void *data; // [sp+64h] [bp-34h]
  void *v33; // [sp+68h] [bp-30h]
  syscall_IfInfomsg *ifim; // [sp+6Ch] [bp-2Ch]
  void *oldPtr; // [sp+70h] [bp-28h]
  syscall_NetlinkMessage *v36; // [sp+74h] [bp-24h]
  _BYTE src[32]; // [sp+78h] [bp-20h] BYREF
  retval_1C7FBC result; // [sp+A0h] [bp+8h]

  v3 = *(_DWORD *)(v2 + 8);
  b = syscall_NetlinkRIB(18, 0);
  if ( !b._r1.tab )
  {
    b_4 = syscall_ParseNetlinkMessage(b._r0);
    if ( !b_4._r1.tab )
    {
      array = b_4._r0.array;
      len = b_4._r0.len;
      v8 = ifindex;
      v9 = 0;
      v10 = nullptr;
      v11 = 0;
      while ( 1 )
      {
        if ( len <= 0 )
        {
          v13 = v9;
          v12 = v10;
          goto LABEL_xC8374;
        }

        v36 = array;
        v12 = v10;
        v13 = v9;
        v14 = ((int (*)(void))loc_8F09C)();
        ((void (__fastcall *)(int, _BYTE *, syscall_NetlinkMessage *))loc_8F09C)(v14, src, &m);
        if ( m.Header.Type == 3 )
        {
          goto LABEL_xC8374;
        }

        if ( m.Header.Type == 16 )
        {
          v16 = (_DWORD *)m.Data.len;
          if ( !m.Data.len )
          {
            runtime_panicIndex();
          }

          v29 = v15;
          oldPtr = v12;
          ifim = (syscall_IfInfomsg *)m.Data.array;
          if ( !v8 || (v16 = *((_DWORD **)m.Data.array + 1), (_DWORD *)v8 == v16) )
          {
            family = syscall_ParseNetlinkRouteAttr(&m);
            if ( family._r1.tab )
            {
              data = family._r1.data;
              p_os_SyscallError = (os_SyscallError *)runtime_newobject((internal_abi_Type *)&RTYPE_os_SyscallError);
              p_os_SyscallError->Syscall.len = 21;
              p_os_SyscallError->Syscall.str = (uint8 *)"parsenetlinkrouteattr";
              p_os_SyscallError->Err.tab = family._r1.tab;
              if ( *(_DWORD *)&runtime_writeBarrier.enabled )
              {
                runtime_gcWriteBarrier1();
                v5 = data;
                *v16 = data;
              }
              else
              {
                v5 = data;
              }

              goto LABEL_xC8344;
            }

            Index = net_newLink(ifim, family._r0)->Index;
            ((void (*)(void))loc_8F094)();
            if ( v13 < v11 + 1 )
            {
              v26 = runtime_growslice(oldPtr, v11 + 1, v13, 1, (internal_abi_Type *)&RTYPE_net_Interface);
              v18 = (char *)v26.array;
              v20 = v26.len;
              cap = v26.cap;
            }
            else
            {
              v18 = (char *)oldPtr;
              cap = v13;
              v20 = v11 + 1;
            }

            oldCap = v20;
            if ( *(_DWORD *)&runtime_writeBarrier.enabled )
            {
              v31 = v18;
              v27 = cap;
              oldPtr = &v18[32 * v20 - 32];
              runtime_wbMove((internal_abi_Type *)&RTYPE_net_Interface, oldPtr, src);
              cap = v27;
            }

            v21 = cap;
            ((void (*)(void))loc_8F094)();
            v8 = ifindex;
            if ( ifindex == ifim->Index )
            {
              v13 = v21;
              v12 = v22;
              v11 = oldCap;

LABEL_xC8374:
              result._r0.array = v12;
              result._r0.len = v11;
              result._r0.cap = v13;
              result._r1.tab = nullptr;
              result._r1.data = nullptr;
              return result;
            }

            v13 = v21;
            v12 = v22;
            v15 = v29;
            v11 = oldCap;
          }
        }

        array = v36 + 1;
        len = v15 - 1;
        v9 = v13;
        v10 = v12;
      }
    }

    v33 = b_4._r1.data;
    p_os_SyscallError = (os_SyscallError *)runtime_newobject((internal_abi_Type *)&RTYPE_os_SyscallError);
    p_os_SyscallError->Syscall.len = 19;
    p_os_SyscallError->Syscall.str = (uint8 *)"parsenetlinkmessage";
    p_os_SyscallError->Err.tab = b_4._r1.tab;
    if ( !*(_DWORD *)&runtime_writeBarrier.enabled )
    {
      v5 = v33;
      goto LABEL_xC8344;
    }

    goto LABEL_xC803C;
  }

  v33 = b._r1.data;
  p_os_SyscallError = (os_SyscallError *)runtime_newobject((internal_abi_Type *)&RTYPE_os_SyscallError);
  p_os_SyscallError->Syscall.len = 10;
  p_os_SyscallError->Syscall.str = (uint8 *)"netlinkrib";
  p_os_SyscallError->Err.tab = b._r1.tab;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
LABEL_xC803C:
    runtime_gcWriteBarrier1();
    v5 = v33;
    *v1 = v33;
    goto LABEL_xC8344;
  }

  v5 = v33;

LABEL_xC8344:
  p_os_SyscallError->Err.data = v5;
  result._r0.array = nullptr;
  result._r0.len = 0;
  result._r0.cap = 0;
  result._r1.tab = (internal_abi_ITab *)"`]-";
  result._r1.data = p_os_SyscallError;
  return result;
}
