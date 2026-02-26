// reflect.valueInterface
interface__0 __gostk reflect_valueInterface(reflect_Value v, bool safe)
{
  int v2; // r10
  int v3; // r1
  reflect_flag flag; // r2
  interface__0 *ptr; // r1
  internal_abi_Type *typ; // r0
  internal_abi_Type *type; // r1
  string op; // [sp+4h] [bp-24h]
  reflect_Value opa; // [sp+4h] [bp-24h]
  reflect_Value opb; // [sp+4h] [bp-24h]
  string opc; // [sp+4h] [bp-24h]
  string opd; // [sp+4h] [bp-24h]
  reflect_Value MethodValue; // [sp+18h] [bp-10h]
  interface__0 *v14; // [sp+24h] [bp-4h]
  interface__0 result; // [sp+3Ch] [bp+14h]

  v3 = *(_DWORD *)(v2 + 8);
  if ( !v.flag )
  {
LABEL_x58C:
    opd.len = (__int32)runtime_newobject((internal_abi_Type *)&RTYPE_reflect_ValueError);
    *(_DWORD *)(opd.len + 4) = 23;
    *(_DWORD *)opd.len = "reflect.Value.Interface";
    *(_DWORD *)(opd.len + 8) = 0;
    opd.str = (uint8 *)&RTYPE__ptr_reflect_ValueError;
    runtime_gopanic((interface__0)opd);
  }

  if ( safe && (v.flag & 0x60) != 0 )
  {
    opc.str = (uint8 *)&RTYPE_string;
    opc.len = (__int32)&sReflectValueIn_5;
    runtime_gopanic((interface__0)opc);
    goto LABEL_x58C;
  }

  if ( (v.flag & 0x200) != 0 )
  {
    op.str = (uint8 *)"Interface";
    op.len = 9;
    MethodValue = reflect_makeMethodValue(op, v);
    typ = MethodValue.typ_;
    ptr = (interface__0 *)MethodValue.ptr;
    flag = MethodValue.flag;
  }
  else
  {
    flag = v.flag;
    ptr = (interface__0 *)v.ptr;
    typ = v.typ_;
  }

  if ( (flag & 0x1F) == 20 )
  {
    v14 = ptr;
    opa.typ_ = typ;
    *(_QWORD *)&opa.ptr = __PAIR64__(flag, (unsigned int)ptr);
    if ( reflect_Value_NumMethod(opa) )
    {
      type = v14->_type;
      if ( v14->_type )
      {
        type = (internal_abi_Type *)type->PtrBytes;
      }

      result._type = type;
      result.data = v14->data;
    }
    else
    {
      return *v14;
    }
  }
  else
  {
    opb.typ_ = typ;
    *(_QWORD *)&opb.ptr = __PAIR64__(flag, (unsigned int)ptr);
    return reflect_packEface(opb);
  }

  return result;
}
