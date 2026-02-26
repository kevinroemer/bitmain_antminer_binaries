// runtime.(*gcBitsArena).tryAlloc
runtime_gcBits *__gostk runtime__ptr_gcBitsArena_tryAlloc(runtime_gcBitsArena *b, uintptr bytes)
{
  int v2; // r10
  int v3; // r1
  int v4; // [sp+8h] [bp-8h]
  unsigned int v5; // [sp+Ch] [bp-4h]

  v3 = *(_DWORD *)(v2 + 8);
  if ( !b )
  {
    return nullptr;
  }

  internal_runtime_atomic_Loaduintptr();
  if ( v4 + bytes > 65528 )
  {
    return nullptr;
  }

  internal_runtime_atomic_Xadduintptr();
  if ( v5 > 65528 )
  {
    return nullptr;
  }

  if ( v5 - bytes >= 65528 )
  {
    runtime_panicIndexU();
  }

  return &b->bits[v5 - bytes];
}
