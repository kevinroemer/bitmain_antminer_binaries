// runtime.sysReserve
void *__gostk runtime_sysReserve(void *v, uintptr n)
{
  int v2; // r10
  int v3; // r1
  void *v5; // [sp+1Ch] [bp-8h]
  int v6; // [sp+20h] [bp-4h]

  v3 = *(_DWORD *)(v2 + 8);
  runtime_mmap();
  if ( v6 )
  {
    return nullptr;
  }
  else
  {
    return v5;
  }
}
