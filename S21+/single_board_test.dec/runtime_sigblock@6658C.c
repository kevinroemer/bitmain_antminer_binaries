// runtime.sigblock
void __gostk runtime_sigblock(bool exiting)
{
  runtime_rtsigprocmask();
}
