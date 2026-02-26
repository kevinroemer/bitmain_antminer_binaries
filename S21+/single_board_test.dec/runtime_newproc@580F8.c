// runtime.newproc
void __gostk runtime_newproc(runtime_funcval *fn)
{
  int v1; // r10
  int v2; // r1

  v2 = *(_DWORD *)(v1 + 8);
  runtime_systemstack();
}
