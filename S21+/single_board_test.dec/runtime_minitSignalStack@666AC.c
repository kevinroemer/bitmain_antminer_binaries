// runtime.minitSignalStack
void __gostk runtime_minitSignalStack()
{
  int v0; // r10
  int v1; // r1
  uintptr *v2; // r0
  uintptr v3; // r1
  uintptr v4; // r0
  uintptr lo; // r11
  runtime_m_0 *mp; // [sp+18h] [bp-4h]

  v1 = *(_DWORD *)(v0 + 8);
  mp = *(runtime_m_0 **)(v0 + 24);
  runtime_sigaltstack();
  if ( runtime_iscgo )
  {
    v2 = *(uintptr **)(*(_DWORD *)(v0 + 24) + 48);
    v3 = *v2;
    v4 = v2[1];
    mp->goSigStack.stack.lo = v3;
    mp->goSigStack.stack.hi = v4;
    mp->goSigStack.stackguard0 = *(_DWORD *)(*(_DWORD *)(*(_DWORD *)(v0 + 24) + 48) + 8);
    mp->goSigStack.stackguard1 = *(_DWORD *)(*(_DWORD *)(*(_DWORD *)(v0 + 24) + 48) + 12);
    mp->goSigStack.stktopsp = *(_DWORD *)(*(_DWORD *)(*(_DWORD *)(v0 + 24) + 48) + 68);
    **(_DWORD **)(*(_DWORD *)(v0 + 24) + 48) = 0;
    *(_DWORD *)(*(_DWORD *)(*(_DWORD *)(v0 + 24) + 48) + 4) = 0;
    *(_DWORD *)(*(_DWORD *)(*(_DWORD *)(v0 + 24) + 48) + 8) = 928;
    *(_DWORD *)(*(_DWORD *)(*(_DWORD *)(v0 + 24) + 48) + 12) = 928;
    mp->newSigstack = 0;
  }
  else
  {
    lo = mp->gsignal->stack.lo;
    runtime_signalstack(&mp->gsignal->stack);
    mp->newSigstack = 1;
  }
}
