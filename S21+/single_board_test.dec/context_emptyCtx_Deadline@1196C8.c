// context.emptyCtx.Deadline
retval_1196C8 __gostk context_emptyCtx_Deadline()
{
  int v0; // r10
  int v1; // r1
  retval_1196C8 deadline; // [sp+4h] [bp+4h] BYREF

  v1 = *(_DWORD *)(v0 + 8);
  ((void (__fastcall *)(_DWORD, retval_1196C8 *))loc_8ECBC)(0, &deadline);
  deadline.ok = 0;
  return deadline;
}
