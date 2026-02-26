// log.init.0
void __gostk log_init_0()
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

  log_internal_DefaultOutput = (funcuintptr_comma__slice_uint8_error)"\bN$";
}
