// runtime.sigInitIgnored
void __gostk runtime_sigInitIgnored(uint32 s)
{
  uint32 v1; // [sp+8h] [bp-4h]

  if ( s >> 5 >= 3 )
  {
    runtime_panicIndexU();
  }

  v1 = runtime_sig.ignored[s >> 5] | (1 << (s & 0x1F));
  internal_runtime_atomic_Store();
}
