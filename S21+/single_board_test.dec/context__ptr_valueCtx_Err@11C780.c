// context.(*valueCtx).Err
retval_11C780 __gostk context__ptr_valueCtx_Err()
{
  int v0; // r10
  int v1; // r1
  retval_11C780 **v2; // r1
  void (*Type)(void); // r1
  void *data; // [sp+4h] [bp-Ch] BYREF
  error_0 v5; // [sp+8h] [bp-8h]
  retval_11C780 result; // [sp+14h] [bp+4h] BYREF

  v1 = *(_DWORD *)(v0 + 8);
  v2 = *(retval_11C780 ***)(v0 + 16);
  if ( v2 )
  {
    if ( &result == *v2 )
    {
      *v2 = (retval_11C780 *)&data;
    }
  }

  Type = (void (*)(void))result._p0->Context.tab[1].Type;
  data = result._p0->Context.data;
  Type();
  result._r0 = v5;
  return result;
}
