// context.(*deadlineExceededError).Error
retval_11B9B8 __gostk context__ptr_deadlineExceededError_Error()
{
  int v0; // r10
  int v1; // r1
  retval_11B9B8 **v2; // r1
  char v3; // [sp+0h] [bp+0h] BYREF
  retval_11B9B8 result; // [sp+4h] [bp+4h] BYREF

  v1 = *(_DWORD *)(v0 + 8);
  v2 = *(retval_11B9B8 ***)(v0 + 16);
  if ( v2 )
  {
    if ( &result == *v2 )
    {
      *v2 = (retval_11B9B8 *)&v3;
    }
  }

  if ( !result._p0 )
  {
    runtime_panicwrap();
  }

  result._r0.str = (uint8 *)"context deadline exceeded";
  result._r0.len = 25;
  return result;
}
