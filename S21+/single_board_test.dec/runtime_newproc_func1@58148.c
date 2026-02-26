// runtime.newproc.func1
void __gostk runtime_newproc_func1()
{
  int v0; // r7
  int v1; // r10
  int v2; // r1
  runtime_g_0 *v3; // [sp+14h] [bp-4h]

  v2 = *(_DWORD *)(v1 + 8);
  v3 = runtime_newproc1(*(runtime_funcval **)(v0 + 4), *(runtime_g_0 **)(v0 + 8), *(_DWORD *)(v0 + 12), 0, 0);
  runtime_runqput(*(runtime_p_0 **)(*(_DWORD *)(v1 + 24) + 116), v3, 1);
  if ( runtime_mainStarted )
  {
    runtime_wakep();
  }
}
