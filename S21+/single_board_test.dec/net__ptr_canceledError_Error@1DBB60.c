// net.(*canceledError).Error
retval_1DBB60 __gostk net__ptr_canceledError_Error()
{
  int v0; // r10
  int v1; // r1
  retval_1DBB60 **v2; // r1
  char v3; // [sp+0h] [bp+0h] BYREF
  retval_1DBB60 result; // [sp+4h] [bp+4h] BYREF

  v1 = *(_DWORD *)(v0 + 8);
  v2 = *(retval_1DBB60 ***)(v0 + 16);
  if ( v2 )
  {
    if ( &result == *v2 )
    {
      *v2 = (retval_1DBB60 *)&v3;
    }
  }

  if ( !result._p0 )
  {
    runtime_panicwrap();
  }

  result._r0.str = (uint8 *)"operation was canceled";
  result._r0.len = 22;
  return result;
}
