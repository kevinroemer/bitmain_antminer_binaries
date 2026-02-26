// runtime.goroutineReady
retval_6DA00 __gostk runtime_goroutineReady(interface__0 arg)
{
  int v1; // r10
  int v2; // r1
  retval_6DA00 result; // [sp+28h] [bp+Ch]

  v2 = *(_DWORD *)(v1 + 8);
  if ( arg._type != &RTYPE__ptr_runtime_g )
  {
    runtime_panicdottypeE(arg._type, (internal_abi_Type *)&RTYPE__ptr_runtime_g, (internal_abi_Type *)&RTYPE_interface_);
  }

  runtime_systemstack();
  return result;
}
