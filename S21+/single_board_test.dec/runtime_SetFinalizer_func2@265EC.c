// runtime.SetFinalizer.func2
void __gostk runtime_SetFinalizer_func2()
{
  int v0; // r7
  int v1; // r10
  int v2; // r1
  string p; // [sp+4h] [bp-18h]

  v2 = *(_DWORD *)(v1 + 8);
  if ( !runtime_addfinalizer(
          *(void **)(*(_DWORD *)(v0 + 4) + 4),
          *(runtime_funcval **)(*(_DWORD *)(v0 + 8) + 4),
          *(_DWORD *)(v0 + 12),
          *(internal_abi_Type **)(v0 + 16),
          *(internal_abi_PtrType **)(v0 + 20)) )
  {
    p.str = (uint8 *)"runtime.SetFinalizer: finalizer already set";
    p.len = 43;
    runtime_throw(p);
  }
}
