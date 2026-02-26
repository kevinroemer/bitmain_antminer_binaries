// runtime.(*scavengerState).init.func1
retval_7F404 __gostk runtime__ptr_scavengerState_init_func1(interface__0 s)
{
  int v1; // r10
  int v2; // r1
  retval_7F404 result; // [sp+1Ch] [bp+Ch]

  v2 = *(_DWORD *)(v1 + 8);
  if ( s._type != &RTYPE__ptr_runtime_scavengerState )
  {
    runtime_panicdottypeE(
      s._type,
      (internal_abi_Type *)&RTYPE__ptr_runtime_scavengerState,
      (internal_abi_Type *)&RTYPE_interface_);
  }

  runtime__ptr_scavengerState_wake((runtime_scavengerState_0 *)s.data);
  return result;
}
