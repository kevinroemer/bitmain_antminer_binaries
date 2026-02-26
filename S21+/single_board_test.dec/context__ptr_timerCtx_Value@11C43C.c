// context.(*timerCtx).Value
interface__0 __gostk context__ptr_timerCtx_Value(context_timerCtx_0 *c, interface__0 key)
{
  int v2; // r10
  int v3; // r1
  context_Context_0 **v4; // r1
  context_timerCtx_0 *v5; // r0
  int tab_low; // r11
  internal_abi_Type *type; // r1
  interface__0 v8; // r0
  context_Context_0 v9; // [sp+4h] [bp-18h] BYREF
  __int64 y; // [sp+Ch] [bp-10h]

  v3 = *(_DWORD *)(v2 + 8);
  v4 = *(context_Context_0 ***)(v2 + 16);
  if ( v4 )
  {
    if ( &c == (context_timerCtx_0 **)*v4 )
    {
      *v4 = &v9;
    }
  }

  v5 = c;
  tab_low = SLOBYTE(c->cancelCtx.Context.tab);
  type = key._type;
  if ( key._type != &RTYPE__ptr_int )
  {
    return context_value(v5->cancelCtx.Context, (interface__0)__PAIR64__((unsigned int)key.data, (unsigned int)type));
  }

  BYTE4(y) = runtime_efaceeq(key._type, key.data, &context_cancelCtxKey);
  if ( !BYTE4(y) )
  {
    v5 = c;
    type = key._type;
    return context_value(v5->cancelCtx.Context, (interface__0)__PAIR64__((unsigned int)key.data, (unsigned int)type));
  }

  v8._type = &RTYPE__ptr_context_cancelCtx;
  v8.data = c;
  return v8;
}
