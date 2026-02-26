// context.valueCtx.Err
retval_11C714 __gostk context_valueCtx_Err()
{
  int v0; // r10
  int v1; // r1
  retval_11C714 **v2; // r1
  void (*Type)(void); // r0
  void *data; // [sp+4h] [bp-Ch] BYREF
  error_0 v5; // [sp+8h] [bp-8h]
  retval_11C714 _p0; // [sp+14h] [bp+4h] BYREF

  v1 = *(_DWORD *)(v0 + 8);
  v2 = *(retval_11C714 ***)(v0 + 16);
  if ( v2 )
  {
    if ( &_p0 == *v2 )
    {
      *v2 = (retval_11C714 *)&data;
    }
  }

  Type = (void (*)(void))_p0._p0.Context.tab[1].Type;
  data = _p0._p0.Context.data;
  Type();
  _p0._r0 = v5;
  return _p0;
}
