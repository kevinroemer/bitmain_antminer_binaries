// runtime.unminitSignals
void __gostk runtime_unminitSignals()
{
  int v0; // r10
  int v1; // r0
  _DWORD *v2; // r1
  int v3; // r3

  v1 = *(_DWORD *)(v0 + 24);
  if ( *(_BYTE *)(v1 + 166) )
  {
    runtime_sigaltstack();
  }
  else
  {
    v2 = *(_DWORD **)(v1 + 48);
    v3 = *(_DWORD *)(v1 + 56);
    *v2 = *(_DWORD *)(v1 + 52);
    v2[1] = v3;
    v2[2] = *(_DWORD *)(v1 + 60);
    v2[3] = *(_DWORD *)(v1 + 64);
    v2[17] = *(_DWORD *)(v1 + 68);
  }
}
