// runtime.dieFromSignal
void __gostk __noreturn runtime_dieFromSignal(uint32 sig)
{
  runtime_unblocksig(sig);
  if ( sig < 65 )
  {
    internal_runtime_atomic_Store();
    runtime_raise();
    runtime_osyield();
    runtime_osyield();
    runtime_osyield();
    runtime_setsig(sig, 0);
    runtime_raise();
    runtime_osyield();
    runtime_osyield();
    runtime_osyield();
    runtime_exit();
  }

  runtime_panicIndexU();
}
