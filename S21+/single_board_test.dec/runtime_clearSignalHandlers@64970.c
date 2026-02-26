// runtime.clearSignalHandlers
void __gostk runtime_clearSignalHandlers()
{
  unsigned int j; // r0
  uintptr fn; // [sp+8h] [bp-8h]
  uint32 i; // [sp+Ch] [bp-4h]

  for ( j = 0; j < 65; j = i + 1 )
  {
    i = j;
    internal_runtime_atomic_Load();
    if ( fn )
    {
      runtime_setsig(i, 0);
    }
  }
}
