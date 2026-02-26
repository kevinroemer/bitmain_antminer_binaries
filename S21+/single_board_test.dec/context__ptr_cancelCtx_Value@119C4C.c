// context.(*cancelCtx).Value
interface__0 __gostk context__ptr_cancelCtx_Value(context_cancelCtx_0 *c, interface__0 key)
{
  int v2; // r10
  int v3; // r1
  internal_abi_Type *type; // r0
  interface__0 result; // [sp+2Ch] [bp+10h]

  v3 = *(_DWORD *)(v2 + 8);
  type = key._type;
  if ( key._type != &RTYPE__ptr_int )
  {
    return context_value(c->Context, (interface__0)__PAIR64__((unsigned int)key.data, (unsigned int)type));
  }

  if ( !runtime_efaceeq(key._type, key.data, &context_cancelCtxKey) )
  {
    type = key._type;
    return context_value(c->Context, (interface__0)__PAIR64__((unsigned int)key.data, (unsigned int)type));
  }

  result._type = &RTYPE__ptr_context_cancelCtx;
  result.data = c;
  return result;
}
