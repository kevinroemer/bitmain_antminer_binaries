// runtime.unlockOSThread
void __gostk runtime_unlockOSThread()
{
  int v0; // r10
  _DWORD *v1; // r0
  runtime_g_0 *gp; // [sp+8h] [bp+0h]

  if ( !*(_DWORD *)(*(_DWORD *)(v0 + 24) + 348) )
  {
    runtime_systemstack();
  }

  --gp->m->lockedInt;
  v1 = *(_DWORD **)(v0 + 24);
  if ( !v1[87] && !v1[86] )
  {
    v1[53] = 0;
    *(_DWORD *)(v0 + 136) = 0;
  }
}
