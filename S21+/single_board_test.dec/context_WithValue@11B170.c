// context.WithValue
context_Context_0 __gostk context_WithValue(context_Context_0 parent, interface__0 key, interface__0 val)
{
  void **v3; // r8
  int v4; // r10
  int v5; // r1
  context_valueCtx *p_context_valueCtx; // r0
  void *data; // r1
  void *v8; // r2
  void *v9; // r3
  interface__0 typ; // [sp+4h] [bp-14h]
  interface__0 typa; // [sp+4h] [bp-14h]
  interface__0 typb; // [sp+4h] [bp-14h]
  context_Context_0 result; // [sp+34h] [bp+1Ch]

  v5 = *(_DWORD *)(v4 + 8);
  if ( !parent.tab )
  {
LABEL_x280:
    typb._type = (internal_abi_Type *)&RTYPE_string;
    typb.data = "RT1";
    runtime_gopanic(typb);
  }

  if ( !key._type )
  {
LABEL_x26C:
    typa._type = (internal_abi_Type *)&RTYPE_string;
    typa.data = &sNilKey;
    runtime_gopanic(typa);
    goto LABEL_x280;
  }

  if ( !(unsigned __int8)((int (__gostk *)(internal_abi_Type *))internal_reflectlite_rtype_Comparable)(key._type) )
  {
    typ._type = (internal_abi_Type *)&RTYPE_string;
    typ.data = &sKeyIsNotCompar;
    runtime_gopanic(typ);
    goto LABEL_x26C;
  }

  p_context_valueCtx = (context_valueCtx *)runtime_newobject((internal_abi_Type *)&RTYPE_context_valueCtx);
  p_context_valueCtx->Context.tab = parent.tab;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier3();
    data = parent.data;
    *v3 = parent.data;
    v8 = key.data;
    v3[1] = key.data;
    v9 = val.data;
    v3[2] = val.data;
  }
  else
  {
    data = parent.data;
    v8 = key.data;
    v9 = val.data;
  }

  p_context_valueCtx->Context.data = data;
  p_context_valueCtx->key.type = key._type;
  p_context_valueCtx->key.data = v8;
  p_context_valueCtx->val.type = val._type;
  p_context_valueCtx->val.data = v9;
  result.tab = (internal_abi_ITab *)go_itab__ptr_context_valueCtx_comma_context_Context;
  result.data = p_context_valueCtx;
  return result;
}
