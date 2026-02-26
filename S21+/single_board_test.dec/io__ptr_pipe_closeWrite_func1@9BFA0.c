// io.(*pipe).closeWrite.func1
void __gostk io__ptr_pipe_closeWrite_func1()
{
  int v0; // r7
  int v1; // r10
  int v2; // r1

  v2 = *(_DWORD *)(v1 + 8);
  runtime_closechan(*(runtime_hchan_0 **)(*(_DWORD *)(v0 + 4) + 28));
}
