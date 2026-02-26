// runtime.panicdottypeI
void __gostk __noreturn runtime_panicdottypeI(
        internal_abi_ITab *have,
        internal_abi_Type *want,
        internal_abi_Type *iface)
{
  internal_abi_Type **v3; // r8
  int v4; // r10
  int v5; // r1
  _ptr_internal_abi_Type Type; // r0
  runtime_TypeAssertionError *p_TypeAssertionError; // r1
  interface__0 typ; // [sp+4h] [bp-10h]
  internal_abi_Type *t; // [sp+10h] [bp-4h]

  v5 = *(_DWORD *)(v4 + 8);
  if ( have )
  {
    Type = have->Type;
  }
  else
  {
    Type = nullptr;
  }

  t = Type;
  p_TypeAssertionError = (runtime_TypeAssertionError *)runtime_newobject((internal_abi_Type *)&RTYPE_runtime_TypeAssertionError);
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    goto LABEL_xE58;
  }

  while ( 1 )
  {
    p_TypeAssertionError->_interface = iface;
    p_TypeAssertionError->concrete = t;
    p_TypeAssertionError->asserted = want;
    p_TypeAssertionError->missingMethod.len = 0;
    p_TypeAssertionError->missingMethod.str = nullptr;
    typ._type = &RTYPE__ptr_runtime_TypeAssertionError;
    typ.data = p_TypeAssertionError;
    runtime_gopanic(typ);

LABEL_xE58:
    runtime_gcWriteBarrier3();
    *v3 = iface;
    v3[1] = t;
    v3[2] = want;
  }
}
