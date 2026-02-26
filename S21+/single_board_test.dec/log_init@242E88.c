// log.init
void __gostk log_init()
{
  log_Logger_0 **v0; // r8
  int v1; // r10
  int v2; // r1
  log_Logger_0 *v3; // r1
  io_Writer_0 out; // [sp+4h] [bp-18h]

  v2 = *(_DWORD *)(v1 + 8);
  out.tab = (internal_abi_ITab *)"xW-";
  out.data = os_Stderr;
  v3 = log_New(out, 0, 3);
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier2();
    *v0 = v3;
    v0[1] = log_std;
  }

  log_std = v3;
}
