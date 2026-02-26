// net.(*TCPConn).SetKeepAliveConfig
error_0 __gostk net__ptr_TCPConn_SetKeepAliveConfig(net_TCPConn_0 *c, net_KeepAliveConfig config)
{
  uint8 **v2; // r8
  int v3; // r10
  int v4; // r1
  net_OpError *p_net_OpError; // r0
  net_TCPConn_0 *v6; // r1
  uint8 *str; // r2
  uint8 *data; // r2
  net_netFD_0 *fd; // r1
  internal_abi_ITab *tab; // r2
  uint8 *v11; // r1
  void *v12; // r2
  net_OpError *v13; // r0
  net_TCPConn_0 *v14; // r1
  uint8 *v15; // r2
  uint8 *v16; // r2
  net_netFD_0 *v17; // r1
  internal_abi_ITab *v18; // r2
  uint8 *v19; // r1
  void *v20; // r2
  net_OpError *v21; // r0
  net_TCPConn_0 *v22; // r1
  uint8 *v23; // r2
  uint8 *v24; // r2
  net_netFD_0 *v25; // r1
  internal_abi_ITab *v26; // r2
  uint8 *v27; // r1
  void *v28; // r2
  net_OpError *v29; // r0
  net_TCPConn_0 *v30; // r1
  uint8 *v31; // r2
  uint8 *v32; // r2
  net_netFD_0 *v33; // r1
  internal_abi_ITab *v34; // r2
  uint8 *v35; // r1
  void *v36; // r2
  error_0 keepalive_4; // [sp+Ch] [bp-2Ch]
  error_0 keepalive_4a; // [sp+Ch] [bp-2Ch]
  error_0 v39; // [sp+10h] [bp-28h]
  error_0 v40; // [sp+10h] [bp-28h]
  error_0 result; // [sp+58h] [bp+20h]

  v4 = *(_DWORD *)(v3 + 8);
  if ( c->conn.fd )
  {
    keepalive_4 = net_setKeepAlive(c->conn.fd, config.Enable);
    if ( keepalive_4.tab )
    {
      p_net_OpError = (net_OpError *)runtime_newobject((internal_abi_Type *)&RTYPE_net_OpError);
      p_net_OpError->Op.len = 3;
      p_net_OpError->Op.str = (uint8 *)"set";
      v6 = c;
      str = c->conn.fd->net.str;
      p_net_OpError->Net.len = c->conn.fd->net.len;
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier1();
        *v2 = str;
      }

      p_net_OpError->Net.str = str;
      data = (uint8 *)v6->conn.fd->laddr.data;
      p_net_OpError->Source.tab = v6->conn.fd->laddr.tab;
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier1();
        *v2 = data;
      }

      p_net_OpError->Source.data = data;
      fd = v6->conn.fd;
      tab = fd->raddr.tab;
      v11 = (uint8 *)fd->raddr.data;
      p_net_OpError->Addr.tab = tab;
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier2();
        *v2 = v11;
        v12 = keepalive_4.data;
        v2[1] = (uint8 *)keepalive_4.data;
      }
      else
      {
        v12 = keepalive_4.data;
      }

      p_net_OpError->Addr.data = v11;
      p_net_OpError->Err.tab = keepalive_4.tab;
      p_net_OpError->Err.data = v12;
      result.tab = (internal_abi_ITab *)"`]-";
      result.data = p_net_OpError;
    }
    else
    {
      v39 = net_setKeepAliveIdle(c->conn.fd, config.Idle);
      if ( v39.tab )
      {
        v13 = (net_OpError *)runtime_newobject((internal_abi_Type *)&RTYPE_net_OpError);
        v13->Op.len = 3;
        v13->Op.str = (uint8 *)"set";
        v14 = c;
        v15 = c->conn.fd->net.str;
        v13->Net.len = c->conn.fd->net.len;
        if ( *(_DWORD *)&runtime_writeBarrier.enabled )
        {
          runtime_gcWriteBarrier1();
          *v2 = v15;
        }

        v13->Net.str = v15;
        v16 = (uint8 *)v14->conn.fd->laddr.data;
        v13->Source.tab = v14->conn.fd->laddr.tab;
        if ( *(_DWORD *)&runtime_writeBarrier.enabled )
        {
          runtime_gcWriteBarrier1();
          *v2 = v16;
        }

        v13->Source.data = v16;
        v17 = v14->conn.fd;
        v18 = v17->raddr.tab;
        v19 = (uint8 *)v17->raddr.data;
        v13->Addr.tab = v18;
        if ( *(_DWORD *)&runtime_writeBarrier.enabled )
        {
          runtime_gcWriteBarrier2();
          *v2 = v19;
          v20 = v39.data;
          v2[1] = (uint8 *)v39.data;
        }
        else
        {
          v20 = v39.data;
        }

        v13->Addr.data = v19;
        v13->Err.tab = v39.tab;
        v13->Err.data = v20;
        result.tab = (internal_abi_ITab *)"`]-";
        result.data = v13;
      }
      else
      {
        v40 = net_setKeepAliveInterval(c->conn.fd, config.Interval);
        if ( v40.tab )
        {
          v21 = (net_OpError *)runtime_newobject((internal_abi_Type *)&RTYPE_net_OpError);
          v21->Op.len = 3;
          v21->Op.str = (uint8 *)"set";
          v22 = c;
          v23 = c->conn.fd->net.str;
          v21->Net.len = c->conn.fd->net.len;
          if ( *(_DWORD *)&runtime_writeBarrier.enabled )
          {
            runtime_gcWriteBarrier1();
            *v2 = v23;
          }

          v21->Net.str = v23;
          v24 = (uint8 *)v22->conn.fd->laddr.data;
          v21->Source.tab = v22->conn.fd->laddr.tab;
          if ( *(_DWORD *)&runtime_writeBarrier.enabled )
          {
            runtime_gcWriteBarrier1();
            *v2 = v24;
          }

          v21->Source.data = v24;
          v25 = v22->conn.fd;
          v26 = v25->raddr.tab;
          v27 = (uint8 *)v25->raddr.data;
          v21->Addr.tab = v26;
          if ( *(_DWORD *)&runtime_writeBarrier.enabled )
          {
            runtime_gcWriteBarrier2();
            *v2 = v27;
            v28 = v40.data;
            v2[1] = (uint8 *)v40.data;
          }
          else
          {
            v28 = v40.data;
          }

          v21->Addr.data = v27;
          v21->Err.tab = v40.tab;
          v21->Err.data = v28;
          result.tab = (internal_abi_ITab *)"`]-";
          result.data = v21;
        }
        else
        {
          keepalive_4a = net_setKeepAliveCount(c->conn.fd, config.Count);
          if ( keepalive_4a.tab )
          {
            v29 = (net_OpError *)runtime_newobject((internal_abi_Type *)&RTYPE_net_OpError);
            v29->Op.len = 3;
            v29->Op.str = (uint8 *)"set";
            v30 = c;
            v31 = c->conn.fd->net.str;
            v29->Net.len = c->conn.fd->net.len;
            if ( *(_DWORD *)&runtime_writeBarrier.enabled )
            {
              runtime_gcWriteBarrier1();
              *v2 = v31;
            }

            v29->Net.str = v31;
            v32 = (uint8 *)v30->conn.fd->laddr.data;
            v29->Source.tab = v30->conn.fd->laddr.tab;
            if ( *(_DWORD *)&runtime_writeBarrier.enabled )
            {
              runtime_gcWriteBarrier1();
              *v2 = v32;
            }

            v29->Source.data = v32;
            v33 = v30->conn.fd;
            v34 = v33->raddr.tab;
            v35 = (uint8 *)v33->raddr.data;
            v29->Addr.tab = v34;
            if ( *(_DWORD *)&runtime_writeBarrier.enabled )
            {
              runtime_gcWriteBarrier2();
              *v2 = v35;
              v36 = keepalive_4a.data;
              v2[1] = (uint8 *)keepalive_4a.data;
            }
            else
            {
              v36 = keepalive_4a.data;
            }

            v29->Addr.data = v35;
            v29->Err.tab = keepalive_4a.tab;
            v29->Err.data = v36;
            result.tab = (internal_abi_ITab *)"`]-";
            result.data = v29;
          }
          else
          {
            result.tab = nullptr;
            result.data = nullptr;
          }
        }
      }
    }
  }
  else
  {
    result.tab = (internal_abi_ITab *)&go_itab_syscall_Errno_comma_error;
    result.data = &unk_374734;
  }

  return result;
}
