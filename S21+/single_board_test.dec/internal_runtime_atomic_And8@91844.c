// internal/runtime/atomic.And8
void __gostk internal_runtime_atomic_And8(uint8 *addr, uint8 v)
{
  int *i; // r1
  int v3; // [sp+8h] [bp-14h]
  char v4; // [sp+10h] [bp-Ch]

  for ( i = (int *)((unsigned int)addr & 0xFFFFFFFC); ; i = (int *)((unsigned int)addr & 0xFFFFFFFC) )
  {
    v3 = *i;
    internal_runtime_atomic_Cas();
    if ( v4 )
    {
      break;
    }
  }
}
