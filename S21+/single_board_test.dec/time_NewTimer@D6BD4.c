// time.NewTimer
time_Timer_0 *__gostk time_NewTimer(__int64 d)
{
  hchan<time_Time> **v1; // r8
  int v2; // r10
  int v3; // r1
  int64 v4; // kr00_8
  time_Timer_0 *v5; // r0
  char C; // t1
  hchan<time_Time> *v7; // r1
  runtime_hchan_0 *size; // [sp+8h] [bp-2Ch]
  interface__0 arg; // [sp+18h] [bp-1Ch]
  hchan<time_Time> *when_4; // [sp+30h] [bp-4h]

  v3 = *(_DWORD *)(v2 + 8);
  when_4 = (hchan<time_Time> *)runtime_makechan((internal_abi_ChanType *)&RTYPE_chan_time_Time, 1);
  v4 = time_when(d);
  size = (runtime_hchan_0 *)time_syncTimer(when_4);
  arg._type = (internal_abi_Type *)&RTYPE_chan_time_Time;
  arg.data = when_4;
  v5 = (time_Timer_0 *)time_newTimer(v4, 0, (funcinterface__comma_uintptr_comma_int64)&off_3232F4, arg, size);
  C = (char)v5->C;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier2();
    v7 = when_4;
    *v1 = when_4;
    v1[1] = v5->C;
  }
  else
  {
    v7 = when_4;
  }

  v5->C = v7;
  return v5;
}
