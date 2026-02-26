// net.(*netFD).accept
retval_1C62E4 __gostk net__ptr_netFD_accept(net_netFD_0 *fd)
{
  _DWORD *v1; // r8
  int v2; // r10
  int v3; // r1
  int state_low; // r11
  os_SyscallError *p_os_SyscallError; // r0
  uint8 *str; // r1
  void *data; // r2
  internal_abi_ITab *tab; // r1
  int sotype; // r3
  bool v10; // r4
  net_netFD *p_net_netFD; // r0
  __int32 v12; // r1
  uint8 *v13; // r2
  int v14; // r1
  int v15; // r1
  int (__gostk **v16)(internal_abi_ITab *, void *); // r1
  int v17; // r1
  int v18; // r1
  int v19; // r1
  int (__gostk **v20)(internal_abi_ITab *, void *); // r1
  int v21; // r1
  net_Addr_0 v22; // r0
  net_netFD_0 *v23; // r3
  void *v24; // r2
  interface__0 obj; // [sp+4h] [bp-64h]
  retval_E9550 obj_4; // [sp+8h] [bp-60h]
  syscall_Sockaddr_0 obj_4a; // [sp+8h] [bp-60h]
  net_Addr_0 v28; // [sp+Ch] [bp-5Ch]
  interface__0 v29; // [sp+Ch] [bp-5Ch]
  error_0 v30; // [sp+14h] [bp-54h]
  signed __int32 v31; // [sp+2Ch] [bp-3Ch]
  internal_abi_ITab *v32; // [sp+30h] [bp-38h]
  __int32 len; // [sp+34h] [bp-34h]
  signed __int32 family; // [sp+3Ch] [bp-2Ch]
  void *v35; // [sp+50h] [bp-18h]
  net_netFD_0 *v36; // [sp+54h] [bp-14h]
  uint8 *v37; // [sp+58h] [bp-10h]
  retval_1C62E4 netfd; // [sp+70h] [bp+8h]

  v3 = *(_DWORD *)(v2 + 8);
  state_low = SLOBYTE(fd->pfd.fdmu.state);
  obj_4 = internal_poll__ptr_FD_Accept(&fd->pfd);
  if ( obj_4._r3.tab )
  {
    if ( obj_4._r2.len )
    {
      if ( obj_4._r3.tab == &go_itab_syscall_Errno_comma_error )
      {
        p_os_SyscallError = (os_SyscallError *)runtime_newobject((internal_abi_Type *)&RTYPE_os_SyscallError);
        p_os_SyscallError->Syscall.len = obj_4._r2.len;
        if ( *(_DWORD *)&runtime_writeBarrier.enabled )
        {
          runtime_gcWriteBarrier2();
          str = obj_4._r2.str;
          *v1 = obj_4._r2.str;
          data = obj_4._r3.data;
          v1[1] = obj_4._r3.data;
        }
        else
        {
          str = obj_4._r2.str;
          data = obj_4._r3.data;
        }

        p_os_SyscallError->Syscall.str = str;
        p_os_SyscallError->Err.tab = obj_4._r3.tab;
        p_os_SyscallError->Err.data = data;
        tab = (internal_abi_ITab *)"`]-";
      }
      else
      {
        tab = obj_4._r3.tab;
        p_os_SyscallError = (os_SyscallError *)obj_4._r3.data;
      }
    }
    else
    {
      tab = obj_4._r3.tab;
      p_os_SyscallError = (os_SyscallError *)obj_4._r3.data;
    }

    netfd.netfd = nullptr;
    netfd.err.tab = tab;
    netfd.err.data = p_os_SyscallError;
    return netfd;
  }

  v35 = obj_4._r1.data;
  v32 = obj_4._r1.tab;
  sotype = fd->sotype;
  v31 = sotype;
  v10 = sotype != 2 && sotype != 3;
  family = fd->family;
  len = fd->net.len;
  v37 = fd->net.str;
  p_net_netFD = (net_netFD *)runtime_newobject((internal_abi_Type *)&RTYPE_net_netFD);
  p_net_netFD->pfd.Sysfd = obj_4._r0;
  p_net_netFD->pfd.IsStream = v31 == 1;
  p_net_netFD->pfd.ZeroReadIsEOF = v10;
  p_net_netFD->family = family;
  p_net_netFD->sotype = v31;
  v12 = len;
  p_net_netFD->net.len = len;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier1();
    v13 = v37;
    *v1 = v37;
  }
  else
  {
    v13 = v37;
  }

  v36 = (net_netFD_0 *)p_net_netFD;
  p_net_netFD->net.str = v13;
  v30 = internal_poll__ptr_FD_Init(&p_net_netFD->pfd, (string)__PAIR64__(v12, (unsigned int)v13), 1);
  if ( v30.tab )
  {
    net__ptr_netFD_Close(v36);
    netfd.netfd = nullptr;
    netfd.err = v30;
    return netfd;
  }

  obj_4a = syscall_Getsockname(v36->pfd.Sysfd).sa;
  v14 = v36->family;
  if ( v14 == 1 )
  {
    v15 = v36->sotype;
    switch ( v15 )
    {
      case 1:
        v16 = off_3234A0;
        goto LABEL_x558;

      case 2:
        v16 = off_3234A4;
        goto LABEL_x558;

      case 5:
        v16 = &off_3234A8;
        goto LABEL_x558;
    }
  }

  else if ( v14 == 2 || v14 == 10 )
  {
    v17 = v36->sotype;
    switch ( v17 )
    {
      case 1:
        v16 = off_323498;
        goto LABEL_x558;

      case 2:
        v16 = off_32349C;
        goto LABEL_x558;

      case 3:
        v16 = off_323494;
        goto LABEL_x558;
    }
  }

  v16 = (int (__gostk **)(internal_abi_ITab *, void *))off_32343C;

