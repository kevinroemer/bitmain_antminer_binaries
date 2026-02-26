// runtime.main.func2
void __gostk runtime_main_func2()
{
  int v0; // r7
  int v1; // r10
  int v2; // r1

  v2 = *(_DWORD *)(v1 + 8);
  if ( **(_BYTE **)(v0 + 4) )
  {
    runtime_unlockOSThread();
  }
}
