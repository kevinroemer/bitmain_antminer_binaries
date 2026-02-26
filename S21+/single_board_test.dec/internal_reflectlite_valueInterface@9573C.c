// internal/reflectlite.valueInterface
interface__0 __gostk internal_reflectlite_valueInterface(internal_reflectlite_Value v)
{
  int v1; // r10
  int v2; // r1
  internal_abi_Type *v3; // r1
  interface__0 va; // [sp+4h] [bp-14h]
  interface__0 result; // [sp+28h] [bp+10h]

  v2 = *(_DWORD *)(v1 + 8);
  if ( !v.flag )
  {
    va.data = runtime_newobject((internal_abi_Type *)&RTYPE_internal_reflectlite_ValueError);
    *((_DWORD *)va.data + 1) = 27;
    *(_DWORD *)va.data = "reflectlite.Value.Interface";
    *((_BYTE *)va.data + 8) = 0;
    va._type = &RTYPE__ptr_internal_reflectlite_ValueError;
    runtime_gopanic(va);
  }

  if ( (v.flag & 0x1F) != 20 )
  {
    return internal_reflectlite_packEface(v);
  }

  if ( !internal_reflectlite_Value_numMethod(v) )
  {
    return *(interface__0 *)v.ptr;
  }

  v3 = *(internal_abi_Type **)v.ptr;
  if ( *(_DWORD *)v.ptr )
  {
    v3 = (internal_abi_Type *)v3->PtrBytes;
  }

  result._type = v3;
  result.data = *((void **)v.ptr + 1);
  return result;
}