LABEL_x558:
  v28 = ((net_Addr_0 (__gostk *)(syscall_Sockaddr_0))*v16)(obj_4a);
  v18 = v36->family;
  if ( v18 != 1 )
  {
    if ( v18 == 2 || v18 == 10 )
    {
      v21 = v36->sotype;
      switch ( v21 )
      {
        case 1:
          v20 = off_323498;
          goto LABEL_x600;

        case 2:
          v20 = off_32349C;
          goto LABEL_x600;

        case 3:
          v20 = off_323494;
          goto LABEL_x600;
      }
    }

    goto LABEL_x5FC;
  }

  v19 = v36->sotype;
  if ( v19 != 1 )
  {
    if ( v19 == 2 )
    {
      v20 = off_3234A4;
      goto LABEL_x600;
    }

    if ( v19 == 5 )
    {
      v20 = &off_3234A8;
      goto LABEL_x600;
    }

LABEL_x5FC:
    v20 = (int (__gostk **)(internal_abi_ITab *, void *))off_323440;
    goto LABEL_x600;
  }

  v20 = off_3234A0;

LABEL_x600:
  v22 = ((net_Addr_0 (__gostk *)(syscall_Sockaddr_0))*v20)((syscall_Sockaddr_0)__PAIR64__(
                                                                                 (unsigned int)v35,
                                                                                 (unsigned int)v32));
  v23 = v36;
  v36->laddr.tab = v28.tab;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier4();
    v24 = v28.data;
    *v1 = v28.data;
    v1[1] = v23->laddr.data;
    v1[2] = v22.data;
    v1[3] = v23->raddr.data;
  }
  else
  {
    v24 = v28.data;
  }

  v23->laddr.data = v24;
  v23->raddr = v22;
  obj._type = &RTYPE__ptr_net_netFD;
  obj.data = v23;
  v29._type = &RTYPE_PTR_func_ptr_net_netFD_error;
  v29.data = "tQ";
  runtime_SetFinalizer(obj, v29);
  netfd.netfd = v36;
  netfd.err.tab = nullptr;
  netfd.err.data = nullptr;
  return netfd;
}
