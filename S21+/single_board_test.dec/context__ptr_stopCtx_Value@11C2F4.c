// context.(*stopCtx).Value
interface__0 __gostk context__ptr_stopCtx_Value(context_stopCtx_0 *_p0, interface__0 key)
{
  int v2; // r10
  int v3; // r1
  context_stopCtx_0 ***v4; // r1
  void (*Hash)(void); // r1
  void *data; // [sp+4h] [bp-14h] BYREF
  interface__0 v7; // [sp+8h] [bp-10h]
  interface__0 v8; // [sp+10h] [bp-8h]

  v3 = *(_DWORD *)(v2 + 8);
  v4 = *(context_stopCtx_0 ****)(v2 + 16);
  if ( v4 )
  {
    if ( &_p0 == *v4 )
    {
      *v4 = (context_stopCtx_0 **)&data;
    }
  }

  Hash = (void (*)(void))_p0->Context.tab[1].Hash;
  data = _p0->Context.data;
  v7 = key;
  Hash();
  return v8;
}
