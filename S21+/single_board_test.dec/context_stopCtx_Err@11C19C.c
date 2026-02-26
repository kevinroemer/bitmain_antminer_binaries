// context.stopCtx.Err
retval_11C19C __gostk context_stopCtx_Err()
{
  int v0; // r10
  int v1; // r1
  retval_11C19C **v2; // r1
  void (*Type)(void); // r0
  void *data; // [sp+4h] [bp-Ch] BYREF
  error_0 v5; // [sp+8h] [bp-8h]
  retval_11C19C result; // [sp+14h] [bp+4h] BYREF

  v1 = *(_DWORD *)(v0 + 8);
  v2 = *(retval_11C19C ***)(v0 + 16);
  if ( v2 )
  {
    if ( &result == *v2 )
    {
      *v2 = (retval_11C19C *)&data;
    }
  }

  Type = (void (*)(void))result._p0.Context.tab[1].Type;
  data = result._p0.Context.data;
  Type();
  result._r0 = v5;
  return result;
}
