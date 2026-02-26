// runtime.signalM
void __gostk runtime_signalM(runtime_m_0 *mp, int sig)
{
  int v2; // r10
  int v3; // r1
  int procid; // [sp+8h] [bp-8h]

  v3 = *(_DWORD *)(v2 + 8);
  runtime_getpid();
  procid = mp->procid;
  runtime_tgkill();
}
