// internal/godebug.setUpdate
void __gostk internal_godebug_setUpdate(funcstring_comma_string update)
{
  funcstring_comma_string *v1; // r8
  int v2; // r10
  int v3; // r1
  PTR_funcstring_comma__string *p_PTR_funcstring_comma__string; // r1
  void (__gostk **v5)(string, string); // r0

  v3 = *(_DWORD *)(v2 + 8);
  p_PTR_funcstring_comma__string = (PTR_funcstring_comma__string *)runtime_newobject((internal_abi_Type *)&RTYPE_PTR_funcstring_comma__string);
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier1();
    v5 = update;
    *v1 = update;
  }
  else
  {
    v5 = update;
  }

  *p_PTR_funcstring_comma__string = v5;
  internal_runtime_atomic_storePointer(&runtime_godebugUpdate.u.value, p_PTR_funcstring_comma__string);
  runtime_godebugNotify(0);
}
