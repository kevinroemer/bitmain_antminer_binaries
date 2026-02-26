// runtime.printuintptr
void __gostk runtime_printuintptr(uintptr p)
{
  int v1; // r10
  int v2; // r1

  v2 = *(_DWORD *)(v1 + 8);
  runtime_printhex(p);
}
