// net.selfConnect
bool __gostk net_selfConnect(net_netFD_0 *fd, error_0 err)
{
  int v2; // r10
  int v3; // r1
  internal_abi_ITab *tab; // r1
  internal_abi_ITab *v5; // r2
  net_IP *data; // r1
  net_IP *v7; // r0

  v3 = *(_DWORD *)(v2 + 8);
  if ( err.tab )
  {
    return 0;
  }

  tab = fd->laddr.tab;
  if ( !tab )
  {
    return 1;
  }

  v5 = fd->raddr.tab;
  if ( !v5 )
  {
    return 1;
  }

  if ( tab != (internal_abi_ITab *)go_itab__ptr_net_TCPAddr_comma_net_Addr )
  {
    runtime_panicdottypeI(fd->laddr.tab, &RTYPE__ptr_net_TCPAddr, (internal_abi_Type *)&RTYPE_net_Addr);
  }

  if ( v5 != (internal_abi_ITab *)go_itab__ptr_net_TCPAddr_comma_net_Addr )
  {
    runtime_panicdottypeI(fd->raddr.tab, &RTYPE__ptr_net_TCPAddr, (internal_abi_Type *)&RTYPE_net_Addr);
  }

  data = (net_IP *)fd->laddr.data;
  v7 = (net_IP *)fd->raddr.data;
  return v7[1].array == data[1].array && net_IP_Equal(*data, *v7);
}
