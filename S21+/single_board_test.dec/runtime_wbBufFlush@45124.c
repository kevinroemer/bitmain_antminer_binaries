// runtime.wbBufFlush
void __gostk runtime_wbBufFlush()
{
  int v0; // r10
  int v1; // r0
  int (**vars4)(); // [sp+4h] [bp+4h]

  v1 = *(_DWORD *)(v0 + 24);
  if ( *(int *)(v1 + 156) <= 0 )
  {
    vars4 = &off_3236EC;
    runtime_systemstack();
  }
  else
  {
    *(_DWORD *)(*(_DWORD *)(v1 + 116) + 2440) = *(_DWORD *)(v1 + 116) + 2448;
  }
}
