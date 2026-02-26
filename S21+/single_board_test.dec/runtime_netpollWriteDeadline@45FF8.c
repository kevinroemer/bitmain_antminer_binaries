// runtime.netpollWriteDeadline
void __gostk runtime_netpollWriteDeadline(interface__0 arg, uintptr seq, int64 delta)
{
  int v3; // r10
  int v4; // r1

  v4 = *(_DWORD *)(v3 + 8);
  if ( arg._type != &RTYPE__ptr_runtime_pollDesc )
  {
    runtime_panicdottypeE(
      arg._type,
      (internal_abi_Type *)&RTYPE__ptr_runtime_pollDesc,
      (internal_abi_Type *)&RTYPE_interface_);
  }

  runtime_netpolldeadlineimpl(*(runtime_pollDesc_0 **)arg.data, seq, 0, 1);
}
