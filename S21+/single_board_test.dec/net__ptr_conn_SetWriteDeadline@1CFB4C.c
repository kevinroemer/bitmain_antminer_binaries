// net.(*conn).SetWriteDeadline
error_0 __gostk net__ptr_conn_SetWriteDeadline(net_conn_1 *c, time_Time t)
{
  uint8 **v2; // r8
  int v3; // r10
  int v4; // r1
  int v5; // r0
  internal_poll_FD *v6; // r3
  _DWORD *wall; // r0
  net_conn_1 *v8; // r1
  uint8 *str; // r2
  net_netFD_0 *v10; // r1
  internal_abi_ITab *tab; // r2
  uint8 *data; // r1
  void *v13; // r2
  internal_poll_FD *fd; // [sp+4h] [bp-40h]
  time_Time v15; // [sp+8h] [bp-3Ch] BYREF
  error_0 v16; // [sp+20h] [bp-24h]
  error_0 v17; // [sp+28h] [bp-1Ch]
  char v18[20]; // [sp+30h] [bp-14h] BYREF
  error_0 result; // [sp+60h] [bp+1Ch]

  v4 = *(_DWORD *)(v3 + 8);
  if ( c && c->fd )
  {
    v5 = ((int (*)(void))loc_8F0AC)();
    fd = v6;
    ((void (__fastcall *)(int, char *, time_Time *))loc_8F0AC)(v5, v18, &v15);
    v16 = internal_poll_setDeadlineImpl(fd, v15, 119);
    if ( v16.tab )
    {
      v17 = v16;
      LODWORD(v15.wall) = runtime_newobject((internal_abi_Type *)&RTYPE_net_OpError);
      wall = (_DWORD *)v15.wall;
      *(_DWORD *)(LODWORD(v15.wall) + 4) = 3;
      *wall = "set";
      v8 = c;
      str = c->fd->net.str;
      wall[3] = c->fd->net.len;
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier1();
        *v2 = str;
      }

      wall[2] = str;
      wall[4] = 0;
      wall[5] = 0;
      v10 = v8->fd;
      tab = v10->laddr.tab;
      data = (uint8 *)v10->laddr.data;
      wall[6] = tab;
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier2();
        *v2 = data;
        v13 = v17.data;
        v2[1] = (uint8 *)v17.data;
      }
      else
      {
        v13 = v17.data;
      }

      wall[7] = data;
      wall[8] = v17.tab;
      wall[9] = v13;
      result.tab = (internal_abi_ITab *)"`]-";
      result.data = wall;
    }
    else
    {
      result.tab = nullptr;
      result.data = nullptr;
    }
  }
  else
  {
    result.tab = (internal_abi_ITab *)&go_itab_syscall_Errno_comma_error;
    result.data = &unk_374734;
  }

  return result;
}
