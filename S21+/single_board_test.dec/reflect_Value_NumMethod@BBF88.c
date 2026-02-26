// reflect.Value.NumMethod
int __gostk reflect_Value_NumMethod(reflect_Value v)
{
  int v1; // r10
  int v2; // r1
  interface__0 e; // [sp+4h] [bp-Ch]

  v2 = *(_DWORD *)(v1 + 8);
  if ( !v.typ_ )
  {
    e.data = runtime_newobject((internal_abi_Type *)&RTYPE_reflect_ValueError);
    *((_DWORD *)e.data + 1) = 23;
    *(_DWORD *)e.data = "reflect.Value.NumMethod";
    *((_DWORD *)e.data + 2) = 0;
    e._type = (internal_abi_Type *)&RTYPE__ptr_reflect_ValueError;
    runtime_gopanic(e);
  }

  if ( (v.flag & 0x200) != 0 )
  {
    return 0;
  }
  else
  {
    return reflect__ptr_rtype_NumMethod((reflect_rtype *)v.typ_);
  }
}
