// runtime.badsignal
void __gostk runtime_badsignal(uintptr sig, runtime_sigctxt *c)
{
  if ( !runtime_iscgo && !runtime_cgoHasExtraM )
  {
    runtime_writeErrData((uint8 *)"fatal: bad g in signal handler\n", 31);
    runtime_exit();
  }

  runtime_needm(1);
  if ( !runtime_sigsend(sig) )
  {
    runtime_raisebadsignal(sig, c);
  }

  runtime_dropm();
}
