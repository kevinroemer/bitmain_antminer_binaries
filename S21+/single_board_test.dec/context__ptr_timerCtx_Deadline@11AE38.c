// context.(*timerCtx).Deadline
// local variable allocation has failed, the output may be wrong!
retval_11AE38 __gostk context__ptr_timerCtx_Deadline(context_timerCtx_0 *c)
{
  int v1; // r10
  int v2; // r1
  int v3; // r0
  int tab_low; // r11
  retval_11AE38 deadline; // [sp+8h] [bp+8h] OVERLAPPED BYREF

  v2 = *(_DWORD *)(v1 + 8);
  v3 = ((int (__fastcall *)(_DWORD, retval_11AE38 *))loc_8ECBC)(0, &deadline);
  tab_low = SLOBYTE(c->cancelCtx.Context.tab);
  ((void (__fastcall *)(int, time_Time *, retval_11AE38 *))loc_8F0AC)(v3, &c->deadline, &deadline);
  deadline.ok = 1;
  return deadline;
}
