// runtime.writeErrData
void __gostk runtime_writeErrData(uint8 *data, int32 n)
{
  int v2; // r10
  _BOOL4 v3; // r0
  void *p; // [sp+8h] [bp-Ch]

  runtime_write(2u, data, n);
  if ( v2 )
  {
    v3 = *(_DWORD *)(*(_DWORD *)(v2 + 24) + 156) > 0;
  }
  else
  {
    internal_runtime_atomic_Load();
    v3 = p != nullptr;
  }

  if ( v3 )
  {
    internal_runtime_atomic_Loaduintptr();
    if ( p != (void *)-1 )
    {
      runtime_write((uintptr)p, data, n);
    }
  }
}
