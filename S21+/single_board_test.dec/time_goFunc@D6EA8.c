// time.goFunc
void __gostk time_goFunc(interface__0 arg, uintptr seq, int64 delta)
{
  int v3; // r10
  int v4; // r1

  v4 = *(_DWORD *)(v3 + 8);
  if ( arg._type != &RTYPE_PTR_func )
  {
    runtime_panicdottypeE(arg._type, (internal_abi_Type *)&RTYPE_PTR_func, (internal_abi_Type *)&RTYPE_interface_);
  }

  runtime_newproc((runtime_funcval *)arg.data);
}
