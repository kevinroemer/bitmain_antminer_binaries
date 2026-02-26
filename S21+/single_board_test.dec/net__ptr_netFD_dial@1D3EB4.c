// net.(*netFD).dial
error_0 __gostk net__ptr_netFD_dial(
        net_netFD_0 *fd,
        context_Context_0 ctx,
        net_sockaddr_0 laddr,
        net_sockaddr_0 raddr,
        funccontext_Context_comma_string_comma_string_comma_syscall_RawConn_error ctrlCtxFn)
{
  _DWORD *v5; // r8
  int v6; // r10
  int v7; // r1
  net_rawConn *p_net_rawConn; // r1
  net_netFD *v9; // r2
  int v10; // r0
  int v11; // r5
  __int32 len; // r6
  uint8 *str; // r8
  uint8 *v14; // r6
  unsigned int v15; // r6
  uint8 *v16; // r9
  int v17; // r8
  uint8 *v18; // r6
  unsigned __int64 v19; // r0
  internal_abi_ITab *tab; // r0
  void *data; // r1
  net_netFD_0 *v22; // r3
  int family; // r4
  int sotype; // r4
  int (__gostk **v25)(internal_abi_ITab *, void *); // r4
  int v26; // r4
  int v27; // r1
  int v28; // r1
  int (__gostk **v29)(internal_abi_ITab *, void *); // r1
  int v30; // r1
  net_Addr_0 v31; // r0
  net_netFD_0 *v32; // r3
  void *v33; // r2
  int v34; // r3
  int v35; // r3
  int (__gostk **v36)(internal_abi_ITab *, void *); // r3
  int v37; // r3
  int v38; // r1
  int v39; // r1
  int (__gostk **v40)(internal_abi_ITab *, void *); // r1
  int v41; // r1
  int v42; // r1
  int v43; // r1
  int (__gostk **v44)(internal_abi_ITab *, void *); // r1
  int v45; // r1
  net_Addr_0 v46; // r0
  internal_abi_ITab *v47; // r2
  net_netFD_0 *v48; // r3
  os_SyscallError *p_os_SyscallError; // r0
  void *v50; // r1
  __int32 v51; // r1
  internal_abi_Type *typ; // [sp+4h] [bp-70h]
  internal_abi_Type *typa; // [sp+4h] [bp-70h]
  interface__0 typb; // [sp+4h] [bp-70h]
  interface__0 typc; // [sp+4h] [bp-70h]
  int a0b; // [sp+8h] [bp-6Ch]
  int a0c; // [sp+8h] [bp-6Ch]
  int a0d; // [sp+8h] [bp-6Ch]
  syscall_Sockaddr_0 a0; // [sp+8h] [bp-6Ch]
  syscall_Sockaddr_0 a0a; // [sp+8h] [bp-6Ch]
  __int128 a0_4; // [sp+Ch] [bp-68h]
  string a0_4a; // [sp+Ch] [bp-68h]
  string a0_4c; // [sp+Ch] [bp-68h]
  string a0_4b; // [sp+Ch] [bp-68h]
  string a0_4d; // [sp+Ch] [bp-68h]
  error_0 a1_4; // [sp+14h] [bp-60h]
  retval_1C55EC v67; // [sp+20h] [bp-54h]
  error_0 v68; // [sp+24h] [bp-50h]
  internal_abi_ITab *v69; // [sp+30h] [bp-44h]
  unsigned int la; // [sp+34h] [bp-40h]
  unsigned int laa; // [sp+34h] [bp-40h]
  internal_abi_ITab *lab; // [sp+34h] [bp-40h]
  int err_4; // [sp+48h] [bp-2Ch]
  internal_abi_ITab *v74; // [sp+4Ch] [bp-28h]
  void *v75; // [sp+50h] [bp-24h]
  unsigned int v76; // [sp+54h] [bp-20h]
  unsigned int v77; // [sp+54h] [bp-20h]
  void *v78; // [sp+54h] [bp-20h]
  unsigned int v79; // [sp+6Ch] [bp-8h]
  error_0 result; // [sp+98h] [bp+24h]

  v7 = *(_DWORD *)(v6 + 8);
  if ( !ctrlCtxFn )
  {
    goto LABEL_x41A4;
  }

  p_net_rawConn = (net_rawConn *)runtime_newobject((internal_abi_Type *)&RTYPE_net_rawConn);
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier1();
    v9 = (net_netFD *)fd;
    *v5 = fd;
  }
  else
  {
    v9 = (net_netFD *)fd;
  }

  p_net_rawConn->fd = v9;
  if ( raddr.tab )
  {
    v11 = ((int (__gostk *)(void *))raddr.tab[1].Inter)(raddr.data);
    v10 = a0_4;
    v9 = (net_netFD *)fd;
  }

  else if ( laddr.tab )
  {
    a0b = ((int (__gostk *)(void *))laddr.tab[1].Inter)(laddr.data);
    v9 = (net_netFD *)fd;
    v11 = a0b;
    v10 = a0_4;
  }
  else
  {
    v10 = 0;
    v11 = 0;
  }

  err_4 = v10;
  len = v9->net.len;
  str = v9->net.str;
  switch ( len )
  {
    case 4:
      if ( *str != 117 || str[1] != 110 || str[2] != 105 || str[3] != 120 )
      {
        break;
      }

LABEL_x4084:
      v14 = v9->net.str;
      v5 = (_DWORD *)v9->net.len;
      goto LABEL_x4160;

    case 8:
      typa = (internal_abi_Type *)v9->net.str;
      runtime_memequal();
      if ( BYTE4(a0_4) )
      {
        v10 = err_4;
        v9 = (net_netFD *)fd;
        goto LABEL_x4084;
      }

      v10 = err_4;
      v9 = (net_netFD *)fd;
      break;

    case 10:
      typ = (internal_abi_Type *)v9->net.str;
      runtime_memequal();
      if ( BYTE4(a0_4) )
      {
        v10 = err_4;
        v9 = (net_netFD *)fd;
        goto LABEL_x4084;
      }

      v10 = err_4;
      v9 = (net_netFD *)fd;
      break;
  }

  v15 = v9->net.len;
  if ( v15 < v15 - 1 )
  {
    v51 = v9->net.len;
    runtime_panicIndex();
  }

  v16 = v9->net.str;
  v17 = v16[v15 - 1];
  if ( v17 == 52 || v17 == 54 )
  {
    v5 = (_DWORD *)v9->net.len;
    v18 = v9->net.str;
  }
  else
  {
    if ( v9->family == 2 )
    {
      v5 = (_DWORD *)runtime_concatstring2(
                       nullptr,
                       (string)__PAIR64__(v15, (unsigned int)v16),
                       (string)(*(unsigned int *)"\x90" | 0x100000000LL)).len;
    }
    else
    {
      v5 = (_DWORD *)runtime_concatstring2(
                       nullptr,
                       (string)__PAIR64__(v15, (unsigned int)v16),
                       (string)(*(unsigned int *)asc_1D46EC | 0x100000000LL)).len;
    }

    v10 = err_4;
  }

