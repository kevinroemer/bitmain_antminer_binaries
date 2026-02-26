// runtime.casGToWaitingForGC
void __gostk runtime_casGToWaitingForGC(runtime_g_0 *gp, uint32 old, unsigned __int8 reason)
{
  int v3; // r10
  int v4; // r1
  string s; // [sp+4h] [bp-Ch]

  v4 = *(_DWORD *)(v3 + 8);
  if ( reason >= 38u )
  {
LABEL_xF0:
    runtime_panicIndex();
  }

  if ( !runtime_isWaitingForGC[reason] )
  {
    s.str = (uint8 *)"casGToWaitingForGC with non-isWaitingForGC wait reason";
    s.len = 54;
    runtime_throw(s);
    goto LABEL_xF0;
  }

  gp->waitreason = reason;
  runtime_casgstatus(gp, old, 4u);
}
