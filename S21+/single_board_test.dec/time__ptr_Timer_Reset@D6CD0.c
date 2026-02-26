// time.(*Timer).Reset
bool __gostk time__ptr_Timer_Reset(time_Timer_0 *t, __int64 d)
{
  int v2; // r10
  int v3; // r1
  __int64 da; // [sp+4h] [bp-18h]
  int64 when; // [sp+Ch] [bp-10h]

  v3 = *(_DWORD *)(v2 + 8);
  if ( !t->initTimer )
  {
    LODWORD(da) = &RTYPE_string;
    HIDWORD(da) = "kn1";
    runtime_gopanic((interface__0)da);
  }

  when = time_when(d);
  return time_resetTimer((runtime_timeTimer_0 *)t, when, 0);
}
