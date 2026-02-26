// runtime.sysSigaction
void __gostk runtime_sysSigaction(uint32 sig, runtime_sigactiont *a2, runtime_sigactiont *old)
{
  int v3; // [sp+14h] [bp-4h]

  runtime_rt_sigaction();
  if ( v3 )
  {
    if ( sig != 32 && sig != 33 && sig != 64 )
    {
      runtime_systemstack();
    }
  }
}
