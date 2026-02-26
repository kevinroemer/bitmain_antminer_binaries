// runtime.atomicwb
void __gostk runtime_atomicwb(void **ptr, void *a2)
{
  int v2; // r10
  int v3; // r0
  void **v4; // r1
  int vars4; // [sp+4h] [bp+4h]

  v3 = *(_DWORD *)(*(_DWORD *)(v2 + 24) + 116);
  if ( *(_DWORD *)(v3 + 2444) < (unsigned int)(*(_DWORD *)(v3 + 2440) + 8) )
  {
    vars4 = *(_DWORD *)(*(_DWORD *)(v2 + 24) + 116);
    runtime_wbBufFlush();
    v3 = vars4;
  }

  v4 = *(void ***)(v3 + 2440);
  *(_DWORD *)(v3 + 2440) = v4 + 2;
  *v4 = *ptr;
  v4[1] = a2;
}
