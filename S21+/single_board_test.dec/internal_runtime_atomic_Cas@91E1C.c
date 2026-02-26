// internal/runtime/atomic.Cas
void __gostk internal_runtime_atomic_Cas()
{
  if ( (char)runtime_goarm[0] < 7 )
  {
    kernelcas();
  }
  else
  {
    internal_runtime_atomic_armcas();
  }
}
