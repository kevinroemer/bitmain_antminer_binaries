// runtime.unique_runtime_registerUniqueMapCleanup.func1
void __gostk __noreturn runtime_unique_runtime_registerUniqueMapCleanup_func1(func cleanup)
{
  int v1; // r10
  int v2; // r1

  v2 = *(_DWORD *)(v1 + 8);
  while ( 1 )
  {
    runtime_chanrecv1((runtime_hchan_0 *)runtime_uniqueMapCleanup, nullptr);
    (*cleanup)();
  }
}
