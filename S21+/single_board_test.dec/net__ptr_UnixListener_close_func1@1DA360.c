// net.(*UnixListener).close.func1
void __gostk net__ptr_UnixListener_close_func1()
{
  int v0; // r7
  int v1; // r10
  int v2; // r1
  int v3; // r2
  unsigned int v4; // r3
  _BYTE *v5; // r0

  v2 = *(_DWORD *)(v1 + 8);
  v3 = *(_DWORD *)(v0 + 4);
  v4 = *(_DWORD *)(v3 + 8);
  if ( !v4 )
  {
    runtime_panicIndex();
  }

  v5 = *(_BYTE **)(v3 + 4);
  if ( *v5 != 64 )
  {
    if ( *(_BYTE *)(v3 + 12) )
    {
      syscall_unlinkat(-100, (string)__PAIR64__(v4, (unsigned int)v5), 0);
    }
  }
}
