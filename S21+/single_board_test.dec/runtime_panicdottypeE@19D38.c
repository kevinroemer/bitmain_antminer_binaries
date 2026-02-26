// runtime.panicdottypeE
void __gostk __noreturn runtime_panicdottypeE(
        internal_abi_Type *have,
        internal_abi_Type *want,
        internal_abi_Type *iface)
{
  internal_abi_Type **v3; // r8
  int v4; // r10
  int v5; // r1
  runtime_TypeAssertionError *p_TypeAssertionError; // r1
  interface__0 typ; // [sp+4h] [bp-Ch]

  v5 = *(_DWORD *)(v4 + 8);
  p_TypeAssertionError = (runtime_TypeAssertionError *)runtime_newobject((internal_abi_Type *)&RTYPE_runtime_TypeAssertionError);
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    goto LABEL_xDA0;
  }

  while ( 1 )
  {
    p_TypeAssertionError->_interface = iface;
    p_TypeAssertionError->concrete = have;
    p_TypeAssertionError->asserted = want;
    p_TypeAssertionError->missingMethod.len = 0;
    p_TypeAssertionError->missingMethod.str = nullptr;
    typ._type = &RTYPE__ptr_runtime_TypeAssertionError;
    typ.data = p_TypeAssertionError;
    runtime_gopanic(typ);

LABEL_xDA0:
    runtime_gcWriteBarrier3();
    *v3 = iface;
    v3[1] = have;
    v3[2] = want;
  }
}
