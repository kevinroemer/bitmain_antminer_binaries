// context.(*emptyCtx).Value
interface__0 __gostk context__ptr_emptyCtx_Value(context_emptyCtx *_p0, interface__0 key)
{
  int v2; // r10
  int v3; // r1
  context_emptyCtx ***v4; // r1
  char v5; // [sp+0h] [bp+0h] BYREF
  interface__0 result; // [sp+10h] [bp+10h]

  v3 = *(_DWORD *)(v2 + 8);
  v4 = *(context_emptyCtx ****)(v2 + 16);
  if ( v4 )
  {
    if ( &_p0 == *v4 )
    {
      *v4 = (context_emptyCtx **)&v5;
    }
  }

  if ( !_p0 )
  {
    runtime_panicwrap();
  }

  result._type = nullptr;
  result.data = nullptr;
  return result;
}
