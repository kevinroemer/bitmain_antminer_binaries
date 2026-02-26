// runtime.printunlock
void __gostk runtime_printunlock()
{
  int v0; // r10
  int v1; // r1
  int v2; // r0

  v1 = *(_DWORD *)(v0 + 8);
  v2 = *(_DWORD *)(v0 + 24);
  LOBYTE(v1) = *(_BYTE *)(v2 + 167);
  *(_BYTE *)(v2 + 167) = v1 - 1;
  if ( (unsigned __int8)v1 == 1 )
  {
    runtime_unlock2(&runtime_debuglock);
  }
}
