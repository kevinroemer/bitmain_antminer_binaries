// crypto/internal/bigmod.init
void __gostk crypto_internal_bigmod_init()
{
  bool v0; // r0

  v0 = internal_cpu_X86.HasADX && internal_cpu_X86.HasBMI2;
  crypto_internal_bigmod_supportADX = v0;
}
