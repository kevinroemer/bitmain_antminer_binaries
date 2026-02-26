// runtime.memclrNoHeapPointers
void __gostk runtime_memclrNoHeapPointers()
{
  unsigned int v0; // r8
  unsigned int v1; // r11
  unsigned int v2; // [sp+4h] [bp+4h]
  int v3; // [sp+8h] [bp+8h]

  v0 = v2;
  v1 = v2 + v3;
  if ( v3 >= 4 )
  {
    while ( (v0 & 3) != 0 )
    {
      *(_BYTE *)v0++ = 0;
    }

    if ( v0 < v1 - 31 )
    {
      while ( v0 < v1 - 31 )
      {
        *(_DWORD *)v0 = 0;
        *(_DWORD *)(v0 + 4) = 0;
        *(_DWORD *)(v0 + 8) = 0;
        *(_DWORD *)(v0 + 12) = 0;
        *(_DWORD *)(v0 + 16) = 0;
        *(_DWORD *)(v0 + 20) = 0;
        *(_DWORD *)(v0 + 24) = 0;
        *(_DWORD *)(v0 + 28) = 0;
        v0 += 32;
      }
    }

    while ( v0 < v1 - 3 )
    {
      *(_DWORD *)v0 = 0;
      v0 += 4;
    }
  }

  while ( v1 != v0 )
  {
    *(_BYTE *)v0++ = 0;
  }
}
