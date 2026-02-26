// mime.init.0
void __gostk mime_init_0()
{
  _DWORD *v0; // r8
  int v1; // r10
  int v2; // r1
  int v3; // r0

  v2 = *(_DWORD *)(v1 + 8);
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier1();
    *v0 = v3;
  }

  mime_osInitMime = (func)&off_3234C8;
}
