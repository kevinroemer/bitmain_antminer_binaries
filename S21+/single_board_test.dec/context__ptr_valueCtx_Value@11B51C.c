// context.(*valueCtx).Value
interface__0 __gostk context__ptr_valueCtx_Value(context_valueCtx_0 *c, interface__0 key)
{
  int v2; // r10
  int v3; // r1
  context_valueCtx_0 *v4; // r0
  internal_abi_Type *type; // r2

  v3 = *(_DWORD *)(v2 + 8);
  v4 = c;
  type = key._type;
  if ( key._type != c->key._type )
  {
    return context_value(v4->Context, (interface__0)__PAIR64__((unsigned int)key.data, (unsigned int)type));
  }

  if ( !runtime_efaceeq(c->key._type, c->key.data, key.data) )
  {
    v4 = c;
    type = key._type;
    return context_value(v4->Context, (interface__0)__PAIR64__((unsigned int)key.data, (unsigned int)type));
  }

  return c->val;
}
