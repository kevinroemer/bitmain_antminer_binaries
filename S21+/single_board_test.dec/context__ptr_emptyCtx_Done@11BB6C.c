// context.(*emptyCtx).Done
retval_11BB6C __gostk context__ptr_emptyCtx_Done()
{
  int v0; // r10
  int v1; // r1
  retval_11BB6C **v2; // r1
  char v3; // [sp+0h] [bp+0h] BYREF
  retval_11BB6C result; // [sp+4h] [bp+4h] BYREF

  v1 = *(_DWORD *)(v0 + 8);
  v2 = *(retval_11BB6C ***)(v0 + 16);
  if ( v2 )
  {
    if ( &result == *v2 )
    {
      *v2 = (retval_11BB6C *)&v3;
    }
  }

  if ( !result._p0 )
  {
    runtime_panicwrap();
  }

  result._r0 = nullptr;
  return result;
}
