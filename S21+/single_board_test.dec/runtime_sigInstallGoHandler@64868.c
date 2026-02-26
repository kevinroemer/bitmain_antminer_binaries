// runtime.sigInstallGoHandler
bool __gostk runtime_sigInstallGoHandler(uint32 sig)
{
  uint32 v1; // r0
  int32 flags; // r1
  int v3; // [sp+8h] [bp-4h]

  v1 = sig;
  if ( sig && sig <= 2 )
  {
    internal_runtime_atomic_Loaduintptr();
    if ( v3 == 1 )
    {
      return 0;
    }

    v1 = sig;
  }

  if ( !runtime_iscgo && v1 == 33 )
  {
    return 1;
  }

  if ( v1 >= 65 )
  {
    runtime_panicIndexU();
  }

  flags = runtime_sigtable[v1].flags;
  return (flags & 0x40) == 0 && (!runtime_isarchive && !runtime_islibrary || (flags & 8) != 0 || v1 == 13 || v1 == 23);
}
