// runtime.callCgoSymbolizer
void __gostk runtime_callCgoSymbolizer(runtime_cgoSymbolizerArg *arg)
{
  int v1; // r10
  int v2; // r1
  void (__gostk **v3)(void *, void *); // r0
  int v4; // [sp+8h] [bp-8h]

  v2 = *(_DWORD *)(v1 + 8);
  internal_runtime_atomic_Load();
  if ( !v4 && v1 == *(_DWORD *)(*(_DWORD *)(v1 + 24) + 108) )
  {
    v3 = (void (__gostk **)(void *, void *))&off_323524;
  }
  else
  {
    v3 = (void (__gostk **)(void *, void *))&off_323518;
  }

  (*v3)(runtime_cgoSymbolizer, arg);
}
