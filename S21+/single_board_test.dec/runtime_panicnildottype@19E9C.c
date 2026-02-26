// runtime.panicnildottype
void __gostk __noreturn runtime_panicnildottype(internal_abi_Type *want)
{
  internal_abi_Type **v1; // r8
  int v2; // r10
  int v3; // r1
  runtime_TypeAssertionError *p_TypeAssertionError; // r1
  interface__0 typ; // [sp+4h] [bp-Ch]

  v3 = *(_DWORD *)(v2 + 8);
  p_TypeAssertionError = (runtime_TypeAssertionError *)runtime_newobject((internal_abi_Type *)&RTYPE_runtime_TypeAssertionError);
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    goto LABEL_xEF4;
  }

  while ( 1 )
  {
    p_TypeAssertionError->asserted = want;
    p_TypeAssertionError->missingMethod.len = 0;
    p_TypeAssertionError->missingMethod.str = nullptr;
    typ._type = &RTYPE__ptr_runtime_TypeAssertionError;
    typ.data = p_TypeAssertionError;
    runtime_gopanic(typ);

LABEL_xEF4:
    runtime_gcWriteBarrier1();
    *v1 = want;
  }
}
