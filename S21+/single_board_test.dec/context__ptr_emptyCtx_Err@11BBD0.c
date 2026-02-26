// context.(*emptyCtx).Err
retval_11BBD0 __gostk context__ptr_emptyCtx_Err()
{
  int v0; // r10
  int v1; // r1
  retval_11BBD0 **v2; // r1
  char v3; // [sp+0h] [bp+0h] BYREF
  retval_11BBD0 result; // [sp+4h] [bp+4h] BYREF

  v1 = *(_DWORD *)(v0 + 8);
  v2 = *(retval_11BBD0 ***)(v0 + 16);
  if ( v2 )
  {
    if ( &result == *v2 )
    {
      *v2 = (retval_11BBD0 *)&v3;
    }
  }

  if ( !result._p0 )
  {
    runtime_panicwrap();
  }

  result._r0.tab = nullptr;
  result._r0.data = nullptr;
  return result;
}
