// runtime.printlock
void __gostk runtime_printlock()
{
  int v0; // r10
  int v1; // r1
  runtime_m_0 *v2; // r0
  runtime_m_0 *mp; // [sp+8h] [bp-4h]

  v1 = *(_DWORD *)(v0 + 8);
  v2 = *(runtime_m_0 **)(v0 + 24);
  ++v2->locks;
  LOBYTE(v1) = v2->printlock;
  v2->printlock = v1 + 1;
  if ( !(_BYTE)v1 )
  {
    mp = v2;
    runtime_lock2(&runtime_debuglock);
    v2 = mp;
  }

  --v2->locks;
}
