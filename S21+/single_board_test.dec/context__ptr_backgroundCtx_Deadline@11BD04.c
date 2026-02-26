// context.(*backgroundCtx).Deadline
retval_11BD04 __gostk context__ptr_backgroundCtx_Deadline()
{
  int v0; // r10
  int v1; // r1
  retval_11BD04 **v2; // r1
  int v3; // r0
  int v4; // r11
  char v5; // [sp+0h] [bp+0h] BYREF
  retval_11BD04 result; // [sp+4h] [bp+4h] BYREF

  v1 = *(_DWORD *)(v0 + 8);
  v2 = *(retval_11BD04 ***)(v0 + 16);
  if ( v2 )
  {
    if ( &result == *v2 )
    {
      *v2 = (retval_11BD04 *)&v5;
    }
  }

  v3 = ((int (__fastcall *)(_DWORD, time_Time *))loc_8ECBC)(0, &result.deadline);
  v4 = *(char *)result._p0;
  ((void (__fastcall *)(int, time_Time *))loc_8ECBC)(v3, &result.deadline);
  result.ok = 0;
  return result;
}
