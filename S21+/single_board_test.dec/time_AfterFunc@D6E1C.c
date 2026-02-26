// time.AfterFunc
time_Timer_0 *__gostk time_AfterFunc(__int64 d, func f)
{
  int v2; // r10
  int v3; // r1
  int64 period; // [sp+Ch] [bp-1Ch]
  interface__0 arg; // [sp+18h] [bp-10h]

  v3 = *(_DWORD *)(v2 + 8);
  period = time_when(d);
  arg._type = (internal_abi_Type *)&RTYPE_PTR_func;
  arg.data = f;
  return (time_Timer_0 *)time_newTimer(period, 0, (funcinterface__comma_uintptr_comma_int64)&off_3232EC, arg, nullptr);
}