LABEL_x4160:
  DWORD2(a0_4) = v11;
  HIDWORD(a0_4) = v10;
  *(_QWORD *)&a0_4 = __PAIR64__(
                       (unsigned int)v5,
                       ((int (__gostk *)(internal_abi_ITab *, void *))*ctrlCtxFn)(ctx.tab, ctx.data));
  if ( v68.tab )
  {
    return v68;
  }

LABEL_x41A4:
  if ( laddr.tab )
  {
    a0c = fd->family;
    ((void (*)(void))laddr.tab[1].Fun[0])();
    if ( DWORD2(a0_4) )
    {
      return *((error_0 *)&a0_4 + 1);
    }

    v19 = a0_4;
    if ( (_DWORD)a0_4 )
    {
      v76 = DWORD1(a0_4);
      la = a0_4;
      *(error_0 *)((char *)&a0_4 + 4) = syscall_Bind(fd->pfd.Sysfd, (syscall_Sockaddr_0)a0_4);
      if ( DWORD1(a0_4) )
      {
        p_os_SyscallError = (os_SyscallError *)runtime_newobject((internal_abi_Type *)&RTYPE_os_SyscallError);
        p_os_SyscallError->Syscall.len = 4;
        p_os_SyscallError->Syscall.str = (uint8 *)"bind";
        p_os_SyscallError->Err.tab = (void *)DWORD1(a0_4);
        if ( *(_DWORD *)&runtime_writeBarrier.enabled )
        {
          runtime_gcWriteBarrier1();
          v50 = (void *)DWORD2(a0_4);
          *v5 = DWORD2(a0_4);
        }
        else
        {
          v50 = (void *)DWORD2(a0_4);
        }

        p_os_SyscallError->Err.data = v50;
        result.tab = (internal_abi_ITab *)"`]-";
        result.data = p_os_SyscallError;
        return result;
      }

      v19 = __PAIR64__(v76, la);
    }
  }
  else
  {
    v19 = 0;
  }

  if ( raddr.tab )
  {
    v77 = HIDWORD(v19);
    laa = v19;
    a0d = fd->family;
    ((void (*)(void))raddr.tab[1].Fun[0])();
    if ( DWORD2(a0_4) )
    {
      return *((error_0 *)&a0_4 + 1);
    }

    v67 = net__ptr_netFD_connect(fd, ctx, (syscall_Sockaddr_0)__PAIR64__(v77, laa), (syscall_Sockaddr_0)a0_4);
    if ( v67.ret.tab )
    {
      return v67.ret;
    }

    tab = v67.rsa.tab;
    data = v67.rsa.data;
    v22 = fd;
    fd->isConnected = 1;

LABEL_x4320:
    v79 = (unsigned int)data;
    v74 = tab;
    a0 = syscall_Getsockname(v22->pfd.Sysfd).sa;
    if ( v74 )
    {
      family = fd->family;
      if ( family == 1 )
      {
        sotype = fd->sotype;
        switch ( sotype )
        {
          case 1:
            v25 = off_3234A0;
            goto LABEL_x43D4;

          case 2:
            v25 = off_3234A4;
            goto LABEL_x43D4;

          case 5:
            v25 = &off_3234A8;
            goto LABEL_x43D4;
        }
      }

      else if ( family == 2 || family == 10 )
      {
        v26 = fd->sotype;
        switch ( v26 )
        {
          case 1:
            v25 = off_323498;
            goto LABEL_x43D4;

          case 2:
            v25 = off_32349C;
            goto LABEL_x43D4;

          case 3:
            v25 = off_323494;
            goto LABEL_x43D4;
        }
      }

      v25 = (int (__gostk **)(internal_abi_ITab *, void *))off_323444;

LABEL_x43D4:
      a0_4a = (string)((net_Addr_0 (__gostk *)(syscall_Sockaddr_0))*v25)(a0);
      v27 = fd->family;
      if ( v27 == 1 )
      {
        v28 = fd->sotype;
        switch ( v28 )
        {
          case 1:
            v29 = off_3234A0;
            goto LABEL_x4474;

          case 2:
            v29 = off_3234A4;
            goto LABEL_x4474;

          case 5:
            v29 = &off_3234A8;
            goto LABEL_x4474;
        }
      }

      else if ( v27 == 2 || v27 == 10 )
      {
        v30 = fd->sotype;
        switch ( v30 )
        {
          case 1:
            v29 = off_323498;
            goto LABEL_x4474;

          case 2:
            v29 = off_32349C;
            goto LABEL_x4474;

          case 3:
            v29 = off_323494;
            goto LABEL_x4474;
        }
      }

      v29 = (int (__gostk **)(internal_abi_ITab *, void *))off_323448;

LABEL_x4474:
      v31 = ((net_Addr_0 (__gostk *)(syscall_Sockaddr_0))*v29)((syscall_Sockaddr_0)__PAIR64__(v79, (unsigned int)v74));
      v32 = fd;
      fd->laddr.tab = (internal_abi_ITab *)a0_4a.str;
      if ( !*(_DWORD *)&runtime_writeBarrier.enabled )
      {
        v33 = (void *)a0_4a.len;

LABEL_x44EC:
        v32->laddr.data = v33;
        v32->raddr = v31;
        typb._type = &RTYPE__ptr_net_netFD;
        typb.data = v32;
        a0_4c.str = (uint8 *)&RTYPE_PTR_func_ptr_net_netFD_error;
        a0_4c.len = (__int32)"tQ";
        runtime_SetFinalizer(typb, (interface__0)a0_4c);

LABEL_x48CC:
        result.tab = nullptr;
        result.data = nullptr;
        return result;
      }

LABEL_x44CC:
      runtime_gcWriteBarrier4();
      v33 = (void *)a0_4a.len;
      *v5 = a0_4a.len;
      v5[1] = v32->laddr.data;
      v5[2] = v31.data;
      v5[3] = v32->raddr.data;
      goto LABEL_x44EC;
    }

    v78 = a0.data;
    lab = a0.tab;
    a0a = syscall_Getpeername(fd->pfd.Sysfd).sa;
    if ( a0a.tab )
    {
      v69 = a0a.tab;
      v75 = a0a.data;
      v34 = fd->family;
      if ( v34 == 1 )
      {
        v35 = fd->sotype;
        switch ( v35 )
        {
          case 1:
            v36 = off_3234A0;
            goto LABEL_x45D8;

          case 2:
            v36 = off_3234A4;
            goto LABEL_x45D8;

          case 5:
            v36 = &off_3234A8;
            goto LABEL_x45D8;
        }
      }

      else if ( v34 == 2 || v34 == 10 )
      {
        v37 = fd->sotype;
        switch ( v37 )
        {
          case 1:
            v36 = off_323498;
            goto LABEL_x45D8;

          case 2:
            v36 = off_32349C;
            goto LABEL_x45D8;

          case 3:
            v36 = off_323494;
            goto LABEL_x45D8;
        }
      }

      v36 = (int (__gostk **)(internal_abi_ITab *, void *))off_32344C;

LABEL_x45D8:
      a0_4a = (string)((net_Addr_0 (__gostk *)(syscall_Sockaddr_0))*v36)((syscall_Sockaddr_0)__PAIR64__(
                                                                                               (unsigned int)v78,
                                                                                               (unsigned int)lab));
      v38 = fd->family;
      if ( v38 == 1 )
      {
        v39 = fd->sotype;
        switch ( v39 )
        {
          case 1:
            v40 = off_3234A0;
            goto LABEL_x4680;

          case 2:
            v40 = off_3234A4;
            goto LABEL_x4680;

          case 5:
            v40 = &off_3234A8;
            goto LABEL_x4680;
        }
      }

      else if ( v38 == 2 || v38 == 10 )
      {
        v41 = fd->sotype;
        switch ( v41 )
        {
          case 1:
            v40 = off_323498;
            goto LABEL_x4680;

          case 2:
            v40 = off_32349C;
            goto LABEL_x4680;

          case 3:
            v40 = off_323494;
            goto LABEL_x4680;
        }
      }

      v40 = (int (__gostk **)(internal_abi_ITab *, void *))off_323450;

LABEL_x4680:
      v31 = ((net_Addr_0 (__gostk *)(syscall_Sockaddr_0))*v40)((syscall_Sockaddr_0)__PAIR64__(
                                                                                     (unsigned int)v75,
                                                                                     (unsigned int)v69));
      v32 = fd;
      fd->laddr.tab = (internal_abi_ITab *)a0_4a.str;
      if ( !*(_DWORD *)&runtime_writeBarrier.enabled )
      {
        v33 = (void *)a0_4a.len;
        goto LABEL_x44EC;
      }

      goto LABEL_x44CC;
    }

    v42 = fd->family;
    if ( v42 == 1 )
    {
      v43 = fd->sotype;
      switch ( v43 )
      {
        case 1:
          v44 = off_3234A0;

LABEL_x4804:
          a0_4b = (string)((net_Addr_0 (__gostk *)(syscall_Sockaddr_0))*v44)((syscall_Sockaddr_0)__PAIR64__(
                                                                                                   (unsigned int)v78,
                                                                                                   (unsigned int)lab));
          v46 = (net_Addr_0)a0_4b;
          v47 = raddr.tab;
          if ( raddr.tab )
          {
            v47 = runtime_typeAssert(&net__typeAssert_11, raddr.tab->Type);
            v46 = (net_Addr_0)a0_4b;
          }

          v48 = fd;
          fd->laddr.tab = v46.tab;
          if ( *(_DWORD *)&runtime_writeBarrier.enabled )
          {
            runtime_gcWriteBarrier4();
            *v5 = v46.data;
            v5[1] = v48->laddr.data;
            v46.tab = (internal_abi_ITab *)raddr.data;
            v5[2] = raddr.data;
            v5[3] = v48->raddr.data;
          }
          else
          {
            v46.tab = (internal_abi_ITab *)raddr.data;
          }

          v48->laddr.data = v46.data;
          v48->raddr.tab = v47;
          v48->raddr.data = v46.tab;
          typc._type = &RTYPE__ptr_net_netFD;
          typc.data = v48;
          a0_4d.str = (uint8 *)&RTYPE_PTR_func_ptr_net_netFD_error;
          a0_4d.len = (__int32)"tQ";
          runtime_SetFinalizer(typc, (interface__0)a0_4d);
          goto LABEL_x48CC;

        case 2:
          v44 = off_3234A4;
          goto LABEL_x4804;

        case 5:
          v44 = &off_3234A8;
          goto LABEL_x4804;
      }
    }

    else if ( v42 == 2 || v42 == 10 )
    {
      v45 = fd->sotype;
      switch ( v45 )
      {
        case 1:
          v44 = off_323498;
          goto LABEL_x4804;

        case 2:
          v44 = off_32349C;
          goto LABEL_x4804;

        case 3:
          v44 = off_323494;
          goto LABEL_x4804;
      }
    }

    v44 = (int (__gostk **)(internal_abi_ITab *, void *))off_323454;
    goto LABEL_x4804;
  }

  a1_4 = internal_poll__ptr_FD_Init(&fd->pfd, fd->net, 1);
  if ( !a1_4.tab )
  {
    v22 = fd;
    tab = nullptr;
    data = nullptr;
    goto LABEL_x4320;
  }

  return a1_4;
}
