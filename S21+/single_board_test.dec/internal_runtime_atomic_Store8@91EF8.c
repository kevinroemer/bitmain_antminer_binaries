// internal/runtime/atomic.Store8
void __gostk internal_runtime_atomic_Store8()
{
  _BYTE *v0; // r1
  char v1; // r2
  int v2; // r8
  _BYTE *v3; // [sp+8h] [bp+8h]
  char v4; // [sp+Ch] [bp+Ch]

  v0 = v3;
  v1 = v4;
  v2 = (char)runtime_goarm[0];
  if ( (char)runtime_goarm[0] >= 7 )
  {
    __dmb(11u);
  }
  else
  {
    memory_barrier();
  }

  *v0 = v1;
  if ( v2 >= 7 )
  {
    __dmb(11u);
  }
  else
  {
    memory_barrier();
  }
}
