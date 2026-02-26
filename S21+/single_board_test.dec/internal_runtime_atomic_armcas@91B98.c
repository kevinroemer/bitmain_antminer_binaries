// internal/runtime/atomic.armcas
void __gostk internal_runtime_atomic_armcas()
{
  unsigned int v0; // r0
  unsigned int *v1; // [sp+4h] [bp+4h]
  int v2; // [sp+8h] [bp+8h]
  unsigned int v3; // [sp+Ch] [bp+Ch]

  while ( 1 )
  {
    v0 = __ldrex(v1);
    if ( v2 != v0 )
    {
      break;
    }

    __dmb(10u);
    if ( !__strex(v3, v1) )
    {
      __dmb(11u);
      return;
    }
  }
}
