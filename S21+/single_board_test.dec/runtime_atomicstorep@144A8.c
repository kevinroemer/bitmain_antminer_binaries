// runtime.atomicstorep
void __gostk runtime_atomicstorep(void *ptr, void *a2)
{
  if ( runtime_writeBarrier.enabled )
  {
    runtime_atomicwb((void **)ptr, a2);
  }

  internal_runtime_atomic_StorepNoWB();
}
