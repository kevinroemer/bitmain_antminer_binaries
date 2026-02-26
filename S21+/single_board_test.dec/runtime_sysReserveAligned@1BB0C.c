// runtime.sysReserveAligned
retval_1BB0C __gostk runtime_sysReserveAligned(void *v, uintptr size, uintptr align)
{
  int v3; // r10
  int v4; // r1
  unsigned int v5; // [sp+Ch] [bp-14h]
  retval_1BB0C result; // [sp+30h] [bp+10h]

  v4 = *(_DWORD *)(v3 + 8);
  v5 = (unsigned int)runtime_sysReserve(v, align + size);
  if ( v5 )
  {
    if ( ((align - 1) & v5) != 0 )
    {
      runtime_munmap();
      if ( align + v5 != (-align & (v5 + align - 1)) )
      {
        runtime_munmap();
      }

      result._r0 = (void *)(-align & (v5 + align - 1));
      result._r1 = size;
    }
    else
    {
      result._r0 = (void *)v5;
      result._r1 = align + size;
    }
  }
  else
  {
    result._r0 = nullptr;
    result._r1 = 0;
  }

  return result;
}
