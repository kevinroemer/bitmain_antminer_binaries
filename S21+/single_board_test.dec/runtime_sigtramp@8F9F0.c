// runtime.sigtramp
void __gostk runtime_sigtramp()
{
  uint32 v0; // r0
  runtime_siginfo *info; // r1
  void *ctx; // r2
  uint32 sig; // [sp+4h] [bp-Ch]

  sig = v0;
  if ( runtime_iscgo )
  {
    runtime_load_g();
  }

  runtime_sigtrampgo(sig, info, ctx);
}
