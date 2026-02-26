// unique.registerCleanup
void __gostk unique_registerCleanup()
{
  int v0; // r10
  int v1; // r1

  v1 = *(_DWORD *)(v0 + 8);
  unique_runtime_registerUniqueMapCleanup((func)&off_323878);
}
