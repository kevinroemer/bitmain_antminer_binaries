// internal/runtime/atomic.Load8
void __gostk internal_runtime_atomic_Load8()
{
  char v0; // r1
  char *v1; // [sp+8h] [bp+8h]

  v0 = *v1;
  if ( (char)runtime_goarm[0] >= 7 )
  {
    __dmb(11u);
  }
  else
  {
    memory_barrier();
  }
}
