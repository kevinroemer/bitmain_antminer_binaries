// reflect.Value.assignTo
reflect_Value __gostk reflect_Value_assignTo(reflect_Value v, string context, internal_abi_Type *dst, void *target)
{
  void **v4; // r8
  int v5; // r10
  int v6; // r1
  internal_abi_Type *typ; // r0
  reflect_flag flag; // r2
  _DWORD *ptr; // r1
  int v10; // r1
  _DWORD *v11; // r1
  interface__0 v12; // kr00_8
  runtime_iface *v13; // r2
  runtime_iface *v14; // r1
  void *data; // r0
  string v16; // kr08_8
  reflect_Value op; // [sp+4h] [bp-54h]
  string opa; // [sp+4h] [bp-54h]
  string op_4; // [sp+8h] [bp-50h]
  void *v20; // [sp+Ch] [bp-4Ch]
  string v21; // [sp+10h] [bp-48h]
  reflect_Value a2; // [sp+18h] [bp-40h]
  string a3; // [sp+20h] [bp-38h]
  string val; // [sp+30h] [bp-28h]
  reflect_flag v25; // [sp+40h] [bp-18h]
  reflect_rtype *V; // [sp+4Ch] [bp-Ch]
  _DWORD *v27; // [sp+50h] [bp-8h]
  runtime_iface *target_0; // [sp+54h] [bp-4h]
  reflect_Value result; // [sp+78h] [bp+20h]

  v6 = *(_DWORD *)(v5 + 8);
  if ( (v.flag & 0x200) != 0 )
  {
    a2 = reflect_makeMethodValue(context, v);
    typ = a2.typ_;
    ptr = a2.ptr;
    flag = a2.flag;
  }
  else
  {
    typ = v.typ_;
    flag = v.flag;
    ptr = v.ptr;
  }

  v25 = flag;
  v27 = ptr;
  V = (reflect_rtype *)typ;
  if ( reflect_directlyAssignable(dst, typ) )
  {
    if ( (v25 & 0x60) != 0 )
    {
      v10 = 32;
    }
    else
    {
      v10 = 0;
    }

    result.typ_ = dst;
    result.ptr = v27;
    result.flag = dst->Kind_ & 0x1F | v10 | v25 & 0x180;
  }
  else
  {
    if ( !reflect_implements(dst, &V->t) )
    {
      v16 = reflect__ptr_rtype_String(V);
      op_4 = reflect__ptr_rtype_String((reflect_rtype *)dst);
      v21.str = (uint8 *)": value of type ";
      v21.len = 16;
      a3.str = (uint8 *)" is not assignable to type ";
      a3.len = 27;
      val = runtime_concatstring5(nullptr, context, v21, v16, a3, op_4);
      v20 = runtime_convTstring(val);
      opa.str = (uint8 *)&RTYPE_string;
      opa.len = (__int32)v20;
      runtime_gopanic((interface__0)opa);
    }

    if ( (v25 & 0x1F) == 20 )
    {
      v11 = v27;
      if ( !*v27 )
      {
        result.typ_ = dst;
        result.ptr = nullptr;
        result.flag = 20;
        return result;
      }
    }
    else
    {
      v11 = v27;
    }

    op.typ_ = &V->t;
    *(_QWORD *)&op.ptr = __PAIR64__(v25, (unsigned int)v11);
    v12 = reflect_valueInterface(op, 0);
    v13 = (runtime_iface *)target;
    if ( !target )
    {
      v13 = (runtime_iface *)reflect_unsafe_New(dst);
    }

    target_0 = v13;
    if ( internal_abi__ptr_Type_NumMethod(dst) )
    {
      reflect_ifaceE2I((internal_abi_InterfaceType *)dst, v12, target_0);
      v14 = target_0;
    }
    else
    {
      v14 = target_0;
      target_0->tab = (internal_abi_ITab *)v12._type;
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier2();
        data = v12.data;
        *v4 = v12.data;
        v4[1] = v14->data;
      }
      else
      {
        data = v12.data;
      }

      v14->data = data;
    }

    result.typ_ = dst;
    result.ptr = v14;
    result.flag = 148;
  }

  return result;
}
