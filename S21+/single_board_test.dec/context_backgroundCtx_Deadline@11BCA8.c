// context.backgroundCtx.Deadline
retval_11BCA8 __gostk context_backgroundCtx_Deadline()
{
  int v0; // r10
  int v1; // r1
  retval_11BCA8 **v2; // r1
  char v3; // [sp+0h] [bp+0h] BYREF
  retval_11BCA8 deadline; // [sp+4h] [bp+4h] BYREF

  v1 = *(_DWORD *)(v0 + 8);
  v2 = *(retval_11BCA8 ***)(v0 + 16);
  if ( v2 )
  {
    if ( &deadline == *v2 )
    {
      *v2 = (retval_11BCA8 *)&v3;
    }
  }

  ((void (__fastcall *)(_DWORD, retval_11BCA8 *))loc_8ECBC)(0, &deadline);
  deadline.ok = 0;
  return deadline;
}
