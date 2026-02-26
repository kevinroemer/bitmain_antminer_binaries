// runtime.allocm.func1
void __gostk runtime_allocm_func1()
{
  int v0; // r7
  int v1; // r10
  int v2; // r1

  v2 = *(_DWORD *)(v1 + 8);
  runtime_stackfree(*(runtime_stack *)***(_DWORD ***)(v0 + 4));
}
