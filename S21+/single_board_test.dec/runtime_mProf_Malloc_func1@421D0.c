// runtime.mProf_Malloc.func1
void __gostk runtime_mProf_Malloc_func1()
{
  int v0; // r7
  int v1; // r10
  int v2; // r1

  v2 = *(_DWORD *)(v1 + 8);
  runtime_setprofilebucket(*(void **)(v0 + 4), *(runtime_bucket **)(v0 + 8));
}
