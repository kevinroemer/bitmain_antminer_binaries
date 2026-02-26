// time.(*Timer).Stop
bool __gostk time__ptr_Timer_Stop(time_Timer_0 *t)
{
  int v1; // r10
  int v2; // r1
  interface__0 e; // [sp+4h] [bp-8h]

  v2 = *(_DWORD *)(v1 + 8);
  if ( !t->initTimer )
  {
    e._type = (internal_abi_Type *)&RTYPE_string;
    e.data = &sTimeStopCalled;
    runtime_gopanic(e);
  }

  return time_stopTimer((runtime_timeTimer_0 *)t);
}
