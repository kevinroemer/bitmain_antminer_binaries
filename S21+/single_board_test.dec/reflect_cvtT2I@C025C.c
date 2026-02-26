// reflect.cvtT2I
reflect_Value __gostk reflect_cvtT2I(reflect_Value v, reflect_Type_0 typ)
{
  void **v2; // r8
  int v3; // r10
  int v4; // r1
  runtime_iface *v5; // r1
  void *data; // r0
  int v7; // r0
  internal_abi_Type *ea; // [sp+8h] [bp-20h]
  internal_abi_InterfaceType *eb; // [sp+8h] [bp-20h]
  internal_abi_Type *e; // [sp+8h] [bp-20h]
  interface__0 x__type; // [sp+1Ch] [bp-Ch]
  runtime_iface *target; // [sp+24h] [bp-4h]
  reflect_Value result; // [sp+40h] [bp+18h]

  v4 = *(_DWORD *)(v3 + 8);
  ea = (internal_abi_Type *)((int (__gostk *)(void *))typ.tab[9].Hash)(typ.data);
  target = (runtime_iface *)reflect_unsafe_New(ea);
  x__type = reflect_valueInterface(v, 0);
  if ( ((int (__gostk *)(void *))typ.tab[7].Inter)(typ.data) )
  {
    eb = (internal_abi_InterfaceType *)((int (__gostk *)(void *))typ.tab[9].Hash)(typ.data);
    reflect_ifaceE2I(eb, x__type, target);
  }
  else
  {
    v5 = target;
    target->tab = (internal_abi_ITab *)x__type._type;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier2();
      data = x__type.data;
      *v2 = x__type.data;
      v2[1] = v5->data;
    }
    else
    {
      data = x__type.data;
    }

    v5->data = data;
  }

  e = (internal_abi_Type *)((int (__gostk *)(void *))typ.tab[9].Hash)(typ.data);
  if ( (v.flag & 0x60) != 0 )
  {
    v7 = 32;
  }
  else
  {
    v7 = 0;
  }

  result.typ_ = e;
  result.ptr = target;
  result.flag = v7 | 0x94;
  return result;
}
