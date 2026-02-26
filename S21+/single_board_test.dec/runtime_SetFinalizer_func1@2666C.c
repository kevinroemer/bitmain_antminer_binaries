// runtime.SetFinalizer.func1
void __gostk runtime_SetFinalizer_func1()
{
  int v0; // r7
  int v1; // r10
  int v2; // r1

  v2 = *(_DWORD *)(v1 + 8);
  runtime_removefinalizer(*(void **)(*(_DWORD *)(v0 + 4) + 4));
}
