// runtime.showframe
bool __gostk runtime_showframe(runtime_srcFunc sf, runtime_g_0 *gp, bool firstFrame, unsigned __int8 calleeID)
{
  int v4; // r10
  int v5; // r1
  int v6; // r0

  v5 = *(_DWORD *)(v4 + 8);
  v6 = *(_DWORD *)(v4 + 24);
  return *(_DWORD *)(v6 + 140) >= 2u && gp && (gp == *(runtime_g_0 **)(v6 + 108) || gp == *(runtime_g_0 **)(v6 + 112))
      || runtime_showfuncinfo(sf, firstFrame, calleeID);
}
