// context.(*emptyCtx).Deadline
retval_11BAF4 __gostk context__ptr_emptyCtx_Deadline()
{
  int v0; // r10
  int v1; // r1
  retval_11BAF4 **v2; // r1
  char v3; // [sp+0h] [bp+0h] BYREF
  retval_11BAF4 result; // [sp+4h] [bp+4h] BYREF

  v1 = *(_DWORD *)(v0 + 8);
  v2 = *(retval_11BAF4 ***)(v0 + 16);
  if ( v2 )
  {
    if ( &result == *v2 )
    {
      *v2 = (retval_11BAF4 *)&v3;
    }
  }

  ((void (__fastcall *)(_DWORD, time_Time *))loc_8ECBC)(0, &result.deadline);
  if ( !result._p0 )
  {
    runtime_panicwrap();
  }

  ((void (*)(void))loc_8ECBC)();
  result.ok = 0;
  return result;
}
