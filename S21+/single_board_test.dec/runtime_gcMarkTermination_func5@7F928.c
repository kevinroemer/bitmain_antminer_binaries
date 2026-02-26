// runtime.gcMarkTermination.func5
void __gostk runtime_gcMarkTermination_func5()
{
  int v0; // r10
  int v1; // r1

  v1 = *(_DWORD *)(v0 + 8);
  runtime__ptr_mheap_enableMetadataHugePages(&runtime_mheap_);
}
