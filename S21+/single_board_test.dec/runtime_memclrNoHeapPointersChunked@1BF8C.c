// runtime.memclrNoHeapPointersChunked
void __gostk runtime_memclrNoHeapPointersChunked(uintptr size, void *x)
{
  int v2; // r10
  int v3; // r1
  char *v4; // r0
  char *i; // r1
  uintptr voff; // [sp+10h] [bp-4h]

  v3 = *(_DWORD *)(v2 + 8);
  v4 = (char *)x;
  for ( i = (char *)x + size; v4 < i; i = (char *)x + size )
  {
    voff = (uintptr)v4;
    if ( *(_BYTE *)(v2 + 105) )
    {
      runtime_mcall();
    }

    runtime_memclrNoHeapPointers();
    v4 = (char *)(voff + 262144);
  }
}
