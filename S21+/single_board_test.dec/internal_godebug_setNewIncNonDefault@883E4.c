// internal/godebug.setNewIncNonDefault
void __gostk internal_godebug_setNewIncNonDefault(funcstring_func newIncNonDefault)
{
  funcstring_func *v1; // r8
  int v2; // r10
  int v3; // r1
  PTR_funcstring_func *p_PTR_funcstring_func; // r1
  PTR_func (__gostk **v5)(string); // r0

  v3 = *(_DWORD *)(v2 + 8);
  p_PTR_funcstring_func = (PTR_funcstring_func *)runtime_newobject((internal_abi_Type *)&RTYPE_PTR_funcstring_func);
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier1();
    v5 = (PTR_func (__gostk **)(string))newIncNonDefault;
    *v1 = newIncNonDefault;
  }
  else
  {
    v5 = (PTR_func (__gostk **)(string))newIncNonDefault;
  }

  *p_PTR_funcstring_func = v5;
  internal_runtime_atomic_storePointer(&runtime_godebugNewIncNonDefault.u.value, p_PTR_funcstring_func);
}
