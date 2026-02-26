// internal/reflectlite.Value.assignTo
internal_reflectlite_Value __gostk internal_reflectlite_Value_assignTo(
        internal_reflectlite_Value v,
        string context,
        internal_abi_Type *dst,
        void *target)
{
  void **v4; // r8
  int v5; // r10
  int v6; // r1
  int v7; // r1
  runtime_iface *v8; // r0
  void *ptr; // r2
  interface__0 v10; // kr00_8
  runtime_iface *v11; // r1
  void *data; // r0
  string a2; // kr08_8
  internal_reflectlite_Value typ; // [sp+4h] [bp-48h]
  interface__0 typa; // [sp+4h] [bp-48h]
  string V; // [sp+8h] [bp-44h]
  void *v17; // [sp+Ch] [bp-40h]
  string a1; // [sp+10h] [bp-3Ch]
  string a3; // [sp+20h] [bp-2Ch]
  string val; // [sp+30h] [bp-1Ch]
  runtime_iface *v21; // [sp+48h] [bp-4h]
  internal_reflectlite_Value result; // [sp+6Ch] [bp+20h]

  v6 = *(_DWORD *)(v5 + 8);
  if ( internal_reflectlite_directlyAssignable(dst, v.typ_) )
  {
    if ( (v.flag & 0x60) != 0 )
    {
      v7 = 32;
    }
    else
    {
      v7 = 0;
    }

    result.typ_ = dst;
    result.ptr = v.ptr;
    result.flag = dst->Kind_ & 0x1F | v7 | v.flag & 0x180;
  }
  else
  {
    if ( !internal_reflectlite_implements(dst, v.typ_) )
    {
      a2 = internal_reflectlite_rtype_String((internal_reflectlite_rtype)v.typ_);
      V = internal_reflectlite_rtype_String((internal_reflectlite_rtype)dst);
      a1.str = (uint8 *)": value of type ";
      a1.len = 16;
      a3.str = (uint8 *)" is not assignable to type ";
      a3.len = 27;
      val = runtime_concatstring5(nullptr, context, a1, a2, a3, V);
      v17 = runtime_convTstring(val);
      typa._type = (internal_abi_Type *)&RTYPE_string;
      typa.data = v17;
      runtime_gopanic(typa);
    }

    v8 = (runtime_iface *)target;
    if ( !target )
    {
      v8 = (runtime_iface *)internal_reflectlite_unsafe_New(dst);
    }

    v21 = v8;
    if ( (v.flag & 0x1F) == 20 )
    {
      ptr = v.ptr;
      if ( !*(_DWORD *)v.ptr )
      {
        result.typ_ = dst;
        result.ptr = nullptr;
        result.flag = 20;
        return result;
      }
    }
    else
    {
      ptr = v.ptr;
    }

    typ.typ_ = v.typ_;
    *(_QWORD *)&typ.ptr = __PAIR64__(v.flag, (unsigned int)ptr);
    v10 = internal_reflectlite_valueInterface(typ);
    if ( internal_abi__ptr_Type_NumMethod(dst) )
    {
      internal_reflectlite_ifaceE2I((internal_abi_InterfaceType *)dst, v10, v21);
      v11 = v21;
    }
    else
    {
      v11 = v21;
      v21->tab = (internal_abi_ITab *)v10._type;
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier2();
        data = v10.data;
        *v4 = v10.data;
        v4[1] = v11->data;
      }
      else
      {
        data = v10.data;
      }

      v11->data = data;
    }

    result.typ_ = dst;
    result.ptr = v11;
    result.flag = 148;
  }

  return result;
}
